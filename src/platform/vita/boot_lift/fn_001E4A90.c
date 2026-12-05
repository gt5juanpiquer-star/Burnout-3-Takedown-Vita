/* 0x001E4A90 — elevado automáticamente de 155 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E4460(void);
extern void fn_001E4820(void);
extern void fn_0034F150(void);
extern void fn_0034FFB0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_001E4A90(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4646);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1E4A90: ;
    /* 1E4A90: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E4A91: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1E4A95: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E4A96: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E4A97: call 0x1e4820 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E4820)(P_U32(esp, 0));
    /* 1E4A9C: mov edi, eax */
    edi = eax;
    /* 1E4A9E: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4AA1: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4AA3: je 0x1e4b1c */
    if (CC_E(fl)) goto L_1E4B1C;
    /* 1E4AA5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E4AA6: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E4AA7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E4AA8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1E4AAA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E4AAB: call 0x34ffb0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_0034FFB0)(P_U32(esp, 0), P_U32(esp, 4)); esp += 8;
    /* 1E4AB0: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 1E4AB4: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1E4AB8: test dword ptr [esi], 0x780000 */
    (void)lf_logic(&fl, U32((esi), 0) & 0x780000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4ABE: je 0x1e4ade */
    if (CC_E(fl)) goto L_1E4ADE;
    /* 1E4AC0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1E4AC2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1E4AC4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1E4AC6: call 0x34f150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034F150)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1E4ACB: test dword ptr [esi], 0x780000 */
    (void)lf_logic(&fl, U32((esi), 0) & 0x780000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4AD1: je 0x1e4ade */
    if (CC_E(fl)) goto L_1E4ADE;
    /* 1E4AD3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1E4AD5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1E4AD7: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1E4AD9: call 0x34f150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034F150)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_1E4ADE: ;
    /* 1E4ADE: mov edx, esi */
    edx = esi;
    /* 1E4AE0: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 1E4AE2: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 1E4AE5: mov edx, dword ptr [edx + 8] */
    edx = U32((edx + 0x8u), 0);
    /* 1E4AE8: mov ebx, edi */
    ebx = edi;
    /* 1E4AEA: mov ebp, dword ptr [ebx] */
    ebp = U32((ebx), 0);
    /* 1E4AEC: mov dword ptr [esi], ebp */
    U32((esi), 0) = (uint32_t)(ebp);
    /* 1E4AEE: mov ebp, dword ptr [ebx + 4] */
    ebp = U32((ebx + 0x4u), 0);
    /* 1E4AF1: mov dword ptr [esi + 4], ebp */
    U32((esi + 0x4u), 0) = (uint32_t)(ebp);
    /* 1E4AF4: mov ebx, dword ptr [ebx + 8] */
    ebx = U32((ebx + 0x8u), 0);
    /* 1E4AF7: mov dword ptr [esi + 8], ebx */
    U32((esi + 0x8u), 0) = (uint32_t)(ebx);
    /* 1E4AFA: mov esi, edi */
    esi = edi;
    /* 1E4AFC: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 1E4AFE: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1E4B02: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E4B03: mov dword ptr [esi + 4], ecx */
    U32((esi + 0x4u), 0) = (uint32_t)(ecx);
    /* 1E4B06: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E4B07: mov dword ptr [esi + 8], edx */
    U32((esi + 0x8u), 0) = (uint32_t)(edx);
    /* 1E4B0A: call 0x1e4460 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001E4460)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E4B0F: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 1E4B13: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4B16: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E4B17: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E4B18: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E4B19: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E4B1A: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1E4B1B: ret  */
    goto Lret;
L_1E4B1C: ;
    /* 1E4B1C: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 1E4B20: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1E4B22: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E4B23: call 0x34ffb0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_0034FFB0)(P_U32(esp, 0), P_U32(esp, 4)); esp += 8;
    /* 1E4B28: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E4B29: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1E4B2A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
