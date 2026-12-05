/* 0x001F6AB0 — elevado automáticamente de 212 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001F68C0(void);
extern void fn_001F69C0(void);
extern void fn_001F71D0(void);
extern void fn_001FAE90(void);
extern void fn_001FE530(void);
extern void fn_001FF240(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001F6AB0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(4945);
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
    esp = lf_base + 144 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_1F6AB0: ;
    /* 1F6AB0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F6AB1: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 1F6AB5: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* 1F6AB8: mov ecx, dword ptr [esi + 0x1c] */
    ecx = U32((esi + 0x1Cu), 0);
    /* 1F6ABB: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 1F6ABD: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* 1F6AC0: mov edx, dword ptr [esi + 0x1c] */
    edx = U32((esi + 0x1Cu), 0);
    /* 1F6AC3: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* 1F6AC6: cmp esi, dword ptr [0x41b888] */
    (void)lf_sub(&fl, esi, U32(0x0041B888u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1F6ACC: jne 0x1f6ada */
    if (CC_NE(fl)) goto L_1F6ADA;
    /* 1F6ACE: mov ecx, dword ptr [0x41b884] */
    ecx = U32(0x0041B884u, 0);
    /* 1F6AD4: mov dword ptr [0x41b888], ecx */
    U32(0x0041B888u, 0) = (uint32_t)(ecx);
L_1F6ADA: ;
    /* 1F6ADA: test byte ptr [esi + 0x1b], 0x40 */
    (void)lf_logic(&fl, U8((esi + 0x1Bu), 0) & 0x40u, 0xFFu, 0x80u);
    /* 1F6ADE: je 0x1f6af6 */
    if (CC_E(fl)) goto L_1F6AF6;
    /* 1F6AE0: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* 1F6AE3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F6AE5: jne 0x1f6aed */
    if (CC_NE(fl)) goto L_1F6AED;
    /* 1F6AE7: test byte ptr [esi + 0x1a], 1 */
    (void)lf_logic(&fl, U8((esi + 0x1Au), 0) & 0x1u, 0xFFu, 0x80u);
    /* 1F6AEB: je 0x1f6af6 */
    if (CC_E(fl)) goto L_1F6AF6;
L_1F6AED: ;
    /* 1F6AED: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F6AEE: call 0x1f71d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001F71D0)(P_U32(esp, 0));
    /* 1F6AF3: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1F6AF6: ;
    /* 1F6AF6: mov al, byte ptr [esi + 0x1b] */
    SET_LO8(eax, U8((esi + 0x1Bu), 0));
    /* 1F6AF9: test al, 0x20 */
    (void)lf_logic(&fl, LO8(eax) & 0x20u, 0xFFu, 0x80u);
    /* 1F6AFB: jne 0x1f6b82 */
    if (CC_NE(fl)) goto L_1F6B82;
    /* 1F6B01: test al, 0x10 */
    (void)lf_logic(&fl, LO8(eax) & 0x10u, 0xFFu, 0x80u);
    /* 1F6B03: je 0x1f6b12 */
    if (CC_E(fl)) goto L_1F6B12;
    /* 1F6B05: mov edx, dword ptr [esi + 0x24] */
    edx = U32((esi + 0x24u), 0);
    /* 1F6B08: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F6B09: mov dword ptr [esp + 4], edx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(edx);
    /* 1F6B0D: jmp 0x1ff240 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001FF240)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp -= 4;
    goto Lret;
L_1F6B12: ;
    /* 1F6B12: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F6B13: mov ebp, dword ptr [esi + 0x10] */
    ebp = U32((esi + 0x10u), 0);
    /* 1F6B16: lea eax, [esi + 0xc] */
    eax = (esi + 0xCu);
    /* 1F6B19: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F6B1B: je 0x1f6b70 */
    if (CC_E(fl)) goto L_1F6B70;
    /* 1F6B1D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F6B1E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F6B1F: nop  */
L_1F6B20: ;
    /* 1F6B20: mov edi, dword ptr [0x764528] */
    edi = U32(0x00764528u, 0);
    /* 1F6B26: cmp edi, 0x764528 */
    (void)lf_sub(&fl, edi, 0x764528u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F6B2C: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 1F6B2F: jne 0x1f6b40 */
    if (CC_NE(fl)) goto L_1F6B40;
    /* 1F6B31: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F6B32: call 0x1fae90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FAE90)(P_U32(esp, 0));
    /* 1F6B37: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F6B3A: jmp 0x1f6b5b */
    goto L_1F6B5B;
L_1F6B40: ;
    /* 1F6B40: lea eax, [edi - 0x1c] */
    eax = (edi + 0xFFFFFFE4u);
    /* 1F6B43: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F6B44: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F6B45: call 0x1f68c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001F68C0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1F6B4A: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F6B4D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F6B4F: jne 0x1f6b64 */
    if (CC_NE(fl)) goto L_1F6B64;
    /* 1F6B51: mov edi, dword ptr [edi] */
    edi = U32((edi), 0);
    /* 1F6B53: cmp edi, 0x764528 */
    (void)lf_sub(&fl, edi, 0x764528u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F6B59: jne 0x1f6b40 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1F6B40; }
L_1F6B5B: ;
    /* 1F6B5B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F6B5C: call 0x1fae90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FAE90)(P_U32(esp, 0));
    /* 1F6B61: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1F6B64: ;
    /* 1F6B64: mov ebp, dword ptr [ebp + 4] */
    ebp = U32((ebp + 0x4u), 0);
    /* 1F6B67: lea eax, [esi + 0xc] */
    eax = (esi + 0xCu);
    /* 1F6B6A: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F6B6C: jne 0x1f6b20 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1F6B20; }
    /* 1F6B6E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F6B6F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_1F6B70: ;
    /* 1F6B70: lea eax, [esi + 0xc] */
    eax = (esi + 0xCu);
    /* 1F6B73: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F6B74: call 0x1fe530 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FE530)(P_U32(esp, 0));
    /* 1F6B79: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F6B7C: call 0x1f69c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001F69C0)(esi);
    /* 1F6B81: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_1F6B82: ;
    /* 1F6B82: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F6B83: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
