/* 0x000188A0 — elevado automáticamente de 111 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000188A0(void)
{
    XB_COV(1189);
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_188A0: ;
    /* 188A0: mov eax, 0x42f873 */
    eax = 0x42F873u;
    /* 188A5: jmp 0x188b0 */
    goto L_188B0;
L_188B0: ;
    /* 188B0: mov byte ptr [eax], 1 */
    U8((eax), 0) = (uint8_t)(0x1u);
    /* 188B3: add eax, 0xea00 */
    eax = lf_add(&fl, eax, 0xEA00u, 0xFFFFFFFFu, 0x80000000u);
    /* 188B8: cmp eax, 0x45b673 */
    (void)lf_sub(&fl, eax, 0x45B673u, 0xFFFFFFFFu, 0x80000000u);
    /* 188BD: jl 0x188b0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_188B0; }
    /* 188BF: mov eax, dword ptr [0x3f9f74] */
    eax = U32(0x003F9F74u, 0);
    /* 188C4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 188C6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 188C7: je 0x18900 */
    if (CC_E(fl)) goto L_18900;
    /* 188C9: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 188CC: cmp ecx, 0xbe87ca23 */
    (void)lf_sub(&fl, ecx, 0xBE87CA23u, 0xFFFFFFFFu, 0x80000000u);
    /* 188D2: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 188D5: jne 0x18900 */
    if (CC_NE(fl)) goto L_18900;
    /* 188D7: cmp eax, 0x93cb4d00 */
    (void)lf_sub(&fl, eax, 0x93CB4D00u, 0xFFFFFFFFu, 0x80000000u);
    /* 188DC: jne 0x18900 */
    if (CC_NE(fl)) goto L_18900;
    /* 188DE: push 0x93d12267 */
    esp -= 4;
    P_U32(esp, 0) = 0x93D12267u;
    /* 188E3: push 0x661960f7 */
    esp -= 4;
    P_U32(esp, 0) = 0x661960F7u;
    /* 188E8: push 0x3f9e00 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F9E00u;
    /* 188ED: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 188EF: mov dword ptr [0x3f9ff0], 0 */
    U32(0x003F9FF0u, 0) = (uint32_t)(0x0u);
    /* 188F9: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 188FE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 188FF: ret  */
    goto Lret;
L_18900: ;
    /* 18900: push 0x93cb4d00 */
    esp -= 4;
    P_U32(esp, 0) = 0x93CB4D00u;
    /* 18905: push 0xbe87ca23 */
    esp -= 4;
    P_U32(esp, 0) = 0xBE87CA23u;
    /* 1890A: push 0x3f9f70 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F9F70u;
    /* 1890F: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 18911: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 18916: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 18917: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
