/* 0x00303B71 — elevado automáticamente de 160 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00302166(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00303B71(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(7491);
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
    esp = lf_base + 192 - 40;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
L_303B71: ;
    /* 303B71: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303B72: mov ebp, esp */
    ebp = esp;
    /* 303B74: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303B75: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 303B78: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 303B7A: jne 0x303b84 */
    if (CC_NE(fl)) goto L_303B84;
    /* 303B7C: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 303B7E: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 303B7F: jmp 0x303c0c */
    goto L_303C0C;
L_303B84: ;
    /* 303B84: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303B85: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 303B88: sub edi, 0x18 */
    edi = lf_sub(&fl, edi, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 303B8B: cmp edi, 0xa */
    (void)lf_sub(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 303B8E: jae 0x303b95 */
    if (CC_AE(fl)) goto L_303B95;
L_303B90: ;
    /* 303B90: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 303B92: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 303B93: jmp 0x303c0b */
    goto L_303C0B;
L_303B95: ;
    /* 303B95: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 303B98: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303B99: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 303B9B: push dword ptr [esi] */
    { uint32_t lf_v = U32((esi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303B9D: push dword ptr [esi + 0xc0] */
    { uint32_t lf_v = U32((esi + 0xC0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303BA3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303BA4: call 0x302166 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00302166)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 303BA9: cmp eax, 0xa */
    (void)lf_sub(&fl, eax, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 303BAC: jne 0x303b90 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_303B90; }
    /* 303BAE: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 303BB1: mov cx, word ptr [eax] */
    SET_LO16(ecx, U16((eax), 0));
    /* 303BB4: mov word ptr [esi + 0x9c], cx */
    U16((esi + 0x9Cu), 0) = (uint16_t)(LO16(ecx));
    /* 303BBB: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 303BBD: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 303BBE: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 303BC0: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 303BC3: mov dx, word ptr [eax] */
    SET_LO16(edx, U16((eax), 0));
    /* 303BC6: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 303BC8: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 303BCB: mov word ptr [esi + 0x9e], dx */
    U16((esi + 0x9Eu), 0) = (uint16_t)(LO16(edx));
    /* 303BD2: mov dx, word ptr [eax] */
    SET_LO16(edx, U16((eax), 0));
    /* 303BD5: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 303BD7: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 303BDA: mov word ptr [esi + 0xa0], dx */
    U16((esi + 0xA0u), 0) = (uint16_t)(LO16(edx));
    /* 303BE1: mov dx, word ptr [eax] */
    SET_LO16(edx, U16((eax), 0));
    /* 303BE4: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 303BE6: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 303BE9: mov word ptr [esi + 0xa2], dx */
    U16((esi + 0xA2u), 0) = (uint16_t)(LO16(edx));
    /* 303BF0: mov ax, word ptr [eax] */
    SET_LO16(eax, U16((eax), 0));
    /* 303BF3: mov word ptr [esi + 0xa4], ax */
    U16((esi + 0xA4u), 0) = (uint16_t)(LO16(eax));
    /* 303BFA: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 303BFC: lea ecx, [eax + 0xa] */
    ecx = (eax + 0xAu);
    /* 303BFF: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 303C01: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 303C03: mov dword ptr [esi + 0x98], ecx */
    U32((esi + 0x98u), 0) = (uint32_t)(ecx);
    /* 303C09: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_303C0B: ;
    /* 303C0B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_303C0C: ;
    /* 303C0C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 303C0D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 303C0E: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
