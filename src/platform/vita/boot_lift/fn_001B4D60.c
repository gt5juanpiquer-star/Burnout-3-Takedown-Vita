/* 0x001B4D60 — elevado automáticamente de 103 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B4760(void);
extern void fn_001D1DBD(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001B4D60(uint32_t eax)
{
    XB_COV(3842);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_1B4D60: ;
    /* 1B4D60: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B4D61: mov esi, eax */
    esi = eax;
    /* 1B4D63: mov eax, dword ptr [esi + 0xbfc] */
    eax = U32((esi + 0xBFCu), 0);
    /* 1B4D69: mov eax, dword ptr [eax + 0x148] */
    eax = U32((eax + 0x148u), 0);
    /* 1B4D6F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B4D71: je 0x1b4d89 */
    if (CC_E(fl)) goto L_1B4D89;
    /* 1B4D73: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B4D74: call 0x1d1dbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1DBD)(P_U32(esp, 0));
    esp += 4;
    /* 1B4D79: mov ecx, dword ptr [esi + 0xbfc] */
    ecx = U32((esi + 0xBFCu), 0);
    /* 1B4D7F: mov dword ptr [ecx + 0x148], 0 */
    U32((ecx + 0x148u), 0) = (uint32_t)(0x0u);
L_1B4D89: ;
    /* 1B4D89: mov edx, dword ptr [esi + 0xbfc] */
    edx = U32((esi + 0xBFCu), 0);
    /* 1B4D8F: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 1B4D91: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B4D92: call 0x1d1dbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1DBD)(P_U32(esp, 0));
    esp += 4;
    /* 1B4D97: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B4D99: je 0x1b4db2 */
    if (CC_E(fl)) goto L_1B4DB2;
    /* 1B4D9B: mov ecx, dword ptr [esi + 0xbfc] */
    ecx = U32((esi + 0xBFCu), 0);
    /* 1B4DA1: mov dword ptr [ecx + 0x130], 5 */
    U32((ecx + 0x130u), 0) = (uint32_t)(0x5u);
    /* 1B4DAB: mov eax, 1 */
    eax = 0x1u;
    /* 1B4DB0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B4DB1: ret  */
    goto Lret;
L_1B4DB2: ;
    /* 1B4DB2: call 0x1b4760 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001B4760)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 1B4DB7: mov edx, dword ptr [esi + 0xbfc] */
    edx = U32((esi + 0xBFCu), 0);
    /* 1B4DBD: mov dword ptr [edx + 0x134], eax */
    U32((edx + 0x134u), 0) = (uint32_t)(eax);
    /* 1B4DC3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B4DC5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B4DC6: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
