/* 0x002F9C98 — elevado automáticamente de 228 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F4310(void);
extern void fn_002F4332(void);
extern void fn_002F939C(void);
extern void fn_002F99B3(void);
extern void fn_002F9A90(void);
extern void fn_002F9AE5(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_002F9C98(uint32_t ecx)
{
    XB_COV(7246);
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
L_2F9C98: ;
    /* 2F9C98: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9C99: mov ebp, esp */
    ebp = esp;
    /* 2F9C9B: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9C9E: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F9CA2: and dword ptr [ebp - 0x10], 0 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF0u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F9CA6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9CA7: mov esi, ecx */
    esi = ecx;
    /* 2F9CA9: lea ecx, [ebp - 0x14] */
    ecx = (ebp + 0xFFFFFFECu);
    /* 2F9CAC: mov dword ptr [ebp - 0xc], 1 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(0x1u);
    /* 2F9CB3: call 0x2f4310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4310)(ecx);
    /* 2F9CB8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9CB9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_2F9CBA: ;
    /* 2F9CBA: mov edi, dword ptr [esi + 0x190] */
    edi = U32((esi + 0x190u), 0);
    /* 2F9CC0: and dword ptr [ebp - 8], 0 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_2F9CC4: ;
    /* 2F9CC4: lea ebx, [esi + 0x68] */
    ebx = (esi + 0x68u);
    /* 2F9CC7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9CC8: mov ecx, ebx */
    ecx = ebx;
    /* 2F9CCA: call 0x2f939c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F939C)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2F9CCF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9CD1: je 0x2f9d16 */
    if (CC_E(fl)) goto L_2F9D16;
    /* 2F9CD3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2F9CD5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9CD6: mov ecx, esi */
    ecx = esi;
    /* 2F9CD8: call 0x2f9ae5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002F9AE5)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2F9CDD: or dword ptr [ebp - 4], 1 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) | 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F9CE1: test word ptr [esi + 0x12], 0x1000 */
    (void)lf_logic(&fl, U16((esi + 0x12u), 0) & 0x1000u, 0xFFFFu, 0x8000u);
    /* 2F9CE7: je 0x2f9d09 */
    if (CC_E(fl)) goto L_2F9D09;
    /* 2F9CE9: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 2F9CEB: mov eax, edi */
    eax = edi;
    /* 2F9CED: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9CF0: cmp byte ptr [eax + ecx + 0xe], 0 */
    (void)lf_sub(&fl, U8((eax + ecx + 0xEu), 0), 0x0u, 0xFFu, 0x80u);
    /* 2F9CF5: jne 0x2f9d09 */
    if (CC_NE(fl)) goto L_2F9D09;
    /* 2F9CF7: and word ptr [esi + 0x12], 0xefff */
    U16((esi + 0x12u), 0) = (uint16_t)(lf_logic(&fl, U16((esi + 0x12u), 0) & 0xEFFFu, 0xFFFFu, 0x8000u));
    /* 2F9CFD: mov ax, word ptr [esi + 0x12] */
    SET_LO16(eax, U16((esi + 0x12u), 0));
    /* 2F9D01: or ax, 0x2000 */
    SET_LO16(eax, lf_logic(&fl, LO16(eax) | 0x2000u, 0xFFFFu, 0x8000u));
    /* 2F9D05: mov word ptr [esi + 0x12], ax */
    U16((esi + 0x12u), 0) = (uint16_t)(LO16(eax));
L_2F9D09: ;
    /* 2F9D09: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2F9D0A: and edi, 1 */
    edi = lf_logic(&fl, edi & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9D0D: inc dword ptr [ebp - 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2F9D10: cmp dword ptr [ebp - 8], 2 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9D14: jb 0x2f9cc4 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2F9CC4; }
L_2F9D16: ;
    /* 2F9D16: test word ptr [esi + 0x12], 0x2000 */
    (void)lf_logic(&fl, U16((esi + 0x12u), 0) & 0x2000u, 0xFFFFu, 0x8000u);
    /* 2F9D1C: jne 0x2f9d59 */
    if (CC_NE(fl)) goto L_2F9D59;
    /* 2F9D1E: mov edi, dword ptr [esi + 0x194] */
    edi = U32((esi + 0x194u), 0);
    /* 2F9D24: add edi, dword ptr [esi + 0x190] */
    edi = lf_add(&fl, edi, U32((esi + 0x190u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2F9D2A: and edi, 1 */
    edi = lf_logic(&fl, edi & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9D2D: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_2F9D2F: ;
    /* 2F9D2F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9D30: mov ecx, esi */
    ecx = esi;
    /* 2F9D32: call 0x2f99b3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F99B3)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2F9D37: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9D39: je 0x2f9d4b */
    if (CC_E(fl)) goto L_2F9D4B;
    /* 2F9D3B: or dword ptr [ebp - 4], 2 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) | 0x2u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F9D3F: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2F9D40: and edi, 1 */
    edi = lf_logic(&fl, edi & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9D43: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2F9D44: cmp ebx, 2 */
    (void)lf_sub(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9D47: jb 0x2f9d2f */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2F9D2F; }
    /* 2F9D49: jmp 0x2f9d4f */
    goto L_2F9D4F;
L_2F9D4B: ;
    /* 2F9D4B: and dword ptr [ebp - 0xc], 0 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_2F9D4F: ;
    /* 2F9D4F: cmp dword ptr [ebp - 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9D53: jne 0x2f9cba */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2F9CBA; }
L_2F9D59: ;
    /* 2F9D59: mov eax, dword ptr [esi + 0x80] */
    eax = U32((esi + 0x80u), 0);
    /* 2F9D5F: test byte ptr [eax + 0xb], 0x40 */
    (void)lf_logic(&fl, U8((eax + 0xBu), 0) & 0x40u, 0xFFu, 0x80u);
    /* 2F9D63: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2F9D64: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2F9D65: je 0x2f9d6e */
    if (CC_E(fl)) goto L_2F9D6E;
    /* 2F9D67: mov ecx, esi */
    ecx = esi;
    /* 2F9D69: call 0x2f9a90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F9A90)(ecx);
L_2F9D6E: ;
    /* 2F9D6E: lea ecx, [ebp - 0x14] */
    ecx = (ebp + 0xFFFFFFECu);
    /* 2F9D71: call 0x2f4332 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4332)(ecx);
    /* 2F9D76: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2F9D79: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F9D7A: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2F9D7B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
