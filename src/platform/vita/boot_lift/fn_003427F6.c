/* 0x003427F6 — elevado automáticamente de 106 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00341DBB(void);
extern void fn_003421A1(void);
extern void fn_003492A5(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_003427F6(uint32_t ecx)
{
    XB_COV(8263);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_3427F6: ;
    /* 3427F6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3427F7: mov esi, ecx */
    esi = ecx;
    /* 3427F9: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3427FB: test ah, 4 */
    (void)lf_logic(&fl, HI8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 3427FE: je 0x342858 */
    if (CC_E(fl)) goto L_342858;
    /* 342800: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342801: mov edi, 0x2000 */
    edi = 0x2000u;
    /* 342806: test edi, eax */
    (void)lf_logic(&fl, edi & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 342808: jne 0x342857 */
    if (CC_NE(fl)) goto L_342857;
    /* 34280A: test ah, 8 */
    (void)lf_logic(&fl, HI8(eax) & 0x8u, 0xFFu, 0x80u);
    /* 34280D: je 0x34281e */
    if (CC_E(fl)) goto L_34281E;
    /* 34280F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 342811: lea eax, [esi + 0x250] */
    eax = (esi + 0x250u);
    /* 342817: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342818: call dword ptr [0x36bc74] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BC74u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_34281E: ;
    /* 34281E: cmp dword ptr [esi + 0x260], 0 */
    (void)lf_sub(&fl, U32((esi + 0x260u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 342825: jne 0x34284f */
    if (CC_NE(fl)) goto L_34284F;
    /* 342827: mov ecx, esi */
    ecx = esi;
    /* 342829: call 0x3421a1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_003421A1)();
    /* 34282E: cmp byte ptr [0x41d078], 0 */
    (void)lf_sub(&fl, U8(0x0041D078u, 0), 0x0u, 0xFFu, 0x80u);
    /* 342835: je 0x342842 */
    if (CC_E(fl)) goto L_342842;
    /* 342837: push 0x41d068 */
    esp -= 4;
    P_U32(esp, 0) = 0x41D068u;
    /* 34283C: call dword ptr [0x36bd00] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BD00u, 0))(P_U32(esp, 0));
    esp += 4;
L_342842: ;
    /* 342842: lea eax, [esi + 0x1ec] */
    eax = (esi + 0x1ECu);
    /* 342848: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342849: call dword ptr [0x36bd14] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BD14u, 0))(P_U32(esp, 0));
    esp += 4;
L_34284F: ;
    /* 34284F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342850: mov ecx, esi */
    ecx = esi;
    /* 342852: call 0x3492a5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003492A5)(ecx, P_U32(esp, 0));
    esp += 4;
L_342857: ;
    /* 342857: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_342858: ;
    /* 342858: mov ecx, esi */
    ecx = esi;
    /* 34285A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34285B: jmp 0x341dbb */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341DBB)(ecx);
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
