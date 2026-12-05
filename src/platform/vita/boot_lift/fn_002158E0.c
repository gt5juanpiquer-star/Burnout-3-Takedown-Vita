/* 0x002158E0 — elevado automáticamente de 105 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0031AE2B(void);
extern void fn_003396C3(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002158E0(void)
{
    XB_COV(5755);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_2158E0: ;
    /* 2158E0: mov ecx, dword ptr [0x41d114] */
    ecx = U32(0x0041D114u, 0);
    /* 2158E6: mov eax, dword ptr [ecx + 0x710] */
    eax = U32((ecx + 0x710u), 0);
    /* 2158EC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2158EE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2158EF: lea esi, [ecx + 0x710] */
    esi = (ecx + 0x710u);
    /* 2158F5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2158F6: mov edi, ecx */
    edi = ecx;
    /* 2158F8: je 0x21590c */
    if (CC_E(fl)) goto L_21590C;
    /* 2158FA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2158FB: call 0x31ae2b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0031AE2B)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 24;
    /* 215900: mov ecx, dword ptr [0x41d114] */
    ecx = U32(0x0041D114u, 0);
    /* 215906: mov dword ptr [esi], 0 */
    U32((esi), 0) = (uint32_t)(0x0u);
L_21590C: ;
    /* 21590C: mov eax, dword ptr [edi + 0x724] */
    eax = U32((edi + 0x724u), 0);
    /* 215912: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 215914: je 0x21593a */
    if (CC_E(fl)) goto L_21593A;
    /* 215916: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 215917: call 0x3396c3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003396C3)(P_U32(esp, 0));
    /* 21591C: mov eax, dword ptr [0x41d114] */
    eax = U32(0x0041D114u, 0);
    /* 215921: mov dword ptr [edi + 0x724], 0 */
    U32((edi + 0x724u), 0) = (uint32_t)(0x0u);
    /* 21592B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21592C: mov dword ptr [eax + 0x770], 0 */
    U32((eax + 0x770u), 0) = (uint32_t)(0x0u);
    /* 215936: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 215938: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 215939: ret  */
    goto Lret;
L_21593A: ;
    /* 21593A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21593B: mov dword ptr [ecx + 0x770], 0 */
    U32((ecx + 0x770u), 0) = (uint32_t)(0x0u);
    /* 215945: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 215947: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 215948: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
