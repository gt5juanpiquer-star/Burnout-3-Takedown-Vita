/* 0x002FB988 — elevado automáticamente de 105 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002FB28E(void);
extern void fn_002FB3FD(void);
extern void fn_002FB842(void);
extern void fn_002FB8DA(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_002FB988(uint32_t ecx)
{
    XB_COV(7300);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_2FB988: ;
    /* 2FB988: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB989: mov esi, ecx */
    esi = ecx;
    /* 2FB98B: mov eax, dword ptr [esi + 0x70] */
    eax = U32((esi + 0x70u), 0);
    /* 2FB98E: mov eax, dword ptr [eax + 0xb8] */
    eax = U32((eax + 0xB8u), 0);
    /* 2FB994: test byte ptr [eax], 0x1f */
    (void)lf_logic(&fl, U8((eax), 0) & 0x1Fu, 0xFFu, 0x80u);
    /* 2FB997: je 0x2fb99e */
    if (CC_E(fl)) goto L_2FB99E;
    /* 2FB999: call 0x2fb842 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FB842)(ecx);
L_2FB99E: ;
    /* 2FB99E: mov eax, dword ptr [esi + 0x70] */
    eax = U32((esi + 0x70u), 0);
    /* 2FB9A1: mov eax, dword ptr [eax + 0xb8] */
    eax = U32((eax + 0xB8u), 0);
    /* 2FB9A7: test byte ptr [eax], 0x20 */
    (void)lf_logic(&fl, U8((eax), 0) & 0x20u, 0xFFu, 0x80u);
    /* 2FB9AA: je 0x2fb9b3 */
    if (CC_E(fl)) goto L_2FB9B3;
    /* 2FB9AC: mov ecx, esi */
    ecx = esi;
    /* 2FB9AE: call 0x2fb8da */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FB8DA)(ecx);
L_2FB9B3: ;
    /* 2FB9B3: mov eax, dword ptr [esi + 0x70] */
    eax = U32((esi + 0x70u), 0);
    /* 2FB9B6: mov eax, dword ptr [eax + 0xb8] */
    eax = U32((eax + 0xB8u), 0);
    /* 2FB9BC: test byte ptr [eax], 0x40 */
    (void)lf_logic(&fl, U8((eax), 0) & 0x40u, 0xFFu, 0x80u);
    /* 2FB9BF: je 0x2fb9cc */
    if (CC_E(fl)) goto L_2FB9CC;
    /* 2FB9C1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2FB9C3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2FB9C5: mov ecx, esi */
    ecx = esi;
    /* 2FB9C7: call 0x2fb28e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002FB28E)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_2FB9CC: ;
    /* 2FB9CC: mov eax, dword ptr [esi + 0x70] */
    eax = U32((esi + 0x70u), 0);
    /* 2FB9CF: mov eax, dword ptr [eax + 0xb8] */
    eax = U32((eax + 0xB8u), 0);
    /* 2FB9D5: test byte ptr [eax], 0x80 */
    (void)lf_logic(&fl, U8((eax), 0) & 0x80u, 0xFFu, 0x80u);
    /* 2FB9D8: je 0x2fb9e3 */
    if (CC_E(fl)) goto L_2FB9E3;
    /* 2FB9DA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2FB9DC: mov ecx, esi */
    ecx = esi;
    /* 2FB9DE: call 0x2fb3fd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FB3FD)(ecx, P_U32(esp, 0));
    esp += 4;
L_2FB9E3: ;
    /* 2FB9E3: mov eax, dword ptr [esi + 0x70] */
    eax = U32((esi + 0x70u), 0);
    /* 2FB9E6: mov eax, dword ptr [eax + 0xb8] */
    eax = U32((eax + 0xB8u), 0);
    /* 2FB9EC: and dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FB9EF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FB9F0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
