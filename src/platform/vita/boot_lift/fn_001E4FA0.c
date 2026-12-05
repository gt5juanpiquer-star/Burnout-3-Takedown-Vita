/* 0x001E4FA0 — elevado automáticamente de 391 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __rwXbPixelToRGB [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E1AD0(void);
extern void fn_001E4E60(void);
extern void fn_001E4E90(void);
extern void fn_001E4EC0(void);
extern void fn_001E4F00(void);
extern void fn_00208B80(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001E4FA0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(4657);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1E4FA0: ;
    /* 1E4FA0: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1E4FA4: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4FA7: test ah, 0x20 */
    (void)lf_logic(&fl, HI8(eax) & 0x20u, 0xFFu, 0x80u);
    /* 1E4FAA: je 0x1e4fc1 */
    if (CC_E(fl)) goto L_1E4FC1;
    /* 1E4FAC: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1E4FB0: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1E4FB2: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 1E4FB6: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 1E4FB8: mov eax, 1 */
    eax = 0x1u;
    /* 1E4FBD: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4FC0: ret  */
    goto Lret;
L_1E4FC1: ;
    /* 1E4FC1: and eax, 0xf00 */
    eax = lf_logic(&fl, eax & 0xF00u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4FC6: cmp eax, 0x400 */
    (void)lf_sub(&fl, eax, 0x400u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4FCB: jg 0x1e508f */
    if (CC_G(fl)) goto L_1E508F;
    /* 1E4FD1: je 0x1e5070 */
    if (CC_E(fl)) goto L_1E5070;
    /* 1E4FD7: cmp eax, 0x200 */
    (void)lf_sub(&fl, eax, 0x200u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4FDC: jg 0x1e504c */
    if (CC_G(fl)) goto L_1E504C;
    /* 1E4FDE: je 0x1e502f */
    if (CC_E(fl)) goto L_1E502F;
    /* 1E4FE0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4FE2: je 0x1e500c */
    if (CC_E(fl)) goto L_1E500C;
    /* 1E4FE4: cmp eax, 0x100 */
    (void)lf_sub(&fl, eax, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4FE9: jne 0x1e50a4 */
    if (CC_NE(fl)) goto L_1E50A4;
    /* 1E4FEF: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1E4FF3: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1E4FF5: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 1E4FF9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E4FFA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E4FFB: call 0x1e4ec0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001E4EC0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E5000: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5003: mov eax, 1 */
    eax = 0x1u;
    /* 1E5008: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E500B: ret  */
    goto Lret;
L_1E500C: ;
    /* 1E500C: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1E5010: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 1E5014: push 0x500 */
    esp -= 4;
    P_U32(esp, 0) = 0x500u;
    /* 1E5019: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E501A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E501B: call 0x1e4fa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001E4FA0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1E5020: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5023: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5025: jne 0x1e511e */
    if (CC_NE(fl)) goto L_1E511E;
    /* 1E502B: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E502E: ret  */
    goto Lret;
L_1E502F: ;
    /* 1E502F: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 1E5033: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 1E5035: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 1E5039: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E503A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E503B: call 0x1e4e90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001E4E90)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E5040: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5043: mov eax, 1 */
    eax = 0x1u;
    /* 1E5048: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E504B: ret  */
    goto Lret;
L_1E504C: ;
    /* 1E504C: cmp eax, 0x300 */
    (void)lf_sub(&fl, eax, 0x300u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5051: jne 0x1e50a4 */
    if (CC_NE(fl)) goto L_1E50A4;
    /* 1E5053: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 1E5057: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 1E5059: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 1E505D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E505E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E505F: call 0x1e4f00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001E4F00)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E5064: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5067: mov eax, 1 */
    eax = 0x1u;
    /* 1E506C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E506F: ret  */
    goto Lret;
L_1E5070: ;
    /* 1E5070: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 1E5074: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 1E5078: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 1E507A: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 1E507C: mov byte ptr [ecx + 1], al */
    U8((ecx + 0x1u), 0) = (uint8_t)(LO8(eax));
    /* 1E507F: mov byte ptr [ecx + 2], al */
    U8((ecx + 0x2u), 0) = (uint8_t)(LO8(eax));
    /* 1E5082: mov byte ptr [ecx + 3], 0xff */
    U8((ecx + 0x3u), 0) = (uint8_t)(0xFFu);
    /* 1E5086: mov eax, 1 */
    eax = 0x1u;
    /* 1E508B: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E508E: ret  */
    goto Lret;
L_1E508F: ;
    /* 1E508F: cmp eax, 0x500 */
    (void)lf_sub(&fl, eax, 0x500u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5094: je 0x1e50fa */
    if (CC_E(fl)) goto L_1E50FA;
    /* 1E5096: cmp eax, 0x600 */
    (void)lf_sub(&fl, eax, 0x600u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E509B: je 0x1e50ea */
    if (CC_E(fl)) goto L_1E50EA;
    /* 1E509D: cmp eax, 0xa00 */
    (void)lf_sub(&fl, eax, 0xA00u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E50A2: je 0x1e50cd */
    if (CC_E(fl)) goto L_1E50CD;
L_1E50A4: ;
    /* 1E50A4: push 0x8000000d */
    esp -= 4;
    P_U32(esp, 0) = 0x8000000Du;
    /* 1E50A9: mov dword ptr [esp + 4], 1 */
    P_U32((esp + 0x4u), 0) = (uint32_t)(0x1u);
    /* 1E50B1: call 0x208b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00208B80)(P_U32(esp, 0));
    /* 1E50B6: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 1E50BA: lea eax, [esp + 4] */
    eax = (esp + 0x4u);
    /* 1E50BE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E50BF: call 0x1e1ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E1AD0)(P_U32(esp, 0));
    /* 1E50C4: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E50C7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E50C9: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E50CC: ret  */
    goto Lret;
L_1E50CD: ;
    /* 1E50CD: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1E50D1: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1E50D3: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1E50D7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E50D8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E50D9: call 0x1e4e60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001E4E60)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E50DE: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E50E1: mov eax, 1 */
    eax = 0x1u;
    /* 1E50E6: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E50E9: ret  */
    goto Lret;
L_1E50EA: ;
    /* 1E50EA: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1E50EE: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 1E50F0: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 1E50F4: mov byte ptr [ecx + 3], 0xff */
    U8((ecx + 0x3u), 0) = (uint8_t)(0xFFu);
    /* 1E50F8: jmp 0x1e510c */
    goto L_1E510C;
L_1E50FA: ;
    /* 1E50FA: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1E50FE: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 1E5100: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 1E5104: mov edx, eax */
    edx = eax;
    /* 1E5106: shr edx, 0x18 */
    edx = lf_shr(&fl, edx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5109: mov byte ptr [ecx + 3], dl */
    U8((ecx + 0x3u), 0) = (uint8_t)(LO8(edx));
L_1E510C: ;
    /* 1E510C: mov edx, eax */
    edx = eax;
    /* 1E510E: shr edx, 0x10 */
    edx = lf_shr(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5111: mov byte ptr [ecx], dl */
    U8((ecx), 0) = (uint8_t)(LO8(edx));
    /* 1E5113: mov edx, eax */
    edx = eax;
    /* 1E5115: shr edx, 8 */
    edx = lf_shr(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5118: mov byte ptr [ecx + 1], dl */
    U8((ecx + 0x1u), 0) = (uint8_t)(LO8(edx));
    /* 1E511B: mov byte ptr [ecx + 2], al */
    U8((ecx + 0x2u), 0) = (uint8_t)(LO8(eax));
L_1E511E: ;
    /* 1E511E: mov eax, 1 */
    eax = 0x1u;
    /* 1E5123: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5126: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
