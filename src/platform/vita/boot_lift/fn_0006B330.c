/* 0x0006B330 — elevado automáticamente de 190 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfv2)(uint32_t, uint32_t);
extern void fn_00243C30(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0006B330(void)
{
    XB_COV(1810);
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_6B330: ;
    /* 6B330: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 6B333: mov eax, dword ptr [0x572d58] */
    eax = U32(0x00572D58u, 0);
    /* 6B338: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 6B33A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6B33C: mov dword ptr [esp + 4], eax */
    P_U32((esp + 0x4u), 0) = (uint32_t)(eax);
    /* 6B340: mov dword ptr [esp], ecx */
    U32((esp), 0) = (uint32_t)(ecx);
    /* 6B343: jle 0x6b3f1 */
    if (CC_LE(fl)) goto L_6B3F1;
    /* 6B349: mov eax, dword ptr [0x5a37b0] */
    eax = U32(0x005A37B0u, 0);
    /* 6B34E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6B34F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6B350: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6B351: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6B352: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* 6B354: or ebp, 0xffffffff */
    ebp = lf_logic(&fl, ebp | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 6B357: jmp 0x6b360 */
    goto L_6B360;
L_6B360: ;
    /* 6B360: mov ecx, dword ptr [ecx*4 + 0x572d38] */
    ecx = U32((ecx * 4 + 0x572D38u), 0);
    /* 6B367: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 6B369: je 0x6b3d8 */
    if (CC_E(fl)) goto L_6B3D8;
    /* 6B36B: mov edi, dword ptr [ecx + 8] */
    edi = U32((ecx + 0x8u), 0);
    /* 6B36E: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 6B370: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6B372: jle 0x6b39c */
    if (CC_LE(fl)) goto L_6B39C;
    /* 6B374: mov esi, 0x5a3530 */
    esi = 0x5A3530u;
    /* 6B379: lea esp, [esp] */
    esp = (esp);
L_6B380: ;
    /* 6B380: cmp edi, dword ptr [esi] */
    (void)lf_sub(&fl, edi, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 6B382: je 0x6b38e */
    if (CC_E(fl)) goto L_6B38E;
    /* 6B384: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6B385: add esi, 0x50 */
    esi = lf_add(&fl, esi, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 6B388: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6B38A: jl 0x6b380 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_6B380; }
    /* 6B38C: jmp 0x6b39c */
    goto L_6B39C;
L_6B38E: ;
    /* 6B38E: lea edx, [edx + edx*4] */
    edx = (edx + edx * 4);
    /* 6B391: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 6B394: add edx, 0x5a3530 */
    edx = lf_add(&fl, edx, 0x5A3530u, 0xFFFFFFFFu, 0x80000000u);
    /* 6B39A: jne 0x6b3d8 */
    if (CC_NE(fl)) goto L_6B3D8;
L_6B39C: ;
    /* 6B39C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6B39D: lea esi, [eax + eax*4] */
    esi = (eax + eax * 4);
    /* 6B3A0: mov dword ptr [0x5a37b0], eax */
    U32(0x005A37B0u, 0) = (uint32_t)(eax);
    /* 6B3A5: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 6B3A8: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 6B3AB: add esi, 0x5a34e0 */
    esi = lf_add(&fl, esi, 0x5A34E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 6B3B1: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 6B3B3: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 6B3B5: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 6B3B7: call dword ptr [edx + 8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv2, U32((edx + 0x8u), 0))(ecx, P_U32(esp, 0));
    /* 6B3BA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6B3BB: lea eax, [esi + 4] */
    eax = (esi + 0x4u);
    /* 6B3BE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6B3BF: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 6B3C4: mov byte ptr [esi + 0x4c], bl */
    U8((esi + 0x4Cu), 0) = (uint8_t)(LO8(ebx));
    /* 6B3C7: mov byte ptr [esi + 0x14], bl */
    U8((esi + 0x14u), 0) = (uint8_t)(LO8(ebx));
    /* 6B3CA: mov dword ptr [esi + 0x40], ebp */
    U32((esi + 0x40u), 0) = (uint32_t)(ebp);
    /* 6B3CD: mov dword ptr [esi + 0x44], ebp */
    U32((esi + 0x44u), 0) = (uint32_t)(ebp);
    /* 6B3D0: mov eax, dword ptr [0x5a37b0] */
    eax = U32(0x005A37B0u, 0);
    /* 6B3D5: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_6B3D8: ;
    /* 6B3D8: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 6B3DC: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 6B3E0: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6B3E1: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 6B3E3: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 6B3E7: jl 0x6b360 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_6B360; }
    /* 6B3ED: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6B3EE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6B3EF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6B3F0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_6B3F1: ;
    /* 6B3F1: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 6B3F4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
