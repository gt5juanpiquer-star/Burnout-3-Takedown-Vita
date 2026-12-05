/* 0x0024D60C — elevado automáticamente de 70 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __CxxUnhandledExceptionFilter [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024D57F(void);
extern void fn_0024D670(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0024D60C(uint32_t a_s0)
{
    XB_COV(6611);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_24D60C: ;
    /* 24D60C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24D60D: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 24D611: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 24D613: cmp dword ptr [eax], 0xe06d7363 */
    (void)lf_sub(&fl, U32((eax), 0), 0xE06D7363u, 0xFFFFFFFFu, 0x80000000u);
    /* 24D619: jne 0x24d62f */
    if (CC_NE(fl)) goto L_24D62F;
    /* 24D61B: cmp dword ptr [eax + 0x10], 3 */
    (void)lf_sub(&fl, U32((eax + 0x10u), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 24D61F: jne 0x24d62f */
    if (CC_NE(fl)) goto L_24D62F;
    /* 24D621: cmp dword ptr [eax + 0x14], 0x19930520 */
    (void)lf_sub(&fl, U32((eax + 0x14u), 0), 0x19930520u, 0xFFFFFFFFu, 0x80000000u);
    /* 24D628: jne 0x24d62f */
    if (CC_NE(fl)) goto L_24D62F;
    /* 24D62A: call 0x24d57f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0024D57F)();
L_24D62F: ;
    /* 24D62F: mov eax, dword ptr [0x41d98c] */
    eax = U32(0x0041D98Cu, 0);
    /* 24D634: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24D636: je 0x24d64c */
    if (CC_E(fl)) goto L_24D64C;
    /* 24D638: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24D639: call 0x24d670 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024D670)(P_U32(esp, 0));
    /* 24D63E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24D640: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24D641: je 0x24d64c */
    if (CC_E(fl)) goto L_24D64C;
    /* 24D643: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24D644: call dword ptr [0x41d98c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0041D98Cu, 0))(P_U32(esp, 0));
    esp += 4;
    /* 24D64A: jmp 0x24d64e */
    goto L_24D64E;
L_24D64C: ;
    /* 24D64C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_24D64E: ;
    /* 24D64E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24D64F: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
