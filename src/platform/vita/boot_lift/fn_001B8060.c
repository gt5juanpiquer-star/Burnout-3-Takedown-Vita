/* 0x001B8060 — elevado automáticamente de 180 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B6BE0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_001B8060(uint32_t esi)
{
    XB_COV(3875);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_1B8060: ;
    /* 1B8060: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B8061: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* 1B8064: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B8065: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B8067: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B8069: mov dword ptr [esp + 4], ebx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(ebx);
    /* 1B806D: jle 0x1b8102 */
    if (CC_LE(fl)) goto L_1B8102;
    /* 1B8073: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B8074: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B8075: lea ebp, [esi + 8] */
    ebp = (esi + 0x8u);
L_1B8078: ;
    /* 1B8078: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 1B807B: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B807D: je 0x1b80e9 */
    if (CC_E(fl)) goto L_1B80E9;
    /* 1B807F: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 1B8082: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B8084: lea ecx, [esi + 0x4f4] */
    ecx = (esi + 0x4F4u);
    /* 1B808A: lea ebx, [ebx] */
    ebx = (ebx);
L_1B8090: ;
    /* 1B8090: cmp dword ptr [ecx], edx */
    (void)lf_sub(&fl, U32((ecx), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B8092: je 0x1b80a2 */
    if (CC_E(fl)) goto L_1B80A2;
    /* 1B8094: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B8095: add ecx, 0x90 */
    ecx = lf_add(&fl, ecx, 0x90u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B809B: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B809E: jl 0x1b8090 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1B8090; }
    /* 1B80A0: jmp 0x1b80d1 */
    goto L_1B80D1;
L_1B80A2: ;
    /* 1B80A2: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* 1B80A5: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B80A8: lea edi, [eax + esi + 0x4e0] */
    edi = (eax + esi + 0x4E0u);
    /* 1B80AF: cmp byte ptr [edi + 0x5e], bl */
    (void)lf_sub(&fl, U8((edi + 0x5Eu), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 1B80B2: je 0x1b80c7 */
    if (CC_E(fl)) goto L_1B80C7;
    /* 1B80B4: mov ecx, dword ptr [esi + 0xa04] */
    ecx = U32((esi + 0xA04u), 0);
    /* 1B80BA: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1B80BC: push 0x3e8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3E8u;
    /* 1B80C1: call dword ptr [edx + 0x10] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x10u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 1B80C4: mov byte ptr [edi + 0x5e], bl */
    U8((edi + 0x5Eu), 0) = (uint8_t)(LO8(ebx));
L_1B80C7: ;
    /* 1B80C7: or ecx, 0xffffffff */
    ecx = lf_logic(&fl, ecx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B80CA: mov eax, edi */
    eax = edi;
    /* 1B80CC: call 0x1b6be0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001B6BE0)(eax, ecx);
L_1B80D1: ;
    /* 1B80D1: mov ecx, dword ptr [ebp] */
    ecx = U32((ebp), 0);
    /* 1B80D4: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 1B80D6: call dword ptr [eax + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x4u), 0))(ecx);
    /* 1B80D9: mov ecx, dword ptr [esi + 0x4c] */
    ecx = U32((esi + 0x4Cu), 0);
    /* 1B80DC: mov edx, dword ptr [ebp] */
    edx = U32((ebp), 0);
    /* 1B80DF: mov dword ptr [esi + ecx*4 + 0x2c], edx */
    U32((esi + ecx * 4 + 0x2Cu), 0) = (uint32_t)(edx);
    /* 1B80E3: inc dword ptr [esi + 0x4c] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x4Cu), 0) = (uint32_t)(lf_inc(&fl, U32((esi + 0x4Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 1B80E6: mov dword ptr [ebp], ebx */
    U32((ebp), 0) = (uint32_t)(ebx);
L_1B80E9: ;
    /* 1B80E9: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1B80ED: mov ecx, dword ptr [esi + 0x28] */
    ecx = U32((esi + 0x28u), 0);
    /* 1B80F0: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B80F1: add ebp, 4 */
    ebp = lf_add(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B80F4: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B80F6: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 1B80FA: jl 0x1b8078 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1B8078; }
    /* 1B8100: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B8101: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_1B8102: ;
    /* 1B8102: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B8105: mov dword ptr [esi + 0x28], ebx */
    U32((esi + 0x28u), 0) = (uint32_t)(ebx);
    /* 1B8108: mov dword ptr [esi + 0x78], eax */
    U32((esi + 0x78u), 0) = (uint32_t)(eax);
    /* 1B810B: mov dword ptr [esi + 0x80], eax */
    U32((esi + 0x80u), 0) = (uint32_t)(eax);
    /* 1B8111: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1B8112: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1B8113: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
