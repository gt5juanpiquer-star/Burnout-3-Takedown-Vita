/* 0x00064150 — elevado automáticamente de 118 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B3290(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00064150(uint32_t eax, uint32_t edx)
{
    XB_COV(1732);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t ecx = 0;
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
L_64150: ;
    /* 64150: mov ecx, dword ptr [0x45bd7c] */
    ecx = U32(0x0045BD7Cu, 0);
    /* 64156: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 64157: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 64159: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 6415C: jl 0x6417c */
    if (CC_L(fl)) goto L_6417C;
    /* 6415E: cmp ecx, 5 */
    (void)lf_sub(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 64161: jle 0x64178 */
    if (CC_LE(fl)) goto L_64178;
    /* 64163: cmp ecx, 6 */
    (void)lf_sub(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 64166: jne 0x6417c */
    if (CC_NE(fl)) goto L_6417C;
    /* 64168: mov word ptr [eax], 0x24 */
    U16((eax), 0) = (uint16_t)(0x24u);
    /* 6416D: mov word ptr [eax + 2], 0x20 */
    U16((eax + 0x2u), 0) = (uint16_t)(0x20u);
    /* 64173: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 64176: jmp 0x64184 */
    goto L_64184;
L_64178: ;
    /* 64178: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* 6417A: jmp 0x64184 */
    goto L_64184;
L_6417C: ;
    /* 6417C: mov word ptr [eax], 0x24 */
    U16((eax), 0) = (uint16_t)(0x24u);
    /* 64181: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
L_64184: ;
    /* 64184: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 64186: mov ecx, edx */
    ecx = edx;
    /* 64188: jge 0x6419b */
    if (CC_GE(fl)) goto L_6419B;
    /* 6418A: neg edx */
    edx = lf_neg(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 6418C: mov ecx, edx */
    ecx = edx;
    /* 6418E: mov dx, word ptr [0x3f7edc] */
    SET_LO16(edx, U16(0x003F7EDCu, 0));
    /* 64195: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* 64198: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
L_6419B: ;
    /* 6419B: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 6419D: mov dx, word ptr [0x3f7ed0] */
    SET_LO16(edx, U16(0x003F7ED0u, 0));
    /* 641A4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 641A5: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 641A7: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 641AC: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 641AF: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 641B1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 641B2: je 0x641c5 */
    if (CC_E(fl)) goto L_641C5;
    /* 641B4: mov word ptr [eax], 0x20 */
    U16((eax), 0) = (uint16_t)(0x20u);
    /* 641B9: mov word ptr [eax + 2], 0x24 */
    U16((eax + 0x2u), 0) = (uint16_t)(0x24u);
    /* 641BF: mov word ptr [eax + 4], 0 */
    U16((eax + 0x4u), 0) = (uint16_t)(0x0u);
L_641C5: ;
    /* 641C5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
