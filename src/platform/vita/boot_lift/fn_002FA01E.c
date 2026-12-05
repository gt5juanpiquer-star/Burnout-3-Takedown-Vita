/* 0x002FA01E — elevado automáticamente de 142 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F9C98(void);
extern void fn_002FB1A8(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_002FA01E(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7248);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2FA01E: ;
    /* 2FA01E: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 2FA022: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA024: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA025: mov esi, ecx */
    esi = ecx;
    /* 2FA027: jne 0x2fa052 */
    if (CC_NE(fl)) goto L_2FA052;
    /* 2FA029: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA02A: lea edi, [esi + 0x12] */
    edi = (esi + 0x12u);
    /* 2FA02D: test byte ptr [edi], 0x20 */
    (void)lf_logic(&fl, U8((edi), 0) & 0x20u, 0xFFu, 0x80u);
    /* 2FA030: je 0x2fa041 */
    if (CC_E(fl)) goto L_2FA041;
    /* 2FA032: mov ax, word ptr [edi] */
    SET_LO16(eax, U16((edi), 0));
    /* 2FA035: and ax, 0xffdf */
    SET_LO16(eax, lf_logic(&fl, LO16(eax) & 0xFFDFu, 0xFFFFu, 0x8000u));
    /* 2FA039: mov word ptr [edi], ax */
    U16((edi), 0) = (uint16_t)(LO16(eax));
    /* 2FA03C: call 0x2f9c98 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F9C98)(ecx);
L_2FA041: ;
    /* 2FA041: movzx eax, word ptr [edi] */
    eax = U16((edi), 0);
    /* 2FA044: and eax, 0xffffffbb */
    eax = lf_logic(&fl, eax & 0xFFFFFFBBu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA047: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA048: mov ecx, esi */
    ecx = esi;
    /* 2FA04A: call 0x2fb1a8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FB1A8)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2FA04F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FA050: jmp 0x2fa0a8 */
    goto L_2FA0A8;
L_2FA052: ;
    /* 2FA052: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA055: jne 0x2fa063 */
    if (CC_NE(fl)) goto L_2FA063;
    /* 2FA057: movzx eax, word ptr [esi + 0x12] */
    eax = U16((esi + 0x12u), 0);
    /* 2FA05B: and eax, 0xffffffbf */
    eax = lf_logic(&fl, eax & 0xFFFFFFBFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA05E: or eax, 4 */
    eax = lf_logic(&fl, eax | 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA061: jmp 0x2fa089 */
    goto L_2FA089;
L_2FA063: ;
    /* 2FA063: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA066: jne 0x2fa074 */
    if (CC_NE(fl)) goto L_2FA074;
    /* 2FA068: movzx eax, word ptr [esi + 0x12] */
    eax = U16((esi + 0x12u), 0);
    /* 2FA06C: and eax, 0xfffffffb */
    eax = lf_logic(&fl, eax & 0xFFFFFFFBu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA06F: or eax, 0x40 */
    eax = lf_logic(&fl, eax | 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA072: jmp 0x2fa089 */
    goto L_2FA089;
L_2FA074: ;
    /* 2FA074: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA077: jne 0x2fa0a3 */
    if (CC_NE(fl)) goto L_2FA0A3;
    /* 2FA079: mov al, byte ptr [esi + 0x12] */
    SET_LO8(eax, U8((esi + 0x12u), 0));
    /* 2FA07C: and al, 3 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x3u, 0xFFu, 0x80u));
    /* 2FA07E: cmp al, 3 */
    (void)lf_sub(&fl, LO8(eax), 0x3u, 0xFFu, 0x80u);
    /* 2FA080: jne 0x2fa093 */
    if (CC_NE(fl)) goto L_2FA093;
    /* 2FA082: movzx eax, word ptr [esi + 0x12] */
    eax = U16((esi + 0x12u), 0);
    /* 2FA086: and eax, 0xffffffbb */
    eax = lf_logic(&fl, eax & 0xFFFFFFBBu, 0xFFFFFFFFu, 0x80000000u);
L_2FA089: ;
    /* 2FA089: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA08A: mov ecx, esi */
    ecx = esi;
    /* 2FA08C: call 0x2fb1a8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FB1A8)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2FA091: jmp 0x2fa0a8 */
    goto L_2FA0A8;
L_2FA093: ;
    /* 2FA093: mov ax, word ptr [esi + 0x12] */
    SET_LO16(eax, U16((esi + 0x12u), 0));
    /* 2FA097: or ax, 0x20 */
    SET_LO16(eax, lf_logic(&fl, LO16(eax) | 0x20u, 0xFFFFu, 0x8000u));
    /* 2FA09B: mov word ptr [esi + 0x12], ax */
    U16((esi + 0x12u), 0) = (uint16_t)(LO16(eax));
    /* 2FA09F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA0A1: jmp 0x2fa0a8 */
    goto L_2FA0A8;
L_2FA0A3: ;
    /* 2FA0A3: mov eax, 0x80004005 */
    eax = 0x80004005u;
L_2FA0A8: ;
    /* 2FA0A8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FA0A9: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
