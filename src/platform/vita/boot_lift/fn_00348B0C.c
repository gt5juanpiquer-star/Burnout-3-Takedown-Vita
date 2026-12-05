/* 0x00348B0C — elevado automáticamente de 183 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00341ADC(void);
extern void fn_00341E24(void);
extern void fn_00348AD0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00348B0C(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(8348);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_348B0C: ;
    /* 348B0C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348B0D: mov ebp, esp */
    ebp = esp;
    /* 348B0F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348B10: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348B11: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348B12: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348B13: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 348B15: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348B16: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348B17: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348B18: push 0x1c */
    esp -= 4;
    P_U32(esp, 0) = 0x1Cu;
    /* 348B1A: push 0xc040000 */
    esp -= 4;
    P_U32(esp, 0) = 0xC040000u;
    /* 348B1F: push 0x6954454e */
    esp -= 4;
    P_U32(esp, 0) = 0x6954454Eu;
    /* 348B24: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 348B27: call 0x341e24 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00341E24)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 348B2C: mov ebx, eax */
    ebx = eax;
    /* 348B2E: cmp ebx, esi */
    (void)lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 348B30: je 0x348bbc */
    if (CC_E(fl)) goto L_348BBC;
    /* 348B36: mov ecx, ebx */
    ecx = ebx;
    /* 348B38: call 0x341adc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341ADC)(ecx);
    /* 348B3D: cmp dword ptr [ebp + 0x14], esi */
    (void)lf_sub(&fl, U32((ebp + 0x14u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 348B40: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 348B42: je 0x348b57 */
    if (CC_E(fl)) goto L_348B57;
    /* 348B44: mov esi, dword ptr [ebp + 0x14] */
    esi = U32((ebp + 0x14u), 0);
    /* 348B47: mov edi, eax */
    edi = eax;
    /* 348B49: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 348B4A: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
    /* 348B4C: mov esi, dword ptr [ebp + 0x14] */
    esi = U32((ebp + 0x14u), 0);
    /* 348B4F: lea edi, [ecx + 0x12] */
    edi = (ecx + 0x12u);
    /* 348B52: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 348B53: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
    /* 348B55: jmp 0x348b67 */
    goto L_348B67;
L_348B57: ;
    /* 348B57: or dword ptr [eax], 0xffffffff */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 348B5A: or word ptr [eax + 4], 0xffff */
    U16((eax + 0x4u), 0) = (uint16_t)(lf_logic(&fl, U16((eax + 0x4u), 0) | 0xFFFFu, 0xFFFFu, 0x8000u));
    /* 348B60: mov dword ptr [ecx + 0x12], esi */
    U32((ecx + 0x12u), 0) = (uint32_t)(esi);
    /* 348B63: mov word ptr [ecx + 0x16], si */
    U16((ecx + 0x16u), 0) = (uint16_t)(LO16(esi));
L_348B67: ;
    /* 348B67: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 348B6A: lea edi, [eax + 6] */
    edi = (eax + 0x6u);
    /* 348B6D: add edx, 0x1e0 */
    edx = lf_add(&fl, edx, 0x1E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 348B73: mov esi, edx */
    esi = edx;
    /* 348B75: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 348B76: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
    /* 348B78: mov word ptr [eax + 0xc], 0x608 */
    U16((eax + 0xCu), 0) = (uint16_t)(0x608u);
    /* 348B7E: mov ax, word ptr [ebp + 8] */
    SET_LO16(eax, U16((ebp + 0x8u), 0));
    /* 348B82: mov word ptr [ecx + 6], ax */
    U16((ecx + 0x6u), 0) = (uint16_t)(LO16(eax));
    /* 348B86: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 348B89: mov word ptr [ecx], 0x100 */
    U16((ecx), 0) = (uint16_t)(0x100u);
    /* 348B8E: mov word ptr [ecx + 2], 8 */
    U16((ecx + 0x2u), 0) = (uint16_t)(0x8u);
    /* 348B94: mov byte ptr [ecx + 4], 6 */
    U8((ecx + 0x4u), 0) = (uint8_t)(0x6u);
    /* 348B98: mov byte ptr [ecx + 5], 4 */
    U8((ecx + 0x5u), 0) = (uint8_t)(0x4u);
    /* 348B9C: lea edi, [ecx + 8] */
    edi = (ecx + 0x8u);
    /* 348B9F: mov esi, edx */
    esi = edx;
    /* 348BA1: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 348BA2: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
    /* 348BA4: mov dword ptr [ecx + 0xe], eax */
    U32((ecx + 0xEu), 0) = (uint32_t)(eax);
    /* 348BA7: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 348BAA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348BAB: mov dword ptr [ecx + 0x18], eax */
    U32((ecx + 0x18u), 0) = (uint32_t)(eax);
    /* 348BAE: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 348BB1: mov eax, esp */
    eax = esp;
    /* 348BB3: and dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 348BB6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348BB7: call 0x348ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00348AD0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_348BBC: ;
    /* 348BBC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 348BBD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 348BBE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 348BBF: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 348BC0: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
