/* 0x0024A470 — elevado automáticamente de 115 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __dosmaperr [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002486F7(void);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0024A470(uint32_t a_s0)
{
    XB_COV(6520);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_24A470: ;
    /* 24A470: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24A471: call 0x2486f7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002486F7)();
    /* 24A476: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 24A47A: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* 24A47D: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_24A47F: ;
    /* 24A47F: cmp ecx, dword ptr [esi*8 + 0x3c6b28] */
    (void)lf_sub(&fl, ecx, U32((esi * 8 + 0x3C6B28u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24A486: je 0x24a4a6 */
    if (CC_E(fl)) goto L_24A4A6;
    /* 24A488: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24A489: cmp esi, 0x2d */
    (void)lf_sub(&fl, esi, 0x2Du, 0xFFFFFFFFu, 0x80000000u);
    /* 24A48C: jb 0x24a47f */
    if (CC_B(fl)) { XB_PUNTO(); goto L_24A47F; }
    /* 24A48E: cmp ecx, 0x13 */
    (void)lf_sub(&fl, ecx, 0x13u, 0xFFFFFFFFu, 0x80000000u);
    /* 24A491: jb 0x24a4b7 */
    if (CC_B(fl)) goto L_24A4B7;
    /* 24A493: cmp ecx, 0x24 */
    (void)lf_sub(&fl, ecx, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 24A496: ja 0x24a4b7 */
    if (CC_A(fl)) goto L_24A4B7;
    /* 24A498: call 0x2486f7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002486F7)();
    /* 24A49D: mov dword ptr [eax + 8], 0xd */
    U32((eax + 0x8u), 0) = (uint32_t)(0xDu);
    /* 24A4A4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24A4A5: ret  */
    goto Lret;
L_24A4A6: ;
    /* 24A4A6: call 0x2486f7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002486F7)();
    /* 24A4AB: mov ecx, dword ptr [esi*8 + 0x3c6b2c] */
    ecx = U32((esi * 8 + 0x3C6B2Cu), 0);
    /* 24A4B2: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 24A4B5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24A4B6: ret  */
    goto Lret;
L_24A4B7: ;
    /* 24A4B7: cmp ecx, 0xbc */
    (void)lf_sub(&fl, ecx, 0xBCu, 0xFFFFFFFFu, 0x80000000u);
    /* 24A4BD: jb 0x24a4d5 */
    if (CC_B(fl)) goto L_24A4D5;
    /* 24A4BF: cmp ecx, 0xca */
    (void)lf_sub(&fl, ecx, 0xCAu, 0xFFFFFFFFu, 0x80000000u);
    /* 24A4C5: ja 0x24a4d5 */
    if (CC_A(fl)) goto L_24A4D5;
    /* 24A4C7: call 0x2486f7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002486F7)();
    /* 24A4CC: mov dword ptr [eax + 8], 8 */
    U32((eax + 0x8u), 0) = (uint32_t)(0x8u);
    /* 24A4D3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24A4D4: ret  */
    goto Lret;
L_24A4D5: ;
    /* 24A4D5: call 0x2486f7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002486F7)();
    /* 24A4DA: mov dword ptr [eax + 8], 0x16 */
    U32((eax + 0x8u), 0) = (uint32_t)(0x16u);
    /* 24A4E1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24A4E2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
