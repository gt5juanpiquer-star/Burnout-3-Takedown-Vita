/* 0x0021DDA0 — elevado automáticamente de 128 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0021C530(void);
extern void fn_0021C5B0(void);
extern void fn_00222430(void);
extern void fn_00222480(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0021DDA0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5885);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_21DDA0: ;
    /* 21DDA0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21DDA1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21DDA2: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* 21DDA6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21DDA7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21DDA8: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 21DDAC: mov eax, dword ptr [edi + 0x8c4] */
    eax = U32((edi + 0x8C4u), 0);
    /* 21DDB2: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21DDB3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21DDB4: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 21DDB6: call 0x222430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00222430)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21DDBB: mov ebx, eax */
    ebx = eax;
    /* 21DDBD: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21DDC0: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 21DDC2: je 0x21de19 */
    if (CC_E(fl)) goto L_21DE19;
    /* 21DDC4: mov ecx, dword ptr [edi + 0x8c8] */
    ecx = U32((edi + 0x8C8u), 0);
    /* 21DDCA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21DDCB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21DDCC: call 0x21c530 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021C530)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21DDD1: mov esi, dword ptr [eax + 0xf8] */
    esi = U32((eax + 0xF8u), 0);
    /* 21DDD7: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 21DDDB: mov edx, dword ptr [eax + 0xf8] */
    edx = U32((eax + 0xF8u), 0);
    /* 21DDE1: and esi, ecx */
    esi = lf_logic(&fl, esi & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 21DDE3: xor edx, esi */
    edx = lf_logic(&fl, edx ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 21DDE5: mov ecx, edx */
    ecx = edx;
    /* 21DDE7: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21DDEA: test ecx, 0x1c0204 */
    (void)lf_logic(&fl, ecx & 0x1C0204u, 0xFFFFFFFFu, 0x80000000u);
    /* 21DDF0: mov dword ptr [eax + 0xf8], edx */
    U32((eax + 0xF8u), 0) = (uint32_t)(edx);
    /* 21DDF6: jne 0x21de19 */
    if (CC_NE(fl)) goto L_21DE19;
    /* 21DDF8: mov edx, dword ptr [edi + 0x8c4] */
    edx = U32((edi + 0x8C4u), 0);
    /* 21DDFE: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21DDFF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21DE00: call 0x222480 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00222480)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21DE05: mov eax, dword ptr [edi + 0x8c8] */
    eax = U32((edi + 0x8C8u), 0);
    /* 21DE0B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21DE0C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21DE0D: call 0x21c5b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021C5B0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21DE12: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21DE13: call dword ptr [edi + 4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edi + 0x4u), 0))(P_U32(esp, 0));
    /* 21DE16: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
L_21DE19: ;
    /* 21DE19: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21DE1A: mov eax, esi */
    eax = esi;
    /* 21DE1C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21DE1D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 21DE1E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 21DE1F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
