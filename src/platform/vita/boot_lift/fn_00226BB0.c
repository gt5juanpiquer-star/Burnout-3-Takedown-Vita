/* 0x00226BB0 — elevado automáticamente de 87 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B9430(void);
extern void fn_003396C3(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00226BB0(uint32_t a_s0)
{
    XB_COV(6038);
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_226BB0: ;
    /* 226BB0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226BB1: mov ebx, dword ptr [esp + 8] */
    ebx = P_U32((esp + 0x8u), 0);
    /* 226BB5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226BB6: mov edi, dword ptr [ebx] */
    edi = U32((ebx), 0);
    /* 226BB8: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 226BBA: je 0x226bfb */
    if (CC_E(fl)) goto L_226BFB;
    /* 226BBC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226BBD: lea ecx, [ecx] */
    ecx = (ecx);
L_226BC0: ;
    /* 226BC0: cmp dword ptr [ebx], 0 */
    (void)lf_sub(&fl, U32((ebx), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 226BC3: mov esi, ebx */
    esi = ebx;
    /* 226BC5: je 0x226bf4 */
    if (CC_E(fl)) goto L_226BF4;
L_226BC7: ;
    /* 226BC7: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 226BC9: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 226BCB: je 0x226bd6 */
    if (CC_E(fl)) goto L_226BD6;
    /* 226BCD: mov esi, eax */
    esi = eax;
    /* 226BCF: cmp dword ptr [esi], 0 */
    (void)lf_sub(&fl, U32((esi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 226BD2: jne 0x226bc7 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_226BC7; }
    /* 226BD4: jmp 0x226bf4 */
    goto L_226BF4;
L_226BD6: ;
    /* 226BD6: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 226BD8: mov eax, dword ptr [eax + 0x18] */
    eax = U32((eax + 0x18u), 0);
    /* 226BDB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 226BDD: je 0x226be5 */
    if (CC_E(fl)) goto L_226BE5;
    /* 226BDF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226BE0: call 0x3396c3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003396C3)(P_U32(esp, 0));
L_226BE5: ;
    /* 226BE5: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 226BE7: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 226BE9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226BEA: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 226BEC: call 0x1b9430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B9430)(P_U32(esp, 0));
    /* 226BF1: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_226BF4: ;
    /* 226BF4: mov edi, dword ptr [ebx] */
    edi = U32((ebx), 0);
    /* 226BF6: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 226BF8: jne 0x226bc0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_226BC0; }
    /* 226BFA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_226BFB: ;
    /* 226BFB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226BFC: call 0x1b9430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B9430)(P_U32(esp, 0));
    /* 226C01: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 226C04: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 226C05: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 226C06: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
