/* 0x002F9BA8 — elevado automáticamente de 224 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F4310(void);
extern void fn_002F4332(void);
extern void fn_002F9831(void);
extern void fn_002F9A1A(void);
extern void fn_002F9A90(void);
extern void fn_002F9AE5(void);
extern void fn_002FB96C(void);
extern void fn_002FBA56(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn5)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_002F9BA8(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7244);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2F9BA8: ;
    /* 2F9BA8: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9BA9: mov ebp, esp */
    ebp = esp;
    /* 2F9BAB: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9BAE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9BAF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9BB0: mov esi, ecx */
    esi = ecx;
    /* 2F9BB2: movzx eax, byte ptr fs:[0x24] */
    eax = U8(0x00002024u, 0);
    /* 2F9BBA: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9BBC: test byte ptr [esi + 0x12], 1 */
    (void)lf_logic(&fl, U8((esi + 0x12u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 2F9BC0: mov byte ptr [ebp - 1], al */
    U8((ebp + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(eax));
    /* 2F9BC3: mov dword ptr [ebp - 0xc], edi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edi);
    /* 2F9BC6: je 0x2f9c76 */
    if (CC_E(fl)) goto L_2F9C76;
    /* 2F9BCC: lea ecx, [ebp - 0x10] */
    ecx = (ebp + 0xFFFFFFF0u);
    /* 2F9BCF: call 0x2f4310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4310)(ecx);
L_2F9BD4: ;
    /* 2F9BD4: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2F9BD6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9BD7: mov ecx, esi */
    ecx = esi;
    /* 2F9BD9: call dword ptr [eax + 0x20] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((eax + 0x20u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2F9BDC: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2F9BDD: cmp edi, 6 */
    (void)lf_sub(&fl, edi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9BE0: jb 0x2f9bd4 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2F9BD4; }
    /* 2F9BE2: mov edi, dword ptr [esi + 0x190] */
    edi = U32((esi + 0x190u), 0);
    /* 2F9BE8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9BE9: mov dword ptr [ebp - 8], 2 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x2u);
    /* 2F9BF0: mov ebx, 0x80004004 */
    ebx = 0x80004004u;
L_2F9BF5: ;
    /* 2F9BF5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9BF6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9BF7: mov ecx, esi */
    ecx = esi;
    /* 2F9BF9: call 0x2f9ae5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002F9AE5)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2F9BFE: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2F9BFF: and edi, 1 */
    edi = lf_logic(&fl, edi & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9C02: dec dword ptr [ebp - 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2F9C05: jne 0x2f9bf5 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2F9BF5; }
    /* 2F9C07: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9C09: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9C0A: mov ecx, esi */
    ecx = esi;
    /* 2F9C0C: mov dword ptr [esi + 0x190], edi */
    U32((esi + 0x190u), 0) = (uint32_t)(edi);
    /* 2F9C12: call 0x2fba56 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FBA56)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2F9C17: lea ecx, [ebp - 0x10] */
    ecx = (ebp + 0xFFFFFFF0u);
    /* 2F9C1A: call 0x2f4332 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4332)(ecx);
    /* 2F9C1F: mov ecx, esi */
    ecx = esi;
    /* 2F9C21: call 0x2fb96c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FB96C)(ecx);
    /* 2F9C26: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9C27: lea eax, [esi + 0xa8] */
    eax = (esi + 0xA8u);
    /* 2F9C2D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9C2E: mov ecx, esi */
    ecx = esi;
    /* 2F9C30: call 0x2f9a1a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002F9A1A)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2F9C35: mov eax, dword ptr [esi + 0x80] */
    eax = U32((esi + 0x80u), 0);
    /* 2F9C3B: test byte ptr [eax + 0xa], 4 */
    (void)lf_logic(&fl, U8((eax + 0xAu), 0) & 0x4u, 0xFFu, 0x80u);
    /* 2F9C3F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2F9C40: je 0x2f9c5b */
    if (CC_E(fl)) goto L_2F9C5B;
    /* 2F9C42: cmp byte ptr [ebp - 1], 0 */
    (void)lf_sub(&fl, U8((ebp + 0xFFFFFFFFu), 0), 0x0u, 0xFFu, 0x80u);
    /* 2F9C46: mov ecx, esi */
    ecx = esi;
    /* 2F9C48: jne 0x2f9c51 */
    if (CC_NE(fl)) goto L_2F9C51;
    /* 2F9C4A: call 0x2f9831 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F9831)(ecx);
    /* 2F9C4F: jmp 0x2f9c61 */
    goto L_2F9C61;
L_2F9C51: ;
    /* 2F9C51: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2F9C53: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9C54: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9C55: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9C56: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2F9C58: call dword ptr [eax + 0x1c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn4, U32((eax + 0x1Cu), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
L_2F9C5B: ;
    /* 2F9C5B: cmp byte ptr [ebp - 1], 0 */
    (void)lf_sub(&fl, U8((ebp + 0xFFFFFFFFu), 0), 0x0u, 0xFFu, 0x80u);
    /* 2F9C5F: jne 0x2f9c6a */
    if (CC_NE(fl)) goto L_2F9C6A;
L_2F9C61: ;
    /* 2F9C61: mov ecx, esi */
    ecx = esi;
    /* 2F9C63: call 0x2f9a90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F9A90)(ecx);
    /* 2F9C68: jmp 0x2f9c76 */
    goto L_2F9C76;
L_2F9C6A: ;
    /* 2F9C6A: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2F9C6C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9C6D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9C6E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9C6F: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 2F9C71: mov ecx, esi */
    ecx = esi;
    /* 2F9C73: call dword ptr [eax + 0x1c] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn5, U32((eax + 0x1Cu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
L_2F9C76: ;
    /* 2F9C76: cmp dword ptr [ebp + 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9C7A: jne 0x2f9c82 */
    if (CC_NE(fl)) goto L_2F9C82;
    /* 2F9C7C: and word ptr [esi + 0x12], 0xcfff */
    U16((esi + 0x12u), 0) = (uint16_t)(lf_logic(&fl, U16((esi + 0x12u), 0) & 0xCFFFu, 0xFFFFu, 0x8000u));
L_2F9C82: ;
    /* 2F9C82: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2F9C83: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F9C84: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2F9C85: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
