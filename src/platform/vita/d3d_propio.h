/* d3d_propio.h — estado de dibujo leído de Direct3D sin búfer de órdenes (ver d3d_propio.c). */
#ifndef D3D_PROPIO_H
#define D3D_PROPIO_H
#include <stdint.h>
typedef struct { uint32_t c_icw[8], c_ocw[8], a_icw[8], a_ocw[8], n; } d3d_comb_t;      /* registros 0xAC0, 0x1E40, 0x260, 0xAA0 y 0x1E60 */
int d3d_comb_tss(d3d_comb_t *o);
void d3d_k_tomar(uint32_t *k);      /* 192 × 4 */
void d3d_regs_tomar(uint32_t *r);      /* 0x800 valores */
extern uint32_t d3d_r[0x800];
#ifndef D3R_SUCIO
extern uint8_t d3d_r_sucio[256]; extern uint32_t d3d_r_algo; extern uint8_t d3d_r_lista[256]; extern uint32_t d3d_r_nl;
static inline void d3r_sucio_(uint32_t b) { b &= 255u; if (!d3d_r_sucio[b]) { d3d_r_sucio[b] = 1u; d3d_r_lista[d3d_r_nl++ & 255u] = (uint8_t)b; } d3d_r_algo++; }
#define D3R_SUCIO(i) d3r_sucio_((uint32_t)(i) >> 3)      /* (14-dic) bloque de 8 registros escrito; (17-dic) y apuntado una vez en d3d_r_lista (nativo.c nat_pr_tomar) */
#endif

void d3d_rec_settexture(uint32_t s, uint32_t tx);
void d3d_rec_setpalette(uint32_t s, uint32_t pl);
void d3d_rec_borde(uint32_t s, uint32_t v);
void d3d_rec_relieve(uint32_t a, uint32_t b, uint32_t v);
void d3d_rec_etapas(uint32_t fl);
void d3d_rec_par(uint32_t cab, uint32_t v);
void d3d_rec_setps(uint32_t ps);
void d3d_rec_comb(void);
void d3d_rec_niebla(void);
void d3d_rec_colniebla(uint32_t v);
void d3d_rec_cara(uint32_t v);
void d3d_rec_frente(uint32_t v);
void d3d_rec_zprueba(uint32_t v);
void d3d_rec_destino(int rapida);
void d3d_rec_tijera(uint32_t n, uint32_t excl, uint32_t rc);
/* (12-dic) memoria de programas de vértices propia (136 instrucciones × 4 palabras) y su hash, igual que vpg_hash del traductor */
extern uint32_t d3d_vp[136][4];
extern volatile uint32_t d3d_vp_gen;
void d3d_rec_vp_ranura(uint32_t ranura);
void d3d_rec_vp_palabras(uint32_t src, uint32_t n);
void d3d_rec_vp_bloque(uint32_t p, uint32_t n);
uint32_t d3d_vp_hash(void);      /* 0 en transformación fija (0x1E94 sin programa) */
#endif
