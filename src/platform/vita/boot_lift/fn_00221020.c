/* 0x00221020 — elevado automáticamente de 372 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00220B90(void);
extern void fn_002435C0(void);
extern void fn_00339774(void);
extern void fn_0033978E(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00221020(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(5936);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(2336), esp;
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
    esp = lf_base + 2336 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_221020: ;
    /* 221020: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 221024: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 221027: sub esp, 0x640 */
    esp = lf_sub(&fl, esp, 0x640u, 0xFFFFFFFFu, 0x80000000u);
    /* 22102D: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 221030: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221031: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221032: jne 0x2210ed */
    if (CC_NE(fl)) goto L_2210ED;
    /* 221038: cmp dword ptr [eax + 0x10], 0xfe */
    (void)lf_sub(&fl, U32((eax + 0x10u), 0), 0xFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 22103F: jne 0x2210ed */
    if (CC_NE(fl)) goto L_2210ED;
    /* 221045: mov esi, dword ptr [esp + 0x65c] */
    esi = P_U32((esp + 0x65Cu), 0);
    /* 22104C: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 22104E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22104F: jne 0x221069 */
    if (CC_NE(fl)) goto L_221069;
    /* 221051: mov edx, dword ptr [eax + 0x18] */
    edx = U32((eax + 0x18u), 0);
    /* 221054: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221055: push 0x640 */
    esp -= 4;
    P_U32(esp, 0) = 0x640u;
    /* 22105A: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 22105E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22105F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221060: call 0x339774 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_00339774)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 221065: mov ebx, eax */
    ebx = eax;
    /* 221067: jmp 0x2210a7 */
    goto L_2210A7;
L_221069: ;
    /* 221069: mov ecx, dword ptr [esp + 0x664] */
    ecx = P_U32((esp + 0x664u), 0);
    /* 221070: mov eax, dword ptr [eax + 0x18] */
    eax = U32((eax + 0x18u), 0);
    /* 221073: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221074: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221075: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 221077: push 0x640 */
    esp -= 4;
    P_U32(esp, 0) = 0x640u;
    /* 22107C: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 221080: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221081: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221082: call 0x33978e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)fn_0033978E)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    /* 221087: mov ebx, eax */
    ebx = eax;
    /* 221089: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 22108B: jle 0x2210a7 */
    if (CC_LE(fl)) goto L_2210A7;
    /* 22108D: call 0x2435c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002435C0)();
    /* 221092: mov byte ptr [esi + 0xb], al */
    U8((esi + 0xBu), 0) = (uint8_t)(LO8(eax));
    /* 221095: shr eax, 8 */
    eax = lf_shr(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 221098: mov byte ptr [esi + 0xa], al */
    U8((esi + 0xAu), 0) = (uint8_t)(LO8(eax));
    /* 22109B: shr eax, 8 */
    eax = lf_shr(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 22109E: mov byte ptr [esi + 9], al */
    U8((esi + 0x9u), 0) = (uint8_t)(LO8(eax));
    /* 2210A1: shr eax, 8 */
    eax = lf_shr(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2210A4: mov byte ptr [esi + 8], al */
    U8((esi + 0x8u), 0) = (uint8_t)(LO8(eax));
L_2210A7: ;
    /* 2210A7: cmp ebx, 2 */
    (void)lf_sub(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2210AA: jle 0x2210d6 */
    if (CC_LE(fl)) goto L_2210D6;
    /* 2210AC: mov eax, dword ptr [esp + 0x658] */
    eax = P_U32((esp + 0x658u), 0);
    /* 2210B3: mov edi, dword ptr [esp + 0x654] */
    edi = P_U32((esp + 0x654u), 0);
    /* 2210BA: sub ebx, 2 */
    ebx = lf_sub(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2210BD: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2210BF: cmovg ebx, eax */
    if (CC_G(fl)) { ebx = eax; }
    /* 2210C2: mov ecx, ebx */
    ecx = ebx;
    /* 2210C4: mov edx, ecx */
    edx = ecx;
    /* 2210C6: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2210C9: lea esi, [esp + 0xe] */
    esi = (esp + 0xEu);
    /* 2210CD: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 2210CF: mov ecx, edx */
    ecx = edx;
    /* 2210D1: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2210D4: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
L_2210D6: ;
    /* 2210D6: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2210D8: jne 0x2210e3 */
    if (CC_NE(fl)) goto L_2210E3;
    /* 2210DA: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2210DD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2210DE: jmp 0x22116a */
    goto L_22116A;
L_2210E3: ;
    /* 2210E3: mov eax, ebx */
    eax = ebx;
    /* 2210E5: call 0x220b90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00220B90)(eax);
    /* 2210EA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2210EB: jmp 0x22116a */
    goto L_22116A;
L_2210ED: ;
    /* 2210ED: mov edi, dword ptr [esp + 0x65c] */
    edi = P_U32((esp + 0x65Cu), 0);
    /* 2210F4: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2210F6: jne 0x221116 */
    if (CC_NE(fl)) goto L_221116;
    /* 2210F8: mov ecx, dword ptr [esp + 0x654] */
    ecx = P_U32((esp + 0x654u), 0);
    /* 2210FF: mov edx, dword ptr [esp + 0x650] */
    edx = P_U32((esp + 0x650u), 0);
    /* 221106: mov eax, dword ptr [eax + 0x18] */
    eax = U32((eax + 0x18u), 0);
    /* 221109: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22110A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22110B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22110C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22110D: call 0x339774 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_00339774)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 221112: mov esi, eax */
    esi = eax;
    /* 221114: jmp 0x22115a */
    goto L_22115A;
L_221116: ;
    /* 221116: mov ecx, dword ptr [esp + 0x660] */
    ecx = P_U32((esp + 0x660u), 0);
    /* 22111D: mov edx, dword ptr [esp + 0x654] */
    edx = P_U32((esp + 0x654u), 0);
    /* 221124: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221125: mov ecx, dword ptr [esp + 0x654] */
    ecx = P_U32((esp + 0x654u), 0);
    /* 22112C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22112D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 22112F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221130: mov edx, dword ptr [eax + 0x18] */
    edx = U32((eax + 0x18u), 0);
    /* 221133: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221134: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221135: call 0x33978e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)fn_0033978E)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    /* 22113A: mov esi, eax */
    esi = eax;
    /* 22113C: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 22113E: jle 0x22115c */
    if (CC_LE(fl)) goto L_22115C;
    /* 221140: call 0x2435c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002435C0)();
    /* 221145: mov byte ptr [edi + 0xb], al */
    U8((edi + 0xBu), 0) = (uint8_t)(LO8(eax));
    /* 221148: shr eax, 8 */
    eax = lf_shr(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 22114B: mov byte ptr [edi + 0xa], al */
    U8((edi + 0xAu), 0) = (uint8_t)(LO8(eax));
    /* 22114E: shr eax, 8 */
    eax = lf_shr(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 221151: mov byte ptr [edi + 9], al */
    U8((edi + 0x9u), 0) = (uint8_t)(LO8(eax));
    /* 221154: shr eax, 8 */
    eax = lf_shr(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 221157: mov byte ptr [edi + 8], al */
    U8((edi + 0x8u), 0) = (uint8_t)(LO8(eax));
L_22115A: ;
    /* 22115A: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
L_22115C: ;
    /* 22115C: jne 0x221163 */
    if (CC_NE(fl)) goto L_221163;
    /* 22115E: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 221161: jmp 0x22116a */
    goto L_22116A;
L_221163: ;
    /* 221163: mov eax, esi */
    eax = esi;
    /* 221165: call 0x220b90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00220B90)(eax);
L_22116A: ;
    /* 22116A: test byte ptr [esp + 0x658], 0x20 */
    (void)lf_logic(&fl, P_U8((esp + 0x658u), 0) & 0x20u, 0xFFu, 0x80u);
    /* 221172: je 0x22118b */
    if (CC_E(fl)) goto L_22118B;
    /* 221174: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 221177: jne 0x221184 */
    if (CC_NE(fl)) goto L_221184;
    /* 221179: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22117A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22117C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22117D: add esp, 0x640 */
    esp = lf_add(&fl, esp, 0x640u, 0xFFFFFFFFu, 0x80000000u);
    /* 221183: ret  */
    goto Lret;
L_221184: ;
    /* 221184: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 221186: jne 0x22118b */
    if (CC_NE(fl)) goto L_22118B;
    /* 221188: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_22118B: ;
    /* 22118B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22118C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22118D: add esp, 0x640 */
    esp = lf_add(&fl, esp, 0x640u, 0xFFFFFFFFu, 0x80000000u);
    /* 221193: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
