/* 0x000A69A0 — elevado automáticamente de 230 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000CD030(void);
extern void fn_000CD690(void);
extern void fn_000FCDF0(void);
extern void fn_00141350(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000A69A0(uint32_t a_s0)
{
    XB_COV(2347);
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_A69A0: ;
    /* A69A0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A69A1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A69A2: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* A69A4: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A69A6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A69A7: mov edi, 0x551160 */
    edi = 0x551160u;
    /* A69AC: call 0xcd690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CD690)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* A69B1: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* A69B4: jne 0xa6a65 */
    if (CC_NE(fl)) goto L_A6A65;
    /* A69BA: mov edi, 0x572d30 */
    edi = 0x572D30u;
    /* A69BF: mov byte ptr [0x5a3b0a], bl */
    U8(0x005A3B0Au, 0) = (uint8_t)(LO8(ebx));
    /* A69C5: call 0xfcdf0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_000FCDF0)(edi);
    /* A69CA: cmp byte ptr [0x411942], bl */
    (void)lf_sub(&fl, U8(0x00411942u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* A69D0: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A69D8: mov byte ptr [0x567be0], bl */
    U8(0x00567BE0u, 0) = (uint8_t)(LO8(ebx));
    /* A69DE: mov byte ptr [0x567be2], bl */
    U8(0x00567BE2u, 0) = (uint8_t)(LO8(ebx));
    /* A69E4: mov dword ptr [0x557e28], 3 */
    U32(0x00557E28u, 0) = (uint32_t)(0x3u);
    /* A69EE: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* A69F4: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* A69FC: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* A6A06: jne 0xa6a7f */
    if (CC_NE(fl)) goto L_A6A7F;
    /* A6A08: cmp byte ptr [0x411930], bl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* A6A0E: mov byte ptr [0x411942], 1 */
    U8(0x00411942u, 0) = (uint8_t)(0x1u);
    /* A6A15: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A6A16: je 0xa6a3f */
    if (CC_E(fl)) goto L_A6A3F;
    /* A6A18: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* A6A1D: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* A6A1F: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* A6A24: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* A6A29: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* A6A2E: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* A6A33: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* A6A38: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A6A39: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* A6A3B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A6A3C: ret 4 */
    goto Lret;
L_A6A3F: ;
    /* A6A3F: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* A6A44: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A6A45: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* A6A4A: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* A6A4F: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* A6A54: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* A6A59: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* A6A5E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A6A5F: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* A6A61: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A6A62: ret 4 */
    goto Lret;
L_A6A65: ;
    /* A6A65: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* A6A68: jne 0xa6a7f */
    if (CC_NE(fl)) goto L_A6A7F;
    /* A6A6A: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* A6A6F: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
    /* A6A74: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* A6A78: mov dword ptr [eax + 0x38], 1 */
    U32((eax + 0x38u), 0) = (uint32_t)(0x1u);
L_A6A7F: ;
    /* A6A7F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A6A80: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* A6A82: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A6A83: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
