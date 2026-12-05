/* 0x002F8770 — elevado automáticamente de 145 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F4310(void);
extern void fn_002F4332(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_002F8770(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7191);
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
L_2F8770: ;
    /* 2F8770: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8771: mov ebp, esp */
    ebp = esp;
    /* 2F8773: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8774: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8775: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8776: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8777: mov esi, ecx */
    esi = ecx;
    /* 2F8779: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F877B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F877C: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2F877F: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 2F8782: call 0x2f4310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4310)(ecx);
    /* 2F8787: add dword ptr [esi + 0x84], 1 */
    U32((esi + 0x84u), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0x84u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F878E: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 2F8791: mov eax, dword ptr [ecx + 0x70] */
    eax = U32((ecx + 0x70u), 0);
    /* 2F8794: test dword ptr [eax + 8], 0x200010 */
    (void)lf_logic(&fl, U32((eax + 0x8u), 0) & 0x200010u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F879B: je 0x2f87a2 */
    if (CC_E(fl)) goto L_2F87A2;
    /* 2F879D: mov edx, dword ptr [esi + 0x5c] */
    edx = U32((esi + 0x5Cu), 0);
    /* 2F87A0: jmp 0x2f87a8 */
    goto L_2F87A8;
L_2F87A2: ;
    /* 2F87A2: mov edx, dword ptr [esi + 0x58] */
    edx = U32((esi + 0x58u), 0);
    /* 2F87A5: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 2F87A7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_2F87A8: ;
    /* 2F87A8: movzx edi, byte ptr [ecx + 0x64] */
    edi = U8((ecx + 0x64u), 0);
    /* 2F87AC: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 2F87AE: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F87B0: ja 0x2f87e4 */
    if (CC_A(fl)) goto L_2F87E4;
    /* 2F87B2: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F87B4: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 2F87B6: xor dl, dl */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ LO8(edx), 0xFFu, 0x80u));
    /* 2F87B8: cmp byte ptr [ecx + 0x64], dl */
    (void)lf_sub(&fl, U8((ecx + 0x64u), 0), LO8(edx), 0xFFu, 0x80u);
    /* 2F87BB: mov edi, ebx */
    edi = ebx;
    /* 2F87BD: jbe 0x2f87e0 */
    if (CC_BE(fl)) goto L_2F87E0;
L_2F87BF: ;
    /* 2F87BF: movzx eax, di */
    eax = LO16(edi);
    /* 2F87C2: lea eax, [esi + eax*4 + 0x88] */
    eax = (esi + eax * 4 + 0x88u);
    /* 2F87C9: cmp dword ptr [eax], 0 */
    (void)lf_sub(&fl, U32((eax), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F87CC: jne 0x2f87da */
    if (CC_NE(fl)) goto L_2F87DA;
    /* 2F87CE: movzx ebx, dl */
    ebx = LO8(edx);
    /* 2F87D1: mov word ptr [ecx + ebx*2 + 0xc], di */
    U16((ecx + ebx * 2 + 0xCu), 0) = (uint16_t)(LO16(edi));
    /* 2F87D6: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 2F87D8: inc dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_inc(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
L_2F87DA: ;
    /* 2F87DA: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2F87DB: cmp dl, byte ptr [ecx + 0x64] */
    (void)lf_sub(&fl, LO8(edx), U8((ecx + 0x64u), 0), 0xFFu, 0x80u);
    /* 2F87DE: jb 0x2f87bf */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2F87BF; }
L_2F87E0: ;
    /* 2F87E0: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F87E2: jmp 0x2f87e9 */
    goto L_2F87E9;
L_2F87E4: ;
    /* 2F87E4: mov edi, 0x88780032 */
    edi = 0x88780032u;
L_2F87E9: ;
    /* 2F87E9: sub dword ptr [esi + 0x84], 1 */
    U32((esi + 0x84u), 0) = (uint32_t)(lf_sub(&fl, U32((esi + 0x84u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F87F0: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2F87F3: call 0x2f4332 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4332)(ecx);
    /* 2F87F8: mov eax, edi */
    eax = edi;
    /* 2F87FA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2F87FB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F87FC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2F87FD: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2F87FE: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
