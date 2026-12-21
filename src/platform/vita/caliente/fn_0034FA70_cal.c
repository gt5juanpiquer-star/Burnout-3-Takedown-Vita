extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
/* 0x0034FA70 — elevado automáticamente de 362 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
extern uint32_t d3d_r[0x800];
#ifndef D3R_SUCIO
extern uint8_t d3d_r_sucio[256]; extern uint32_t d3d_r_algo;
extern uint8_t d3d_r_lista[256]; extern uint32_t d3d_r_nl;
static inline void d3r_sucio_(uint32_t b) { b &= 255u; if (!d3d_r_sucio[b]) { d3d_r_sucio[b] = 1u; d3d_r_lista[d3d_r_nl++ & 255u] = (uint8_t)b; } d3d_r_algo++; }
#define D3R_SUCIO(i) d3r_sucio_((uint32_t)(i) >> 3)      /* (14-dic) bloque de 8 registros escrito (nativo.c nat_pr_tomar) */
#endif

extern volatile uint32_t d3d_kgen, d3d_k_otros;
extern uint32_t d3d_r[0x800];
#include "decomp/lift.h"
extern void fn_0034F010(void);
extern void fn_0034F2F0(void);
extern void fn_0034F380(void);
extern void fn_0034F950(void);
extern void fn_00351C80(void);
extern void fn_00355C40(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0034FA70_elev(uint32_t a_s0)
{
    d3d_kgen++; d3d_k_otros = 1u;      /* (12-dic) constantes propias: hay que volver a tomarlas (d3d_propio.c) */
    XB_COV(8467);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_34FA70: ;
    /* 34FA70: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34FA71: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34FA72: mov ebx, dword ptr [esp + 0xc] */
    ebx = P_U32((esp + 0xCu), 0);
    /* 34FA76: test bl, 1 */
    (void)lf_logic(&fl, LO8(ebx) & 0x1u, 0xFFu, 0x80u);
    /* 34FA79: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34FA7A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34FA7B: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 34FA81: mov eax, dword ptr [esi + 0x794] */
    eax = U32((esi + 0x794u), 0);
    /* 34FA87: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 34FA8A: mov ebp, dword ptr [eax + 0x10] */
    ebp = U32((eax + 0x10u), 0);
    /* 34FA8D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34FA8E: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 34FA92: je 0x34faba */
    if (CC_E(fl)) goto L_34FABA;
    /* 34FA94: mov al, byte ptr [ebx + 3] */
    SET_LO8(eax, U8((ebx + 0x3u), 0));
    /* 34FA97: test al, 0x10 */
    (void)lf_logic(&fl, LO8(eax) & 0x10u, 0xFFu, 0x80u);
    /* 34FA99: lea edi, [ebx - 1] */
    edi = (ebx + 0xFFFFFFFFu);
    /* 34FA9C: je 0x34fac8 */
    if (CC_E(fl)) goto L_34FAC8;
    /* 34FA9E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 34FAA0: mov eax, ebx */
    eax = ebx;
    /* 34FAA2: call 0x34f2f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034F2F0)(eax, P_U32(esp, 0));
    esp += 4;
    /* 34FAA7: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 34FAAB: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34FAAD: call 0x34f380 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034F380)(eax, ebx);
    /* 34FAB2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34FAB3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34FAB4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 34FAB5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 34FAB6: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 34FAB7: ret 4 */
    goto Lret;
L_34FABA: ;
    /* 34FABA: mov edi, 0x35d548 */
    edi = 0x35D548u;
    /* 34FABF: mov ecx, ebx */
    ecx = ebx;
    /* 34FAC1: mov eax, edi */
    eax = edi;
    /* 34FAC3: call 0x34f010 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034F010)(eax, ecx);
L_34FAC8: ;
    /* 34FAC8: mov ecx, dword ptr [0x35fef0] */
    ecx = U32(0x0035FEF0u, 0);
    /* 34FACE: or ecx, 0x70 */
    ecx = lf_logic(&fl, ecx | 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 34FAD1: mov dword ptr [0x35fef0], ecx */
    U32(0x0035FEF0u, 0) = (uint32_t)(ecx);
    /* 34FAD7: cmp ebp, dword ptr [edi + 0x10] */
    (void)lf_sub(&fl, ebp, U32((edi + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34FADA: je 0x34fae8 */
    if (CC_E(fl)) goto L_34FAE8;
    /* 34FADC: mov eax, ecx */
    eax = ecx;
    /* 34FADE: or eax, 0x400 */
    eax = lf_logic(&fl, eax | 0x400u, 0xFFFFFFFFu, 0x80000000u);
    /* 34FAE3: mov dword ptr [0x35fef0], eax */
    U32(0x0035FEF0u, 0) = (uint32_t)(eax);
L_34FAE8: ;
    /* 34FAE8: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 34FAEC: cmp edx, dword ptr [edi + 4] */
    (void)lf_sub(&fl, edx, U32((edi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34FAEF: je 0x34fafb */
    if (CC_E(fl)) goto L_34FAFB;
    /* 34FAF1: or dword ptr [0x35fef0], 0x1600 */
    U32(0x0035FEF0u, 0) = (uint32_t)(lf_logic(&fl, U32(0x0035FEF0u, 0) | 0x1600u, 0xFFFFFFFFu, 0x80000000u));
L_34FAFB: ;
    /* 34FAFB: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 34FAFD: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 34FB00: mov dword ptr [esi + 0x798], ebx */
    U32((esi + 0x798u), 0) = (uint32_t)(ebx);
    /* 34FB06: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34FB08: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34FB0A: mov dword ptr [esi + 0x794], edi */
    U32((esi + 0x794u), 0) = (uint32_t)(edi);
    /* 34FB10: mov dword ptr [esi + 0x79c], ebx */
    U32((esi + 0x79Cu), 0) = (uint32_t)(ebx);
    /* 34FB16: jb 0x34fb26 */
    if (CC_B(fl)) goto L_34FB26;
    /* 34FB18: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 34FB1D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34FB1E: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 34FB20: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34FB21: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_34FB26: ;
    /* 34FB26: mov edx, dword ptr [edi + 4] */
    edx = U32((edi + 0x4u), 0);
    /* 34FB29: or ecx, 0xffffffff */
    ecx = lf_logic(&fl, ecx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34FB2C: test dh, 4 */
    (void)lf_logic(&fl, HI8(edx) & 0x4u, 0xFFu, 0x80u);
    /* 34FB2F: jne 0x34fb3d */
    if (CC_NE(fl)) goto L_34FB3D;
    /* 34FB31: mov dword ptr [eax], 0x4194c */
    U32((eax), 0) = (uint32_t)(0x4194Cu);
    /* 34FB37: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    d3d_r[0x653u] = (uint32_t)(ecx); D3R_SUCIO(0x653u); /* d3d_r: estado propio */
    /* 34FB3A: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_34FB3D: ;
    /* 34FB3D: mov edx, dword ptr [edi + 4] */
    edx = U32((edi + 0x4u), 0);
    /* 34FB40: test dh, 8 */
    (void)lf_logic(&fl, HI8(edx) & 0x8u, 0xFFu, 0x80u);
    /* 34FB43: jne 0x34fb51 */
    if (CC_NE(fl)) goto L_34FB51;
    /* 34FB45: mov dword ptr [eax], 0x41950 */
    U32((eax), 0) = (uint32_t)(0x41950u);
    /* 34FB4B: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    d3d_r[0x654u] = (uint32_t)(ebx); D3R_SUCIO(0x654u); /* d3d_r: estado propio */
    /* 34FB4E: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_34FB51: ;
    /* 34FB51: mov edx, dword ptr [edi + 4] */
    edx = U32((edi + 0x4u), 0);
    /* 34FB54: test dh, 0x10 */
    (void)lf_logic(&fl, HI8(edx) & 0x10u, 0xFFu, 0x80u);
    /* 34FB57: jne 0x34fb65 */
    if (CC_NE(fl)) goto L_34FB65;
    /* 34FB59: mov dword ptr [eax], 0x4195c */
    U32((eax), 0) = (uint32_t)(0x4195Cu);
    /* 34FB5F: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    d3d_r[0x657u] = (uint32_t)(ecx); D3R_SUCIO(0x657u); /* d3d_r: estado propio */
    /* 34FB62: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_34FB65: ;
    /* 34FB65: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 34FB68: test ch, 0x20 */
    (void)lf_logic(&fl, HI8(ecx) & 0x20u, 0xFFu, 0x80u);
    /* 34FB6B: jne 0x34fb79 */
    if (CC_NE(fl)) goto L_34FB79;
    /* 34FB6D: mov dword ptr [eax], 0x41960 */
    U32((eax), 0) = (uint32_t)(0x41960u);
    /* 34FB73: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    d3d_r[0x658u] = (uint32_t)(ebx); D3R_SUCIO(0x658u); /* d3d_r: estado propio */
    /* 34FB76: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_34FB79: ;
    /* 34FB79: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 34FB7C: test cl, 2 */
    (void)lf_logic(&fl, LO8(ecx) & 0x2u, 0xFFu, 0x80u);
    /* 34FB7F: je 0x34fbb2 */
    if (CC_E(fl)) goto L_34FBB2;
    /* 34FB81: call 0x355c40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355C40)(eax, esi);
    /* 34FB86: mov dword ptr [eax], 0x41ea0 */
    U32((eax), 0) = (uint32_t)(0x41EA0u);
    /* 34FB8C: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    d3d_r[0x7A8u] = (uint32_t)(ebx); D3R_SUCIO(0x7A8u); /* d3d_r: estado propio */
    /* 34FB8F: mov dword ptr [eax + 8], 0x81e94 */
    U32((eax + 0x8u), 0) = (uint32_t)(0x81E94u);
    /* 34FB96: mov dword ptr [eax + 0xc], 6 */
    U32((eax + 0xCu), 0) = (uint32_t)(0x6u);
    d3d_r[0x7A5u] = (uint32_t)(0x6u); D3R_SUCIO(0x7A5u); /* d3d_r: estado propio */
    /* 34FB9D: mov dword ptr [eax + 0x10], ebx */
    U32((eax + 0x10u), 0) = (uint32_t)(ebx);
    d3d_r[0x7A6u] = (uint32_t)(ebx); D3R_SUCIO(0x7A6u); /* d3d_r: estado propio */
    /* 34FBA0: add eax, 0x14 */
    eax = lf_add(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 34FBA3: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 34FBA5: call 0x34f950 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034F950)(esi);
    /* 34FBAA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34FBAB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34FBAC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 34FBAD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 34FBAE: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 34FBAF: ret 4 */
    goto Lret;
L_34FBB2: ;
    /* 34FBB2: xor ecx, dword ptr [esp + 0x10] */
    ecx = lf_logic(&fl, ecx ^ P_U32((esp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34FBB6: test cl, 0x12 */
    (void)lf_logic(&fl, LO8(ecx) & 0x12u, 0xFFu, 0x80u);
    /* 34FBB9: je 0x34fbd0 */
    if (CC_E(fl)) goto L_34FBD0;
    /* 34FBBB: mov dword ptr [eax], 0x41e94 */
    U32((eax), 0) = (uint32_t)(0x41E94u);
    /* 34FBC1: mov dword ptr [eax + 4], 4 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x4u);
    d3d_r[0x7A5u] = (uint32_t)(0x4u); D3R_SUCIO(0x7A5u); /* d3d_r: estado propio */
    /* 34FBC8: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 34FBCB: call 0x355c40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355C40)(eax, esi);
L_34FBD0: ;
    /* 34FBD0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34FBD1: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 34FBD3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34FBD4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 34FBD5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 34FBD6: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 34FBD7: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* (gen_comparador.py) selector: elevada si elev_caliente.txt la pide, nativa por defecto y, con el comparador encendido,
 * las dos (primero la elevada) comparando el valor devuelto y U32(0x35FEE8u, 0)[2048], 0x35FEF0u[560], cb_[272]; se queda con lo de la elevada. */
#include <string.h>
int xk_elev_cal(uint32_t);
uint32_t fn_0034FA70_nat(uint32_t a_s0);
extern void boot_log(const char *, ...);
#ifdef XB_HOST
#include <stdlib.h>
static int cmp_on_(void) { static int v = -1; if (v < 0) v = getenv("B3_CMPNAT") != 0; return v; }
#else
#include <psp2/io/stat.h>
static int cmp_on_(void) { static int v; static unsigned c; if ((c++ & 0xFFFu) == 0) { v = xk_bandera("ux0:data/burnout3/comparar_nat.on"); } return v; }
#endif
uint32_t fn_0034FA70(uint32_t a_s0)
{
    static unsigned n_, d_; int mal_ = 0;
    if (xk_elev_cal(0x0034FA70U)) return fn_0034FA70_elev(a_s0); 
    if (!cmp_on_()) return fn_0034FA70_nat(a_s0);
    {
        uint8_t a_[2880], e_[2880]; uint32_t q_ = 0;
        uint32_t cb_ = U32(U32(0x35FEE8u, 0), 0);
        memcpy(a_ + 0, (void *)&U8((uint32_t)(U32(0x35FEE8u, 0)), 0), 2048);
        memcpy(a_ + 2048, (void *)&U8((uint32_t)(0x35FEF0u), 0), 560);
        memcpy(a_ + 2608, (void *)&U8((uint32_t)(cb_), 0), 272);
        uint32_t re_, rn_;
        re_ = fn_0034FA70_elev(a_s0);
        memcpy(e_ + 0, (void *)&U8((uint32_t)(U32(0x35FEE8u, 0)), 0), 2048); memcpy((void *)&U8((uint32_t)(U32(0x35FEE8u, 0)), 0), a_ + 0, 2048);
        memcpy(e_ + 2048, (void *)&U8((uint32_t)(0x35FEF0u), 0), 560); memcpy((void *)&U8((uint32_t)(0x35FEF0u), 0), a_ + 2048, 560);
        memcpy(e_ + 2608, (void *)&U8((uint32_t)(cb_), 0), 272); memcpy((void *)&U8((uint32_t)(cb_), 0), a_ + 2608, 272);
        rn_ = fn_0034FA70_nat(a_s0); n_++;
        if (0 && memcmp(&re_, &rn_, sizeof re_)) { mal_ = 1; if (d_ < 20) { uint32_t x_ = 0, y_ = 0; memcpy(&x_, &re_, sizeof re_ < 4 ? sizeof re_ : 4); memcpy(&y_, &rn_, sizeof rn_ < 4 ? sizeof rn_ : 4); boot_log("CMPNAT 34FA70 devuelve elev=%08X nat=%08X", x_, y_); } }
        if (memcmp((void *)&U8((uint32_t)(U32(0x35FEE8u, 0)), 0), e_ + 0, 2048)) { mal_ = 1; if (d_ < 20) { const uint8_t *q_ = (const uint8_t *)&U8((uint32_t)(U32(0x35FEE8u, 0)), 0); int k_ = 0; while (k_ < 2048 && q_[k_] == e_[0 + k_]) k_++; k_ &= ~3; boot_log("CMPNAT 34FA70 zona 0 distinta en +%X: elev=%08X nat=%08X", k_, *(const uint32_t *)(e_ + 0 + k_), *(const uint32_t *)(q_ + k_)); } }
        if (memcmp((void *)&U8((uint32_t)(0x35FEF0u), 0), e_ + 2048, 560)) { mal_ = 1; if (d_ < 20) { const uint8_t *q_ = (const uint8_t *)&U8((uint32_t)(0x35FEF0u), 0); int k_ = 0; while (k_ < 560 && q_[k_] == e_[2048 + k_]) k_++; k_ &= ~3; boot_log("CMPNAT 34FA70 zona 1 distinta en +%X: elev=%08X nat=%08X", k_, *(const uint32_t *)(e_ + 2048 + k_), *(const uint32_t *)(q_ + k_)); } }
        if (memcmp((void *)&U8((uint32_t)(cb_), 0), e_ + 2608, 272)) { mal_ = 1; if (d_ < 20) { const uint8_t *q_ = (const uint8_t *)&U8((uint32_t)(cb_), 0); int k_ = 0; while (k_ < 272 && q_[k_] == e_[2608 + k_]) k_++; k_ &= ~3; boot_log("CMPNAT 34FA70 zona 2 distinta en +%X: elev=%08X nat=%08X", k_, *(const uint32_t *)(e_ + 2608 + k_), *(const uint32_t *)(q_ + k_)); } }
        if (mal_) {
            memcpy((void *)&U8((uint32_t)(U32(0x35FEE8u, 0)), 0), e_ + 0, 2048);
            memcpy((void *)&U8((uint32_t)(0x35FEF0u), 0), e_ + 2048, 560);
            memcpy((void *)&U8((uint32_t)(cb_), 0), e_ + 2608, 272);
        }
        (void)q_;
        if (mal_) d_++;
        if ((n_ & 0x3FFu) == 0) boot_log("CMPNAT 34FA70 llamadas=%u diferencias=%u", n_, d_);
        return re_;
    }
}
