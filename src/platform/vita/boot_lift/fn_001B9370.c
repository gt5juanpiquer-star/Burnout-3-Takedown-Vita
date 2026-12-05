/* 0x001B9370 — elevado automáticamente de 127 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00243DF1(void);
extern void fn_002443B0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001B9370(uint32_t eax, uint32_t ebx)
{
    XB_COV(3889);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 224 - 4;
    P_U32(esp, 0) = 0;
L_1B9370: ;
    /* 1B9370: sub esp, 0x84 */
    esp = lf_sub(&fl, esp, 0x84u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9376: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B9377: mov esi, eax */
    esi = eax;
    /* 1B9379: cmp byte ptr [esi], 0 */
    (void)lf_sub(&fl, U8((esi), 0), 0x0u, 0xFFu, 0x80u);
    /* 1B937C: je 0x1b93dc */
    if (CC_E(fl)) goto L_1B93DC;
    /* 1B937E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B937F: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_1B9381: ;
    /* 1B9381: lea edx, [esp + 8] */
    edx = (esp + 0x8u);
    /* 1B9385: mov eax, esi */
    eax = esi;
    /* 1B9387: sub edx, esi */
    edx = lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9389: lea esp, [esp] */
    esp = (esp);
L_1B9390: ;
    /* 1B9390: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 1B9392: mov byte ptr [edx + eax], cl */
    U8((edx + eax), 0) = (uint8_t)(LO8(ecx));
    /* 1B9395: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B9396: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1B9398: jne 0x1b9390 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1B9390; }
    /* 1B939A: lea eax, [esp + 8] */
    eax = (esp + 0x8u);
    /* 1B939E: push 0x3b19dc */
    esp -= 4;
    P_U32(esp, 0) = 0x3B19DCu;
    /* 1B93A3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B93A4: call 0x2443b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002443B0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1B93A9: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 1B93AD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B93AE: call 0x243df1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00243DF1)(P_U32(esp, 0));
    /* 1B93B3: mov dword ptr [ebx + edi*4], eax */
    U32((ebx + edi * 4), 0) = (uint32_t)(eax);
    /* 1B93B6: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 1B93BA: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B93BD: lea edx, [eax + 1] */
    edx = (eax + 0x1u);
L_1B93C0: ;
    /* 1B93C0: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 1B93C2: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B93C3: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1B93C5: jne 0x1b93c0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1B93C0; }
    /* 1B93C7: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B93C9: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B93CA: cmp edi, 3 */
    (void)lf_sub(&fl, edi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B93CD: lea esi, [esi + eax + 1] */
    esi = (esi + eax + 0x1u);
    /* 1B93D1: jl 0x1b9381 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1B9381; }
    /* 1B93D3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B93D4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B93D5: add esp, 0x84 */
    esp = lf_add(&fl, esp, 0x84u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B93DB: ret  */
    goto Lret;
L_1B93DC: ;
    /* 1B93DC: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B93DF: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
    /* 1B93E1: mov dword ptr [ebx + 4], eax */
    U32((ebx + 0x4u), 0) = (uint32_t)(eax);
    /* 1B93E4: mov dword ptr [ebx + 8], eax */
    U32((ebx + 0x8u), 0) = (uint32_t)(eax);
    /* 1B93E7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B93E8: add esp, 0x84 */
    esp = lf_add(&fl, esp, 0x84u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B93EE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
