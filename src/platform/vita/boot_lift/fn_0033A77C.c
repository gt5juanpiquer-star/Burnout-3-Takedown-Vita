/* 0x0033A77C — elevado automáticamente de 116 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00339D7B(void);
extern void fn_00339D96(void);
extern void fn_0033A6AC(void);
extern void fn_0033C393(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0033A77C(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8084);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_33A77C: ;
    /* 33A77C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33A77D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33A77E: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 33A782: mov eax, dword ptr [esi + 0x40] */
    eax = U32((esi + 0x40u), 0);
    /* 33A785: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33A787: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33A788: mov ebx, ecx */
    ebx = ecx;
    /* 33A78A: mov edi, 0x80072777 */
    edi = 0x80072777u;
    /* 33A78F: jge 0x33a793 */
    if (CC_GE(fl)) goto L_33A793;
    /* 33A791: mov edi, eax */
    edi = eax;
L_33A793: ;
    /* 33A793: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33A794: push dword ptr [esi + 0x20] */
    { uint32_t lf_v = U32((esi + 0x20u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33A797: mov ecx, ebx */
    ecx = ebx;
    /* 33A799: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33A79A: call 0x33a6ac */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033A6AC)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 33A79F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33A7A0: push dword ptr [esi + 0x30] */
    { uint32_t lf_v = U32((esi + 0x30u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33A7A3: mov ecx, ebx */
    ecx = ebx;
    /* 33A7A5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33A7A6: call 0x33a6ac */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033A6AC)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 33A7AB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33A7AC: mov ecx, ebx */
    ecx = ebx;
    /* 33A7AE: call 0x339d96 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00339D96)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 33A7B3: lea edi, [esi + 0x34] */
    edi = (esi + 0x34u);
    /* 33A7B6: jmp 0x33a7cf */
    goto L_33A7CF;
L_33A7B8: ;
    /* 33A7B8: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 33A7BA: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 33A7BC: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 33A7BF: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 33A7C1: add eax, -0x14 */
    eax = lf_add(&fl, eax, 0xFFFFFFECu, 0xFFFFFFFFu, 0x80000000u);
    /* 33A7C4: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* 33A7C7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33A7C8: mov ecx, ebx */
    ecx = ebx;
    /* 33A7CA: call 0x339d7b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00339D7B)(ecx, P_U32(esp, 0));
    esp += 4;
L_33A7CF: ;
    /* 33A7CF: cmp dword ptr [edi], edi */
    (void)lf_sub(&fl, U32((edi), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33A7D1: jne 0x33a7b8 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_33A7B8; }
    /* 33A7D3: mov eax, dword ptr [esi + 0x4c] */
    eax = U32((esi + 0x4Cu), 0);
    /* 33A7D6: and dword ptr [esi + 0x3c], 0 */
    U32((esi + 0x3Cu), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x3Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 33A7DA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33A7DC: je 0x33a7ea */
    if (CC_E(fl)) goto L_33A7EA;
    /* 33A7DE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33A7DF: mov ecx, ebx */
    ecx = ebx;
    /* 33A7E1: call 0x33c393 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033C393)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 33A7E6: and dword ptr [esi + 0x4c], 0 */
    U32((esi + 0x4Cu), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x4Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_33A7EA: ;
    /* 33A7EA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 33A7EB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33A7EC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 33A7ED: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
