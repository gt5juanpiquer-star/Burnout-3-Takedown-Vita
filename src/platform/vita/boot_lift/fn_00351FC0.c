extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
/* 0x00351FC0 — elevado automáticamente de 82 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "../plat.h"
#ifdef __vita__
#include <psp2/io/stat.h>
#endif
extern void fn_00351C80(void);
extern void fn_003593E0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

int xk_d3d_nat_fn(uint32_t a);
void fn_00351FC0_nat(uint32_t n);
uint32_t fn_00351FC0(uint32_t a_s0)
{
    { extern uint32_t nat_vs_hash(void); extern void nat_censo_emu(int, uint32_t, uint32_t, uint32_t); extern uint32_t nat_vb_paso; static int ce_ = -1; if (ce_ < 0) { ce_ = xk_bandera("ux0:data/burnout3/censo_emu.on"); } if (ce_ && U32(0x567534u, 0) == 0x567560u) nat_censo_emu(3, nat_vs_hash(), a_s0, 0); }      /* (18-nov) censo de lo emulado por llamador (censo_emu.on) */
    /* D3DNAT */ if (__builtin_expect(xk_d3d_nat_fn(0x00351FC0U), 0)) { fn_00351FC0_nat(a_s0); return U32(U32(0x0035FEE8u, 0), 0); }      /* (21-nov) el x86 deja en EAX el cursor nuevo del búfer de órdenes ([dev+0]) y hay llamadores que siguen escribiendo en él: con 0 escribían en memoria baja (congelado en carrera con d3d_nativo.on) */
    XB_COV(8515);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_351FC0: ;
    /* 351FC0: mov eax, dword ptr [0x35fee8] */
    eax = U32(0x0035FEE8u, 0);
    /* 351FC5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 351FC6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 351FC8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 351FC9: call 0x3593e0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_003593E0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 351FCE: mov ecx, dword ptr [0x35fee8] */
    ecx = U32(0x0035FEE8u, 0);
    /* 351FD4: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 351FD6: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 351FDA: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
    /* 351FDD: lea edx, [eax + esi*4 + 4] */
    edx = (eax + esi * 4 + 0x4u);
    /* 351FE1: add ecx, 0x200 */
    ecx = lf_add(&fl, ecx, 0x200u, 0xFFFFFFFFu, 0x80000000u);
    /* 351FE7: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 351FE9: jb 0x35200e */
    if (CC_B(fl)) goto L_35200E;
    /* 351FEB: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 351FF0: mov edx, eax */
    edx = eax;
    /* 351FF2: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 351FF4: lea ecx, [esi*4 + 0x208] */
    ecx = (esi * 4 + 0x208u);
    /* 351FFB: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 351FFD: jbe 0x352001 */
    if (CC_BE(fl)) goto L_352001;
    /* 351FFF: mov eax, ecx */
    eax = ecx;
L_352001: ;
    /* 352001: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 352003: jbe 0x352007 */
    if (CC_BE(fl)) goto L_352007;
    /* 352005: mov edx, ecx */
    edx = ecx;
L_352007: ;
    /* 352007: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 352008: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 352009: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_35200E: ;
    /* 35200E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 35200F: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
