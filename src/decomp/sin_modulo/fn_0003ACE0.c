/* 0x0003ACE0 — copias iluminadas de un objeto (al = nº de copias con signo, ecx = matrices de 0x40 bytes; s0 = objeto, s1 = byte «sin
 * prueba de visibilidad»; cdecl). Por copia M: recorte por distancia² a la cámara [0x4D6B90] según el modo +0xCC (1: > +0xD0 fuera;
 * 2: < +0xD0 o > +0xD4 fuera; otro: > +0xD4 fuera); con +0xC0, M = 116E0(objeto+0x80, M) (las w de M se quedan); sin s1, los 8 puntos
 * de la caja del objeto (+0) transformados por M contra los planos 0x4D6BB0 (1B2790); matriz del mundo (filas xyz, w = 0, posición con
 * w = 1) por 1CF513 con 0x4D6AB0, traspuesta, a 34FC90(0x70); con [[objeto+0xC4]] == 9: luz en espacio del objeto (filas normalizadas
 * con 11640 y traspuestas, por el vector 0x60E4A0[[0x60E520]]) y las w por [0x3B1A44] (y su cuadrado) a 34FD40(0x64, ·, 12) (copia en
 * 0x3607D8 si [0x35DA48] no tiene el bit 0x10); si no, las w a 34ED40(1, 2); y 1D80D0(6, [[objeto+0xC8]+0xC], [+0x10]).
 * Lleva lo que tenía la elevada: interruptor INT_OBJ_ILUM, material aplazado (a950_aplicar) y el objeto iluminado del renderizador
 * propio (nativo_luz con nat_vb_paso 24). Nativa del 18-dic (antes elevada, 1404 bytes). 1:1 con el desensamblado. */
#include <string.h>
#include "platform/vita/efectos_carrera.h"
#include "decomp/decomp.h"
#include "decomp/lift.h"

extern void fn_00011640(void);
extern void fn_000116E0(void);
extern void fn_001B2790(void);
extern void fn_001CF513(void);
extern void fn_001D80D0(void);
extern void fn_0034ED40(void);
extern void fn_0034FC90(void);
extern void fn_0034FD40(void);
typedef uint32_t (*u_uu_t)(uint32_t, uint32_t);
typedef uint32_t (*u_uuu_t)(uint32_t, uint32_t, uint32_t);
typedef uint64_t (*q_uuu_t)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*u_uuuu_t)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*v_u_t)(uint32_t);

#define FL(p, o) (*(xb_f32 *)((p) + (o)))
/* desplazamientos en la pila Xbox (S): las mismas zonas que el x86 usa con ebp */
enum { M60 = 0x000, B0 = 0x040, O280 = 0x080, P240 = 0x0C0, L180 = 0x140, L1C0 = 0x180, LC0 = 0x1C0, LD0 = 0x1D0, LE0 = 0x1E0,
       L140 = 0x1F0, L130 = 0x200, L120 = 0x210, L110 = 0x220, TAM = 0x240 };

uint32_t fn_0003ACE0(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    if (!xb_int(INT_OBJ_ILUM)) return 0;      /* (14-dic) banco de ablación: copias iluminadas */
    { extern void a950_aplicar(void); a950_aplicar(); }      /* (14-dic) material aplazado del grupo (3A950) */
    XB_COV(1525);
    int32_t n = (int8_t)(uint8_t)eax;
    if (n <= 0) return (uint32_t)n;
    const uint32_t sp0 = xb_pila_sp, S = xb_local(TAM), ob = a_s0;
    uint8_t *s = (uint8_t *)xb_ea(S);
    uint32_t mat = ecx;
    for (; n > 0; n--, mat += 0x40u) {
        memcpy(s + M60, (const void *)xb_ea(mat), 64);
        {
            const float dx = F32(0x4D6B90u, 0) - FL(s, M60 + 0x30), dy = F32(0x4D6B94u, 0) - FL(s, M60 + 0x34), dz = F32(0x4D6B98u, 0) - FL(s, M60 + 0x38);
            const float d2 = (dx * dx + dy * dy) + dz * dz;
            const uint32_t modo = U32(ob, 0xCC);
            if (modo == 1) { if (d2 > F32(ob, 0xD0)) continue; }
            else {
                if (modo == 2 && F32(ob, 0xD0) > d2) continue;
                if (d2 > F32(ob, 0xD4)) continue;
            }
        }
        memcpy(s + B0, s + M60, 64);
        if (U8(ob, 0xC0)) {
            const uint32_t r = ((u_uuu_t)fn_000116E0)(ob + 0x80u, S + O280, S + B0);
            memcpy(s + B0, (const void *)xb_ea(r), 64);
            for (int f = 0; f < 4; f++) for (int k = 0; k < 3; k++) FL(s, M60 + 16 * f + 4 * k) = FL(s, B0 + 16 * f + 4 * k);
        }
        if (!(uint8_t)a_s1) {
            for (int q = 0; q < 8; q++) {
                const float px = F32(ob, 16 * q), py = F32(ob, 16 * q + 4), pz = F32(ob, 16 * q + 8);
                for (int k = 0; k < 4; k++)
                    FL(s, P240 + 16 * q + 4 * k) = ((px * FL(s, B0 + 4 * k) + FL(s, B0 + 0x30 + 4 * k)) + py * FL(s, B0 + 0x10 + 4 * k)) + pz * FL(s, B0 + 0x20 + 4 * k);
            }
            if (!((u_uu_t)fn_001B2790)(0x4D6BB0u, S + P240)) continue;
        }
        for (int f = 0; f < 4; f++) for (int k = 0; k < 3; k++) FL(s, L180 + 16 * f + 4 * k) = FL(s, M60 + 16 * f + 4 * k);
        FL(s, L180 + 0x0C) = 0.f; FL(s, L180 + 0x1C) = 0.f; FL(s, L180 + 0x2C) = 0.f; FL(s, L180 + 0x3C) = F32(0x3B1A4Cu, 0);
        ((q_uuu_t)fn_001CF513)(S + L1C0, S + L180, 0x4D6AB0u);
        {
            float t[16];
            memcpy(t, s + L1C0, 64);
            for (int f = 0; f < 4; f++) for (int k = 0; k < 4; k++) FL(s, L1C0 + 16 * f + 4 * k) = t[4 * k + f];
        }
        ((u_uu_t)fn_0034FC90)(0x70u, S + L1C0);
        if (U32(U32(ob, 0xC4), 0) == 9u) {
            const uint32_t tb = 0x60E4A0u + (U32(0x60E520u, 0) << 6);
            float v[4];
            memcpy(v, (const void *)xb_ea(tb), 16);
            memcpy(s + LD0, s + M60 + 0x10, 16);
            memcpy(s + LC0, s + M60, 16);
            memcpy(s + LE0, s + M60 + 0x20, 16);
            ((v_u_t)fn_00011640)(S + LC0);
            ((v_u_t)fn_00011640)(S + LD0);
            ((v_u_t)fn_00011640)(S + LE0);
            { float x;
              x = FL(s, LC0 + 4); FL(s, LC0 + 4) = FL(s, LD0); FL(s, LD0) = x;
              x = FL(s, LC0 + 8); FL(s, LC0 + 8) = FL(s, LE0); FL(s, LE0) = x;
              x = FL(s, LD0 + 8); FL(s, LD0 + 8) = FL(s, LE0 + 4); FL(s, LE0 + 4) = x; }
            for (int k = 0; k < 4; k++) FL(s, L120 + 4 * k) = (v[k] * FL(s, LC0 + 4 * k) + v[k] * FL(s, LD0 + 4 * k)) + v[k] * FL(s, LE0 + 4 * k);
            const float kk = F32(0x3B1A44u, 0);
            FL(s, L140 + 0) = FL(s, M60 + 0x0C) * kk; FL(s, L140 + 4) = FL(s, M60 + 0x1C) * kk; FL(s, L140 + 8) = FL(s, M60 + 0x2C) * kk; FL(s, L140 + 12) = 0.f * kk;
            for (int k = 0; k < 4; k++) FL(s, L130 + 4 * k) = FL(s, L140 + 4 * k) * kk;
            if (!(U8(0x35DA48u, 0) & 0x10u)) memcpy((void *)xb_ea(0x3607D8u), s + L140, 48);
            ((u_uuu_t)fn_0034FD40)(0x64u, S + L140, 0xCu);
        } else {
            FL(s, L110 + 0) = FL(s, M60 + 0x0C); FL(s, L110 + 4) = FL(s, M60 + 0x1C); FL(s, L110 + 8) = FL(s, M60 + 0x2C); FL(s, L110 + 12) = 0.f;
            ((u_uuuu_t)fn_0034ED40)(1u, 2u, 0u, S + L110);
        }
        {
            const uint32_t q = U32(ob, 0xC8), e = U32(q, 0xC), c = U32(q, 0x10);
            extern int nativo_obj_on(void); extern int nativo_luz(uint32_t, uint32_t); extern uint32_t nat_vb_paso;      /* (17-nov) objeto iluminado con el renderizador propio */
            if (!(nativo_obj_on() && nat_vb_paso == 24u && nativo_luz(e, c))) ((u_uuu_t)fn_001D80D0)(6u, e, c);
        }
    }
    xb_local_fin(sp0);
    return 0;
}
