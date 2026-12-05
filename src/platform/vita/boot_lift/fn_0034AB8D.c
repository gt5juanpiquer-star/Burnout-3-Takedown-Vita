/* 0x0034AB8D — elevado automáticamente de 741 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0033A6AC(void);
extern void fn_0033B4FC(void);
extern void fn_00341653(void);
extern void fn_00341822(void);
extern void fn_00349425(void);
extern void fn_00349571(void);
extern void fn_0034966B(void);
extern void fn_0034971D(void);
extern void fn_003497BF(void);
extern void fn_00349873(void);
extern void fn_00349B83(void);
extern void fn_00349D86(void);
extern void fn_0034A910(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0034AB8D(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11)
{
    XB_COV(8398);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(304), esp;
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
    esp = lf_base + 304 - 52;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
    P_U32(esp, 44) = a_s10;
    P_U32(esp, 48) = a_s11;
L_34AB8D: ;
    /* 34AB8D: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AB8E: mov ebp, esp */
    ebp = esp;
    /* 34AB90: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AB91: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AB92: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 34AB95: test byte ptr [eax + 9], 0x10 */
    (void)lf_logic(&fl, U8((eax + 0x9u), 0) & 0x10u, 0xFFu, 0x80u);
    /* 34AB99: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AB9A: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 34AB9D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AB9E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AB9F: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 34ABA1: bswap edi */
    edi = __builtin_bswap32(edi);
    /* 34ABA3: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 34ABA6: mov dword ptr [ebp - 8], edi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edi);
    /* 34ABA9: je 0x34ac9a */
    if (CC_E(fl)) goto L_34AC9A;
    /* 34ABAF: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* 34ABB2: bswap esi */
    esi = __builtin_bswap32(esi);
    /* 34ABB4: mov ecx, esi */
    ecx = esi;
    /* 34ABB6: sub ecx, dword ptr [ebx + 0x9c] */
    ecx = lf_sub(&fl, ecx, U32((ebx + 0x9Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34ABBC: js 0x34ac9a */
    if (CC_S(fl)) goto L_34AC9A;
    /* 34ABC2: mov ecx, esi */
    ecx = esi;
    /* 34ABC4: sub ecx, dword ptr [ebx + 0xa0] */
    ecx = lf_sub(&fl, ecx, U32((ebx + 0xA0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34ABCA: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34ABCC: jle 0x34abdd */
    if (CC_LE(fl)) goto L_34ABDD;
    /* 34ABCE: add dword ptr [ebx + 0x88], 0x20000 */
    U32((ebx + 0x88u), 0) = (uint32_t)(lf_add(&fl, U32((ebx + 0x88u), 0), 0x20000u, 0xFFFFFFFFu, 0x80000000u));
    /* 34ABD8: jmp 0x34ae69 */
    goto L_34AE69;
L_34ABDD: ;
    /* 34ABDD: mov ecx, dword ptr [ebx + 0xa8] */
    ecx = U32((ebx + 0xA8u), 0);
    /* 34ABE3: mov edx, ecx */
    edx = ecx;
    /* 34ABE5: sub edx, edi */
    edx = lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34ABE7: js 0x34abf9 */
    if (CC_S(fl)) goto L_34ABF9;
    /* 34ABE9: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34ABEB: jne 0x34ac16 */
    if (CC_NE(fl)) goto L_34AC16;
    /* 34ABED: mov ecx, dword ptr [ebx + 0xac] */
    ecx = U32((ebx + 0xACu), 0);
    /* 34ABF3: sub ecx, esi */
    ecx = lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34ABF5: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34ABF7: jg 0x34ac16 */
    if (CC_G(fl)) goto L_34AC16;
L_34ABF9: ;
    /* 34ABF9: mov ax, word ptr [eax + 0xa] */
    SET_LO16(eax, U16((eax + 0xAu), 0));
    /* 34ABFD: mov ch, al */
    SET_HI8(ecx, LO8(eax));
    /* 34ABFF: mov dword ptr [ebx + 0xa8], edi */
    U32((ebx + 0xA8u), 0) = (uint32_t)(edi);
    /* 34AC05: mov dword ptr [ebx + 0xac], esi */
    U32((ebx + 0xACu), 0) = (uint32_t)(esi);
    /* 34AC0B: mov cl, ah */
    SET_LO8(ecx, HI8(eax));
    /* 34AC0D: movzx eax, cx */
    eax = LO16(ecx);
    /* 34AC10: mov dword ptr [ebx + 0xb0], eax */
    U32((ebx + 0xB0u), 0) = (uint32_t)(eax);
L_34AC16: ;
    /* 34AC16: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34AC19: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AC1A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AC1B: call 0x34a910 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034A910)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34AC20: mov al, byte ptr [ebx + 0x7c] */
    SET_LO8(eax, U8((ebx + 0x7Cu), 0));
    /* 34AC23: cmp al, 5 */
    (void)lf_sub(&fl, LO8(eax), 0x5u, 0xFFu, 0x80u);
    /* 34AC25: jb 0x34ac97 */
    if (CC_B(fl)) goto L_34AC97;
    /* 34AC27: cmp al, 9 */
    (void)lf_sub(&fl, LO8(eax), 0x9u, 0xFFu, 0x80u);
    /* 34AC29: je 0x34ac97 */
    if (CC_E(fl)) goto L_34AC97;
    /* 34AC2B: lea ecx, [ebx + 0x34] */
    ecx = (ebx + 0x34u);
    /* 34AC2E: cmp dword ptr [ecx], ecx */
    (void)lf_sub(&fl, U32((ecx), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34AC30: jne 0x34ac97 */
    if (CC_NE(fl)) goto L_34AC97;
    /* 34AC32: movzx eax, al */
    eax = LO8(eax);
    /* 34AC35: sub eax, 5 */
    eax = lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 34AC38: je 0x34ac93 */
    if (CC_E(fl)) goto L_34AC93;
    /* 34AC3A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34AC3B: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34AC3C: je 0x34ac53 */
    if (CC_E(fl)) goto L_34AC53;
    /* 34AC3E: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 34AC41: jne 0x34ac97 */
    if (CC_NE(fl)) goto L_34AC97;
    /* 34AC43: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34AC46: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 34AC48: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AC49: call 0x33b4fc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033B4FC)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34AC4E: jmp 0x34ad2e */
    goto L_34AD2E;
L_34AC53: ;
    /* 34AC53: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34AC56: mov esi, dword ptr [ebx + 0x94] */
    esi = U32((ebx + 0x94u), 0);
    /* 34AC5C: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34AC5E: mov byte ptr [ebx + 0x7c], 8 */
    U8((ebx + 0x7Cu), 0) = (uint8_t)(0x8u);
    /* 34AC62: movzx eax, byte ptr [ecx + 0x34] */
    eax = U8((ecx + 0x34u), 0);
    /* 34AC66: mov edx, dword ptr [ecx + 0x1d8] */
    edx = U32((ecx + 0x1D8u), 0);
    /* 34AC6C: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 34AC6F: lea eax, [edx + eax*2] */
    eax = (edx + eax * 2);
    /* 34AC72: je 0x34ac7c */
    if (CC_E(fl)) goto L_34AC7C;
    /* 34AC74: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34AC76: jae 0x34ad2e */
    if (CC_AE(fl)) goto L_34AD2E;
L_34AC7C: ;
    /* 34AC7C: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34AC7E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AC7F: lea eax, [ebx + 0x6c] */
    eax = (ebx + 0x6Cu);
    /* 34AC82: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AC83: call 0x341653 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00341653)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34AC88: mov dword ptr [ebx + 0x94], eax */
    U32((ebx + 0x94u), 0) = (uint32_t)(eax);
    /* 34AC8E: jmp 0x34ad2e */
    goto L_34AD2E;
L_34AC93: ;
    /* 34AC93: mov byte ptr [ebx + 0x7c], 6 */
    U8((ebx + 0x7Cu), 0) = (uint8_t)(0x6u);
L_34AC97: ;
    /* 34AC97: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
L_34AC9A: ;
    /* 34AC9A: cmp byte ptr [ebx + 0x7c], 7 */
    (void)lf_sub(&fl, U8((ebx + 0x7Cu), 0), 0x7u, 0xFFu, 0x80u);
    /* 34AC9E: jae 0x34ae69 */
    if (CC_AE(fl)) goto L_34AE69;
    /* 34ACA4: mov esi, dword ptr [ebp + 0x14] */
    esi = U32((ebp + 0x14u), 0);
    /* 34ACA7: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34ACA9: je 0x34ae69 */
    if (CC_E(fl)) goto L_34AE69;
    /* 34ACAF: add dword ptr [ebx + 0x88], esi */
    U32((ebx + 0x88u), 0) = (uint32_t)(lf_add(&fl, U32((ebx + 0x88u), 0), esi, 0xFFFFFFFFu, 0x80000000u));
    /* 34ACB5: cmp edi, dword ptr [ebx + 0xc4] */
    (void)lf_sub(&fl, edi, U32((ebx + 0xC4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34ACBB: jne 0x34acc5 */
    if (CC_NE(fl)) goto L_34ACC5;
    /* 34ACBD: cmp esi, dword ptr [ebx + 0xc8] */
    (void)lf_sub(&fl, esi, U32((ebx + 0xC8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34ACC3: jbe 0x34ad11 */
    if (CC_BE(fl)) goto L_34AD11;
L_34ACC5: ;
    /* 34ACC5: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34ACC8: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 34ACCB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34ACCC: lea eax, [ebp + 0x14] */
    eax = (ebp + 0x14u);
    /* 34ACCF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34ACD0: lea eax, [edi + esi] */
    eax = (edi + esi);
    /* 34ACD3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34ACD4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34ACD5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34ACD6: call 0x349425 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00349425)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 34ACDB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34ACDD: jne 0x34acf5 */
    if (CC_NE(fl)) goto L_34ACF5;
    /* 34ACDF: mov eax, dword ptr [ebx + 0x88] */
    eax = U32((ebx + 0x88u), 0);
    /* 34ACE5: add eax, 0x20000 */
    eax = lf_add(&fl, eax, 0x20000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34ACEA: mov dword ptr [ebx + 0x88], eax */
    U32((ebx + 0x88u), 0) = (uint32_t)(eax);
    /* 34ACF0: jmp 0x34ae69 */
    goto L_34AE69;
L_34ACF5: ;
    /* 34ACF5: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 34ACF8: mov eax, ecx */
    eax = ecx;
    /* 34ACFA: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34ACFC: add dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x10u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 34ACFF: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 34AD02: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34AD04: mov dword ptr [ebp + 0x14], eax */
    U32((ebp + 0x14u), 0) = (uint32_t)(eax);
    /* 34AD07: mov esi, eax */
    esi = eax;
    /* 34AD09: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 34AD0C: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 34AD0F: mov edi, ecx */
    edi = ecx;
L_34AD11: ;
    /* 34AD11: test byte ptr [ebx + 0xc], 0x10 */
    (void)lf_logic(&fl, U8((ebx + 0xCu), 0) & 0x10u, 0xFFu, 0x80u);
    /* 34AD15: je 0x34ad35 */
    if (CC_E(fl)) goto L_34AD35;
    /* 34AD17: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34AD1A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AD1B: call 0x349d86 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00349D86)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 34AD20: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34AD23: push 0x80072746 */
    esp -= 4;
    P_U32(esp, 0) = 0x80072746u;
    /* 34AD28: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AD29: call 0x349b83 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00349B83)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_34AD2E: ;
    /* 34AD2E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34AD30: jmp 0x34ae6b */
    goto L_34AE6B;
L_34AD35: ;
    /* 34AD35: cmp dword ptr [ebx + 0x20], 0 */
    (void)lf_sub(&fl, U32((ebx + 0x20u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 34AD39: je 0x34ad71 */
    if (CC_E(fl)) goto L_34AD71;
    /* 34AD3B: cmp edi, dword ptr [ebx + 0xc4] */
    (void)lf_sub(&fl, edi, U32((ebx + 0xC4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34AD41: jne 0x34ad71 */
    if (CC_NE(fl)) goto L_34AD71;
    /* 34AD43: lea ecx, [ebx + 0x24] */
    ecx = (ebx + 0x24u);
    /* 34AD46: cmp dword ptr [ecx], ecx */
    (void)lf_sub(&fl, U32((ecx), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34AD48: jne 0x34ad71 */
    if (CC_NE(fl)) goto L_34AD71;
    /* 34AD4A: movzx eax, byte ptr [eax + 9] */
    eax = U8((eax + 0x9u), 0);
    /* 34AD4E: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34AD51: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AD52: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AD55: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AD56: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AD57: call 0x3497bf */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_003497BF)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 34AD5C: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34AD5E: je 0x34ae69 */
    if (CC_E(fl)) goto L_34AE69;
    /* 34AD64: add dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x10u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 34AD67: sub esi, eax */
    esi = lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34AD69: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34AD6B: mov dword ptr [ebp + 0x14], esi */
    U32((ebp + 0x14u), 0) = (uint32_t)(esi);
    /* 34AD6E: mov dword ptr [ebp - 8], edi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edi);
L_34AD71: ;
    /* 34AD71: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34AD74: push 0x6254454e */
    esp -= 4;
    P_U32(esp, 0) = 0x6254454Eu;
    /* 34AD79: lea eax, [esi + 0x14] */
    eax = (esi + 0x14u);
    /* 34AD7C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AD7D: call 0x341822 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00341822)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34AD82: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34AD84: je 0x34ae69 */
    if (CC_E(fl)) goto L_34AE69;
    /* 34AD8A: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 34AD8D: add edi, esi */
    edi = lf_add(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34AD8F: mov dword ptr [eax + 0xc], edi */
    U32((eax + 0xCu), 0) = (uint32_t)(edi);
    /* 34AD92: mov word ptr [eax + 0x10], 0x14 */
    U16((eax + 0x10u), 0) = (uint16_t)(0x14u);
    /* 34AD98: mov cl, byte ptr [ecx + 9] */
    SET_LO8(ecx, U8((ecx + 0x9u), 0));
    /* 34AD9B: mov byte ptr [eax + 0x12], cl */
    U8((eax + 0x12u), 0) = (uint8_t)(LO8(ecx));
    /* 34AD9E: mov ecx, esi */
    ecx = esi;
    /* 34ADA0: mov edx, ecx */
    edx = ecx;
    /* 34ADA2: mov dword ptr [eax + 8], esi */
    U32((eax + 0x8u), 0) = (uint32_t)(esi);
    /* 34ADA5: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 34ADA8: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 34ADAB: lea edi, [eax + 0x14] */
    edi = (eax + 0x14u);
    /* 34ADAE: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 34ADB0: mov ecx, edx */
    ecx = edx;
    /* 34ADB2: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 34ADB5: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 34ADB7: mov esi, dword ptr [ebp - 8] */
    esi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 34ADBA: cmp esi, dword ptr [ebx + 0xc4] */
    (void)lf_sub(&fl, esi, U32((ebx + 0xC4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34ADC0: jne 0x34ae54 */
    if (CC_NE(fl)) goto L_34AE54;
    /* 34ADC6: mov edi, dword ptr [ebx + 0x28] */
    edi = U32((ebx + 0x28u), 0);
    /* 34ADC9: lea edx, [ebx + 0x24] */
    edx = (ebx + 0x24u);
    /* 34ADCC: mov ecx, edi */
    ecx = edi;
    /* 34ADCE: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34ADD0: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34ADD2: sbb ecx, ecx */
    ecx = lf_sbb(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34ADD4: and ecx, edi */
    ecx = lf_logic(&fl, ecx & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34ADD6: je 0x34adec */
    if (CC_E(fl)) goto L_34ADEC;
    /* 34ADD8: cmp dword ptr [ecx + 0xc], esi */
    (void)lf_sub(&fl, U32((ecx + 0xCu), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34ADDB: je 0x34adec */
    if (CC_E(fl)) goto L_34ADEC;
    /* 34ADDD: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34ADE0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34ADE1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34ADE2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34ADE3: call 0x34966b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034966B)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 34ADE8: mov esi, eax */
    esi = eax;
    /* 34ADEA: jmp 0x34adfc */
    goto L_34ADFC;
L_34ADEC: ;
    /* 34ADEC: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 34ADEF: mov esi, dword ptr [ebp + 0x14] */
    esi = U32((ebp + 0x14u), 0);
    /* 34ADF2: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 34ADF4: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 34ADF7: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 34ADF9: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_34ADFC: ;
    /* 34ADFC: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34ADFF: add dword ptr [ebx + 0x2c], esi */
    U32((ebx + 0x2Cu), 0) = (uint32_t)(lf_add(&fl, U32((ebx + 0x2Cu), 0), esi, 0xFFFFFFFFu, 0x80000000u));
    /* 34AE02: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AE03: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AE04: call 0x349571 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00349571)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34AE09: mov esi, dword ptr [ebx + 0x20] */
    esi = U32((ebx + 0x20u), 0);
    /* 34AE0C: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34AE0E: je 0x34ae3e */
    if (CC_E(fl)) goto L_34AE3E;
    /* 34AE10: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34AE13: mov edi, dword ptr [esi + 4] */
    edi = U32((esi + 0x4u), 0);
    /* 34AE16: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AE17: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AE18: call 0x349873 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00349873)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34AE1D: add dword ptr [edi + 8], eax */
    U32((edi + 0x8u), 0) = (uint32_t)(lf_add(&fl, U32((edi + 0x8u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 34AE20: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34AE22: cmp dword ptr [esi + 0x14], edi */
    (void)lf_sub(&fl, U32((esi + 0x14u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34AE25: jne 0x34ae32 */
    if (CC_NE(fl)) goto L_34AE32;
    /* 34AE27: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34AE2A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AE2B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AE2C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AE2D: call 0x33a6ac */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033A6AC)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_34AE32: ;
    /* 34AE32: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34AE35: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AE36: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AE37: call 0x349571 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00349571)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34AE3C: jmp 0x34ae69 */
    goto L_34AE69;
L_34AE3E: ;
    /* 34AE3E: test byte ptr [ebx + 0xd], 8 */
    (void)lf_logic(&fl, U8((ebx + 0xDu), 0) & 0x8u, 0xFFu, 0x80u);
    /* 34AE42: je 0x34ae69 */
    if (CC_E(fl)) goto L_34AE69;
    /* 34AE44: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 34AE46: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 34AE48: lea eax, [ebx + 0x10] */
    eax = (ebx + 0x10u);
    /* 34AE4B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AE4C: call dword ptr [0x36bc88] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BC88u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 34AE52: jmp 0x34ae69 */
    goto L_34AE69;
L_34AE54: ;
    /* 34AE54: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34AE57: add dword ptr [ebx + 0x88], 0x20000 */
    U32((ebx + 0x88u), 0) = (uint32_t)(lf_add(&fl, U32((ebx + 0x88u), 0), 0x20000u, 0xFFFFFFFFu, 0x80000000u));
    /* 34AE61: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AE62: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AE63: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AE64: call 0x34971d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0034971D)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_34AE69: ;
    /* 34AE69: mov eax, ebx */
    eax = ebx;
L_34AE6B: ;
    /* 34AE6B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34AE6C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34AE6D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 34AE6E: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 34AE6F: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
