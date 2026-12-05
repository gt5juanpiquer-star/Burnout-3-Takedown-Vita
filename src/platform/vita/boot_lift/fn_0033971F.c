/* 0x0033971F — elevado automáticamente de 2392 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1D13(void);
extern void fn_00339C7B(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0033971F(uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11)
{
    XB_COV(8034);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1296), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 1296 - 52;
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
    P_U32(esp, 40) = a_s9;
    P_U32(esp, 44) = a_s10;
    P_U32(esp, 48) = a_s11;
L_33971F: ;
    /* 33971F: mov ecx, dword ptr [0x41d04c] */
    ecx = U32(0x0041D04Cu, 0);
    /* 339725: jmp 0x339fff */
    goto L_339FFF;
L_339FFF: ;
    /* 339FFF: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33A001: je 0x33a00d */
    if (CC_E(fl)) goto L_33A00D;
    /* 33A003: cmp word ptr [ecx + 0xd32], 0 */
    (void)lf_sub(&fl, U16((ecx + 0xD32u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 33A00B: ja 0x33a014 */
    if (CC_A(fl)) goto L_33A014;
L_33A00D: ;
    /* 33A00D: push 0x276d */
    esp -= 4;
    P_U32(esp, 0) = 0x276Du;
    /* 33A012: jmp 0x33a068 */
    goto L_33A068;
L_33A014: ;
    /* 33A014: push dword ptr [esp + 4] */
    { uint32_t lf_v = P_U32((esp + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33A018: call 0x339c7b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00339C7B)(P_U32(esp, 0));
    esp += 4;
    /* 33A01D: mov edx, eax */
    edx = eax;
    /* 33A01F: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33A021: je 0x33a06d */
    if (CC_E(fl)) goto L_33A06D;
    /* 33A023: test byte ptr [edx + 0xc], 0x40 */
    (void)lf_logic(&fl, U8((edx + 0xCu), 0) & 0x40u, 0xFFu, 0x80u);
    /* 33A027: jne 0x33a030 */
    if (CC_NE(fl)) goto L_33A030;
    /* 33A029: mov eax, 0x2749 */
    eax = 0x2749u;
    /* 33A02E: jmp 0x33a05c */
    goto L_33A05C;
L_33A030: ;
    /* 33A030: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 33A034: mov word ptr [ecx], 2 */
    U16((ecx), 0) = (uint16_t)(0x2u);
    /* 33A039: mov ax, word ptr [edx + 0x48] */
    SET_LO16(eax, U16((edx + 0x48u), 0));
    /* 33A03D: mov word ptr [ecx + 2], ax */
    U16((ecx + 0x2u), 0) = (uint16_t)(LO16(eax));
    /* 33A041: mov eax, dword ptr [edx + 0x44] */
    eax = U32((edx + 0x44u), 0);
    /* 33A044: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 33A047: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33A048: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33A04A: lea edi, [ecx + 8] */
    edi = (ecx + 0x8u);
    /* 33A04D: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 33A04E: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 33A04F: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 33A053: mov dword ptr [eax], 0x10 */
    U32((eax), 0) = (uint32_t)(0x10u);
    /* 33A059: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33A05B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_33A05C: ;
    /* 33A05C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33A05E: mov dword ptr [edx + 8], 0x2b434f53 */
    U32((edx + 0x8u), 0) = (uint32_t)(0x2B434F53u);
    /* 33A065: je 0x33a072 */
    if (CC_E(fl)) goto L_33A072;
    /* 33A067: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
L_33A068: ;
    /* 33A068: call 0x1d1d13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D13)(P_U32(esp, 0));
    esp += 4;
L_33A06D: ;
    /* 33A06D: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 33A070: jmp 0x33a074 */
    goto L_33A074;
L_33A072: ;
    /* 33A072: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_33A074: ;
    /* 33A074: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
