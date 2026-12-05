/* 0x0032B797 — elevado automáticamente de 150 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0032A0D5(void);
extern void fn_0032A12F(void);
extern void fn_0032B328(void);
extern void fn_0032D083(void);
extern void fn_0032D0E3(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0032B797(uint32_t ecx)
{
    XB_COV(7830);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_32B797: ;
    /* 32B797: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B798: mov ebp, esp */
    ebp = esp;
    /* 32B79A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B79B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B79C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B79D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B79E: mov edi, ecx */
    edi = ecx;
    /* 32B7A0: push dword ptr [edi + 0x24] */
    { uint32_t lf_v = U32((edi + 0x24u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B7A3: mov ecx, dword ptr [edi + 0x10] */
    ecx = U32((edi + 0x10u), 0);
    /* 32B7A6: push dword ptr [edi + 0x20] */
    { uint32_t lf_v = U32((edi + 0x20u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B7A9: call 0x32b328 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0032B328)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 32B7AE: mov esi, dword ptr [edi + 0x10] */
    esi = U32((edi + 0x10u), 0);
    /* 32B7B1: lea eax, [esi + 0x84c] */
    eax = (esi + 0x84Cu);
    /* 32B7B7: mov dword ptr [edi + 0x18], eax */
    U32((edi + 0x18u), 0) = (uint32_t)(eax);
    /* 32B7BA: push dword ptr [esi + 0x18] */
    { uint32_t lf_v = U32((esi + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B7BD: mov ecx, esi */
    ecx = esi;
    /* 32B7BF: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 32B7C2: call 0x32a12f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0032A12F)(P_U32(esp, 0));
    esp += 4;
    /* 32B7C7: mov ebx, eax */
    ebx = eax;
    /* 32B7C9: lea eax, [ebx - 1] */
    eax = (ebx + 0xFFFFFFFFu);
    /* 32B7CC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B7CD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32B7CF: push dword ptr [esi + 0xc] */
    { uint32_t lf_v = U32((esi + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B7D2: mov ecx, esi */
    ecx = esi;
    /* 32B7D4: call 0x32a0d5 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_0032A0D5)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 32B7D9: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B7DC: mov ecx, dword ptr [esi + 0x8bc] */
    ecx = U32((esi + 0x8BCu), 0);
    /* 32B7E2: push dword ptr [esi + 0x8b8] */
    { uint32_t lf_v = U32((esi + 0x8B8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B7E8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32B7EA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B7EB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B7EC: shl ebx, 9 */
    ebx = lf_shl(&fl, ebx, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 32B7EF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B7F0: push dword ptr [esi + 0xc] */
    { uint32_t lf_v = U32((esi + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B7F3: push dword ptr [esi + 4] */
    { uint32_t lf_v = U32((esi + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B7F6: call 0x32d0e3 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u)fn_0032D0E3)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 32B7FB: mov esi, dword ptr [esi + 0x8bc] */
    esi = U32((esi + 0x8BCu), 0);
    /* 32B801: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32B803: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B806: mov ecx, esi */
    ecx = esi;
    /* 32B808: call 0x32d083 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032D083)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 32B80D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32B80F: jge 0x32b821 */
    if (CC_GE(fl)) goto L_32B821;
    /* 32B811: and dword ptr [edi + 0x18], 0 */
    U32((edi + 0x18u), 0) = (uint32_t)(lf_logic(&fl, U32((edi + 0x18u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 32B815: mov dword ptr [edi + 0x2c], eax */
    U32((edi + 0x2Cu), 0) = (uint32_t)(eax);
    /* 32B818: mov dword ptr [edi + 0x14], 1 */
    U32((edi + 0x14u), 0) = (uint32_t)(0x1u);
    /* 32B81F: jmp 0x32b828 */
    goto L_32B828;
L_32B821: ;
    /* 32B821: mov dword ptr [edi + 0x14], 3 */
    U32((edi + 0x14u), 0) = (uint32_t)(0x3u);
L_32B828: ;
    /* 32B828: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32B829: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32B82A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 32B82B: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 32B82C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
