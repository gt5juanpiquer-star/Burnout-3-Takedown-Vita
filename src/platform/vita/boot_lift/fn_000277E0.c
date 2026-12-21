extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
/* 0x000277E0 — elevado automáticamente de 214 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — director, calls `FUN_00027700`) carries a second, much shorter dilation on || per frame: FUN_00026D30 -> FUN_00027700 -> FUN_00027AD0 x2 records */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "../plat.h"
#ifdef __vita__
#include <psp2/io/stat.h>
#endif
extern void fn_00017CC0(void);
extern void fn_00027BB0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000277E0(uint32_t ecx)
{
    XB_COV(1358);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    XMM xm0 = {{0}};
    XMM xm1 = {{0}};
    XMM xm2 = {{0}};
    XMM xm3 = {{0}};
    XMM xm4 = {{0}};
    XMM xm5 = {{0}};
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_277E0: ;
    /* 277E0: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 277E3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 277E4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 277E5: lea esi, [ecx + 0x20] */
    esi = (ecx + 0x20u);
    /* 277E8: mov edi, 2 */
    edi = 0x2u;
    /* 277ED: lea ecx, [ecx] */
    ecx = (ecx);
L_277F0: ;
    /* 277F0: call 0x27bb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00027BB0)(esi);
    /* 277F5: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 277F8: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 277F9: jne 0x277f0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_277F0; }
    /* 277FB: movss xmm1, dword ptr [0x3b1cbc] */
    xm1.u[0] = U32(0x003B1CBCu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 27803: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 27805: lea edi, [esp + 8] */
    edi = (esp + 0x8u);
    /* 27809: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 2780E: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 27811: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* 27816: movss xmm3, dword ptr [0x4ae5c0] */
    xm3.u[0] = U32(0x004AE5C0u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 2781E: mov eax, edi */
    eax = edi;
    /* 27820: mov edx, 4 */
    edx = 0x4u;
L_27825: ;
    /* 27825: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 27827: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 27829: je 0x2783e */
    if (CC_E(fl)) goto L_2783E;
    /* 2782B: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 2782E: subss xmm0, dword ptr [ecx + 0x184] */
    xm0.f[0] = xm0.f[0] - F32((ecx + 0x184u), 0);
    /* 27836: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 27839: jbe 0x2783e */
    if (CC_BE(fl)) goto L_2783E;
    /* 2783B: movaps xmm2, xmm0 */
    xm2 = xm0;
L_2783E: ;
    /* 2783E: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 27841: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 27842: jne 0x27825 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_27825; }
    /* 27844: movss xmm3, dword ptr [0x3b1a9c] */
    xm3.u[0] = U32(0x003B1A9Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 2784C: comiss xmm2, xmm3 */
    lf_comiss(&fl, xm2.f[0], xm3.f[0]);
    /* 2784F: jbe 0x278b0 */
    if (CC_BE(fl)) goto L_278B0;
    /* 27851: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 27853: lea edi, [esp + 8] */
    edi = (esp + 0x8u);
    /* 27857: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 2785C: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* 27861: movss xmm2, dword ptr [0x4ae5c0] */
    xm2.u[0] = U32(0x004AE5C0u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 27869: mov eax, edi */
    eax = edi;
    /* 2786B: mov edx, 4 */
    edx = 0x4u;
L_27870: ;
    /* 27870: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 27872: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 27874: je 0x27889 */
    if (CC_E(fl)) goto L_27889;
    /* 27876: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 27879: subss xmm0, dword ptr [ecx + 0x184] */
    xm0.f[0] = xm0.f[0] - F32((ecx + 0x184u), 0);
    /* 27881: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 27884: jbe 0x27889 */
    if (CC_BE(fl)) goto L_27889;
    /* 27886: movaps xmm1, xmm0 */
    xm1 = xm0;
L_27889: ;
    /* 27889: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2788C: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2788D: jne 0x27870 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_27870; }
    /* 2788F: comiss xmm1, xmm3 */
    lf_comiss(&fl, xm1.f[0], xm3.f[0]);
    /* 27892: jbe 0x278b0 */
    if (CC_BE(fl)) goto L_278B0;
    /* 27894: mov al, byte ptr [0x7530e3] */
    SET_LO8(eax, U8(0x007530E3u, 0));
    /* 27899: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2789B: jne 0x278b0 */
    if (CC_NE(fl)) goto L_278B0;
    /* 2789D: mov eax, dword ptr [0x557e30] */
    eax = U32(0x00557E30u, 0);
    /* 278A2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 278A4: jne 0x278b0 */
    if (CC_NE(fl)) goto L_278B0;
    /* 278A6: mov dword ptr [0x4d5740], 0 */
    {   /* (20-nov) pausa por inactividad: si ningún jugador toca el mando durante el tiempo 0x3B1A9C (unos 6 min en carrera) el juego pide la
         * pausa. Con el piloto IA de pruebas (ux0:data/burnout3/piloto_ia.on) nadie toca el mando y la pausa salía siempre hacia el final de la
         * carrera (parecía la pantalla de fin de carrera). Con el piloto activo no se pide. */
        static int pia_ = -1; static unsigned n_;
        if (pia_ < 0) { pia_ = xk_bandera("ux0:data/burnout3/piloto_ia.on"); }
        if (pia_) { extern void boot_log(const char *, ...); if (n_++ < 3) boot_log("INACTIVIDAD: pausa por inactividad omitida (piloto IA activo)"); }
        else U32(0x004D5740u, 0) = (uint32_t)(0x0u);
    }
L_278B0: ;
    /* 278B0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 278B1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 278B2: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 278B5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
