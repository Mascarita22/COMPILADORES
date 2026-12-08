/* A Bison parser, made by GNU Bison 3.8.2.  */

/* Bison implementation for Yacc-like parsers in C

   Copyright (C) 1984, 1989-1990, 2000-2015, 2018-2021 Free Software Foundation,
   Inc.

   This program is free software: you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation, either version 3 of the License, or
   (at your option) any later version.

   This program is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU General Public License for more details.

   You should have received a copy of the GNU General Public License
   along with this program.  If not, see <https://www.gnu.org/licenses/>.  */

/* As a special exception, you may create a larger work that contains
   part or all of the Bison parser skeleton and distribute that work
   under terms of your choice, so long as that work isn't itself a
   parser generator using the skeleton or a modified version thereof
   as a parser skeleton.  Alternatively, if you modify or redistribute
   the parser skeleton itself, you may (at your option) remove this
   special exception, which will cause the skeleton and the resulting
   Bison output files to be licensed under the GNU General Public
   License without this special exception.

   This special exception was added by the Free Software Foundation in
   version 2.2 of Bison.  */

/* C LALR(1) parser skeleton written by Richard Stallman, by
   simplifying the original so-called "semantic" parser.  */

/* DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
   especially those whose name start with YY_ or yy_.  They are
   private implementation details that can be changed or removed.  */

/* All symbols defined below should begin with yy or YY, to avoid
   infringing on user name space.  This should be done even for local
   variables, as they might otherwise be expanded by user macros.
   There are some unavoidable exceptions within include files to
   define necessary library symbols; they are noted "INFRINGES ON
   USER NAME SPACE" below.  */

/* Identify Bison output, and Bison version.  */
#define YYBISON 30802

/* Bison version string.  */
#define YYBISON_VERSION "3.8.2"

/* Skeleton name.  */
#define YYSKELETON_NAME "yacc.c"

/* Pure parsers.  */
#define YYPURE 0

/* Push parsers.  */
#define YYPUSH 0

/* Pull parsers.  */
#define YYPULL 1




/* First part of user prologue.  */
#line 1 "parser.y"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int yylex(void);
void yyerror(const char *mensaje);
extern FILE *yyin;

/* ambito = -1: global; otro valor: indice de la funcion propietaria.
   Una firma conserva los tipos en orden: "ii" significa (int, int). */
static struct {
    char nombre[64], firma[33];
    int ambito, tipo, funcion, constante, parametro;
} tabla[128];
static int n, actual = -1, errores, numero, lexicos, sintacticos;
static const char *condicion;
void error_lexico(int linea, const char *texto) { fprintf(stderr,"Linea %d: error lexico: %s\n",linea,texto); ++lexicos; }

static void error(int linea, const char *nombre, const char *mensaje)
{
    fprintf(stderr, "Renglon %d: %s: %s.\n", linea, nombre, mensaje);
    ++errores;
}

#line 97 "parser.tab.c"

# ifndef YY_CAST
#  ifdef __cplusplus
#   define YY_CAST(Type, Val) static_cast<Type> (Val)
#   define YY_REINTERPRET_CAST(Type, Val) reinterpret_cast<Type> (Val)
#  else
#   define YY_CAST(Type, Val) ((Type) (Val))
#   define YY_REINTERPRET_CAST(Type, Val) ((Type) (Val))
#  endif
# endif
# ifndef YY_NULLPTR
#  if defined __cplusplus
#   if 201103L <= __cplusplus
#    define YY_NULLPTR nullptr
#   else
#    define YY_NULLPTR 0
#   endif
#  else
#   define YY_NULLPTR ((void*)0)
#  endif
# endif

#include "parser.tab.h"
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_DEFINE = 3,                     /* DEFINE  */
  YYSYMBOL_IF = 4,                         /* IF  */
  YYSYMBOL_ELSE = 5,                       /* ELSE  */
  YYSYMBOL_WHILE = 6,                      /* WHILE  */
  YYSYMBOL_EQ = 7,                         /* EQ  */
  YYSYMBOL_NE = 8,                         /* NE  */
  YYSYMBOL_LE = 9,                         /* LE  */
  YYSYMBOL_GE = 10,                        /* GE  */
  YYSYMBOL_AND = 11,                       /* AND  */
  YYSYMBOL_OR = 12,                        /* OR  */
  YYSYMBOL_CABECERA = 13,                  /* CABECERA  */
  YYSYMBOL_CONST = 14,                     /* CONST  */
  YYSYMBOL_INT = 15,                       /* INT  */
  YYSYMBOL_DOUBLE = 16,                    /* DOUBLE  */
  YYSYMBOL_RETURN = 17,                    /* RETURN  */
  YYSYMBOL_MAIN = 18,                      /* MAIN  */
  YYSYMBOL_PRINTF = 19,                    /* PRINTF  */
  YYSYMBOL_TEXTO = 20,                     /* TEXTO  */
  YYSYMBOL_ENTERO = 21,                    /* ENTERO  */
  YYSYMBOL_DECIMAL = 22,                   /* DECIMAL  */
  YYSYMBOL_INVALIDO = 23,                  /* INVALIDO  */
  YYSYMBOL_ID = 24,                        /* ID  */
  YYSYMBOL_25_ = 25,                       /* '<'  */
  YYSYMBOL_26_ = 26,                       /* '>'  */
  YYSYMBOL_27_ = 27,                       /* '+'  */
  YYSYMBOL_28_ = 28,                       /* '-'  */
  YYSYMBOL_29_ = 29,                       /* '*'  */
  YYSYMBOL_30_ = 30,                       /* '/'  */
  YYSYMBOL_31_ = 31,                       /* '%'  */
  YYSYMBOL_32_ = 32,                       /* '!'  */
  YYSYMBOL_UMINUS = 33,                    /* UMINUS  */
  YYSYMBOL_34_ = 34,                       /* '('  */
  YYSYMBOL_35_ = 35,                       /* ')'  */
  YYSYMBOL_36_ = 36,                       /* '='  */
  YYSYMBOL_37_ = 37,                       /* ';'  */
  YYSYMBOL_38_ = 38,                       /* ','  */
  YYSYMBOL_39_ = 39,                       /* '{'  */
  YYSYMBOL_40_ = 40,                       /* '}'  */
  YYSYMBOL_YYACCEPT = 41,                  /* $accept  */
  YYSYMBOL_programa = 42,                  /* programa  */
  YYSYMBOL_inicio_main = 43,               /* inicio_main  */
  YYSYMBOL_constantes = 44,                /* constantes  */
  YYSYMBOL_funciones = 45,                 /* funciones  */
  YYSYMBOL_funcion = 46,                   /* funcion  */
  YYSYMBOL_cabecera = 47,                  /* cabecera  */
  YYSYMBOL_parametros_opt = 48,            /* parametros_opt  */
  YYSYMBOL_parametros = 49,                /* parametros  */
  YYSYMBOL_parametro = 50,                 /* parametro  */
  YYSYMBOL_variable = 51,                  /* variable  */
  YYSYMBOL_tipo = 52,                      /* tipo  */
  YYSYMBOL_cuerpo = 53,                    /* cuerpo  */
  YYSYMBOL_sentencias = 54,                /* sentencias  */
  YYSYMBOL_sentencia = 55,                 /* sentencia  */
  YYSYMBOL_56_1 = 56,                      /* $@1  */
  YYSYMBOL_57_2 = 57,                      /* $@2  */
  YYSYMBOL_58_3 = 58,                      /* $@3  */
  YYSYMBOL_59_4 = 59,                      /* $@4  */
  YYSYMBOL_bloque = 60,                    /* bloque  */
  YYSYMBOL_alternativa = 61,               /* alternativa  */
  YYSYMBOL_argumentos_opt = 62,            /* argumentos_opt  */
  YYSYMBOL_argumentos = 63,                /* argumentos  */
  YYSYMBOL_mas_argumentos = 64,            /* mas_argumentos  */
  YYSYMBOL_literal = 65,                   /* literal  */
  YYSYMBOL_expresion = 66                  /* expresion  */
};
typedef enum yysymbol_kind_t yysymbol_kind_t;


/* Second part of user prologue.  */
#line 43 "parser.y"

static int declarar(const char *, int, int, int);
static void asignar(int, int, int, int);
static int resolver(const char *, int, int);
static int llamar(const char *, const char *, int);
static void agregar(char *, int);
static void retorno(int, int);
static int operar(int, char, int, int);

#line 207 "parser.tab.c"


#ifdef short
# undef short
#endif

/* On compilers that do not define __PTRDIFF_MAX__ etc., make sure
   <limits.h> and (if available) <stdint.h> are included
   so that the code can choose integer types of a good width.  */

#ifndef __PTRDIFF_MAX__
# include <limits.h> /* INFRINGES ON USER NAME SPACE */
# if defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stdint.h> /* INFRINGES ON USER NAME SPACE */
#  define YY_STDINT_H
# endif
#endif

/* Narrow types that promote to a signed type and that can represent a
   signed or unsigned integer of at least N bits.  In tables they can
   save space and decrease cache pressure.  Promoting to a signed type
   helps avoid bugs in integer arithmetic.  */

#ifdef __INT_LEAST8_MAX__
typedef __INT_LEAST8_TYPE__ yytype_int8;
#elif defined YY_STDINT_H
typedef int_least8_t yytype_int8;
#else
typedef signed char yytype_int8;
#endif

#ifdef __INT_LEAST16_MAX__
typedef __INT_LEAST16_TYPE__ yytype_int16;
#elif defined YY_STDINT_H
typedef int_least16_t yytype_int16;
#else
typedef short yytype_int16;
#endif

/* Work around bug in HP-UX 11.23, which defines these macros
   incorrectly for preprocessor constants.  This workaround can likely
   be removed in 2023, as HPE has promised support for HP-UX 11.23
   (aka HP-UX 11i v2) only through the end of 2022; see Table 2 of
   <https://h20195.www2.hpe.com/V2/getpdf.aspx/4AA4-7673ENW.pdf>.  */
#ifdef __hpux
# undef UINT_LEAST8_MAX
# undef UINT_LEAST16_MAX
# define UINT_LEAST8_MAX 255
# define UINT_LEAST16_MAX 65535
#endif

#if defined __UINT_LEAST8_MAX__ && __UINT_LEAST8_MAX__ <= __INT_MAX__
typedef __UINT_LEAST8_TYPE__ yytype_uint8;
#elif (!defined __UINT_LEAST8_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST8_MAX <= INT_MAX)
typedef uint_least8_t yytype_uint8;
#elif !defined __UINT_LEAST8_MAX__ && UCHAR_MAX <= INT_MAX
typedef unsigned char yytype_uint8;
#else
typedef short yytype_uint8;
#endif

#if defined __UINT_LEAST16_MAX__ && __UINT_LEAST16_MAX__ <= __INT_MAX__
typedef __UINT_LEAST16_TYPE__ yytype_uint16;
#elif (!defined __UINT_LEAST16_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST16_MAX <= INT_MAX)
typedef uint_least16_t yytype_uint16;
#elif !defined __UINT_LEAST16_MAX__ && USHRT_MAX <= INT_MAX
typedef unsigned short yytype_uint16;
#else
typedef int yytype_uint16;
#endif

#ifndef YYPTRDIFF_T
# if defined __PTRDIFF_TYPE__ && defined __PTRDIFF_MAX__
#  define YYPTRDIFF_T __PTRDIFF_TYPE__
#  define YYPTRDIFF_MAXIMUM __PTRDIFF_MAX__
# elif defined PTRDIFF_MAX
#  ifndef ptrdiff_t
#   include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  endif
#  define YYPTRDIFF_T ptrdiff_t
#  define YYPTRDIFF_MAXIMUM PTRDIFF_MAX
# else
#  define YYPTRDIFF_T long
#  define YYPTRDIFF_MAXIMUM LONG_MAX
# endif
#endif

#ifndef YYSIZE_T
# ifdef __SIZE_TYPE__
#  define YYSIZE_T __SIZE_TYPE__
# elif defined size_t
#  define YYSIZE_T size_t
# elif defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  define YYSIZE_T size_t
# else
#  define YYSIZE_T unsigned
# endif
#endif

#define YYSIZE_MAXIMUM                                  \
  YY_CAST (YYPTRDIFF_T,                                 \
           (YYPTRDIFF_MAXIMUM < YY_CAST (YYSIZE_T, -1)  \
            ? YYPTRDIFF_MAXIMUM                         \
            : YY_CAST (YYSIZE_T, -1)))

#define YYSIZEOF(X) YY_CAST (YYPTRDIFF_T, sizeof (X))


/* Stored state numbers (used for stacks). */
typedef yytype_uint8 yy_state_t;

/* State numbers in computations.  */
typedef int yy_state_fast_t;

#ifndef YY_
# if defined YYENABLE_NLS && YYENABLE_NLS
#  if ENABLE_NLS
#   include <libintl.h> /* INFRINGES ON USER NAME SPACE */
#   define YY_(Msgid) dgettext ("bison-runtime", Msgid)
#  endif
# endif
# ifndef YY_
#  define YY_(Msgid) Msgid
# endif
#endif


#ifndef YY_ATTRIBUTE_PURE
# if defined __GNUC__ && 2 < __GNUC__ + (96 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_PURE __attribute__ ((__pure__))
# else
#  define YY_ATTRIBUTE_PURE
# endif
#endif

#ifndef YY_ATTRIBUTE_UNUSED
# if defined __GNUC__ && 2 < __GNUC__ + (7 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_UNUSED __attribute__ ((__unused__))
# else
#  define YY_ATTRIBUTE_UNUSED
# endif
#endif

/* Suppress unused-variable warnings by "using" E.  */
#if ! defined lint || defined __GNUC__
# define YY_USE(E) ((void) (E))
#else
# define YY_USE(E) /* empty */
#endif

/* Suppress an incorrect diagnostic about yylval being uninitialized.  */
#if defined __GNUC__ && ! defined __ICC && 406 <= __GNUC__ * 100 + __GNUC_MINOR__
# if __GNUC__ * 100 + __GNUC_MINOR__ < 407
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")
# else
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")              \
    _Pragma ("GCC diagnostic ignored \"-Wmaybe-uninitialized\"")
# endif
# define YY_IGNORE_MAYBE_UNINITIALIZED_END      \
    _Pragma ("GCC diagnostic pop")
#else
# define YY_INITIAL_VALUE(Value) Value
#endif
#ifndef YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_END
#endif
#ifndef YY_INITIAL_VALUE
# define YY_INITIAL_VALUE(Value) /* Nothing. */
#endif

#if defined __cplusplus && defined __GNUC__ && ! defined __ICC && 6 <= __GNUC__
# define YY_IGNORE_USELESS_CAST_BEGIN                          \
    _Pragma ("GCC diagnostic push")                            \
    _Pragma ("GCC diagnostic ignored \"-Wuseless-cast\"")
# define YY_IGNORE_USELESS_CAST_END            \
    _Pragma ("GCC diagnostic pop")
#endif
#ifndef YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_END
#endif


#define YY_ASSERT(E) ((void) (0 && (E)))

#if !defined yyoverflow

/* The parser invokes alloca or malloc; define the necessary symbols.  */

# ifdef YYSTACK_USE_ALLOCA
#  if YYSTACK_USE_ALLOCA
#   ifdef __GNUC__
#    define YYSTACK_ALLOC __builtin_alloca
#   elif defined __BUILTIN_VA_ARG_INCR
#    include <alloca.h> /* INFRINGES ON USER NAME SPACE */
#   elif defined _AIX
#    define YYSTACK_ALLOC __alloca
#   elif defined _MSC_VER
#    include <malloc.h> /* INFRINGES ON USER NAME SPACE */
#    define alloca _alloca
#   else
#    define YYSTACK_ALLOC alloca
#    if ! defined _ALLOCA_H && ! defined EXIT_SUCCESS
#     include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
      /* Use EXIT_SUCCESS as a witness for stdlib.h.  */
#     ifndef EXIT_SUCCESS
#      define EXIT_SUCCESS 0
#     endif
#    endif
#   endif
#  endif
# endif

# ifdef YYSTACK_ALLOC
   /* Pacify GCC's 'empty if-body' warning.  */
#  define YYSTACK_FREE(Ptr) do { /* empty */; } while (0)
#  ifndef YYSTACK_ALLOC_MAXIMUM
    /* The OS might guarantee only one guard page at the bottom of the stack,
       and a page size can be as small as 4096 bytes.  So we cannot safely
       invoke alloca (N) if N exceeds 4096.  Use a slightly smaller number
       to allow for a few compiler-allocated temporary stack slots.  */
#   define YYSTACK_ALLOC_MAXIMUM 4032 /* reasonable circa 2006 */
#  endif
# else
#  define YYSTACK_ALLOC YYMALLOC
#  define YYSTACK_FREE YYFREE
#  ifndef YYSTACK_ALLOC_MAXIMUM
#   define YYSTACK_ALLOC_MAXIMUM YYSIZE_MAXIMUM
#  endif
#  if (defined __cplusplus && ! defined EXIT_SUCCESS \
       && ! ((defined YYMALLOC || defined malloc) \
             && (defined YYFREE || defined free)))
#   include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
#   ifndef EXIT_SUCCESS
#    define EXIT_SUCCESS 0
#   endif
#  endif
#  ifndef YYMALLOC
#   define YYMALLOC malloc
#   if ! defined malloc && ! defined EXIT_SUCCESS
void *malloc (YYSIZE_T); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
#  ifndef YYFREE
#   define YYFREE free
#   if ! defined free && ! defined EXIT_SUCCESS
void free (void *); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
# endif
#endif /* !defined yyoverflow */

#if (! defined yyoverflow \
     && (! defined __cplusplus \
         || (defined YYLTYPE_IS_TRIVIAL && YYLTYPE_IS_TRIVIAL \
             && defined YYSTYPE_IS_TRIVIAL && YYSTYPE_IS_TRIVIAL)))

/* A type that is properly aligned for any stack member.  */
union yyalloc
{
  yy_state_t yyss_alloc;
  YYSTYPE yyvs_alloc;
  YYLTYPE yyls_alloc;
};

/* The size of the maximum gap between one aligned stack and the next.  */
# define YYSTACK_GAP_MAXIMUM (YYSIZEOF (union yyalloc) - 1)

/* The size of an array large to enough to hold all stacks, each with
   N elements.  */
# define YYSTACK_BYTES(N) \
     ((N) * (YYSIZEOF (yy_state_t) + YYSIZEOF (YYSTYPE) \
             + YYSIZEOF (YYLTYPE)) \
      + 2 * YYSTACK_GAP_MAXIMUM)

# define YYCOPY_NEEDED 1

/* Relocate STACK from its old location to the new one.  The
   local variables YYSIZE and YYSTACKSIZE give the old and new number of
   elements in the stack, and YYPTR gives the new location of the
   stack.  Advance YYPTR to a properly aligned location for the next
   stack.  */
# define YYSTACK_RELOCATE(Stack_alloc, Stack)                           \
    do                                                                  \
      {                                                                 \
        YYPTRDIFF_T yynewbytes;                                         \
        YYCOPY (&yyptr->Stack_alloc, Stack, yysize);                    \
        Stack = &yyptr->Stack_alloc;                                    \
        yynewbytes = yystacksize * YYSIZEOF (*Stack) + YYSTACK_GAP_MAXIMUM; \
        yyptr += yynewbytes / YYSIZEOF (*yyptr);                        \
      }                                                                 \
    while (0)

#endif

#if defined YYCOPY_NEEDED && YYCOPY_NEEDED
/* Copy COUNT objects from SRC to DST.  The source and destination do
   not overlap.  */
# ifndef YYCOPY
#  if defined __GNUC__ && 1 < __GNUC__
#   define YYCOPY(Dst, Src, Count) \
      __builtin_memcpy (Dst, Src, YY_CAST (YYSIZE_T, (Count)) * sizeof (*(Src)))
#  else
#   define YYCOPY(Dst, Src, Count)              \
      do                                        \
        {                                       \
          YYPTRDIFF_T yyi;                      \
          for (yyi = 0; yyi < (Count); yyi++)   \
            (Dst)[yyi] = (Src)[yyi];            \
        }                                       \
      while (0)
#  endif
# endif
#endif /* !YYCOPY_NEEDED */

/* YYFINAL -- State number of the termination state.  */
#define YYFINAL  3
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   301

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  41
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  26
/* YYNRULES -- Number of rules.  */
#define YYNRULES  65
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  135

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   280


/* YYTRANSLATE(TOKEN-NUM) -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex, with out-of-bounds checking.  */
#define YYTRANSLATE(YYX)                                \
  (0 <= (YYX) && (YYX) <= YYMAXUTOK                     \
   ? YY_CAST (yysymbol_kind_t, yytranslate[YYX])        \
   : YYSYMBOL_YYUNDEF)

/* YYTRANSLATE[TOKEN-NUM] -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex.  */
static const yytype_int8 yytranslate[] =
{
       0,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,    32,     2,     2,     2,    31,     2,     2,
      34,    35,    29,    27,    38,    28,     2,    30,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,    37,
      25,    36,    26,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,    39,     2,    40,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     1,     2,     3,     4,
       5,     6,     7,     8,     9,    10,    11,    12,    13,    14,
      15,    16,    17,    18,    19,    20,    21,    22,    23,    24,
      33
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_uint8 yyrline[] =
{
       0,    56,    56,    60,    64,    66,    67,    68,    70,    73,
      75,    79,    84,    88,    90,    94,    95,    99,   107,   112,
     114,   119,   123,   125,   129,   130,   131,   132,   133,   133,
     133,   134,   134,   134,   135,   136,   139,   140,   140,   144,
     145,   150,   152,   156,   158,   162,   164,   169,   171,   173,
     175,   177,   179,   181,   183,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195
};
#endif

/** Accessing symbol of state STATE.  */
#define YY_ACCESSING_SYMBOL(State) YY_CAST (yysymbol_kind_t, yystos[State])

#if YYDEBUG || 0
/* The user-facing name of the symbol whose (internal) number is
   YYSYMBOL.  No bounds checking.  */
static const char *yysymbol_name (yysymbol_kind_t yysymbol) YY_ATTRIBUTE_UNUSED;

/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "\"end of file\"", "error", "\"invalid token\"", "DEFINE", "IF", "ELSE",
  "WHILE", "EQ", "NE", "LE", "GE", "AND", "OR", "CABECERA", "CONST", "INT",
  "DOUBLE", "RETURN", "MAIN", "PRINTF", "TEXTO", "ENTERO", "DECIMAL",
  "INVALIDO", "ID", "'<'", "'>'", "'+'", "'-'", "'*'", "'/'", "'%'", "'!'",
  "UMINUS", "'('", "')'", "'='", "';'", "','", "'{'", "'}'", "$accept",
  "programa", "inicio_main", "constantes", "funciones", "funcion",
  "cabecera", "parametros_opt", "parametros", "parametro", "variable",
  "tipo", "cuerpo", "sentencias", "sentencia", "$@1", "$@2", "$@3", "$@4",
  "bloque", "alternativa", "argumentos_opt", "argumentos",
  "mas_argumentos", "literal", "expresion", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-121)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-10)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
    -121,    12,    13,  -121,    -2,    -9,  -121,     6,    44,  -121,
      49,  -121,  -121,    26,    39,    22,  -121,    31,    45,  -121,
    -121,  -121,    50,    41,  -121,  -121,     6,  -121,    49,    52,
     277,    54,    46,  -121,    61,    53,  -121,    55,    57,    59,
      34,    60,    17,    37,    78,  -121,    22,     6,  -121,  -121,
    -121,  -121,  -121,    69,    34,    34,    34,  -121,    70,    84,
      34,    34,    34,  -121,  -121,  -121,  -121,    34,    34,    34,
    -121,  -121,   163,    34,    34,    34,    34,    34,    34,    34,
      34,    34,    34,    34,    34,    34,    65,  -121,    71,    76,
     214,   101,   132,   174,   203,    80,  -121,   124,   124,   -22,
     -22,   246,   239,   -22,   -22,     3,     3,  -121,  -121,  -121,
    -121,   -25,    79,    34,  -121,  -121,  -121,  -121,  -121,    81,
      34,  -121,   214,    82,    82,  -121,   214,  -121,   112,  -121,
      48,    82,  -121,  -121,  -121
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int8 yydefact[] =
{
       4,     0,     0,     1,     0,     0,     5,     0,     0,     8,
       0,    19,    20,     0,    19,     0,    10,     0,     0,    45,
      46,     6,     0,     0,    22,     2,    13,    12,     0,     0,
       0,     0,    14,    15,     0,     0,     3,     0,     0,     0,
       0,     0,     0,     0,     0,    23,     0,     0,    17,     7,
      34,    28,    31,    48,     0,     0,     0,    47,     0,     0,
      39,     0,     0,    24,    18,    11,    16,     0,     0,    39,
      64,    63,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,    43,     0,    40,
      41,     0,     0,     0,     0,     0,    50,    55,    56,    57,
      58,    59,    60,    61,    62,    51,    52,    53,    54,    65,
      21,     0,     0,     0,    26,    25,    29,    32,    49,     0,
       0,    27,    42,     0,     0,    35,    44,    22,    37,    33,
       0,     0,    30,    36,    38
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int8 yypgoto[] =
{
    -121,  -121,  -121,  -121,  -121,  -121,  -121,  -121,  -121,    72,
    -121,    -7,    74,    -5,  -121,  -121,  -121,  -121,  -121,  -120,
    -121,    56,  -121,  -121,    -8,   -37
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_uint8 yydefgoto[] =
{
       0,     1,    15,     2,     8,    16,    17,    31,    32,    33,
      43,    34,    25,    30,    45,    67,   123,    68,   124,   128,
     132,    88,    89,   111,    57,    90
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      13,    18,    21,    58,   129,    81,    82,    83,    84,    85,
     119,   134,     3,   120,     4,    10,     5,    70,    71,    72,
      35,    11,    12,    44,    91,    92,     6,     7,    -9,    -9,
      93,    94,    83,    84,    85,     9,    97,    98,    99,   100,
     101,   102,   103,   104,   105,   106,   107,   108,   109,    37,
      22,    60,    38,    61,    39,    19,    20,    23,    53,    14,
      12,    24,    54,    11,    12,    26,    55,    41,    56,    27,
      19,    20,    42,    62,    63,    29,   122,    73,    74,    75,
      76,    77,    78,   126,    47,    48,    28,    36,   133,    46,
      49,    51,    50,    52,    59,    79,    80,    81,    82,    83,
      84,    85,    64,    69,    87,   110,   112,    86,    73,    74,
      75,    76,    77,    78,   113,   118,   121,   131,   125,    66,
      65,   127,   130,    44,     0,    95,    79,    80,    81,    82,
      83,    84,    85,    75,    76,     0,     0,     0,   114,    73,
      74,    75,    76,    77,    78,     0,     0,     0,     0,    79,
      80,    81,    82,    83,    84,    85,     0,    79,    80,    81,
      82,    83,    84,    85,     0,     0,     0,     0,     0,   115,
      73,    74,    75,    76,    77,    78,     0,     0,     0,     0,
       0,    73,    74,    75,    76,    77,    78,     0,    79,    80,
      81,    82,    83,    84,    85,     0,     0,     0,    96,    79,
      80,    81,    82,    83,    84,    85,     0,     0,     0,   116,
      73,    74,    75,    76,    77,    78,     0,     0,     0,     0,
       0,    73,    74,    75,    76,    77,    78,     0,    79,    80,
      81,    82,    83,    84,    85,     0,     0,     0,   117,    79,
      80,    81,    82,    83,    84,    85,    73,    74,    75,    76,
      77,     0,     0,    73,    74,    75,    76,     0,     0,     0,
       0,     0,     0,     0,    79,    80,    81,    82,    83,    84,
      85,    79,    80,    81,    82,    83,    84,    85,    37,     0,
       0,    38,     0,    39,     0,     0,     0,     0,     0,     0,
       0,     0,    11,    12,    40,     0,    41,     0,     0,     0,
       0,    42
};

static const yytype_int16 yycheck[] =
{
       7,     8,    10,    40,   124,    27,    28,    29,    30,    31,
      35,   131,     0,    38,     1,    24,     3,    54,    55,    56,
      28,    15,    16,    30,    61,    62,    13,    14,    15,    16,
      67,    68,    29,    30,    31,    37,    73,    74,    75,    76,
      77,    78,    79,    80,    81,    82,    83,    84,    85,     1,
      24,    34,     4,    36,     6,    21,    22,    18,    24,    15,
      16,    39,    28,    15,    16,    34,    32,    19,    34,    24,
      21,    22,    24,    36,    37,    34,   113,     7,     8,     9,
      10,    11,    12,   120,    38,    24,    36,    35,    40,    35,
      37,    34,    37,    34,    34,    25,    26,    27,    28,    29,
      30,    31,    24,    34,    20,    40,    35,    37,     7,     8,
       9,    10,    11,    12,    38,    35,    37,     5,    37,    47,
      46,    39,   127,   130,    -1,    69,    25,    26,    27,    28,
      29,    30,    31,     9,    10,    -1,    -1,    -1,    37,     7,
       8,     9,    10,    11,    12,    -1,    -1,    -1,    -1,    25,
      26,    27,    28,    29,    30,    31,    -1,    25,    26,    27,
      28,    29,    30,    31,    -1,    -1,    -1,    -1,    -1,    37,
       7,     8,     9,    10,    11,    12,    -1,    -1,    -1,    -1,
      -1,     7,     8,     9,    10,    11,    12,    -1,    25,    26,
      27,    28,    29,    30,    31,    -1,    -1,    -1,    35,    25,
      26,    27,    28,    29,    30,    31,    -1,    -1,    -1,    35,
       7,     8,     9,    10,    11,    12,    -1,    -1,    -1,    -1,
      -1,     7,     8,     9,    10,    11,    12,    -1,    25,    26,
      27,    28,    29,    30,    31,    -1,    -1,    -1,    35,    25,
      26,    27,    28,    29,    30,    31,     7,     8,     9,    10,
      11,    -1,    -1,     7,     8,     9,    10,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    25,    26,    27,    28,    29,    30,
      31,    25,    26,    27,    28,    29,    30,    31,     1,    -1,
      -1,     4,    -1,     6,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    15,    16,    17,    -1,    19,    -1,    -1,    -1,
      -1,    24
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,    42,    44,     0,     1,     3,    13,    14,    45,    37,
      24,    15,    16,    52,    15,    43,    46,    47,    52,    21,
      22,    65,    24,    18,    39,    53,    34,    24,    36,    34,
      54,    48,    49,    50,    52,    65,    35,     1,     4,     6,
      17,    19,    24,    51,    52,    55,    35,    38,    24,    37,
      37,    34,    34,    24,    28,    32,    34,    65,    66,    34,
      34,    36,    36,    37,    24,    53,    50,    56,    58,    34,
      66,    66,    66,     7,     8,     9,    10,    11,    12,    25,
      26,    27,    28,    29,    30,    31,    37,    20,    62,    63,
      66,    66,    66,    66,    66,    62,    35,    66,    66,    66,
      66,    66,    66,    66,    66,    66,    66,    66,    66,    66,
      40,    64,    35,    38,    37,    37,    35,    35,    35,    35,
      38,    37,    66,    57,    59,    37,    66,    39,    60,    60,
      54,     5,    61,    40,    60
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    41,    42,    43,    44,    44,    44,    44,    44,    45,
      45,    46,    47,    48,    48,    49,    49,    50,    51,    52,
      52,    53,    54,    54,    55,    55,    55,    55,    56,    57,
      55,    58,    59,    55,    55,    55,    60,    61,    61,    62,
      62,    63,    63,    64,    64,    65,    65,    66,    66,    66,
      66,    66,    66,    66,    66,    66,    66,    66,    66,    66,
      66,    66,    66,    66,    66,    66
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     4,     4,     0,     2,     4,     7,     3,     0,
       2,     5,     2,     0,     1,     1,     3,     2,     2,     1,
       1,     6,     0,     2,     2,     4,     4,     5,     0,     0,
       8,     0,     0,     7,     2,     6,     3,     0,     2,     0,
       1,     1,     3,     0,     3,     1,     1,     1,     1,     4,
       3,     3,     3,     3,     3,     3,     3,     3,     3,     3,
       3,     3,     3,     2,     2,     3
};


enum { YYENOMEM = -2 };

#define yyerrok         (yyerrstatus = 0)
#define yyclearin       (yychar = YYEMPTY)

#define YYACCEPT        goto yyacceptlab
#define YYABORT         goto yyabortlab
#define YYERROR         goto yyerrorlab
#define YYNOMEM         goto yyexhaustedlab


#define YYRECOVERING()  (!!yyerrstatus)

#define YYBACKUP(Token, Value)                                    \
  do                                                              \
    if (yychar == YYEMPTY)                                        \
      {                                                           \
        yychar = (Token);                                         \
        yylval = (Value);                                         \
        YYPOPSTACK (yylen);                                       \
        yystate = *yyssp;                                         \
        goto yybackup;                                            \
      }                                                           \
    else                                                          \
      {                                                           \
        yyerror (YY_("syntax error: cannot back up")); \
        YYERROR;                                                  \
      }                                                           \
  while (0)

/* Backward compatibility with an undocumented macro.
   Use YYerror or YYUNDEF. */
#define YYERRCODE YYUNDEF

/* YYLLOC_DEFAULT -- Set CURRENT to span from RHS[1] to RHS[N].
   If N is 0, then set CURRENT to the empty location which ends
   the previous symbol: RHS[0] (always defined).  */

#ifndef YYLLOC_DEFAULT
# define YYLLOC_DEFAULT(Current, Rhs, N)                                \
    do                                                                  \
      if (N)                                                            \
        {                                                               \
          (Current).first_line   = YYRHSLOC (Rhs, 1).first_line;        \
          (Current).first_column = YYRHSLOC (Rhs, 1).first_column;      \
          (Current).last_line    = YYRHSLOC (Rhs, N).last_line;         \
          (Current).last_column  = YYRHSLOC (Rhs, N).last_column;       \
        }                                                               \
      else                                                              \
        {                                                               \
          (Current).first_line   = (Current).last_line   =              \
            YYRHSLOC (Rhs, 0).last_line;                                \
          (Current).first_column = (Current).last_column =              \
            YYRHSLOC (Rhs, 0).last_column;                              \
        }                                                               \
    while (0)
#endif

#define YYRHSLOC(Rhs, K) ((Rhs)[K])


/* Enable debugging if requested.  */
#if YYDEBUG

# ifndef YYFPRINTF
#  include <stdio.h> /* INFRINGES ON USER NAME SPACE */
#  define YYFPRINTF fprintf
# endif

# define YYDPRINTF(Args)                        \
do {                                            \
  if (yydebug)                                  \
    YYFPRINTF Args;                             \
} while (0)


/* YYLOCATION_PRINT -- Print the location on the stream.
   This macro was not mandated originally: define only if we know
   we won't break user code: when these are the locations we know.  */

# ifndef YYLOCATION_PRINT

#  if defined YY_LOCATION_PRINT

   /* Temporary convenience wrapper in case some people defined the
      undocumented and private YY_LOCATION_PRINT macros.  */
#   define YYLOCATION_PRINT(File, Loc)  YY_LOCATION_PRINT(File, *(Loc))

#  elif defined YYLTYPE_IS_TRIVIAL && YYLTYPE_IS_TRIVIAL

/* Print *YYLOCP on YYO.  Private, do not rely on its existence. */

YY_ATTRIBUTE_UNUSED
static int
yy_location_print_ (FILE *yyo, YYLTYPE const * const yylocp)
{
  int res = 0;
  int end_col = 0 != yylocp->last_column ? yylocp->last_column - 1 : 0;
  if (0 <= yylocp->first_line)
    {
      res += YYFPRINTF (yyo, "%d", yylocp->first_line);
      if (0 <= yylocp->first_column)
        res += YYFPRINTF (yyo, ".%d", yylocp->first_column);
    }
  if (0 <= yylocp->last_line)
    {
      if (yylocp->first_line < yylocp->last_line)
        {
          res += YYFPRINTF (yyo, "-%d", yylocp->last_line);
          if (0 <= end_col)
            res += YYFPRINTF (yyo, ".%d", end_col);
        }
      else if (0 <= end_col && yylocp->first_column < end_col)
        res += YYFPRINTF (yyo, "-%d", end_col);
    }
  return res;
}

#   define YYLOCATION_PRINT  yy_location_print_

    /* Temporary convenience wrapper in case some people defined the
       undocumented and private YY_LOCATION_PRINT macros.  */
#   define YY_LOCATION_PRINT(File, Loc)  YYLOCATION_PRINT(File, &(Loc))

#  else

#   define YYLOCATION_PRINT(File, Loc) ((void) 0)
    /* Temporary convenience wrapper in case some people defined the
       undocumented and private YY_LOCATION_PRINT macros.  */
#   define YY_LOCATION_PRINT  YYLOCATION_PRINT

#  endif
# endif /* !defined YYLOCATION_PRINT */


# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)                    \
do {                                                                      \
  if (yydebug)                                                            \
    {                                                                     \
      YYFPRINTF (stderr, "%s ", Title);                                   \
      yy_symbol_print (stderr,                                            \
                  Kind, Value, Location); \
      YYFPRINTF (stderr, "\n");                                           \
    }                                                                     \
} while (0)


/*-----------------------------------.
| Print this symbol's value on YYO.  |
`-----------------------------------*/

static void
yy_symbol_value_print (FILE *yyo,
                       yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep, YYLTYPE const * const yylocationp)
{
  FILE *yyoutput = yyo;
  YY_USE (yyoutput);
  YY_USE (yylocationp);
  if (!yyvaluep)
    return;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/*---------------------------.
| Print this symbol on YYO.  |
`---------------------------*/

static void
yy_symbol_print (FILE *yyo,
                 yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep, YYLTYPE const * const yylocationp)
{
  YYFPRINTF (yyo, "%s %s (",
             yykind < YYNTOKENS ? "token" : "nterm", yysymbol_name (yykind));

  YYLOCATION_PRINT (yyo, yylocationp);
  YYFPRINTF (yyo, ": ");
  yy_symbol_value_print (yyo, yykind, yyvaluep, yylocationp);
  YYFPRINTF (yyo, ")");
}

/*------------------------------------------------------------------.
| yy_stack_print -- Print the state stack from its BOTTOM up to its |
| TOP (included).                                                   |
`------------------------------------------------------------------*/

static void
yy_stack_print (yy_state_t *yybottom, yy_state_t *yytop)
{
  YYFPRINTF (stderr, "Stack now");
  for (; yybottom <= yytop; yybottom++)
    {
      int yybot = *yybottom;
      YYFPRINTF (stderr, " %d", yybot);
    }
  YYFPRINTF (stderr, "\n");
}

# define YY_STACK_PRINT(Bottom, Top)                            \
do {                                                            \
  if (yydebug)                                                  \
    yy_stack_print ((Bottom), (Top));                           \
} while (0)


/*------------------------------------------------.
| Report that the YYRULE is going to be reduced.  |
`------------------------------------------------*/

static void
yy_reduce_print (yy_state_t *yyssp, YYSTYPE *yyvsp, YYLTYPE *yylsp,
                 int yyrule)
{
  int yylno = yyrline[yyrule];
  int yynrhs = yyr2[yyrule];
  int yyi;
  YYFPRINTF (stderr, "Reducing stack by rule %d (line %d):\n",
             yyrule - 1, yylno);
  /* The symbols being reduced.  */
  for (yyi = 0; yyi < yynrhs; yyi++)
    {
      YYFPRINTF (stderr, "   $%d = ", yyi + 1);
      yy_symbol_print (stderr,
                       YY_ACCESSING_SYMBOL (+yyssp[yyi + 1 - yynrhs]),
                       &yyvsp[(yyi + 1) - (yynrhs)],
                       &(yylsp[(yyi + 1) - (yynrhs)]));
      YYFPRINTF (stderr, "\n");
    }
}

# define YY_REDUCE_PRINT(Rule)          \
do {                                    \
  if (yydebug)                          \
    yy_reduce_print (yyssp, yyvsp, yylsp, Rule); \
} while (0)

/* Nonzero means print parse trace.  It is left uninitialized so that
   multiple parsers can coexist.  */
int yydebug;
#else /* !YYDEBUG */
# define YYDPRINTF(Args) ((void) 0)
# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)
# define YY_STACK_PRINT(Bottom, Top)
# define YY_REDUCE_PRINT(Rule)
#endif /* !YYDEBUG */


/* YYINITDEPTH -- initial size of the parser's stacks.  */
#ifndef YYINITDEPTH
# define YYINITDEPTH 200
#endif

/* YYMAXDEPTH -- maximum size the stacks can grow to (effective only
   if the built-in stack extension method is used).

   Do not make this value too large; the results are undefined if
   YYSTACK_ALLOC_MAXIMUM < YYSTACK_BYTES (YYMAXDEPTH)
   evaluated with infinite-precision integer arithmetic.  */

#ifndef YYMAXDEPTH
# define YYMAXDEPTH 10000
#endif






/*-----------------------------------------------.
| Release the memory associated to this symbol.  |
`-----------------------------------------------*/

static void
yydestruct (const char *yymsg,
            yysymbol_kind_t yykind, YYSTYPE *yyvaluep, YYLTYPE *yylocationp)
{
  YY_USE (yyvaluep);
  YY_USE (yylocationp);
  if (!yymsg)
    yymsg = "Deleting";
  YY_SYMBOL_PRINT (yymsg, yykind, yyvaluep, yylocationp);

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/* Lookahead token kind.  */
int yychar;

/* The semantic value of the lookahead symbol.  */
YYSTYPE yylval;
/* Location data for the lookahead symbol.  */
YYLTYPE yylloc
# if defined YYLTYPE_IS_TRIVIAL && YYLTYPE_IS_TRIVIAL
  = { 1, 1, 1, 1 }
# endif
;
/* Number of syntax errors so far.  */
int yynerrs;




/*----------.
| yyparse.  |
`----------*/

int
yyparse (void)
{
    yy_state_fast_t yystate = 0;
    /* Number of tokens to shift before error messages enabled.  */
    int yyerrstatus = 0;

    /* Refer to the stacks through separate pointers, to allow yyoverflow
       to reallocate them elsewhere.  */

    /* Their size.  */
    YYPTRDIFF_T yystacksize = YYINITDEPTH;

    /* The state stack: array, bottom, top.  */
    yy_state_t yyssa[YYINITDEPTH];
    yy_state_t *yyss = yyssa;
    yy_state_t *yyssp = yyss;

    /* The semantic value stack: array, bottom, top.  */
    YYSTYPE yyvsa[YYINITDEPTH];
    YYSTYPE *yyvs = yyvsa;
    YYSTYPE *yyvsp = yyvs;

    /* The location stack: array, bottom, top.  */
    YYLTYPE yylsa[YYINITDEPTH];
    YYLTYPE *yyls = yylsa;
    YYLTYPE *yylsp = yyls;

  int yyn;
  /* The return value of yyparse.  */
  int yyresult;
  /* Lookahead symbol kind.  */
  yysymbol_kind_t yytoken = YYSYMBOL_YYEMPTY;
  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;
  YYLTYPE yyloc;

  /* The locations where the error started and ended.  */
  YYLTYPE yyerror_range[3];



#define YYPOPSTACK(N)   (yyvsp -= (N), yyssp -= (N), yylsp -= (N))

  /* The number of symbols on the RHS of the reduced rule.
     Keep to zero when no symbol should be popped.  */
  int yylen = 0;

  YYDPRINTF ((stderr, "Starting parse\n"));

  yychar = YYEMPTY; /* Cause a token to be read.  */

  yylsp[0] = yylloc;
  goto yysetstate;


/*------------------------------------------------------------.
| yynewstate -- push a new state, which is found in yystate.  |
`------------------------------------------------------------*/
yynewstate:
  /* In all cases, when you get here, the value and location stacks
     have just been pushed.  So pushing a state here evens the stacks.  */
  yyssp++;


/*--------------------------------------------------------------------.
| yysetstate -- set current state (the top of the stack) to yystate.  |
`--------------------------------------------------------------------*/
yysetstate:
  YYDPRINTF ((stderr, "Entering state %d\n", yystate));
  YY_ASSERT (0 <= yystate && yystate < YYNSTATES);
  YY_IGNORE_USELESS_CAST_BEGIN
  *yyssp = YY_CAST (yy_state_t, yystate);
  YY_IGNORE_USELESS_CAST_END
  YY_STACK_PRINT (yyss, yyssp);

  if (yyss + yystacksize - 1 <= yyssp)
#if !defined yyoverflow && !defined YYSTACK_RELOCATE
    YYNOMEM;
#else
    {
      /* Get the current used size of the three stacks, in elements.  */
      YYPTRDIFF_T yysize = yyssp - yyss + 1;

# if defined yyoverflow
      {
        /* Give user a chance to reallocate the stack.  Use copies of
           these so that the &'s don't force the real ones into
           memory.  */
        yy_state_t *yyss1 = yyss;
        YYSTYPE *yyvs1 = yyvs;
        YYLTYPE *yyls1 = yyls;

        /* Each stack pointer address is followed by the size of the
           data in use in that stack, in bytes.  This used to be a
           conditional around just the two extra args, but that might
           be undefined if yyoverflow is a macro.  */
        yyoverflow (YY_("memory exhausted"),
                    &yyss1, yysize * YYSIZEOF (*yyssp),
                    &yyvs1, yysize * YYSIZEOF (*yyvsp),
                    &yyls1, yysize * YYSIZEOF (*yylsp),
                    &yystacksize);
        yyss = yyss1;
        yyvs = yyvs1;
        yyls = yyls1;
      }
# else /* defined YYSTACK_RELOCATE */
      /* Extend the stack our own way.  */
      if (YYMAXDEPTH <= yystacksize)
        YYNOMEM;
      yystacksize *= 2;
      if (YYMAXDEPTH < yystacksize)
        yystacksize = YYMAXDEPTH;

      {
        yy_state_t *yyss1 = yyss;
        union yyalloc *yyptr =
          YY_CAST (union yyalloc *,
                   YYSTACK_ALLOC (YY_CAST (YYSIZE_T, YYSTACK_BYTES (yystacksize))));
        if (! yyptr)
          YYNOMEM;
        YYSTACK_RELOCATE (yyss_alloc, yyss);
        YYSTACK_RELOCATE (yyvs_alloc, yyvs);
        YYSTACK_RELOCATE (yyls_alloc, yyls);
#  undef YYSTACK_RELOCATE
        if (yyss1 != yyssa)
          YYSTACK_FREE (yyss1);
      }
# endif

      yyssp = yyss + yysize - 1;
      yyvsp = yyvs + yysize - 1;
      yylsp = yyls + yysize - 1;

      YY_IGNORE_USELESS_CAST_BEGIN
      YYDPRINTF ((stderr, "Stack size increased to %ld\n",
                  YY_CAST (long, yystacksize)));
      YY_IGNORE_USELESS_CAST_END

      if (yyss + yystacksize - 1 <= yyssp)
        YYABORT;
    }
#endif /* !defined yyoverflow && !defined YYSTACK_RELOCATE */


  if (yystate == YYFINAL)
    YYACCEPT;

  goto yybackup;


/*-----------.
| yybackup.  |
`-----------*/
yybackup:
  /* Do appropriate processing given the current state.  Read a
     lookahead token if we need one and don't already have one.  */

  /* First try to decide what to do without reference to lookahead token.  */
  yyn = yypact[yystate];
  if (yypact_value_is_default (yyn))
    goto yydefault;

  /* Not known => get a lookahead token if don't already have one.  */

  /* YYCHAR is either empty, or end-of-input, or a valid lookahead.  */
  if (yychar == YYEMPTY)
    {
      YYDPRINTF ((stderr, "Reading a token\n"));
      yychar = yylex ();
    }

  if (yychar <= YYEOF)
    {
      yychar = YYEOF;
      yytoken = YYSYMBOL_YYEOF;
      YYDPRINTF ((stderr, "Now at end of input.\n"));
    }
  else if (yychar == YYerror)
    {
      /* The scanner already issued an error message, process directly
         to error recovery.  But do not keep the error token as
         lookahead, it is too special and may lead us to an endless
         loop in error recovery. */
      yychar = YYUNDEF;
      yytoken = YYSYMBOL_YYerror;
      yyerror_range[1] = yylloc;
      goto yyerrlab1;
    }
  else
    {
      yytoken = YYTRANSLATE (yychar);
      YY_SYMBOL_PRINT ("Next token is", yytoken, &yylval, &yylloc);
    }

  /* If the proper action on seeing token YYTOKEN is to reduce or to
     detect an error, take that action.  */
  yyn += yytoken;
  if (yyn < 0 || YYLAST < yyn || yycheck[yyn] != yytoken)
    goto yydefault;
  yyn = yytable[yyn];
  if (yyn <= 0)
    {
      if (yytable_value_is_error (yyn))
        goto yyerrlab;
      yyn = -yyn;
      goto yyreduce;
    }

  /* Count tokens shifted since error; after three, turn off error
     status.  */
  if (yyerrstatus)
    yyerrstatus--;

  /* Shift the lookahead token.  */
  YY_SYMBOL_PRINT ("Shifting", yytoken, &yylval, &yylloc);
  yystate = yyn;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END
  *++yylsp = yylloc;

  /* Discard the shifted token.  */
  yychar = YYEMPTY;
  goto yynewstate;


/*-----------------------------------------------------------.
| yydefault -- do the default action for the current state.  |
`-----------------------------------------------------------*/
yydefault:
  yyn = yydefact[yystate];
  if (yyn == 0)
    goto yyerrlab;
  goto yyreduce;


/*-----------------------------.
| yyreduce -- do a reduction.  |
`-----------------------------*/
yyreduce:
  /* yyn is the number of a rule to reduce with.  */
  yylen = yyr2[yyn];

  /* If YYLEN is nonzero, implement the default value of the action:
     '$$ = $1'.

     Otherwise, the following line sets YYVAL to garbage.
     This behavior is undocumented and Bison
     users should not rely upon it.  Assigning to YYVAL
     unconditionally makes the parser a bit smaller, and it avoids a
     GCC warning that YYVAL may be used uninitialized.  */
  yyval = yyvsp[1-yylen];

  /* Default location. */
  YYLLOC_DEFAULT (yyloc, (yylsp - yylen), yylen);
  yyerror_range[1] = yyloc;
  YY_REDUCE_PRINT (yyn);
  switch (yyn)
    {
  case 2: /* programa: constantes funciones inicio_main cuerpo  */
#line 56 "parser.y"
                                              { actual = -1; }
#line 1396 "parser.tab.c"
    break;

  case 3: /* inicio_main: INT MAIN '(' ')'  */
#line 61 "parser.y"
        { actual = declarar("main", INT, 1, (yylsp[-2]).first_line); }
#line 1402 "parser.tab.c"
    break;

  case 6: /* constantes: constantes DEFINE ID literal  */
#line 67 "parser.y"
                                   { int i=declarar((yyvsp[-1].nombre),(yyvsp[0].tipo),0,(yylsp[-1]).first_line); tabla[i].constante=2; }
#line 1408 "parser.tab.c"
    break;

  case 7: /* constantes: constantes CONST tipo ID '=' literal ';'  */
#line 69 "parser.y"
        { int i=declarar((yyvsp[-3].nombre),(yyvsp[-4].tipo),0,(yylsp[-3]).first_line); asignar(i,(yyvsp[-1].tipo),(yylsp[-3]).first_line,1); tabla[i].constante=1; }
#line 1414 "parser.tab.c"
    break;

  case 8: /* constantes: constantes error ';'  */
#line 70 "parser.y"
                           { yyerrok; }
#line 1420 "parser.tab.c"
    break;

  case 11: /* funcion: cabecera '(' parametros_opt ')' cuerpo  */
#line 80 "parser.y"
        { actual = -1; }
#line 1426 "parser.tab.c"
    break;

  case 12: /* cabecera: tipo ID  */
#line 85 "parser.y"
        { actual = declarar((yyvsp[0].nombre), (yyvsp[-1].tipo), 1, (yylsp[0]).first_line); }
#line 1432 "parser.tab.c"
    break;

  case 17: /* parametro: tipo ID  */
#line 100 "parser.y"
        {
            int i=declarar((yyvsp[0].nombre), (yyvsp[-1].tipo), 0, (yylsp[0]).first_line); tabla[i].parametro=1;
            agregar(tabla[actual].firma, (yyvsp[-1].tipo));
        }
#line 1441 "parser.tab.c"
    break;

  case 18: /* variable: tipo ID  */
#line 108 "parser.y"
        { (yyval.tipo) = declarar((yyvsp[0].nombre), (yyvsp[-1].tipo), 0, (yylsp[0]).first_line); }
#line 1447 "parser.tab.c"
    break;

  case 19: /* tipo: INT  */
#line 113 "parser.y"
        { (yyval.tipo) = INT; }
#line 1453 "parser.tab.c"
    break;

  case 20: /* tipo: DOUBLE  */
#line 115 "parser.y"
        { (yyval.tipo) = DOUBLE; }
#line 1459 "parser.tab.c"
    break;

  case 21: /* cuerpo: '{' sentencias RETURN expresion ';' '}'  */
#line 120 "parser.y"
        { retorno((yyvsp[-2].tipo), (yylsp[-3]).first_line); }
#line 1465 "parser.tab.c"
    break;

  case 25: /* sentencia: variable '=' expresion ';'  */
#line 130 "parser.y"
                                 { asignar((yyvsp[-3].tipo),(yyvsp[-1].tipo),(yylsp[-3]).first_line,1); }
#line 1471 "parser.tab.c"
    break;

  case 26: /* sentencia: ID '=' expresion ';'  */
#line 131 "parser.y"
                           { asignar(resolver((yyvsp[-3].nombre),0,(yylsp[-3]).first_line),(yyvsp[-1].tipo),(yylsp[-3]).first_line,0); }
#line 1477 "parser.tab.c"
    break;

  case 27: /* sentencia: ID '(' argumentos_opt ')' ';'  */
#line 132 "parser.y"
                                    { llamar((yyvsp[-4].nombre),(yyvsp[-2].lista),(yylsp[-4]).first_line); }
#line 1483 "parser.tab.c"
    break;

  case 28: /* $@1: %empty  */
#line 133 "parser.y"
             { condicion="if"; }
#line 1489 "parser.tab.c"
    break;

  case 29: /* $@2: %empty  */
#line 133 "parser.y"
                                               { condicion=NULL; }
#line 1495 "parser.tab.c"
    break;

  case 31: /* $@3: %empty  */
#line 134 "parser.y"
                { condicion="while"; }
#line 1501 "parser.tab.c"
    break;

  case 32: /* $@4: %empty  */
#line 134 "parser.y"
                                                     { condicion=NULL; }
#line 1507 "parser.tab.c"
    break;

  case 34: /* sentencia: error ';'  */
#line 135 "parser.y"
                { condicion=NULL; yyerrok; }
#line 1513 "parser.tab.c"
    break;

  case 39: /* argumentos_opt: %empty  */
#line 144 "parser.y"
        { (yyval.lista)[0] = 0; }
#line 1519 "parser.tab.c"
    break;

  case 40: /* argumentos_opt: argumentos  */
#line 146 "parser.y"
        { strcpy((yyval.lista), (yyvsp[0].lista)); }
#line 1525 "parser.tab.c"
    break;

  case 41: /* argumentos: expresion  */
#line 151 "parser.y"
        { (yyval.lista)[0] = 0; agregar((yyval.lista), (yyvsp[0].tipo)); }
#line 1531 "parser.tab.c"
    break;

  case 42: /* argumentos: argumentos ',' expresion  */
#line 153 "parser.y"
        { strcpy((yyval.lista), (yyvsp[-2].lista)); agregar((yyval.lista), (yyvsp[0].tipo)); }
#line 1537 "parser.tab.c"
    break;

  case 45: /* literal: ENTERO  */
#line 163 "parser.y"
        { (yyval.tipo) = INT; }
#line 1543 "parser.tab.c"
    break;

  case 46: /* literal: DECIMAL  */
#line 165 "parser.y"
        { (yyval.tipo) = DOUBLE; }
#line 1549 "parser.tab.c"
    break;

  case 47: /* expresion: literal  */
#line 170 "parser.y"
        { (yyval.tipo) = (yyvsp[0].tipo); }
#line 1555 "parser.tab.c"
    break;

  case 48: /* expresion: ID  */
#line 172 "parser.y"
        { int i = resolver((yyvsp[0].nombre), 0, (yylsp[0]).first_line); (yyval.tipo) = i < 0 ? 0 : tabla[i].tipo; }
#line 1561 "parser.tab.c"
    break;

  case 49: /* expresion: ID '(' argumentos_opt ')'  */
#line 174 "parser.y"
        { (yyval.tipo) = llamar((yyvsp[-3].nombre), (yyvsp[-1].lista), (yylsp[-3]).first_line); }
#line 1567 "parser.tab.c"
    break;

  case 50: /* expresion: '(' expresion ')'  */
#line 176 "parser.y"
        { (yyval.tipo) = (yyvsp[-1].tipo); }
#line 1573 "parser.tab.c"
    break;

  case 51: /* expresion: expresion '+' expresion  */
#line 178 "parser.y"
        { (yyval.tipo) = operar((yyvsp[-2].tipo), '+', (yyvsp[0].tipo), (yylsp[-1]).first_line); }
#line 1579 "parser.tab.c"
    break;

  case 52: /* expresion: expresion '-' expresion  */
#line 180 "parser.y"
        { (yyval.tipo) = operar((yyvsp[-2].tipo), '-', (yyvsp[0].tipo), (yylsp[-1]).first_line); }
#line 1585 "parser.tab.c"
    break;

  case 53: /* expresion: expresion '*' expresion  */
#line 182 "parser.y"
        { (yyval.tipo) = operar((yyvsp[-2].tipo), '*', (yyvsp[0].tipo), (yylsp[-1]).first_line); }
#line 1591 "parser.tab.c"
    break;

  case 54: /* expresion: expresion '/' expresion  */
#line 184 "parser.y"
        { (yyval.tipo) = operar((yyvsp[-2].tipo), '/', (yyvsp[0].tipo), (yylsp[-1]).first_line); }
#line 1597 "parser.tab.c"
    break;

  case 55: /* expresion: expresion EQ expresion  */
#line 185 "parser.y"
                             { (yyval.tipo) = ((yyvsp[-2].tipo) && (yyvsp[0].tipo)) ? INT : 0; }
#line 1603 "parser.tab.c"
    break;

  case 56: /* expresion: expresion NE expresion  */
#line 186 "parser.y"
                             { (yyval.tipo) = ((yyvsp[-2].tipo) && (yyvsp[0].tipo)) ? INT : 0; }
#line 1609 "parser.tab.c"
    break;

  case 57: /* expresion: expresion LE expresion  */
#line 187 "parser.y"
                             { (yyval.tipo) = ((yyvsp[-2].tipo) && (yyvsp[0].tipo)) ? INT : 0; }
#line 1615 "parser.tab.c"
    break;

  case 58: /* expresion: expresion GE expresion  */
#line 188 "parser.y"
                             { (yyval.tipo) = ((yyvsp[-2].tipo) && (yyvsp[0].tipo)) ? INT : 0; }
#line 1621 "parser.tab.c"
    break;

  case 59: /* expresion: expresion AND expresion  */
#line 189 "parser.y"
                              { (yyval.tipo) = ((yyvsp[-2].tipo) && (yyvsp[0].tipo)) ? INT : 0; }
#line 1627 "parser.tab.c"
    break;

  case 60: /* expresion: expresion OR expresion  */
#line 190 "parser.y"
                             { (yyval.tipo) = ((yyvsp[-2].tipo) && (yyvsp[0].tipo)) ? INT : 0; }
#line 1633 "parser.tab.c"
    break;

  case 61: /* expresion: expresion '<' expresion  */
#line 191 "parser.y"
                              { (yyval.tipo) = ((yyvsp[-2].tipo) && (yyvsp[0].tipo)) ? INT : 0; }
#line 1639 "parser.tab.c"
    break;

  case 62: /* expresion: expresion '>' expresion  */
#line 192 "parser.y"
                              { (yyval.tipo) = ((yyvsp[-2].tipo) && (yyvsp[0].tipo)) ? INT : 0; }
#line 1645 "parser.tab.c"
    break;

  case 63: /* expresion: '!' expresion  */
#line 193 "parser.y"
                    { (yyval.tipo) = (yyvsp[0].tipo) ? INT : 0; }
#line 1651 "parser.tab.c"
    break;

  case 64: /* expresion: '-' expresion  */
#line 194 "parser.y"
                                 { (yyval.tipo) = (yyvsp[0].tipo); }
#line 1657 "parser.tab.c"
    break;

  case 65: /* expresion: expresion '%' expresion  */
#line 196 "parser.y"
        { (yyval.tipo) = operar((yyvsp[-2].tipo), '%', (yyvsp[0].tipo), (yylsp[-1]).first_line); }
#line 1663 "parser.tab.c"
    break;


#line 1667 "parser.tab.c"

      default: break;
    }
  /* User semantic actions sometimes alter yychar, and that requires
     that yytoken be updated with the new translation.  We take the
     approach of translating immediately before every use of yytoken.
     One alternative is translating here after every semantic action,
     but that translation would be missed if the semantic action invokes
     YYABORT, YYACCEPT, or YYERROR immediately after altering yychar or
     if it invokes YYBACKUP.  In the case of YYABORT or YYACCEPT, an
     incorrect destructor might then be invoked immediately.  In the
     case of YYERROR or YYBACKUP, subsequent parser actions might lead
     to an incorrect destructor call or verbose syntax error message
     before the lookahead is translated.  */
  YY_SYMBOL_PRINT ("-> $$ =", YY_CAST (yysymbol_kind_t, yyr1[yyn]), &yyval, &yyloc);

  YYPOPSTACK (yylen);
  yylen = 0;

  *++yyvsp = yyval;
  *++yylsp = yyloc;

  /* Now 'shift' the result of the reduction.  Determine what state
     that goes to, based on the state we popped back to and the rule
     number reduced by.  */
  {
    const int yylhs = yyr1[yyn] - YYNTOKENS;
    const int yyi = yypgoto[yylhs] + *yyssp;
    yystate = (0 <= yyi && yyi <= YYLAST && yycheck[yyi] == *yyssp
               ? yytable[yyi]
               : yydefgoto[yylhs]);
  }

  goto yynewstate;


/*--------------------------------------.
| yyerrlab -- here on detecting error.  |
`--------------------------------------*/
yyerrlab:
  /* Make sure we have latest lookahead translation.  See comments at
     user semantic actions for why this is necessary.  */
  yytoken = yychar == YYEMPTY ? YYSYMBOL_YYEMPTY : YYTRANSLATE (yychar);
  /* If not already recovering from an error, report this error.  */
  if (!yyerrstatus)
    {
      ++yynerrs;
      yyerror (YY_("syntax error"));
    }

  yyerror_range[1] = yylloc;
  if (yyerrstatus == 3)
    {
      /* If just tried and failed to reuse lookahead token after an
         error, discard it.  */

      if (yychar <= YYEOF)
        {
          /* Return failure if at end of input.  */
          if (yychar == YYEOF)
            YYABORT;
        }
      else
        {
          yydestruct ("Error: discarding",
                      yytoken, &yylval, &yylloc);
          yychar = YYEMPTY;
        }
    }

  /* Else will try to reuse lookahead token after shifting the error
     token.  */
  goto yyerrlab1;


/*---------------------------------------------------.
| yyerrorlab -- error raised explicitly by YYERROR.  |
`---------------------------------------------------*/
yyerrorlab:
  /* Pacify compilers when the user code never invokes YYERROR and the
     label yyerrorlab therefore never appears in user code.  */
  if (0)
    YYERROR;
  ++yynerrs;

  /* Do not reclaim the symbols of the rule whose action triggered
     this YYERROR.  */
  YYPOPSTACK (yylen);
  yylen = 0;
  YY_STACK_PRINT (yyss, yyssp);
  yystate = *yyssp;
  goto yyerrlab1;


/*-------------------------------------------------------------.
| yyerrlab1 -- common code for both syntax error and YYERROR.  |
`-------------------------------------------------------------*/
yyerrlab1:
  yyerrstatus = 3;      /* Each real token shifted decrements this.  */

  /* Pop stack until we find a state that shifts the error token.  */
  for (;;)
    {
      yyn = yypact[yystate];
      if (!yypact_value_is_default (yyn))
        {
          yyn += YYSYMBOL_YYerror;
          if (0 <= yyn && yyn <= YYLAST && yycheck[yyn] == YYSYMBOL_YYerror)
            {
              yyn = yytable[yyn];
              if (0 < yyn)
                break;
            }
        }

      /* Pop the current state because it cannot handle the error token.  */
      if (yyssp == yyss)
        YYABORT;

      yyerror_range[1] = *yylsp;
      yydestruct ("Error: popping",
                  YY_ACCESSING_SYMBOL (yystate), yyvsp, yylsp);
      YYPOPSTACK (1);
      yystate = *yyssp;
      YY_STACK_PRINT (yyss, yyssp);
    }

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END

  yyerror_range[2] = yylloc;
  ++yylsp;
  YYLLOC_DEFAULT (*yylsp, yyerror_range, 2);

  /* Shift the error token.  */
  YY_SYMBOL_PRINT ("Shifting", YY_ACCESSING_SYMBOL (yyn), yyvsp, yylsp);

  yystate = yyn;
  goto yynewstate;


/*-------------------------------------.
| yyacceptlab -- YYACCEPT comes here.  |
`-------------------------------------*/
yyacceptlab:
  yyresult = 0;
  goto yyreturnlab;


/*-----------------------------------.
| yyabortlab -- YYABORT comes here.  |
`-----------------------------------*/
yyabortlab:
  yyresult = 1;
  goto yyreturnlab;


/*-----------------------------------------------------------.
| yyexhaustedlab -- YYNOMEM (memory exhaustion) comes here.  |
`-----------------------------------------------------------*/
yyexhaustedlab:
  yyerror (YY_("memory exhausted"));
  yyresult = 2;
  goto yyreturnlab;


/*----------------------------------------------------------.
| yyreturnlab -- parsing is finished, clean up and return.  |
`----------------------------------------------------------*/
yyreturnlab:
  if (yychar != YYEMPTY)
    {
      /* Make sure we have latest lookahead translation.  See comments at
         user semantic actions for why this is necessary.  */
      yytoken = YYTRANSLATE (yychar);
      yydestruct ("Cleanup: discarding lookahead",
                  yytoken, &yylval, &yylloc);
    }
  /* Do not reclaim the symbols of the rule whose action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
                  YY_ACCESSING_SYMBOL (+*yyssp), yyvsp, yylsp);
      YYPOPSTACK (1);
    }
#ifndef yyoverflow
  if (yyss != yyssa)
    YYSTACK_FREE (yyss);
#endif

  return yyresult;
}

#line 199 "parser.y"


static int declarar(const char *nombre, int tipo, int funcion, int linea)
{
    for (int i = 0; i < n; ++i)
        if (tabla[i].ambito == actual && !strcmp(tabla[i].nombre, nombre)) {
            error(linea, nombre, "declaracion duplicada");
            if (!funcion) return i;
            /* Analizar el cuerpo duplicado sin alterar la primera firma. */
            nombre = "<funcion duplicada>";
            break;
        }
    if (n == 128) { fputs("Tabla llena.\n", stderr); exit(2); }
    strcpy(tabla[n].nombre, nombre);
    tabla[n].tipo = tipo;
    tabla[n].funcion = funcion;
    tabla[n].ambito = actual;
    return n++;
}

static int resolver(const char *nombre, int funcion, int linea)
{
    for (int i = n - 1; i >= 0; --i)
        if ((tabla[i].ambito == actual || tabla[i].ambito == -1)
            && !strcmp(tabla[i].nombre, nombre)) {
            if (tabla[i].funcion == funcion) return i;
            error(linea, nombre, "uso incorrecto como dato o funcion");
            return -1;
        }
    if (condicion) { fprintf(stderr,"Linea %d: variable %s no declarada en condicion %s.\n",linea,nombre,condicion); ++errores; }
    else error(linea, nombre, "sin declaracion visible en este ambito");
    return -1;
}

static void agregar(char *lista, int tipo)
{
    size_t pos = strlen(lista);
    if (pos == 32) { fputs("Maximo: 32 parametros o argumentos.\n", stderr); exit(2); }
    lista[pos] = tipo == INT ? 'i' : tipo == DOUBLE ? 'd' : '?';
    lista[pos + 1] = 0;
}

/* Regla de aula: se admite int -> double, pero no double -> int implicito. */
static int llamar(const char *nombre, const char *args, int linea)
{
    int i = resolver(nombre, 1, linea);
    if (i < 0) return 0;
    const char *firma = tabla[i].firma;
    if (strlen(firma) != strlen(args)) {
        fprintf(stderr, "Renglon %d: %s espera %zu argumentos; recibio %zu.\n",
                linea, nombre, strlen(firma), strlen(args));
        ++errores;
        return 0;
    }
    for (int k = 0; args[k]; ++k)
        if (args[k] == 'd' && firma[k] == 'i') {
            fprintf(stderr, "Renglon %d: %s, argumento %d: se esperaba int; se recibio double.\n",
                    linea, nombre, k + 1);
            ++errores;
            return 0;
        }
    return tabla[i].tipo;
}

static void asignar(int i,int tipo,int linea,int inicial) {
    if(i<0) return;
    if(!inicial && tabla[i].constante) error(linea,tabla[i].nombre,"no se puede modificar una constante o macro");
    else if(tabla[i].tipo==INT && tipo==DOUBLE) error(linea,tabla[i].nombre,"asignacion incompatible: double a int");
}

static void retorno(int tipo, int linea)
{
    if (tabla[actual].tipo == INT && tipo == DOUBLE)
        error(linea, tabla[actual].nombre, "return double en una funcion int");
}

/* Cero significa tipo invalido: evita repetir un error de un operando. */
static int operar(int a, char op, int b, int linea)
{
    int t = 0;
    if (a && b) {
        if (op == '%' && (a != INT || b != INT)) {
            fprintf(stderr, "Renglon %d: %% requiere dos enteros.\n", linea);
            ++errores;
        } else t = (a == DOUBLE || b == DOUBLE) ? DOUBLE : INT;
    }
    printf("E%d | renglon %d | %c | %s\n", ++numero, linea, op,
           t == INT ? "int" : t == DOUBLE ? "double" : "invalido");
    return t;
}

void yyerror(const char *mensaje)
{
    ++sintacticos; (void)mensaje;
    fprintf(stderr, "Renglon %d: error sintactico.\n", yylloc.first_line);
}

int main(int argc, char **argv)
{
    if (argc != 2) { fprintf(stderr, "Uso: %s prueba.c\n", argv[0]); return 1; }
    yyin = fopen(argv[1], "r");
    if (!yyin) { perror(argv[1]); return 1; }
    int fallo = yyparse();
    fclose(yyin);
    printf("\n%-24s %-12s %-8s %-24s %s\n", "Nombre","Clase","Tipo","Ambito","Aridad/Constante");
    for(int i=0;i<n;i++) printf("%-24s %-12s %-8s %-24s %zu/%s\n",tabla[i].nombre,tabla[i].funcion?"Funcion":tabla[i].constante==2?"Macro":tabla[i].constante?"Constante":tabla[i].parametro?"Parametro":"Variable",tabla[i].tipo==INT?"int":"double",tabla[i].ambito<0?"Global":tabla[tabla[i].ambito].nombre,strlen(tabla[i].firma),tabla[i].constante?"Si":"No");
    printf("Errores lexicos: %d\nErrores sintacticos: %d\nErrores semanticos: %d\nTotal: %d\nRESULTADO: %s\n",lexicos,sintacticos,errores,lexicos+sintacticos+errores,(fallo||lexicos||sintacticos||errores)?"REJECT":"ACCEPT");
    return fallo || lexicos || sintacticos || errores;
}
