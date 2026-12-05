/* 0x003024BF — elevado automáticamente de 92 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D2C39(void);
extern void fn_003015AC(void);
extern void fn_0030218B(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_003024BF(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7472);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_3024BF: ;
    /* 3024BF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3024C0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3024C1: push 0x6482a000 */
    esp -= 4;
    P_U32(esp, 0) = 0x6482A000u;
    /* 3024C6: push 0x94 */
    esp -= 4;
    P_U32(esp, 0) = 0x94u;
    /* 3024CB: call 0x1d2c39 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D2C39)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3024D0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3024D2: je 0x3024df */
    if (CC_E(fl)) goto L_3024DF;
    /* 3024D4: mov ecx, eax */
    ecx = eax;
    /* 3024D6: call 0x30218b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0030218B)(ecx);
    /* 3024DB: mov esi, eax */
    esi = eax;
    /* 3024DD: jmp 0x3024e1 */
    goto L_3024E1;
L_3024DF: ;
    /* 3024DF: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_3024E1: ;
    /* 3024E1: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3024E3: jne 0x302502 */
    if (CC_NE(fl)) goto L_302502;
    /* 3024E5: mov edi, 0x8007000e */
    edi = 0x8007000Eu;
L_3024EA: ;
    /* 3024EA: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 3024EE: and dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3024F1: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3024F3: je 0x3024fb */
    if (CC_E(fl)) goto L_3024FB;
    /* 3024F5: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3024F7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3024F8: call dword ptr [eax + 4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0x4u), 0))(P_U32(esp, 0));
    esp += 4;
L_3024FB: ;
    /* 3024FB: mov eax, edi */
    eax = edi;
    /* 3024FD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3024FE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3024FF: ret 8 */
    goto Lret;
L_302502: ;
    /* 302502: push dword ptr [esp + 0xc] */
    { uint32_t lf_v = P_U32((esp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302506: mov ecx, esi */
    ecx = esi;
    /* 302508: call 0x3015ac */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003015AC)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 30250D: mov edi, eax */
    edi = eax;
    /* 30250F: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 302511: jl 0x3024ea */
    if (CC_L(fl)) { XB_PUNTO(); goto L_3024EA; }
    /* 302513: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 302517: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 302519: jmp 0x3024fb */
    XB_PUNTO();
    { XB_PUNTO(); goto L_3024FB; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
