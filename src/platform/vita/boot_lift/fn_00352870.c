/* 0x00352870 — elevado automáticamente de 133 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00351EF0(void);
extern void fn_00352630(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00352870(uint32_t eax, uint32_t esi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11)
{
    XB_COV(8530);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 52;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
    P_U32(esp, 44) = a_s10;
    P_U32(esp, 48) = a_s11;
L_352870: ;
    /* 352870: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 352871: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 352872: mov bl, byte ptr [esp + 0x18] */
    SET_LO8(ebx, P_U8((esp + 0x18u), 0));
    /* 352876: test bl, 0x20 */
    (void)lf_logic(&fl, LO8(ebx) & 0x20u, 0xFFu, 0x80u);
    /* 352879: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35287A: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* 35287E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35287F: mov edi, eax */
    edi = eax;
    /* 352881: jne 0x35288a */
    if (CC_NE(fl)) goto L_35288A;
    /* 352883: mov ecx, ebp */
    ecx = ebp;
    /* 352885: call 0x351ef0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00351EF0)(ecx);
L_35288A: ;
    /* 35288A: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 35288E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35288F: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 352893: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 352894: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 352898: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 352899: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 35289D: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 3528A1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3528A2: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 3528A6: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* 3528AA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3528AB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3528AC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3528AD: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3528AE: call 0x352630 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00352630)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 3528B3: test bl, 0x40 */
    (void)lf_logic(&fl, LO8(ebx) & 0x40u, 0xFFu, 0x80u);
    /* 3528B6: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 3528BA: je 0x3528c2 */
    if (CC_E(fl)) goto L_3528C2;
    /* 3528BC: or ecx, 0xf0000000 */
    ecx = lf_logic(&fl, ecx | 0xF0000000u, 0xFFFFFFFFu, 0x80000000u);
L_3528C2: ;
    /* 3528C2: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3528C4: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 3528C8: je 0x3528e9 */
    if (CC_E(fl)) goto L_3528E9;
    /* 3528CA: movzx edx, byte ptr [ebp + 0xd] */
    edx = U8((ebp + 0xDu), 0);
    /* 3528CE: movzx edx, byte ptr [edx + 0x35c1a8] */
    edx = U8((edx + 0x35C1A8u), 0);
    /* 3528D5: and edx, 0x3c */
    edx = lf_logic(&fl, edx & 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 3528D8: imul edx, dword ptr [edi] */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)U32((edi), 0); uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 3528DB: mov edi, dword ptr [edi + 4] */
    edi = U32((edi + 0x4u), 0);
    /* 3528DE: imul edi, eax */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)eax; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 3528E1: shr edx, 3 */
    edx = lf_shr(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 3528E4: add edi, ecx */
    edi = lf_add(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3528E6: lea ecx, [edi + edx] */
    ecx = (edi + edx);
L_3528E9: ;
    /* 3528E9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3528EA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 3528EB: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3528ED: mov dword ptr [esi + 4], ecx */
    U32((esi + 0x4u), 0) = (uint32_t)(ecx);
    /* 3528F0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3528F1: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 3528F2: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
