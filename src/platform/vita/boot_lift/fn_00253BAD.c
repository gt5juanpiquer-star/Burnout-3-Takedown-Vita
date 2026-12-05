/* 0x00253BAD — elevado automáticamente de 193 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00255B47(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00253BAD(uint32_t a_s0)
{
    XB_COV(6860);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_253BAD: ;
    /* 253BAD: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 253BAE: mov ebp, esp */
    ebp = esp;
    /* 253BB0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 253BB1: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 253BB5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 253BB6: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 253BB9: push dword ptr [esi + 0x94] */
    { uint32_t lf_v = U32((esi + 0x94u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 253BBF: lea eax, [esi + 0x98] */
    eax = (esi + 0x98u);
    /* 253BC5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 253BC6: push dword ptr [esi + 0x8c] */
    { uint32_t lf_v = U32((esi + 0x8Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 253BCC: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 253BCF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 253BD0: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 253BD2: push 0x37f334 */
    esp -= 4;
    P_U32(esp, 0) = 0x37F334u;
    /* 253BD7: call 0x255b47 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00255B47)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 253BDC: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 253BDF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 253BE1: jne 0x253c0d */
    if (CC_NE(fl)) goto L_253C0D;
    /* 253BE3: movsx eax, word ptr [ebp - 4] */
    eax = SX16(U16((ebp + 0xFFFFFFFCu), 0));
    /* 253BE7: mov cx, word ptr [esi + eax*2 + 0xda] */
    SET_LO16(ecx, U16((esi + eax * 2 + 0xDAu), 0));
    /* 253BEF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_253BF1: ;
    /* 253BF1: movsx edx, ax */
    edx = SX16(LO16(eax));
    /* 253BF4: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 253BF7: cmp word ptr [edx + 0x37f370], cx */
    (void)lf_sub(&fl, U16((edx + 0x37F370u), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 253BFE: je 0x253c07 */
    if (CC_E(fl)) goto L_253C07;
    /* 253C00: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 253C01: cmp ax, 0x11 */
    (void)lf_sub(&fl, LO16(eax), 0x11u, 0xFFFFu, 0x8000u);
    /* 253C05: jl 0x253bf1 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_253BF1; }
L_253C07: ;
    /* 253C07: cmp ax, 0x11 */
    (void)lf_sub(&fl, LO16(eax), 0x11u, 0xFFFFu, 0x8000u);
    /* 253C0B: jl 0x253c14 */
    if (CC_L(fl)) goto L_253C14;
L_253C0D: ;
    /* 253C0D: mov eax, 0x80004005 */
    eax = 0x80004005u;
    /* 253C12: jmp 0x253c6b */
    goto L_253C6B;
L_253C14: ;
    /* 253C14: movsx eax, ax */
    eax = SX16(LO16(eax));
    /* 253C17: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 253C1A: add eax, 0x37f370 */
    eax = lf_add(&fl, eax, 0x37F370u, 0xFFFFFFFFu, 0x80000000u);
    /* 253C1F: mov cx, word ptr [eax + 0xa] */
    SET_LO16(ecx, U16((eax + 0xAu), 0));
    /* 253C23: mov word ptr [esi + 0xd4], cx */
    U16((esi + 0xD4u), 0) = (uint16_t)(LO16(ecx));
    /* 253C2A: mov cx, word ptr [eax + 4] */
    SET_LO16(ecx, U16((eax + 0x4u), 0));
    /* 253C2E: mov word ptr [esi + 0x1e4], cx */
    U16((esi + 0x1E4u), 0) = (uint16_t)(LO16(ecx));
    /* 253C35: mov dx, word ptr [eax + 2] */
    SET_LO16(edx, U16((eax + 0x2u), 0));
    /* 253C39: lea ecx, [esi + 0xd0] */
    ecx = (esi + 0xD0u);
    /* 253C3F: mov word ptr [ecx], dx */
    U16((ecx), 0) = (uint16_t)(LO16(edx));
    /* 253C42: mov dx, word ptr [eax + 0xc] */
    SET_LO16(edx, U16((eax + 0xCu), 0));
    /* 253C46: movzx ecx, word ptr [ecx] */
    ecx = U16((ecx), 0);
    /* 253C49: mov word ptr [esi + 0x1e6], dx */
    U16((esi + 0x1E6u), 0) = (uint16_t)(LO16(edx));
    /* 253C50: mov ax, word ptr [eax + 0xe] */
    SET_LO16(eax, U16((eax + 0xEu), 0));
    /* 253C54: mov word ptr [esi + 0x1e8], ax */
    U16((esi + 0x1E8u), 0) = (uint16_t)(LO16(eax));
    /* 253C5B: movzx eax, word ptr [esi + 0xa] */
    eax = U16((esi + 0xAu), 0);
    /* 253C5F: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 253C60: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 253C62: mov word ptr [esi + 0xd2], ax */
    U16((esi + 0xD2u), 0) = (uint16_t)(LO16(eax));
    /* 253C69: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_253C6B: ;
    /* 253C6B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 253C6C: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 253C6D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
