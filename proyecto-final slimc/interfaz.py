import tkinter as tk
from tkinter import ttk, filedialog, messagebox
from pathlib import Path
import subprocess, tempfile, re, shutil, threading

BASE = Path(__file__).resolve().parent
root = tk.Tk()
root.title('SlimC Compiler | Proyecto final')
root.geometry('1100x720'); root.minsize(780, 540)
root.configure(bg='#171b24')
style = ttk.Style(); style.theme_use('clam')
style.configure('.', background='#242b38', foreground='#e6edf3', fieldbackground='#111827')
style.configure('Treeview', background='#111827', fieldbackground='#111827', foreground='#e6edf3', rowheight=25)
style.configure('Treeview.Heading', background='#303a4b', foreground='white')
style.configure('TNotebook.Tab', padding=(14,8))
style.map('TNotebook.Tab', background=[('selected','#40516a')])
style.configure('TButton', padding=7)
header = tk.Frame(root,bg='#171b24'); header.pack(fill='x',padx=18,pady=12)
tk.Label(header,text='SlimC Compiler',font=('Segoe UI',23,'bold'),bg='#171b24',fg='white').pack(side='left')
status = tk.Label(header,text='LISTO',font=('Segoe UI',13,'bold'),bg='#171b24',fg='#aab8cb'); status.pack(side='right')
bar=ttk.Frame(root); bar.pack(fill='x',padx=18,pady=(0,10))
pane=ttk.Panedwindow(root,orient='horizontal'); pane.pack(fill='both',expand=True,padx=18,pady=(0,12))
left=ttk.Frame(pane); right=ttk.Frame(pane); pane.add(left,weight=1); pane.add(right,weight=1)
ttk.Label(left,text='EDITOR DE CODIGO C').pack(anchor='w',pady=5)
editor=tk.Text(left,bg='#111827',fg='#e6edf3',insertbackground='white',font=('Consolas',12),undo=True,wrap='none',width=42)
editor.pack(fill='both',expand=True)
notebook=ttk.Notebook(right); notebook.pack(fill='both',expand=True)
console=tk.Text(notebook,bg='#111827',fg='#e6edf3',font=('Consolas',10),wrap='word',state='disabled',width=45)
notebook.add(console,text='Resultados')
frame=ttk.Frame(notebook); notebook.add(frame,text='Tabla de simbolos')
cols=('Nombre','Clase','Tipo','Ambito','Aridad/Constante')
tree=ttk.Treeview(frame,columns=cols,show='headings'); tree.pack(fill='both',expand=True)
for c in cols: tree.heading(c,text=c); tree.column(c,width=100,stretch=True)
summary=tk.Label(root,text='Lexicos: —     Sintacticos: —     Semanticos: —',bg='#171b24',fg='#e6edf3',font=('Segoe UI',12)); summary.pack(pady=(0,12))
def output(s):
    console.configure(state='normal'); console.delete('1.0','end'); console.insert('1.0',s); console.configure(state='disabled')
def load(path):
    try: s=Path(path).read_text(encoding='utf-8-sig')
    except (OSError,UnicodeError) as e: messagebox.showerror('Archivo',str(e)); return
    editor.delete('1.0','end'); editor.insert('1.0',s)
def open_file():
    p=filedialog.askopenfilename(filetypes=[('Codigo C','*.c'),('Todos','*.*')]);
    if p: load(p)
def save_file():
    p=filedialog.asksaveasfilename(defaultextension='.c',filetypes=[('Codigo C','*.c')]);
    if p:
        try: Path(p).write_text(editor.get('1.0','end-1c'),encoding='utf-8')
        except OSError as e: messagebox.showerror('Archivo',str(e))
def finish(s):
    run.configure(state='normal'); output(s); notebook.select(console)
    for i in tree.get_children(): tree.delete(i)
    active=False
    for line in s.splitlines():
        if line.startswith('Nombre') and 'Aridad' in line: active=True; continue
        if line.startswith('Errores lexicos:'): active=False
        if active:
            parts=line.split()
            if len(parts)==5: tree.insert('', 'end', values=parts)
    counts=[re.search(r'Errores '+x+r':\s*(\d+)',s) for x in ('lexicos','sintacticos','semanticos')]
    summary.config(text='     '.join(f'{label}: {m.group(1) if m else "—"}' for label,m in zip(('Lexicos','Sintacticos','Semanticos'),counts)))
    m=re.search(r'RESULTADO:\s*(ACCEPT|REJECT)',s); result=m.group(1) if m else 'SIN RESULTADO'
    status.config(text=result,fg={'ACCEPT':'#4ade80','REJECT':'#f87171'}.get(result,'#aab8cb'))
def analyze():
    exe=BASE/('slimc.exe' if __import__('os').name=='nt' else 'slimc')
    if not exe.is_file(): messagebox.showwarning('Compilador','Primero compila SlimC siguiendo README.md.'); return
    source=editor.get('1.0','end-1c'); run.configure(state='disabled'); status.config(text='ANALIZANDO',fg='#aab8cb')
    def worker():
        try:
            with tempfile.TemporaryDirectory() as d:
                p=Path(d)/'entrada.c'; p.write_text(source,encoding='utf-8')
                r=subprocess.run([str(exe),str(p)],stdout=subprocess.PIPE,stderr=subprocess.STDOUT,encoding='utf-8',errors='replace',timeout=20)
                s=r.stdout
        except (OSError,subprocess.TimeoutExpired) as e: s='No se pudo ejecutar el analizador: '+str(e)
        root.after(0,lambda:finish(s))
    threading.Thread(target=worker,daemon=True).start()
for label,cmd in [('Abrir',open_file),('Guardar',save_file),('Prueba correcta',lambda:load(BASE/'correcto.c')),('Prueba con errores',lambda:load(BASE/'errores.c')),('Limpiar',lambda:editor.delete('1.0','end'))]: ttk.Button(bar,text=label,command=cmd).pack(side='left',padx=3)
run=ttk.Button(bar,text='Analizar codigo',command=analyze); run.pack(side='right',padx=3)
load(BASE/'correcto.c')
root.mainloop()
