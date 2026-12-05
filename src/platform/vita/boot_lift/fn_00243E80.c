/* 0x00243E80 — elevado automáticamente de 195 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: _strchr [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00243E70(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00243E80(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6351);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_243E80: ;
    /* 243E80: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 243E82: mov al, byte ptr [esp + 8] */
    SET_LO8(eax, P_U8((esp + 0x8u), 0));
    /* 243E86: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 243E87: mov ebx, eax */
    ebx = eax;
    /* 243E89: shl eax, 8 */
    eax = lf_shl(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 243E8C: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 243E90: test edx, 3 */
    (void)lf_logic(&fl, edx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 243E96: je 0x243ead */
    if (CC_E(fl)) goto L_243EAD;
L_243E98: ;
    /* 243E98: mov cl, byte ptr [edx] */
    SET_LO8(ecx, U8((edx), 0));
    /* 243E9A: add edx, 1 */
    edx = lf_add(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 243E9D: cmp cl, bl */
    (void)lf_sub(&fl, LO8(ecx), LO8(ebx), 0xFFu, 0x80u);
    /* 243E9F: je 0x243e70 */
    if (CC_E(fl)) {
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00243E70)(edx);
    esp -= 4;
    goto Lret;
    }
    /* 243EA1: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 243EA3: je 0x243ef6 */
    if (CC_E(fl)) goto L_243EF6;
    /* 243EA5: test edx, 3 */
    (void)lf_logic(&fl, edx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 243EAB: jne 0x243e98 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_243E98; }
L_243EAD: ;
    /* 243EAD: or ebx, eax */
    ebx = lf_logic(&fl, ebx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 243EAF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 243EB0: mov eax, ebx */
    eax = ebx;
    /* 243EB2: shl ebx, 0x10 */
    ebx = lf_shl(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 243EB5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 243EB6: or ebx, eax */
    ebx = lf_logic(&fl, ebx | eax, 0xFFFFFFFFu, 0x80000000u);
L_243EB8: ;
    /* 243EB8: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 243EBA: mov edi, 0x7efefeff */
    edi = 0x7EFEFEFFu;
    /* 243EBF: mov eax, ecx */
    eax = ecx;
    /* 243EC1: mov esi, edi */
    esi = edi;
    /* 243EC3: xor ecx, ebx */
    ecx = lf_logic(&fl, ecx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 243EC5: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 243EC7: add edi, ecx */
    edi = lf_add(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 243EC9: xor ecx, 0xffffffff */
    ecx = lf_logic(&fl, ecx ^ 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 243ECC: xor eax, 0xffffffff */
    eax = lf_logic(&fl, eax ^ 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 243ECF: xor ecx, edi */
    ecx = lf_logic(&fl, ecx ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 243ED1: xor eax, esi */
    eax = lf_logic(&fl, eax ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 243ED3: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 243ED6: and ecx, 0x81010100 */
    ecx = lf_logic(&fl, ecx & 0x81010100u, 0xFFFFFFFFu, 0x80000000u);
    /* 243EDC: jne 0x243efa */
    if (CC_NE(fl)) goto L_243EFA;
    /* 243EDE: and eax, 0x81010100 */
    eax = lf_logic(&fl, eax & 0x81010100u, 0xFFFFFFFFu, 0x80000000u);
    /* 243EE3: je 0x243eb8 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_243EB8; }
    /* 243EE5: and eax, 0x1010100 */
    eax = lf_logic(&fl, eax & 0x1010100u, 0xFFFFFFFFu, 0x80000000u);
    /* 243EEA: jne 0x243ef4 */
    if (CC_NE(fl)) goto L_243EF4;
    /* 243EEC: and esi, 0x80000000 */
    esi = lf_logic(&fl, esi & 0x80000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 243EF2: jne 0x243eb8 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_243EB8; }
L_243EF4: ;
    /* 243EF4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 243EF5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_243EF6: ;
    /* 243EF6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 243EF7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 243EF9: ret  */
    goto Lret;
L_243EFA: ;
    /* 243EFA: mov eax, dword ptr [edx - 4] */
    eax = U32((edx + 0xFFFFFFFCu), 0);
    /* 243EFD: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 243EFF: je 0x243f37 */
    if (CC_E(fl)) goto L_243F37;
    /* 243F01: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 243F03: je 0x243ef4 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_243EF4; }
    /* 243F05: cmp ah, bl */
    (void)lf_sub(&fl, HI8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 243F07: je 0x243f30 */
    if (CC_E(fl)) goto L_243F30;
    /* 243F09: test ah, ah */
    (void)lf_logic(&fl, HI8(eax) & HI8(eax), 0xFFu, 0x80u);
    /* 243F0B: je 0x243ef4 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_243EF4; }
    /* 243F0D: shr eax, 0x10 */
    eax = lf_shr(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 243F10: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 243F12: je 0x243f29 */
    if (CC_E(fl)) goto L_243F29;
    /* 243F14: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 243F16: je 0x243ef4 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_243EF4; }
    /* 243F18: cmp ah, bl */
    (void)lf_sub(&fl, HI8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 243F1A: je 0x243f22 */
    if (CC_E(fl)) goto L_243F22;
    /* 243F1C: test ah, ah */
    (void)lf_logic(&fl, HI8(eax) & HI8(eax), 0xFFu, 0x80u);
    /* 243F1E: je 0x243ef4 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_243EF4; }
    /* 243F20: jmp 0x243eb8 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_243EB8; }
L_243F22: ;
    /* 243F22: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 243F23: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 243F24: lea eax, [edx - 1] */
    eax = (edx + 0xFFFFFFFFu);
    /* 243F27: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 243F28: ret  */
    goto Lret;
L_243F29: ;
    /* 243F29: lea eax, [edx - 2] */
    eax = (edx + 0xFFFFFFFEu);
    /* 243F2C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 243F2D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 243F2E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 243F2F: ret  */
    goto Lret;
L_243F30: ;
    /* 243F30: lea eax, [edx - 3] */
    eax = (edx + 0xFFFFFFFDu);
    /* 243F33: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 243F34: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 243F35: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 243F36: ret  */
    goto Lret;
L_243F37: ;
    /* 243F37: lea eax, [edx - 4] */
    eax = (edx + 0xFFFFFFFCu);
    /* 243F3A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 243F3B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 243F3C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 243F3D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
