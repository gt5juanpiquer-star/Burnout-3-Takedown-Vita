/* 0x0002B720 — elevado automáticamente de 166 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00018CC0(void);
extern void fn_0002C0D0(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0002B720(uint32_t ecx)
{
    XB_COV(1438);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_2B720: ;
    /* 2B720: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2B721: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2B722: mov esi, ecx */
    esi = ecx;
    /* 2B724: mov eax, dword ptr [esi + 0x60] */
    eax = U32((esi + 0x60u), 0);
    /* 2B727: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2B729: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2B72B: mov dword ptr [esi + 0x68], 1 */
    U32((esi + 0x68u), 0) = (uint32_t)(0x1u);
    /* 2B732: jne 0x2b760 */
    if (CC_NE(fl)) goto L_2B760;
    /* 2B734: mov edx, dword ptr [0x3faa14] */
    edx = U32(0x003FAA14u, 0);
    /* 2B73A: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2B73C: jne 0x2b747 */
    if (CC_NE(fl)) goto L_2B747;
    /* 2B73E: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2B740: mov ecx, 0x3fa984 */
    ecx = 0x3FA984u;
    /* 2B745: jmp 0x2b758 */
    goto L_2B758;
L_2B747: ;
    /* 2B747: cmp edx, 2 */
    (void)lf_sub(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2B74A: jne 0x2b753 */
    if (CC_NE(fl)) goto L_2B753;
    /* 2B74C: mov ecx, 0x3fa4c4 */
    ecx = 0x3FA4C4u;
    /* 2B751: jmp 0x2b758 */
    goto L_2B758;
L_2B753: ;
    /* 2B753: mov ecx, 0x3fa1a4 */
    ecx = 0x3FA1A4u;
L_2B758: ;
    /* 2B758: call 0x18cc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00018CC0)(ecx, edx);
    /* 2B75D: mov dword ptr [esi + 0x60], eax */
    U32((esi + 0x60u), 0) = (uint32_t)(eax);
L_2B760: ;
    /* 2B760: cmp dword ptr [esi + 0x64], ebx */
    (void)lf_sub(&fl, U32((esi + 0x64u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2B763: jne 0x2b791 */
    if (CC_NE(fl)) goto L_2B791;
    /* 2B765: mov edx, dword ptr [0x3faa14] */
    edx = U32(0x003FAA14u, 0);
    /* 2B76B: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2B76D: jne 0x2b778 */
    if (CC_NE(fl)) goto L_2B778;
    /* 2B76F: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2B771: mov ecx, 0x3fa994 */
    ecx = 0x3FA994u;
    /* 2B776: jmp 0x2b789 */
    goto L_2B789;
L_2B778: ;
    /* 2B778: cmp edx, 2 */
    (void)lf_sub(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2B77B: jne 0x2b784 */
    if (CC_NE(fl)) goto L_2B784;
    /* 2B77D: mov ecx, 0x3fa4d4 */
    ecx = 0x3FA4D4u;
    /* 2B782: jmp 0x2b789 */
    goto L_2B789;
L_2B784: ;
    /* 2B784: mov ecx, 0x3fa1b4 */
    ecx = 0x3FA1B4u;
L_2B789: ;
    /* 2B789: call 0x18cc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00018CC0)(ecx, edx);
    /* 2B78E: mov dword ptr [esi + 0x64], eax */
    U32((esi + 0x64u), 0) = (uint32_t)(eax);
L_2B791: ;
    /* 2B791: mov ecx, esi */
    ecx = esi;
    /* 2B793: call 0x2c0d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0002C0D0)(ecx);
    /* 2B798: mov eax, dword ptr [0x4cfee0] */
    eax = U32(0x004CFEE0u, 0);
    /* 2B79D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2B79E: push 0xf */
    esp -= 4;
    P_U32(esp, 0) = 0xFu;
    /* 2B7A0: mov ecx, 0x4cfee0 */
    ecx = 0x4CFEE0u;
    /* 2B7A5: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((eax + 0xCu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2B7A8: mov word ptr [esi + 0x4c], bx */
    U16((esi + 0x4Cu), 0) = (uint16_t)(LO16(ebx));
    /* 2B7AC: mov word ptr [esi + 0x4e], bx */
    U16((esi + 0x4Eu), 0) = (uint16_t)(LO16(ebx));
    /* 2B7B0: mov byte ptr [esi + 0x5c], bl */
    U8((esi + 0x5Cu), 0) = (uint8_t)(LO8(ebx));
    /* 2B7B3: mov byte ptr [esi + 0x5d], bl */
    U8((esi + 0x5Du), 0) = (uint8_t)(LO8(ebx));
    /* 2B7B6: mov byte ptr [esi + 5], 1 */
    U8((esi + 0x5u), 0) = (uint8_t)(0x1u);
    /* 2B7BA: mov dword ptr [esi + 0x44], 0xffffffff */
    U32((esi + 0x44u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 2B7C1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2B7C2: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 2B7C4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2B7C5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
