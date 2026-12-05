/* 0x00132170 — elevado automáticamente de 301 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011F10(void);
extern void fn_00043B30(void);
extern void fn_00043D90(void);
extern void fn_00044000(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00132170(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7)
{
    XB_COV(3145);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(880), esp;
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
    esp = lf_base + 880 - 36;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
L_132170: ;
    /* 132170: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 132171: mov ebp, esp */
    ebp = esp;
    /* 132173: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 132176: sub esp, 0x84 */
    esp = lf_sub(&fl, esp, 0x84u, 0xFFFFFFFFu, 0x80000000u);
    /* 13217C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13217D: mov ebx, dword ptr [ebp + 0x24] */
    ebx = U32((ebp + 0x24u), 0);
    /* 132180: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 132181: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 132182: lea esi, [esp + 0x28] */
    esi = (esp + 0x28u);
    /* 132186: mov edi, 4 */
    edi = 0x4u;
    /* 13218B: jmp 0x132190 */
    goto L_132190;
L_132190: ;
    /* 132190: mov ecx, ebx */
    ecx = ebx;
    /* 132192: call 0x11f10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011F10)(ecx, esi);
    /* 132197: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 13219A: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 13219B: jne 0x132190 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_132190; }
    /* 13219D: movss xmm0, dword ptr [ebp + 0xc] */
    xm0.u[0] = U32((ebp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1321A2: movss xmm1, dword ptr [ebp + 0x1c] */
    xm1.u[0] = U32((ebp + 0x1Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1321A7: movss xmm2, dword ptr [ebp + 0x14] */
    xm2.u[0] = U32((ebp + 0x14u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1321AC: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1321B2: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 1321B8: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* 1321BE: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 1321C4: movss xmm0, dword ptr [ebp + 0x10] */
    xm0.u[0] = U32((ebp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1321C9: movss dword ptr [esp + 0x38], xmm2 */
    P_U32((esp + 0x38u), 0) = xm2.u[0];
    /* 1321CF: movss xmm2, dword ptr [ebp + 0x18] */
    xm2.u[0] = U32((ebp + 0x18u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1321D4: movss dword ptr [esp + 0x54], xmm1 */
    P_U32((esp + 0x54u), 0) = xm1.u[0];
    /* 1321DA: movss xmm1, dword ptr [ebp + 0x20] */
    xm1.u[0] = U32((ebp + 0x20u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1321DF: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 1321E5: movss dword ptr [esp + 0x50], xmm2 */
    P_U32((esp + 0x50u), 0) = xm2.u[0];
    /* 1321EB: movss dword ptr [esp + 0x58], xmm1 */
    P_U32((esp + 0x58u), 0) = xm1.u[0];
    /* 1321F1: movss dword ptr [esp + 0x70], xmm2 */
    P_U32((esp + 0x70u), 0) = xm2.u[0];
    /* 1321F7: movss dword ptr [esp + 0x74], xmm0 */
    P_U32((esp + 0x74u), 0) = xm0.u[0];
    /* 1321FD: movss dword ptr [esp + 0x78], xmm1 */
    P_U32((esp + 0x78u), 0) = xm1.u[0];
    /* 132203: call 0x43b30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00043B30)();
    /* 132208: mov eax, dword ptr [0x75dde0] */
    eax = U32(0x0075DDE0u, 0);
    /* 13220D: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 13220F: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 132211: mov dword ptr [0x75df30], edx */
    U32(0x0075DF30u, 0) = (uint32_t)(edx);
    /* 132217: mov ecx, 1 */
    ecx = 0x1u;
    /* 13221C: jne 0x13223e */
    if (CC_NE(fl)) goto L_13223E;
    /* 13221E: mov eax, dword ptr [0x75dd00] */
    eax = U32(0x0075DD00u, 0);
    /* 132223: mov esi, eax */
    esi = eax;
    /* 132225: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 132228: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 132229: mov dword ptr [0x75dde0], ecx */
    U32(0x0075DDE0u, 0) = (uint32_t)(ecx);
    /* 13222F: mov dword ptr [esi + 0x75d660], 0xc */
    U32((esi + 0x75D660u), 0) = (uint32_t)(0xCu);
    /* 132239: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_13223E: ;
    /* 13223E: cmp dword ptr [0x75de20], edx */
    (void)lf_sub(&fl, U32(0x0075DE20u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 132244: mov eax, 2 */
    eax = 0x2u;
    /* 132249: mov dword ptr [0x75dbc0], eax */
    U32(0x0075DBC0u, 0) = (uint32_t)(eax);
    /* 13224E: jne 0x132272 */
    if (CC_NE(fl)) goto L_132272;
    /* 132250: mov dword ptr [0x75de20], ecx */
    U32(0x0075DE20u, 0) = (uint32_t)(ecx);
    /* 132256: mov ecx, dword ptr [0x75dd00] */
    ecx = U32(0x0075DD00u, 0);
    /* 13225C: mov esi, ecx */
    esi = ecx;
    /* 13225E: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 132261: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 132262: mov dword ptr [esi + 0x75d660], 0x10 */
    U32((esi + 0x75D660u), 0) = (uint32_t)(0x10u);
    /* 13226C: mov dword ptr [0x75dd00], ecx */
    U32(0x0075DD00u, 0) = (uint32_t)(ecx);
L_132272: ;
    /* 132272: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 132275: mov dword ptr [0x75dc00], eax */
    U32(0x0075DC00u, 0) = (uint32_t)(eax);
    /* 13227A: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 13227E: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 132280: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 132281: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* 132284: mov byte ptr [0x4a20ea], dl */
    U8(0x004A20EAu, 0) = (uint8_t)(LO8(edx));
    /* 13228A: call 0x44000 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00044000)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 13228F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 132292: call 0x43d90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00043D90)();
    /* 132297: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 132298: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 132299: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 13229A: mov esp, ebp */
    esp = ebp;
    /* 13229C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 13229D: ret 0x20 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
