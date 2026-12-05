/* 0x00235DE4 — elevado automáticamente de 150 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002353A4(void);
extern void fn_002358F4(void);
extern void fn_00236544(void);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00235DE4(void)
{
    XB_COV(6238);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 4;
    P_U32(esp, 0) = 0;
L_235DE4: ;
    /* 235DE4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 235DE5: mov ebx, esp */
    ebx = esp;
    /* 235DE7: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 235DEA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 235DEB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 235DEC: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 235DED: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 235DF0: mov edi, dword ptr [ebx + 8] */
    edi = U32((ebx + 0x8u), 0);
    /* 235DF3: mov edx, dword ptr [ebx + 0xc] */
    edx = U32((ebx + 0xCu), 0);
    /* 235DF6: mov esi, dword ptr [ebx + 0x10] */
    esi = U32((ebx + 0x10u), 0);
    /* 235DF9: mov ebp, dword ptr [ebx + 0x14] */
    ebp = U32((ebx + 0x14u), 0);
    /* 235DFC: mov eax, dword ptr [edx*4 + 0x3c637c] */
    eax = U32((edx * 4 + 0x3C637Cu), 0);
    /* 235E03: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 235E05: jne 0x235e45 */
    if (CC_NE(fl)) goto L_235E45;
    /* 235E07: mov dword ptr [esp], edx */
    U32((esp), 0) = (uint32_t)(edx);
    /* 235E0A: mov dword ptr [esp + 4], esi */
    P_U32((esp + 0x4u), 0) = (uint32_t)(esi);
    /* 235E0E: mov dword ptr [esp + 8], ebp */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ebp);
    /* 235E12: call 0x2353a4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002353A4)();
    /* 235E17: mov dword ptr [edi + 0x24], eax */
    U32((edi + 0x24u), 0) = (uint32_t)(eax);
    /* 235E1A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 235E1C: je 0x235e6b */
    if (CC_E(fl)) goto L_235E6B;
    /* 235E1E: mov dword ptr [esp], 0xa */
    U32((esp), 0) = (uint32_t)(0xAu);
    /* 235E25: mov dword ptr [esp + 4], esi */
    P_U32((esp + 0x4u), 0) = (uint32_t)(esi);
    /* 235E29: mov dword ptr [esp + 8], ebp */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ebp);
    /* 235E2D: call 0x236544 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00236544)();
    /* 235E32: mov dword ptr [edi + 0x20], eax */
    U32((edi + 0x20u), 0) = (uint32_t)(eax);
    /* 235E35: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 235E37: je 0x235e6b */
    if (CC_E(fl)) goto L_235E6B;
    /* 235E39: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 235E3B: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 235E3E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 235E3F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 235E40: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 235E41: mov esp, ebx */
    esp = ebx;
    /* 235E43: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 235E44: ret  */
    goto Lret;
L_235E45: ;
    /* 235E45: mov dword ptr [esp], edi */
    U32((esp), 0) = (uint32_t)(edi);
    /* 235E48: mov dword ptr [esp + 4], edx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(edx);
    /* 235E4C: mov dword ptr [esp + 8], esi */
    P_U32((esp + 0x8u), 0) = (uint32_t)(esi);
    /* 235E50: mov dword ptr [esp + 0xc], ebp */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ebp);
    /* 235E54: mov dword ptr [esp + 0x10], 0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x0u);
    /* 235E5C: call 0x2358f4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002358F4)();
    /* 235E61: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 235E64: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 235E65: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 235E66: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 235E67: mov esp, ebx */
    esp = ebx;
    /* 235E69: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 235E6A: ret  */
    goto Lret;
L_235E6B: ;
    /* 235E6B: mov eax, 0xfffffff7 */
    eax = 0xFFFFFFF7u;
    /* 235E70: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 235E73: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 235E74: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 235E75: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 235E76: mov esp, ebx */
    esp = ebx;
    /* 235E78: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 235E79: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
