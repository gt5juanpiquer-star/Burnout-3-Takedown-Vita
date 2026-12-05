/* 0x00194940 — elevado automáticamente de 85 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `FUN_00194490` until the start is armed, then `FUN_001945A0` for each ordered */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0019AD80(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00194940(uint32_t esi)
{
    XB_COV(3686);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_194940: ;
    /* 194940: mov eax, dword ptr [esi + 0x2e4] */
    eax = U32((esi + 0x2E4u), 0);
    /* 194946: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 194948: je 0x194994 */
    if (CC_E(fl)) goto L_194994;
    /* 19494A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19494B: mov edi, dword ptr [esi + 0x2dc] */
    edi = U32((esi + 0x2DCu), 0);
    /* 194951: lea ecx, [esi + 0x2a0] */
    ecx = (esi + 0x2A0u);
    /* 194957: lea eax, [eax + edi*8] */
    eax = (eax + edi * 8);
    /* 19495A: call 0x19ad80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0019AD80)(eax, ecx);
    /* 19495F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 194961: je 0x194993 */
    if (CC_E(fl)) goto L_194993;
    /* 194963: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 194966: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 194968: jl 0x19498d */
    if (CC_L(fl)) goto L_19498D;
    /* 19496A: mov ecx, dword ptr [esi + 0x2e0] */
    ecx = U32((esi + 0x2E0u), 0);
    /* 194970: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 194971: imul ecx, eax */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)eax; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 194974: add ecx, edi */
    ecx = lf_add(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 194976: and ecx, 0x80000007 */
    ecx = lf_logic(&fl, ecx & 0x80000007u, 0xFFFFFFFFu, 0x80000000u);
    /* 19497C: jns 0x194983 */
    if (CC_NS(fl)) goto L_194983;
    /* 19497E: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 19497F: or ecx, 0xfffffff8 */
    ecx = lf_logic(&fl, ecx | 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 194982: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_194983: ;
    /* 194983: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 194986: mov dword ptr [esi + ecx*4 + 0x2e8], edx */
    U32((esi + ecx * 4 + 0x2E8u), 0) = (uint32_t)(edx);
L_19498D: ;
    /* 19498D: inc dword ptr [esi + 0x2dc] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x2DCu), 0) = (uint32_t)(lf_inc(&fl, U32((esi + 0x2DCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_194993: ;
    /* 194993: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_194994: ;
    /* 194994: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
