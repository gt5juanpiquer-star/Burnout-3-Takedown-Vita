/* 0x00255BBD — elevado automáticamente de 111 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00255AF2(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00255BBD(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6)
{
    XB_COV(6887);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 32;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
L_255BBD: ;
    /* 255BBD: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255BBE: mov ebp, esp */
    ebp = esp;
    /* 255BC0: mov eax, dword ptr [ebp + 0x1c] */
    eax = U32((ebp + 0x1Cu), 0);
    /* 255BC3: sub eax, dword ptr [ebp + 0x18] */
    eax = lf_sub(&fl, eax, U32((ebp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 255BC6: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 255BC8: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 255BC9: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 255BCA: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 255BCC: cmp ax, cx */
    (void)lf_sub(&fl, LO16(eax), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 255BCF: jle 0x255bd9 */
    if (CC_LE(fl)) goto L_255BD9;
L_255BD1: ;
    /* 255BD1: add ecx, ecx */
    ecx = lf_add(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 255BD3: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 255BD4: cmp cx, ax */
    (void)lf_sub(&fl, LO16(ecx), LO16(eax), 0xFFFFu, 0x8000u);
    /* 255BD7: jl 0x255bd1 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_255BD1; }
L_255BD9: ;
    /* 255BD9: movsx eax, word ptr [ebp + 0x20] */
    eax = SX16(U16((ebp + 0x20u), 0));
    /* 255BDD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255BDE: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 255BE1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255BE2: movsx edi, dx */
    edi = SX16(LO16(edx));
    /* 255BE5: imul eax, edi */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)edi; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 255BE8: add eax, dword ptr [esi] */
    eax = lf_add(&fl, eax, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 255BEA: cmp eax, dword ptr [ebp + 0x10] */
    (void)lf_sub(&fl, eax, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 255BED: jle 0x255bf6 */
    if (CC_LE(fl)) goto L_255BF6;
    /* 255BEF: mov eax, 0x80040004 */
    eax = 0x80040004u;
    /* 255BF4: jmp 0x255c28 */
    goto L_255C28;
L_255BF6: ;
    /* 255BF6: cmp word ptr [ebp + 0x20], 0 */
    (void)lf_sub(&fl, U16((ebp + 0x20u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 255BFB: jle 0x255c26 */
    if (CC_LE(fl)) goto L_255C26;
    /* 255BFD: movzx eax, word ptr [ebp + 0x20] */
    eax = U16((ebp + 0x20u), 0);
    /* 255C01: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255C02: mov ebx, dword ptr [ebp + 0x14] */
    ebx = U32((ebp + 0x14u), 0);
    /* 255C05: mov dword ptr [ebp + 0x20], eax */
    U32((ebp + 0x20u), 0) = (uint32_t)(eax);
L_255C08: ;
    /* 255C08: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255C09: push dword ptr [esi] */
    { uint32_t lf_v = U32((esi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255C0B: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255C0E: call 0x255af2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00255AF2)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 255C13: add eax, dword ptr [ebp + 0x18] */
    eax = lf_add(&fl, eax, U32((ebp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 255C16: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 255C19: mov word ptr [ebx], ax */
    U16((ebx), 0) = (uint16_t)(LO16(eax));
    /* 255C1C: add dword ptr [esi], edi */
    U32((esi), 0) = (uint32_t)(lf_add(&fl, U32((esi), 0), edi, 0xFFFFFFFFu, 0x80000000u));
    /* 255C1E: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 255C1F: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 255C20: dec dword ptr [ebp + 0x20] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x20u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 255C23: jne 0x255c08 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_255C08; }
    /* 255C25: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_255C26: ;
    /* 255C26: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_255C28: ;
    /* 255C28: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 255C29: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 255C2A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 255C2B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
