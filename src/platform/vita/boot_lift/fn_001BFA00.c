/* 0x001BFA00 — elevado automáticamente de 138 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B0BC0(void);
extern void fn_001BFAA0(void);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001BFA00(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t edi)
{
    XB_COV(4021);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 176 - 4;
    P_U32(esp, 0) = 0;
L_1BFA00: ;
    /* 1BFA00: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BFA01: mov ebp, esp */
    ebp = esp;
    /* 1BFA03: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BFA06: sub esp, 0x38 */
    esp = lf_sub(&fl, esp, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BFA09: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BFA0A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BFA0B: mov esi, dword ptr [edi] */
    esi = U32((edi), 0);
    /* 1BFA0D: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1BFA0F: mov dword ptr [edi + 0x4c], eax */
    U32((edi + 0x4Cu), 0) = (uint32_t)(eax);
    /* 1BFA12: mov dword ptr [edi + 0x54], ecx */
    U32((edi + 0x54u), 0) = (uint32_t)(ecx);
    /* 1BFA15: mov dword ptr [edi + 0x58], edx */
    U32((edi + 0x58u), 0) = (uint32_t)(edx);
    /* 1BFA18: je 0x1bfa33 */
    if (CC_E(fl)) goto L_1BFA33;
    /* 1BFA1A: lea ebx, [ebx] */
    ebx = (ebx);
L_1BFA20: ;
    /* 1BFA20: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1BFA22: lea eax, [esi - 0x14] */
    eax = (esi + 0xFFFFFFECu);
    /* 1BFA25: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BFA26: mov ecx, edi */
    ecx = edi;
    /* 1BFA28: call 0x1bfaa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001BFAA0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1BFA2D: mov esi, dword ptr [esi] */
    esi = U32((esi), 0);
    /* 1BFA2F: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1BFA31: jne 0x1bfa20 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1BFA20; }
L_1BFA33: ;
    /* 1BFA33: mov ebx, dword ptr [edi + 8] */
    ebx = U32((edi + 0x8u), 0);
    /* 1BFA36: lea eax, [edi + 8] */
    eax = (edi + 0x8u);
    /* 1BFA39: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BFA3B: mov dword ptr [esp + 0xc], ebx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ebx);
    /* 1BFA3F: je 0x1bfa8b */
    if (CC_E(fl)) goto L_1BFA8B;
    /* 1BFA41: jmp 0x1bfa50 */
    goto L_1BFA50;
L_1BFA43: ;
    /* 1BFA43: mov ebx, dword ptr [esp + 0xc] */
    ebx = P_U32((esp + 0xCu), 0);
    /* 1BFA47: jmp 0x1bfa50 */
    goto L_1BFA50;
L_1BFA50: ;
    /* 1BFA50: mov esi, dword ptr [edi + 0x4c] */
    esi = U32((edi + 0x4Cu), 0);
    /* 1BFA53: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 1BFA57: add ebx, -0x14 */
    ebx = lf_add(&fl, ebx, 0xFFFFFFECu, 0xFFFFFFFFu, 0x80000000u);
    /* 1BFA5A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BFA5B: mov eax, ebx */
    eax = ebx;
    /* 1BFA5D: call 0x1b0bc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B0BC0)(eax, esi, P_U32(esp, 0));
    /* 1BFA62: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BFA65: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BFA67: je 0x1bfa7a */
    if (CC_E(fl)) goto L_1BFA7A;
    /* 1BFA69: mov edx, dword ptr [edi + 0x58] */
    edx = U32((edi + 0x58u), 0);
    /* 1BFA6C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BFA6D: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 1BFA71: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BFA72: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BFA73: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BFA74: call dword ptr [edi + 0x54] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn4, U32((edi + 0x54u), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1BFA77: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_1BFA7A: ;
    /* 1BFA7A: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 1BFA7E: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 1BFA80: lea ecx, [edi + 8] */
    ecx = (edi + 0x8u);
    /* 1BFA83: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BFA85: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 1BFA89: jne 0x1bfa43 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1BFA43; }
L_1BFA8B: ;
    /* 1BFA8B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1BFA8C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1BFA8D: mov esp, ebp */
    esp = ebp;
    /* 1BFA8F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1BFA90: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
