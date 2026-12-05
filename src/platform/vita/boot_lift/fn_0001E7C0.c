/* 0x0001E7C0 — elevado automáticamente de 173 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0001E700(void);
extern void fn_00158DA0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0001E7C0(uint32_t eax, uint32_t ecx)
{
    XB_COV(1241);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
L_1E7C0: ;
    /* 1E7C0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7C1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7C2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7C3: mov ebx, eax */
    ebx = eax;
    /* 1E7C5: mov esi, ecx */
    esi = ecx;
    /* 1E7C7: call 0x1e700 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0001E700)(ebx, esi);
    /* 1E7CC: imul ebx, ebx, 0x27e0 */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)0x27E0u; uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1E7D2: mov cl, byte ptr [ebx + 0x73bf3c] */
    SET_LO8(ecx, U8((ebx + 0x73BF3Cu), 0));
    /* 1E7D8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7DA: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1E7DC: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 1E7DF: mov edi, eax */
    edi = eax;
    /* 1E7E1: mov ecx, dword ptr [edi*4 + 0x73a558] */
    ecx = U32((edi * 4 + 0x73A558u), 0);
    /* 1E7E8: mov bx, word ptr [ecx + 0x1984] */
    SET_LO16(ebx, U16((ecx + 0x1984u), 0));
    /* 1E7EF: lea eax, [esi + 0x1c] */
    eax = (esi + 0x1Cu);
    /* 1E7F2: add ecx, 0x1984 */
    ecx = lf_add(&fl, ecx, 0x1984u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7F8: lea edx, [eax + 0x10] */
    edx = (eax + 0x10u);
    /* 1E7FB: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7FD: mov word ptr [eax], bx */
    U16((eax), 0) = (uint16_t)(LO16(ebx));
    /* 1E800: jae 0x1e819 */
    if (CC_AE(fl)) goto L_1E819;
L_1E802: ;
    /* 1E802: cmp word ptr [ecx], 0 */
    (void)lf_sub(&fl, U16((ecx), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 1E806: je 0x1e81e */
    if (CC_E(fl)) goto L_1E81E;
    /* 1E808: mov bx, word ptr [ecx + 2] */
    SET_LO16(ebx, U16((ecx + 0x2u), 0));
    /* 1E80C: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E80F: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E812: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E814: mov word ptr [eax], bx */
    U16((eax), 0) = (uint16_t)(LO16(ebx));
    /* 1E817: jb 0x1e802 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1E802; }
L_1E819: ;
    /* 1E819: mov word ptr [edx], 0 */
    U16((edx), 0) = (uint16_t)(0x0u);
L_1E81E: ;
    /* 1E81E: mov cl, byte ptr [0x5a3b09] */
    SET_LO8(ecx, U8(0x005A3B09u, 0));
    /* 1E824: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1E826: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 1E82B: je 0x1e84d */
    if (CC_E(fl)) goto L_1E84D;
    /* 1E82D: mov edx, dword ptr [eax + 0x4c] */
    edx = U32((eax + 0x4Cu), 0);
    /* 1E830: mov ecx, dword ptr [eax + 0x48] */
    ecx = U32((eax + 0x48u), 0);
    /* 1E833: mov al, byte ptr [eax + 0x94] */
    SET_LO8(eax, U8((eax + 0x94u), 0));
    /* 1E839: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E83A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E83B: mov byte ptr [esi + 0x2f], al */
    U8((esi + 0x2Fu), 0) = (uint8_t)(LO8(eax));
    /* 1E83E: call 0x158da0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158DA0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E843: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E846: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E847: mov byte ptr [esi + 0x2e], al */
    U8((esi + 0x2Eu), 0) = (uint8_t)(LO8(eax));
    /* 1E84A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E84B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E84C: ret  */
    goto Lret;
L_1E84D: ;
    /* 1E84D: mov edx, dword ptr [eax + edi*8 + 0x14] */
    edx = U32((eax + edi * 8 + 0x14u), 0);
    /* 1E851: mov ecx, dword ptr [eax + edi*8 + 0x10] */
    ecx = U32((eax + edi * 8 + 0x10u), 0);
    /* 1E855: mov al, byte ptr [eax + edi*4 + 0x78] */
    SET_LO8(eax, U8((eax + edi * 4 + 0x78u), 0));
    /* 1E859: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E85A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E85B: mov byte ptr [esi + 0x2f], al */
    U8((esi + 0x2Fu), 0) = (uint8_t)(LO8(eax));
    /* 1E85E: call 0x158da0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158DA0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E863: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E866: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E867: mov byte ptr [esi + 0x2e], al */
    U8((esi + 0x2Eu), 0) = (uint8_t)(LO8(eax));
    /* 1E86A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E86B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E86C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
