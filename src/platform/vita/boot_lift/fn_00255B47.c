/* 0x00255B47 — elevado automáticamente de 118 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00255AF2(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00255B47(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(6886);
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
    esp = lf_base + 128 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_255B47: ;
    /* 255B47: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255B48: mov ebp, esp */
    ebp = esp;
    /* 255B4A: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 255B4D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255B4E: mov ebx, dword ptr [ebp + 0x18] */
    ebx = U32((ebp + 0x18u), 0);
    /* 255B51: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255B52: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255B53: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 255B56: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 255B58: pop edx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edx = lf_v; }
    /* 255B59: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
L_255B5C: ;
    /* 255B5C: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 255B5E: movsx eax, dx */
    eax = SX16(LO16(edx));
    /* 255B61: lea esi, [ecx + eax] */
    esi = (ecx + eax);
    /* 255B64: cmp dword ptr [ebp + 0x1c], esi */
    (void)lf_sub(&fl, U32((ebp + 0x1Cu), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 255B67: jl 0x255bb3 */
    if (CC_L(fl)) goto L_255BB3;
    /* 255B69: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255B6A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255B6B: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255B6E: call 0x255af2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00255AF2)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 255B73: movsx eax, ax */
    eax = SX16(LO16(eax));
    /* 255B76: lea eax, [edi + eax*2] */
    eax = (edi + eax * 2);
    /* 255B79: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 255B7B: mov dword ptr [ebx], esi */
    U32((ebx), 0) = (uint32_t)(esi);
    /* 255B7D: mov cx, word ptr [eax] */
    SET_LO16(ecx, U16((eax), 0));
    /* 255B80: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 255B83: test ch, ch */
    (void)lf_logic(&fl, HI8(ecx) & HI8(ecx), 0xFFu, 0x80u);
    /* 255B85: js 0x255ba4 */
    if (CC_S(fl)) goto L_255BA4;
    /* 255B87: mov edx, ecx */
    edx = ecx;
    /* 255B89: shr edx, 0xc */
    edx = lf_shr(&fl, edx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 255B8C: mov esi, ecx */
    esi = ecx;
    /* 255B8E: and esi, 0xfff */
    esi = lf_logic(&fl, esi & 0xFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 255B94: and edx, 7 */
    edx = lf_logic(&fl, edx & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 255B97: dec dword ptr [ebp + 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x8u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 255B9A: cmp word ptr [ebp + 8], 0 */
    (void)lf_sub(&fl, U16((ebp + 0x8u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 255B9F: lea edi, [eax + esi*2] */
    edi = (eax + esi * 2);
    /* 255BA2: jg 0x255b5c */
    if (CC_G(fl)) { XB_PUNTO(); goto L_255B5C; }
L_255BA4: ;
    /* 255BA4: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 255BA7: and cx, 0xfff */
    SET_LO16(ecx, lf_logic(&fl, LO16(ecx) & 0xFFFu, 0xFFFFu, 0x8000u));
    /* 255BAC: mov word ptr [eax], cx */
    U16((eax), 0) = (uint16_t)(LO16(ecx));
    /* 255BAF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 255BB1: jmp 0x255bb8 */
    goto L_255BB8;
L_255BB3: ;
    /* 255BB3: mov eax, 0x80040004 */
    eax = 0x80040004u;
L_255BB8: ;
    /* 255BB8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 255BB9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 255BBA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 255BBB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 255BBC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
