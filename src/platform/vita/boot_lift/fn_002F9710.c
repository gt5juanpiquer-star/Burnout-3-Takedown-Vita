/* 0x002F9710 — elevado automáticamente de 213 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002FB1A8(void);
extern void fn_002FBE61(void);
typedef uint32_t (*lfn5)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_002F9710(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7232);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2F9710: ;
    /* 2F9710: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9711: mov ebp, esp */
    ebp = esp;
    /* 2F9713: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9714: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9715: mov esi, ecx */
    esi = ecx;
    /* 2F9717: movzx eax, byte ptr [esi + 0x64] */
    eax = U8((esi + 0x64u), 0);
    /* 2F971B: lea ecx, [eax + eax] */
    ecx = (eax + eax);
L_2F971E: ;
    /* 2F971E: mov edx, dword ptr [0xfe820010] */
    edx = U32(0xFE820010u, 0);
    /* 2F9724: shr edx, 2 */
    edx = lf_shr(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9727: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9729: jb 0x2f971e */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2F971E; }
    /* 2F972B: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F972F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9731: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 2F9734: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9735: jbe 0x2f9788 */
    if (CC_BE(fl)) goto L_2F9788;
    /* 2F9737: lea eax, [edx + 9] */
    eax = (edx + 0x9u);
    /* 2F973A: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F973D: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F973F: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 2F9742: lea edi, [esi + 0xc] */
    edi = (esi + 0xCu);
    /* 2F9745: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_2F9746: ;
    /* 2F9746: movzx eax, word ptr [edi] */
    eax = U16((edi), 0);
    /* 2F9749: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 2F974C: mov ebx, dword ptr [ebx] */
    ebx = U32((ebx), 0);
    /* 2F974E: lea ecx, [edx + eax*2] */
    ecx = (edx + eax * 2);
    /* 2F9751: shl ecx, 0xc */
    ecx = lf_shl(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9754: and ecx, 0xffff00 */
    ecx = lf_logic(&fl, ecx & 0xFFFF00u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F975A: and ebx, 0xff */
    ebx = lf_logic(&fl, ebx & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9760: or ecx, ebx */
    ecx = lf_logic(&fl, ecx | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9762: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9764: mov dword ptr [0xfe8202f8], eax */
    U32(0xFE8202F8u, 0) = (uint32_t)(eax);
    /* 2F9769: jne 0x2f9773 */
    if (CC_NE(fl)) goto L_2F9773;
    /* 2F976B: mov dword ptr [0xfe820320], ecx */
    U32(0xFE820320u, 0) = (uint32_t)(ecx);
    /* 2F9771: jmp 0x2f9779 */
    goto L_2F9779;
L_2F9773: ;
    /* 2F9773: mov dword ptr [0xfe82035c], ecx */
    U32(0xFE82035Cu, 0) = (uint32_t)(ecx);
L_2F9779: ;
    /* 2F9779: inc dword ptr [ebp - 4] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2F977C: movzx eax, byte ptr [esi + 0x64] */
    eax = U8((esi + 0x64u), 0);
    /* 2F9780: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2F9781: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2F9782: cmp dword ptr [ebp - 4], eax */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9785: jb 0x2f9746 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2F9746; }
    /* 2F9787: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_2F9788: ;
    /* 2F9788: mov ecx, dword ptr [esi + 0x68] */
    ecx = U32((esi + 0x68u), 0);
    /* 2F978B: mov eax, edx */
    eax = edx;
    /* 2F978D: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9790: mov byte ptr [ecx + eax + 0xf], 0x80 */
    U8((ecx + eax + 0xFu), 0) = (uint8_t)(0x80u);
    /* 2F9795: lea eax, [esi + 0x194] */
    eax = (esi + 0x194u);
    /* 2F979B: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 2F979D: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F979F: lea edi, [ecx + 1] */
    edi = (ecx + 0x1u);
    /* 2F97A2: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 2F97A4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2F97A5: jne 0x2f97ad */
    if (CC_NE(fl)) goto L_2F97AD;
    /* 2F97A7: mov dword ptr [esi + 0x190], edx */
    U32((esi + 0x190u), 0) = (uint32_t)(edx);
L_2F97AD: ;
    /* 2F97AD: mov eax, dword ptr [esi + 0x80] */
    eax = U32((esi + 0x80u), 0);
    /* 2F97B3: test byte ptr [eax + 0xb], 0x40 */
    (void)lf_logic(&fl, U8((eax + 0xBu), 0) & 0x40u, 0xFFu, 0x80u);
    /* 2F97B7: jne 0x2f97c8 */
    if (CC_NE(fl)) goto L_2F97C8;
    /* 2F97B9: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2F97BB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2F97BD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2F97BF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2F97C1: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 2F97C3: mov ecx, esi */
    ecx = esi;
    /* 2F97C5: call dword ptr [eax + 0x1c] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn5, U32((eax + 0x1Cu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
L_2F97C8: ;
    /* 2F97C8: mov ecx, esi */
    ecx = esi;
    /* 2F97CA: call 0x2fbe61 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FBE61)(ecx);
    /* 2F97CF: movzx eax, word ptr [esi + 0x12] */
    eax = U16((esi + 0x12u), 0);
    /* 2F97D3: and eax, 0xfffffbff */
    eax = lf_logic(&fl, eax & 0xFFFFFBFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2F97D8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F97D9: mov ecx, esi */
    ecx = esi;
    /* 2F97DB: call 0x2fb1a8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FB1A8)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2F97E0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F97E1: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2F97E2: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
