/* 0x001EDC00 — elevado automáticamente de 73 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn2)(uint32_t, uint32_t);

uint32_t fn_001EDC00(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(4775);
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
    esp = lf_base + 128 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1EDC00: ;
    /* 1EDC00: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EDC01: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EDC02: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* 1EDC06: mov ecx, dword ptr [ebp + 0x18] */
    ecx = U32((ebp + 0x18u), 0);
    /* 1EDC09: add ebp, 0x18 */
    ebp = lf_add(&fl, ebp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EDC0C: cmp ecx, ebp */
    (void)lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1EDC0E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EDC0F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EDC10: je 0x1edc40 */
    if (CC_E(fl)) goto L_1EDC40;
    /* 1EDC12: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 1EDC16: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
    /* 1EDC1A: lea ebx, [ebx] */
    ebx = (ebx);
L_1EDC20: ;
    /* 1EDC20: mov edx, dword ptr [0x41b658] */
    edx = U32(0x0041B658u, 0);
    /* 1EDC26: mov esi, dword ptr [ecx] */
    esi = U32((ecx), 0);
    /* 1EDC28: mov eax, ecx */
    eax = ecx;
    /* 1EDC2A: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EDC2C: sub eax, 4 */
    eax = lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EDC2F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EDC30: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EDC31: call ebx */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, ebx)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1EDC33: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EDC36: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EDC38: je 0x1edc40 */
    if (CC_E(fl)) goto L_1EDC40;
    /* 1EDC3A: cmp esi, ebp */
    (void)lf_sub(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1EDC3C: mov ecx, esi */
    ecx = esi;
    /* 1EDC3E: jne 0x1edc20 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1EDC20; }
L_1EDC40: ;
    /* 1EDC40: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1EDC44: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1EDC45: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EDC46: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1EDC47: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1EDC48: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
