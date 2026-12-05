/* 0x002FBE61 — elevado automáticamente de 460 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F4310(void);
extern void fn_002F4332(void);
extern void fn_002FA86C(void);
extern void fn_002FA892(void);
extern void fn_002FAE1B(void);
extern void fn_002FB96C(void);
extern void fn_002FBB90(void);
extern void fn_002FC87C(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_002FBE61(uint32_t ecx)
{
    XB_COV(7307);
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_2FBE61: ;
    /* 2FBE61: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FBE62: mov ebp, esp */
    ebp = esp;
    /* 2FBE64: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBE67: and dword ptr [ebp - 0x18], 0 */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFE8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FBE6B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FBE6C: mov esi, ecx */
    esi = ecx;
    /* 2FBE6E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FBE6F: lea edi, [esi + 0x12] */
    edi = (esi + 0x12u);
    /* 2FBE72: test byte ptr [edi], 2 */
    (void)lf_logic(&fl, U8((edi), 0) & 0x2u, 0xFFu, 0x80u);
    /* 2FBE75: mov dword ptr [ebp - 0x14], edi */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(edi);
    /* 2FBE78: jne 0x2fc029 */
    if (CC_NE(fl)) goto L_2FC029;
    /* 2FBE7E: call 0x2fb96c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FB96C)(ecx);
    /* 2FBE83: mov dx, 2 */
    SET_LO16(edx, 0x2u);
    /* 2FBE87: mov ecx, edi */
    ecx = edi;
    /* 2FBE89: call 0x2fa86c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FA86C)(ecx, edx);
    /* 2FBE8E: mov eax, dword ptr [esi + 0x70] */
    eax = U32((esi + 0x70u), 0);
    /* 2FBE91: test byte ptr [eax + 8], 0x10 */
    (void)lf_logic(&fl, U8((eax + 0x8u), 0) & 0x10u, 0xFFu, 0x80u);
    /* 2FBE95: je 0x2fbe9e */
    if (CC_E(fl)) goto L_2FBE9E;
    /* 2FBE97: mov ecx, esi */
    ecx = esi;
    /* 2FBE99: call 0x2fbb90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FBB90)(ecx);
L_2FBE9E: ;
    /* 2FBE9E: mov eax, dword ptr [esi + 0x70] */
    eax = U32((esi + 0x70u), 0);
    /* 2FBEA1: mov eax, dword ptr [eax + 0xb0] */
    eax = U32((eax + 0xB0u), 0);
    /* 2FBEA7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBEA9: je 0x2fbeca */
    if (CC_E(fl)) goto L_2FBECA;
    /* 2FBEAB: mov eax, dword ptr [eax + 0x20] */
    eax = U32((eax + 0x20u), 0);
    /* 2FBEAE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBEB0: je 0x2fbeca */
    if (CC_E(fl)) goto L_2FBECA;
    /* 2FBEB2: mov ecx, dword ptr [eax + 0x80] */
    ecx = U32((eax + 0x80u), 0);
    /* 2FBEB8: test dword ptr [ecx + 8], 0x82000 */
    (void)lf_logic(&fl, U32((ecx + 0x8u), 0) & 0x82000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBEBF: je 0x2fbeca */
    if (CC_E(fl)) goto L_2FBECA;
    /* 2FBEC1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2FBEC3: mov ecx, eax */
    ecx = eax;
    /* 2FBEC5: call 0x2fc87c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FC87C)(ecx, P_U32(esp, 0));
    esp += 4;
L_2FBECA: ;
    /* 2FBECA: lea ecx, [ebp - 0x1c] */
    ecx = (ebp + 0xFFFFFFE4u);
    /* 2FBECD: call 0x2f4310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4310)(ecx);
L_2FBED2: ;
    /* 2FBED2: mov eax, dword ptr [0xfe820010] */
    eax = U32(0xFE820010u, 0);
    /* 2FBED7: and eax, 0xfffffffc */
    eax = lf_logic(&fl, eax & 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBEDA: cmp eax, 0x80 */
    (void)lf_sub(&fl, eax, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBEDF: jb 0x2fbed2 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FBED2; }
    /* 2FBEE1: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 2FBEE4: add dword ptr [eax + 0x84], 1 */
    U32((eax + 0x84u), 0) = (uint32_t)(lf_add(&fl, U32((eax + 0x84u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FBEEB: lea ecx, [esi + 0x68] */
    ecx = (esi + 0x68u);
    /* 2FBEEE: call 0x2fa892 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FA892)(ecx);
    /* 2FBEF3: test byte ptr [edi], 0x10 */
    (void)lf_logic(&fl, U8((edi), 0) & 0x10u, 0xFFu, 0x80u);
    /* 2FBEF6: je 0x2fbefe */
    if (CC_E(fl)) goto L_2FBEFE;
    /* 2FBEF8: or byte ptr [esi + 0x16], 0x80 */
    U8((esi + 0x16u), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0x16u), 0) | 0x80u, 0xFFu, 0x80u));
    /* 2FBEFC: jmp 0x2fbf02 */
    goto L_2FBF02;
L_2FBEFE: ;
    /* 2FBEFE: and byte ptr [esi + 0x16], 0x7f */
    U8((esi + 0x16u), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0x16u), 0) & 0x7Fu, 0xFFu, 0x80u));
L_2FBF02: ;
    /* 2FBF02: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 2FBF05: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FBF06: lea eax, [ebp - 1] */
    eax = (ebp + 0xFFFFFFFFu);
    /* 2FBF09: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FBF0A: mov ecx, esi */
    ecx = esi;
    /* 2FBF0C: call 0x2fae1b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002FAE1B)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2FBF11: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 2FBF14: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBF16: je 0x2fbf23 */
    if (CC_E(fl)) goto L_2FBF23;
    /* 2FBF18: movzx ecx, byte ptr [eax + 0x64] */
    ecx = U8((eax + 0x64u), 0);
    /* 2FBF1C: movzx eax, word ptr [eax + ecx*2 + 0xa] */
    eax = U16((eax + ecx * 2 + 0xAu), 0);
    /* 2FBF21: jmp 0x2fbf35 */
    goto L_2FBF35;
L_2FBF23: ;
    /* 2FBF23: movzx eax, byte ptr [ebp - 1] */
    eax = U8((ebp + 0xFFFFFFFFu), 0);
    /* 2FBF27: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FBF28: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBF2B: and eax, 0x30000 */
    eax = lf_logic(&fl, eax & 0x30000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBF30: or eax, 0xffff */
    eax = lf_logic(&fl, eax | 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_2FBF35: ;
    /* 2FBF35: mov cx, word ptr [edi] */
    SET_LO16(ecx, U16((edi), 0));
    /* 2FBF38: movzx edx, byte ptr [esi + 0x64] */
    edx = U8((esi + 0x64u), 0);
    /* 2FBF3C: and cx, 0x444 */
    SET_LO16(ecx, lf_logic(&fl, LO16(ecx) & 0x444u, 0xFFFFu, 0x8000u));
    /* 2FBF41: neg cx */
    SET_LO16(ecx, lf_neg(&fl, LO16(ecx), 0xFFFFu, 0x8000u));
    /* 2FBF44: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 2FBF47: mov eax, edx */
    eax = edx;
    /* 2FBF49: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FBF4A: sbb ecx, ecx */
    ecx = lf_sbb(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBF4C: and ecx, 0x40000 */
    ecx = lf_logic(&fl, ecx & 0x40000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBF52: imul eax, eax, 7 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x7u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
L_2FBF55: ;
    /* 2FBF55: mov ebx, dword ptr [0xfe820010] */
    ebx = U32(0xFE820010u, 0);
    /* 2FBF5B: shr ebx, 2 */
    ebx = lf_shr(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBF5E: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBF60: jb 0x2fbf55 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FBF55; }
    /* 2FBF62: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FBF63: mov dword ptr [ebp - 8], edx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edx);
    /* 2FBF66: js 0x2fbfd0 */
    if (CC_S(fl)) goto L_2FBFD0;
    /* 2FBF68: lea ebx, [esi + edx*2 + 0xc] */
    ebx = (esi + edx * 2 + 0xCu);
    /* 2FBF6C: mov edi, 0xffff0000 */
    edi = 0xFFFF0000u;
L_2FBF71: ;
    /* 2FBF71: movzx edx, word ptr [ebx] */
    edx = U16((ebx), 0);
    /* 2FBF74: mov eax, dword ptr [esi + 0x40] */
    eax = U32((esi + 0x40u), 0);
    /* 2FBF77: and eax, edi */
    eax = lf_logic(&fl, eax & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBF79: and ecx, edi */
    ecx = lf_logic(&fl, ecx & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBF7B: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBF7D: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBF7F: cmp dword ptr [ebp - 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBF83: mov dword ptr [0xfe8202f8], edx */
    U32(0xFE8202F8u, 0) = (uint32_t)(edx);
    /* 2FBF89: mov dword ptr [0xfe8202fc], 1 */
    U32(0xFE8202FCu, 0) = (uint32_t)(0x1u);
    /* 2FBF93: mov edx, dword ptr [esi + 0x14] */
    edx = U32((esi + 0x14u), 0);
    /* 2FBF96: je 0x2fbf9e */
    if (CC_E(fl)) goto L_2FBF9E;
    /* 2FBF98: or edx, 0x400000 */
    edx = lf_logic(&fl, edx | 0x400000u, 0xFFFFFFFFu, 0x80000000u);
L_2FBF9E: ;
    /* 2FBF9E: dec dword ptr [ebp - 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2FBFA1: mov dword ptr [0xfe820304], edx */
    U32(0xFE820304u, 0) = (uint32_t)(edx);
    /* 2FBFA7: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 2FBFAA: mov dword ptr [0xfe820120], edx */
    U32(0xFE820120u, 0) = (uint32_t)(edx);
    /* 2FBFB0: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FBFB1: mov dword ptr [0xfe820124], eax */
    U32(0xFE820124u, 0) = (uint32_t)(eax);
    /* 2FBFB6: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FBFB7: cmp dword ptr [ebp - 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBFBB: mov dword ptr [0xfe820140], ecx */
    U32(0xFE820140u, 0) = (uint32_t)(ecx);
    /* 2FBFC1: mov dword ptr [0xfe8202fc], 0 */
    U32(0xFE8202FCu, 0) = (uint32_t)(0x0u);
    /* 2FBFCB: jge 0x2fbf71 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_2FBF71; }
    /* 2FBFCD: mov edi, dword ptr [ebp - 0x14] */
    edi = U32((ebp + 0xFFFFFFECu), 0);
L_2FBFD0: ;
    /* 2FBFD0: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 2FBFD3: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBFD5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2FBFD6: lea eax, [esi + 0x4c] */
    eax = (esi + 0x4Cu);
    /* 2FBFD9: je 0x2fbfe0 */
    if (CC_E(fl)) goto L_2FBFE0;
    /* 2FBFDB: add ecx, 0x4c */
    ecx = lf_add(&fl, ecx, 0x4Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBFDE: jmp 0x2fbfee */
    goto L_2FBFEE;
L_2FBFE0: ;
    /* 2FBFE0: movzx ecx, byte ptr [ebp - 1] */
    ecx = U8((ebp + 0xFFFFFFFFu), 0);
    /* 2FBFE4: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* 2FBFE7: lea ecx, [edx + ecx*8 + 0x488] */
    ecx = (edx + ecx * 8 + 0x488u);
L_2FBFEE: ;
    /* 2FBFEE: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 2FBFF0: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 2FBFF2: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 2FBFF5: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 2FBFF7: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 2FBFFA: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 2FBFFD: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 2FBFFF: mov al, byte ptr [ebp - 1] */
    SET_LO8(eax, U8((ebp + 0xFFFFFFFFu), 0));
    /* 2FC002: mov byte ptr [esi + 0x65], al */
    U8((esi + 0x65u), 0) = (uint8_t)(LO8(eax));
L_2FC005: ;
    /* 2FC005: mov eax, dword ptr [0xfe820010] */
    eax = U32(0xFE820010u, 0);
    /* 2FC00A: and eax, 0xfffffffc */
    eax = lf_logic(&fl, eax & 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC00D: cmp eax, 0x80 */
    (void)lf_sub(&fl, eax, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC012: jb 0x2fc005 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FC005; }
    /* 2FC014: mov esi, dword ptr [esi + 8] */
    esi = U32((esi + 0x8u), 0);
    /* 2FC017: sub dword ptr [esi + 0x84], 1 */
    U32((esi + 0x84u), 0) = (uint32_t)(lf_sub(&fl, U32((esi + 0x84u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FC01E: lea ecx, [ebp - 0x1c] */
    ecx = (ebp + 0xFFFFFFE4u);
    /* 2FC021: call 0x2f4332 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4332)(ecx);
    /* 2FC026: mov ax, word ptr [edi] */
    SET_LO16(eax, U16((edi), 0));
L_2FC029: ;
    /* 2FC029: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FC02A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FC02B: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2FC02C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
