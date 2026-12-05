/* 0x00200A30 — elevado automáticamente de 92 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00202650(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00200A30(uint32_t eax, uint32_t a_s0)
{
    XB_COV(5296);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_200A30: ;
    /* 200A30: mov ecx, dword ptr [eax + 0x10] */
    ecx = U32((eax + 0x10u), 0);
    /* 200A33: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 200A34: mov ebp, dword ptr [esp + 8] */
    ebp = P_U32((esp + 0x8u), 0);
    /* 200A38: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 200A3B: lea eax, [ebp + 0x20] */
    eax = (ebp + 0x20u);
    /* 200A3E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 200A3F: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 200A41: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 200A43: mov dword ptr [ebp + 0x34], ecx */
    U32((ebp + 0x34u), 0) = (uint32_t)(ecx);
    /* 200A46: mov ecx, dword ptr [edx + 0x18] */
    ecx = U32((edx + 0x18u), 0);
    /* 200A49: je 0x200a89 */
    if (CC_E(fl)) goto L_200A89;
    /* 200A4B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 200A4C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 200A4D: lea ebx, [ecx + 0x14] */
    ebx = (ecx + 0x14u);
L_200A50: ;
    /* 200A50: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 200A52: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 200A54: fild dword ptr [eax] */
    fp[0] = x87_ild((int32_t)U32((eax), 0));
    /* 200A56: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 200A58: jge 0x200a60 */
    if (CC_GE(fl)) goto L_200A60;
    /* 200A5A: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_200A60: ;
    /* 200A60: fmul dword ptr [ebp + 0x34] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ebp + 0x34u), 0))));
    /* 200A63: add ebx, 0x28 */
    ebx = lf_add(&fl, ebx, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 200A66: lea edi, [esi - 0x2c] */
    edi = (esi + 0xFFFFFFD4u);
    /* 200A69: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 200A6E: mov edx, dword ptr [edi + 0x58] */
    edx = U32((edi + 0x58u), 0);
    /* 200A71: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 200A72: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 200A74: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 200A75: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 200A76: call 0x202650 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)fn_00202650)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    /* 200A7B: mov esi, dword ptr [esi] */
    esi = U32((esi), 0);
    /* 200A7D: lea eax, [ebp + 0x20] */
    eax = (ebp + 0x20u);
    /* 200A80: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 200A83: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 200A85: jne 0x200a50 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_200A50; }
    /* 200A87: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 200A88: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_200A89: ;
    /* 200A89: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 200A8A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 200A8B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
