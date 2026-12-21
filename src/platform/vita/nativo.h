/* nativo.h — registros de dibujo del renderizador propio (ver nativo.c) */
#ifndef NATIVO_H
#define NATIVO_H
#include <stdint.h>

#define NV_NATIVO 0x1FC0u      /* método privado del marcador (no lo usa la NV2A) */
#define NAT_N 16384u           /* registros en vuelo (varios fotogramas de pista) */
enum { NAT_PISTA = 1, NAT_SONDA = 2, NAT_INST = 3, NAT_COCHE = 4, NAT_LUZ = 5, NAT_UP = 6, NAT_VERIF = 7, NAT_CIELO = 8, NAT_PISTA_S = 9, NAT_PISTA_N = 10, NAT_PISTA_R = 11, NAT_PISTA_L = 12, NAT_PROF = 13, NAT_ENV1 = 14, NAT_ENV2 = 15, NAT_DIRECTO = 16, NAT_INM = 17, NAT_SEC = 18, NAT_IDX = 19, NAT_UPG = 20, NAT_CLR = 21, NAT_DOBLAR = 22, NAT_INSTL = 23, NAT_COCHE_DIR = 24 };
/* (14-dic) lista de copias de objetos (fn_0003AA50): filas 0-2 de la matriz de cada copia (sin la 4.ª columna) y su color ARGB */
typedef struct { float e[12]; uint32_t col; } nat_il_t;
#define NAT_IL_N 32768u
extern nat_il_t *nat_il;
void nat_doblar(void);      /* (13-dic) pantalla ×2 sin posproceso, en orden en el hilo de la GPU */

typedef struct {
    uint32_t tipo, vb, idx, nidx, prim, tex_dato, tex_fmt, mat_tipo;
    uint32_t paso;             /* NAT_INST: bytes por vértice (20: posición f3 + UV f2) */
    float m[16];               /* cámara: vista·proyección (filas, como c16–c19) */
    uint32_t mat;              /* (29-nov) material del mundo (registro de 40 bytes de 395D0) o 0; NAT_DIRECTO: mat_tipo = receta */
    float k99[4], pc1[4];      /* (29-nov) c99 (desplazamiento de UV) y constante de píxeles 1 (color) calculados en nativo como 395D0 */
} nat_reg_t;

extern nat_reg_t nat_regs[NAT_N];
extern volatile uint32_t nat_escritos;
int nativo_pista_on(void);
extern volatile uint32_t nat_sonda_sig;      /* hilo GPU: etiqueta de la sonda pendiente (registra el siguiente dibujo) */
int nat_sonda(uint32_t etiqueta);      /* 1 si dejó la sonda (el llamador debe emular ese dibujo) */
void nat_censo(uint32_t fuente, uint32_t n);
int nativo_obj_on(void);
int nativo_coche_on(void);
int nativo_coche(uint32_t nidx, uint32_t idx);
/* (19-dic) RECETAS de las piezas de coche (fn_00031CC0): 1 = dibujo directo (estado ya capturado por el hilo de la GPU), 0 = camino de
 * siempre (con la clave en el registro para que el hilo de la GPU capture o valide); nativo_coche_dir anota el dibujo directo */
int nativo_coche_receta(uint32_t clave);
void nativo_coche_dir(uint32_t nidx, uint32_t idx);
extern uint32_t nat_coche_clave;
int nativo_luz(uint32_t nidx, uint32_t idx);
int nativo_cielo(uint32_t nidx, uint32_t idx);
#define NAT_VB_BYTES (4u << 20)      /* anillo de vértices copiados (DrawVerticesUP: la memoria del juego es temporal) */
extern uint8_t nat_vbuf[NAT_VB_BYTES];
typedef struct { uint32_t vs, hash; volatile int estado; } nat_vsh_t;      /* estado 1 = pendiente, 2 = conocido */
#define NAT_VSH_N 128
extern nat_vsh_t nat_vsh[NAT_VSH_N];
uint32_t nat_vs_hash(void);
int nativo_up(uint32_t prim, uint32_t n, uint32_t datos, uint32_t paso);
int nativo_gen_sec(uint32_t prim, uint32_t ini, uint32_t n);
int nativo_gen_idx(uint32_t prim, uint32_t n, uint32_t src);
int nativo_inst(uint32_t nidx, uint32_t idx);
int nativo_pista_malla(uint32_t grupo, uint32_t malla, uint32_t mat);
/* (29-nov) RECETAS por material del mundo (renderizador propio en la CPU, docs/decomp/renderizador_cpu.md). El hilo principal
 * crea la entrada (estado 1); el de la GPU, al dibujar ese material por el camino de siempre, guarda los registros resueltos
 * (estado 2) y en las siguientes pasadas por el camino de siempre los compara (validación). */
#define NAT_REC_N 1024u
#define NAT_REC_NREG 176u
typedef struct { volatile uint32_t mat, tex, estado, var; uint32_t r[NAT_REC_NREG]; uint32_t c1m[2]; float k99w, k96[3][4]; volatile uint32_t valid, difs, cap; uint32_t rt; volatile uint32_t falta_alt; volatile uint32_t animada; volatile uint32_t mezcla; } nat_rec_t;      /* animada: su textura cambió de fotograma (flechas de bombillas): siempre por el camino de siempre; mezcla: la receta capturada lleva mezcla (transparente o aditiva): no va por el directo */      /* rt: superficie de dibujo (0x210) de la captura; [NAT_REC_N, 2·NAT_REC_N) = recetas alternativas por (material, superficie), solo del hilo de la GPU; falta_alt: el hilo de la GPU pide tramos por el camino de siempre para capturar una alternativa */
extern nat_rec_t *nat_rec;
extern uint16_t nat_rec_lista[NAT_REC_NREG]; extern int nat_rec_n;
int nativo_mundo_on(void);
nat_rec_t *nat_rec_buscar(uint32_t mat, int crear);
void nat_mat_consts(uint32_t mat, float *k99, float *pc1, float *k98);
uint32_t nat_mat_tex(uint32_t mat);
int nativo_mundo_tramo(uint32_t mat);
void nativo_mundo_malla(uint32_t mat, uint32_t malla);
/* (29-nov) reloj barato para releer banderas y volcar diagnósticos: la lectura real (~0,8 us, llamada al sistema) solo 1 de cada 256 veces.
 * Antes cada marcador y cada consulta de bandera leía el reloj: cientos de veces por fotograma. */
unsigned long long sceKernelGetProcessTimeWide(void);
static inline unsigned long long nat_reloj_lento(void) { static unsigned long long t_; static unsigned n_; if (!(n_++ & 255u)) t_ = sceKernelGetProcessTimeWide(); return t_; }
/* (8-dic) DIFERIDO: la preparación gráfica sale del hilo principal. El hilo principal deja una FOTO de lo que cambia cada fotograma
 * (anillo nat_dif_res) y un registro con un GENERADOR; el hilo de la GPU, al llegar al marcador, ejecuta el generador (vértices o
 * dibujos) con esa foto. Conmutador en caliente (se relee cada ~2 s): emular_efectos.on (presente = camino de siempre).
 * 8-dic: medido A/B en la misma carrera (ab.txt = dif_ef): efectos −0,7 ms/fot, todo de las estelas 369D0 (las partículas 34340 no llegan
 * a diferirse: nat_up_var_de da 99 para su asa de transformación fija; activarlas costaba +2,6 ms en la GPU, 11-dic). La escena (tramos de
 * 1AD8B0 recorridos en el hilo de la GPU: −0,5 ms en el principal, +1 ms en la GPU) y los modelos (receta exacta por pieza de 31CC0:
 * +0,4 ms) no ganaban y se quitaron (están en la historia de git, rama nativo-vita, 8-dic). */
enum { NAT_DIF_EFECTOS = 0, NAT_DIF_ESCENA = 1, NAT_DIF_MODELOS = 2 };
int nat_dif_on(int cat);
void *nat_dif_res(uint32_t bytes);      /* memoria de la foto (anillo de 4 MB; 0 si no cabe) */
typedef uint32_t (*nat_gen_fn)(const void *ctx, uint8_t *dst, uint32_t max);      /* escribe ≤ max vértices en dst y devuelve cuántos */
/* dibujo de vértices sueltos generados en el hilo de la GPU: var = variante de nat_up (19 = transformación fija inmediata, 28 B);
 * var < 0: se elige como DrawVerticesUP (programa del juego) y D3D vuelca su estado. Devuelve 1 si quedó anotado. */
int nativo_up_dif(int var, uint32_t prim, uint32_t nmax, uint32_t paso, nat_gen_fn fn, const void *ctx);
typedef void (*nat_ejec_fn)(const void *ctx);      /* trabajo arbitrario en el hilo de la GPU (dibujos propios) en el sitio del marcador */
int nativo_ejec_dif(nat_ejec_fn fn, const void *ctx);
typedef struct { volatile uint32_t num1; nat_gen_fn gen; nat_ejec_fn ejec; const void *ctx; } nat_gen_t;
extern nat_gen_t nat_gen[NAT_N];
#endif
