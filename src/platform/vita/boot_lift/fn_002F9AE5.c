/* 0x002F9AE5 — elevado automáticamente de 195 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F4310(void);
extern void fn_002F4332(void);
extern void fn_002F9A1A(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_002F9AE5(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7243);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 144 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2F9AE5: ;
    /* 2F9AE5: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9AE6: mov ebp, esp */
    ebp = esp;
    /* 2F9AE8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9AE9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9AEA: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F9AEE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9AEF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9AF0: mov esi, ecx */
    esi = ecx;
    /* 2F9AF2: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2F9AF5: call 0x2f4310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4310)(ecx);
    /* 2F9AFA: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2F9AFD: lea ecx, [eax + 9] */
    ecx = (eax + 0x9u);
    /* 2F9B00: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9B03: lea ebx, [ecx + esi] */
    ebx = (ecx + esi);
    /* 2F9B06: cmp dword ptr [ebx], 0 */
    (void)lf_sub(&fl, U32((ebx), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9B09: je 0x2f9b9a */
    if (CC_E(fl)) goto L_2F9B9A;
    /* 2F9B0F: movzx ecx, byte ptr [esi + 0x64] */
    ecx = U8((esi + 0x64u), 0);
    /* 2F9B13: lea edx, [ecx + ecx] */
    edx = (ecx + ecx);
    /* 2F9B16: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_2F9B17: ;
    /* 2F9B17: mov edi, dword ptr [0xfe820010] */
    edi = U32(0xFE820010u, 0);
    /* 2F9B1D: shr edi, 2 */
    edi = lf_shr(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9B20: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9B22: jb 0x2f9b17 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2F9B17; }
    /* 2F9B24: and dword ptr [ebp + 8], 0 */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F9B28: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9B2A: jbe 0x2f9b64 */
    if (CC_BE(fl)) goto L_2F9B64;
    /* 2F9B2C: lea edi, [esi + 0xc] */
    edi = (esi + 0xCu);
L_2F9B2F: ;
    /* 2F9B2F: movzx ecx, word ptr [edi] */
    ecx = U16((edi), 0);
    /* 2F9B32: lea edx, [eax + ecx*2] */
    edx = (eax + ecx * 2);
    /* 2F9B35: shl edx, 0xc */
    edx = lf_shl(&fl, edx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9B38: and edx, 0xffff00 */
    edx = lf_logic(&fl, edx & 0xFFFF00u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9B3E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9B40: mov dword ptr [0xfe8202f8], ecx */
    U32(0xFE8202F8u, 0) = (uint32_t)(ecx);
    /* 2F9B46: jne 0x2f9b50 */
    if (CC_NE(fl)) goto L_2F9B50;
    /* 2F9B48: mov dword ptr [0xfe820320], edx */
    U32(0xFE820320u, 0) = (uint32_t)(edx);
    /* 2F9B4E: jmp 0x2f9b56 */
    goto L_2F9B56;
L_2F9B50: ;
    /* 2F9B50: mov dword ptr [0xfe82035c], edx */
    U32(0xFE82035Cu, 0) = (uint32_t)(edx);
L_2F9B56: ;
    /* 2F9B56: inc dword ptr [ebp + 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x8u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2F9B59: movzx ecx, byte ptr [esi + 0x64] */
    ecx = U8((esi + 0x64u), 0);
    /* 2F9B5D: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2F9B5E: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2F9B5F: cmp dword ptr [ebp + 8], ecx */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9B62: jb 0x2f9b2f */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2F9B2F; }
L_2F9B64: ;
    /* 2F9B64: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9B67: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9B6A: lea edi, [eax + esi] */
    edi = (eax + esi);
    /* 2F9B6D: lea eax, [edi + 0x88] */
    eax = (edi + 0x88u);
    /* 2F9B73: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9B74: mov ecx, esi */
    ecx = esi;
    /* 2F9B76: call 0x2f9a1a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002F9A1A)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2F9B7B: and dword ptr [edi + 0x94], 0 */
    U32((edi + 0x94u), 0) = (uint32_t)(lf_logic(&fl, U32((edi + 0x94u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F9B82: and dword ptr [ebx], 0 */
    U32((ebx), 0) = (uint32_t)(lf_logic(&fl, U32((ebx), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F9B85: dec dword ptr [esi + 0x194] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x194u), 0) = (uint32_t)(lf_dec(&fl, U32((esi + 0x194u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2F9B8B: lea eax, [esi + 0x190] */
    eax = (esi + 0x190u);
    /* 2F9B91: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 2F9B93: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2F9B94: and ecx, 1 */
    ecx = lf_logic(&fl, ecx & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9B97: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 2F9B99: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_2F9B9A: ;
    /* 2F9B9A: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2F9B9D: call 0x2f4332 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4332)(ecx);
    /* 2F9BA2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F9BA3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2F9BA4: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2F9BA5: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
