/* 0x0024DEDA — elevado automáticamente de 163 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn5)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0024DEDA(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6634);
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_24DEDA: ;
    /* 24DEDA: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24DEDB: mov ebp, esp */
    ebp = esp;
    /* 24DEDD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24DEDE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24DEDF: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 24DEE2: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 24DEE4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24DEE5: mov ecx, esi */
    ecx = esi;
    /* 24DEE7: call dword ptr [eax] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn5, U32((eax), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 24DEE9: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 24DEEC: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24DEEE: cmp dword ptr [edi + eax*4 + 0x40], ebx */
    (void)lf_sub(&fl, U32((edi + eax * 4 + 0x40u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24DEF2: je 0x24def8 */
    if (CC_E(fl)) goto L_24DEF8;
    /* 24DEF4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24DEF6: jmp 0x24df57 */
    goto L_24DF57;
L_24DEF8: ;
    /* 24DEF8: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 24DEFA: mov ecx, esi */
    ecx = esi;
    /* 24DEFC: call dword ptr [eax + 0x28] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x28u), 0))(ecx);
    /* 24DEFF: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24DF01: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 24DF04: jl 0x24df4d */
    if (CC_L(fl)) goto L_24DF4D;
    /* 24DF06: cmp dword ptr [edi + 0x3c], ebx */
    (void)lf_sub(&fl, U32((edi + 0x3Cu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24DF09: je 0x24df14 */
    if (CC_E(fl)) goto L_24DF14;
    /* 24DF0B: mov dword ptr [ebp + 0xc], 0x80004005 */
    U32((ebp + 0xCu), 0) = (uint32_t)(0x80004005u);
    /* 24DF12: jmp 0x24df4d */
    goto L_24DF4D;
L_24DF14: ;
    /* 24DF14: cmp dword ptr [edi + 8], 0 */
    (void)lf_sub(&fl, U32((edi + 0x8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24DF18: jbe 0x24df3d */
    if (CC_BE(fl)) goto L_24DF3D;
    /* 24DF1A: and dword ptr [ebp + 8], 0 */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_24DF1E: ;
    /* 24DF1E: mov ecx, dword ptr [edi + 0x38] */
    ecx = U32((edi + 0x38u), 0);
    /* 24DF21: add ecx, dword ptr [ebp + 8] */
    ecx = lf_add(&fl, ecx, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24DF24: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 24DF26: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24DF27: mov ecx, esi */
    ecx = esi;
    /* 24DF29: call dword ptr [eax + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((eax + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 24DF2C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24DF2E: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 24DF31: jl 0x24df5e */
    if (CC_L(fl)) goto L_24DF5E;
    /* 24DF33: add dword ptr [ebp + 8], 0x7c */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x8u), 0), 0x7Cu, 0xFFFFFFFFu, 0x80000000u));
    /* 24DF37: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24DF38: cmp ebx, dword ptr [edi + 8] */
    (void)lf_sub(&fl, ebx, U32((edi + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24DF3B: jb 0x24df1e */
    if (CC_B(fl)) { XB_PUNTO(); goto L_24DF1E; }
L_24DF3D: ;
    /* 24DF3D: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 24DF3F: mov ecx, esi */
    ecx = esi;
    /* 24DF41: call dword ptr [eax] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax), 0))(ecx);
    /* 24DF43: mov dword ptr [edi + eax*4 + 0x40], esi */
    U32((edi + eax * 4 + 0x40u), 0) = (uint32_t)(esi);
L_24DF47: ;
    /* 24DF47: cmp dword ptr [ebp + 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24DF4B: jge 0x24df54 */
    if (CC_GE(fl)) goto L_24DF54;
L_24DF4D: ;
    /* 24DF4D: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 24DF4F: mov ecx, esi */
    ecx = esi;
    /* 24DF51: call dword ptr [eax + 8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x8u), 0))(ecx);
L_24DF54: ;
    /* 24DF54: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
L_24DF57: ;
    /* 24DF57: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24DF58: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24DF59: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 24DF5A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 24DF5B: ret 8 */
    goto Lret;
L_24DF5E: ;
    /* 24DF5E: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24DF60: jbe 0x24df47 */
    if (CC_BE(fl)) { XB_PUNTO(); goto L_24DF47; }
    /* 24DF62: and dword ptr [ebp + 8], 0 */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_24DF66: ;
    /* 24DF66: mov ecx, dword ptr [edi + 0x38] */
    ecx = U32((edi + 0x38u), 0);
    /* 24DF69: add ecx, dword ptr [ebp + 8] */
    ecx = lf_add(&fl, ecx, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24DF6C: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 24DF6E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24DF6F: mov ecx, esi */
    ecx = esi;
    /* 24DF71: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((eax + 0xCu), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 24DF74: add dword ptr [ebp + 8], 0x7c */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x8u), 0), 0x7Cu, 0xFFFFFFFFu, 0x80000000u));
    /* 24DF78: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24DF79: jne 0x24df66 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_24DF66; }
    /* 24DF7B: jmp 0x24df47 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_24DF47; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
