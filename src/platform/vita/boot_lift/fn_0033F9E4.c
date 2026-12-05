/* 0x0033F9E4 — elevado automáticamente de 85 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0033D160(void);
extern void fn_0033DF31(void);
extern void fn_0033F9BC(void);
extern void fn_003450F2(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0033F9E4(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8197);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_33F9E4: ;
    /* 33F9E4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F9E5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F9E6: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 33F9EA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F9EB: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33F9ED: test byte ptr [esi], 4 */
    (void)lf_logic(&fl, U8((esi), 0) & 0x4u, 0xFFu, 0x80u);
    /* 33F9F0: mov ebx, ecx */
    ebx = ecx;
    /* 33F9F2: mov byte ptr [esi + 2], 6 */
    U8((esi + 0x2u), 0) = (uint8_t)(0x6u);
    /* 33F9F6: je 0x33fa0d */
    if (CC_E(fl)) goto L_33FA0D;
    /* 33F9F8: call 0x33d160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0033D160)(ecx);
    /* 33F9FD: cmp dword ptr [esi + 0x128], edi */
    (void)lf_sub(&fl, U32((esi + 0x128u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33FA03: jbe 0x33fa0d */
    if (CC_BE(fl)) goto L_33FA0D;
    /* 33FA05: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FA06: mov ecx, ebx */
    ecx = ebx;
    /* 33FA08: call 0x3450f2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003450F2)(ecx, P_U32(esp, 0));
    esp += 4;
L_33FA0D: ;
    /* 33FA0D: cmp dword ptr [esi + 0x2c], edi */
    (void)lf_sub(&fl, U32((esi + 0x2Cu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33FA10: je 0x33fa1c */
    if (CC_E(fl)) goto L_33FA1C;
    /* 33FA12: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FA13: mov ecx, ebx */
    ecx = ebx;
    /* 33FA15: call 0x33f9bc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033F9BC)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 33FA1A: jmp 0x33fa33 */
    goto L_33FA33;
L_33FA1C: ;
    /* 33FA1C: cmp dword ptr [esp + 0x14], edi */
    (void)lf_sub(&fl, P_U32((esp + 0x14u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33FA20: je 0x33fa33 */
    if (CC_E(fl)) goto L_33FA33;
    /* 33FA22: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FA23: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FA24: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FA25: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FA26: push 0x5301 */
    esp -= 4;
    P_U32(esp, 0) = 0x5301u;
    /* 33FA2B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FA2C: mov ecx, ebx */
    ecx = ebx;
    /* 33FA2E: call 0x33df31 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0033DF31)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_33FA33: ;
    /* 33FA33: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 33FA34: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33FA35: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 33FA36: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
