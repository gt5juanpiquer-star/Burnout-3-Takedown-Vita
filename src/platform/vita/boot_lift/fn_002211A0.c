/* 0x002211A0 — elevado automáticamente de 414 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00339714(void);
extern void fn_0033971F(void);
extern void fn_0033974B(void);
extern void fn_00339C64(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_002211A0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11)
{
    XB_COV(5937);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(720), esp;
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
    esp = lf_base + 720 - 52;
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
L_2211A0: ;
    /* 2211A0: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 2211A4: sub esp, 0x220 */
    esp = lf_sub(&fl, esp, 0x220u, 0xFFFFFFFFu, 0x80000000u);
    /* 2211AA: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2211AC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2211AD: je 0x2211ca */
    if (CC_E(fl)) goto L_2211CA;
    /* 2211AF: mov ecx, dword ptr [esp + 0x234] */
    ecx = P_U32((esp + 0x234u), 0);
    /* 2211B6: mov esi, ecx */
    esi = ecx;
    /* 2211B8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2211B9: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2211BC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2211BE: mov edi, edx */
    edi = edx;
    /* 2211C0: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 2211C2: mov ecx, esi */
    ecx = esi;
    /* 2211C4: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2211C7: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 2211C9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_2211CA: ;
    /* 2211CA: mov esi, dword ptr [esp + 0x228] */
    esi = P_U32((esp + 0x228u), 0);
    /* 2211D1: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 2211D4: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2211D7: jne 0x2211e6 */
    if (CC_NE(fl)) goto L_2211E6;
    /* 2211D9: mov eax, 0xfffffff9 */
    eax = 0xFFFFFFF9u;
    /* 2211DE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2211DF: add esp, 0x220 */
    esp = lf_add(&fl, esp, 0x220u, 0xFFFFFFFFu, 0x80000000u);
    /* 2211E5: ret  */
    goto Lret;
L_2211E6: ;
    /* 2211E6: mov ecx, dword ptr [esp + 0x22c] */
    ecx = P_U32((esp + 0x22Cu), 0);
    /* 2211ED: cmp ecx, 0x636f6e6e */
    (void)lf_sub(&fl, ecx, 0x636F6E6Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 2211F3: je 0x22121e */
    if (CC_E(fl)) goto L_22121E;
    /* 2211F5: cmp ecx, 0x62696e64 */
    (void)lf_sub(&fl, ecx, 0x62696E64u, 0xFFFFFFFFu, 0x80000000u);
    /* 2211FB: jne 0x221216 */
    if (CC_NE(fl)) goto L_221216;
    /* 2211FD: lea ecx, [esp + 0x234] */
    ecx = (esp + 0x234u);
    /* 221204: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221205: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221206: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221207: call 0x339714 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_00339714)(edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    esp += 12;   /* ret 12 del llamado: stdcall limpia sus argumentos */
    /* 22120C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22120E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22120F: add esp, 0x220 */
    esp = lf_add(&fl, esp, 0x220u, 0xFFFFFFFFu, 0x80000000u);
    /* 221215: ret  */
    goto Lret;
L_221216: ;
    /* 221216: cmp ecx, 0x70656572 */
    (void)lf_sub(&fl, ecx, 0x70656572u, 0xFFFFFFFFu, 0x80000000u);
    /* 22121C: jne 0x221237 */
    if (CC_NE(fl)) goto L_221237;
L_22121E: ;
    /* 22121E: lea ecx, [esp + 0x234] */
    ecx = (esp + 0x234u);
    /* 221225: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221226: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221227: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221228: call 0x33971f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0033971F)(edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    esp += 12;   /* ret 12 del llamado: stdcall limpia sus argumentos */
    /* 22122D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22122F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 221230: add esp, 0x220 */
    esp = lf_add(&fl, esp, 0x220u, 0xFFFFFFFFu, 0x80000000u);
    /* 221236: ret  */
    goto Lret;
L_221237: ;
    /* 221237: cmp ecx, 0x73746174 */
    (void)lf_sub(&fl, ecx, 0x73746174u, 0xFFFFFFFFu, 0x80000000u);
    /* 22123D: jne 0x221333 */
    if (CC_NE(fl)) goto L_221333;
    /* 221243: mov cl, byte ptr [esi + 0x14] */
    SET_LO8(ecx, U8((esi + 0x14u), 0));
    /* 221246: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 221248: jne 0x2212b2 */
    if (CC_NE(fl)) goto L_2212B2;
    /* 22124A: lea edx, [esp + 4] */
    edx = (esp + 0x4u);
    /* 22124E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22124F: mov dword ptr [esp + 0x128], eax */
    P_U32((esp + 0x128u), 0) = (uint32_t)(eax);
    /* 221256: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 22125A: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 22125E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22125F: lea ecx, [esp + 0x128] */
    ecx = (esp + 0x128u);
    /* 221266: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221267: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 221269: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 22126B: mov dword ptr [esp + 0x134], 1 */
    P_U32((esp + 0x134u), 0) = (uint32_t)(0x1u);
    /* 221276: mov dword ptr [esp + 0x30], 1 */
    P_U32((esp + 0x30u), 0) = (uint32_t)(0x1u);
    /* 22127E: mov dword ptr [esp + 0x1c], 0 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x0u);
    /* 221286: mov dword ptr [esp + 0x18], 0 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x0u);
    /* 22128E: call 0x33974b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0033974B)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 221293: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 221295: je 0x2212b2 */
    if (CC_E(fl)) goto L_2212B2;
    /* 221297: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 22129B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22129D: jbe 0x2212a3 */
    if (CC_BE(fl)) goto L_2212A3;
    /* 22129F: mov byte ptr [esi + 0x14], 0xff */
    U8((esi + 0x14u), 0) = (uint8_t)(0xFFu);
L_2212A3: ;
    /* 2212A3: mov eax, dword ptr [esp + 0x120] */
    eax = P_U32((esp + 0x120u), 0);
    /* 2212AA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2212AC: jbe 0x2212b2 */
    if (CC_BE(fl)) goto L_2212B2;
    /* 2212AE: mov byte ptr [esi + 0x14], 1 */
    U8((esi + 0x14u), 0) = (uint8_t)(0x1u);
L_2212B2: ;
    /* 2212B2: mov al, byte ptr [esi + 0x14] */
    SET_LO8(eax, U8((esi + 0x14u), 0));
    /* 2212B5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2212B7: jle 0x221321 */
    if (CC_LE(fl)) goto L_221321;
    /* 2212B9: mov ecx, dword ptr [esi + 0x18] */
    ecx = U32((esi + 0x18u), 0);
    /* 2212BC: lea edx, [esp + 0x234] */
    edx = (esp + 0x234u);
    /* 2212C3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2212C4: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 2212C8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2212C9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2212CA: mov dword ptr [esp + 0x240], 0x10 */
    P_U32((esp + 0x240u), 0) = (uint32_t)(0x10u);
    /* 2212D5: call 0x33971f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0033971F)(edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    esp += 12;   /* ret 12 del llamado: stdcall limpia sus argumentos */
    /* 2212DA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2212DC: jge 0x221318 */
    if (CC_GE(fl)) goto L_221318;
    /* 2212DE: call 0x339c64 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00339C64)();
    /* 2212E3: cmp eax, 0x2733 */
    (void)lf_sub(&fl, eax, 0x2733u, 0xFFFFFFFFu, 0x80000000u);
    /* 2212E8: je 0x221321 */
    if (CC_E(fl)) goto L_221321;
    /* 2212EA: cmp eax, 0x2746 */
    (void)lf_sub(&fl, eax, 0x2746u, 0xFFFFFFFFu, 0x80000000u);
    /* 2212EF: je 0x221321 */
    if (CC_E(fl)) goto L_221321;
    /* 2212F1: cmp eax, 0x2743 */
    (void)lf_sub(&fl, eax, 0x2743u, 0xFFFFFFFFu, 0x80000000u);
    /* 2212F6: je 0x221321 */
    if (CC_E(fl)) goto L_221321;
    /* 2212F8: cmp eax, 0x2751 */
    (void)lf_sub(&fl, eax, 0x2751u, 0xFFFFFFFFu, 0x80000000u);
    /* 2212FD: je 0x221321 */
    if (CC_E(fl)) goto L_221321;
    /* 2212FF: cmp eax, 0x2749 */
    (void)lf_sub(&fl, eax, 0x2749u, 0xFFFFFFFFu, 0x80000000u);
    /* 221304: je 0x22131d */
    if (CC_E(fl)) goto L_22131D;
    /* 221306: mov cl, byte ptr [esi + 0x14] */
    SET_LO8(ecx, U8((esi + 0x14u), 0));
    /* 221309: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22130B: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 22130D: setg al */
    SET_LO8(eax, (CC_G(fl) ? 1u : 0u));
    /* 221310: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 221311: add esp, 0x220 */
    esp = lf_add(&fl, esp, 0x220u, 0xFFFFFFFFu, 0x80000000u);
    /* 221317: ret  */
    goto Lret;
L_221318: ;
    /* 221318: cmp eax, -2 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 22131B: jne 0x221321 */
    if (CC_NE(fl)) goto L_221321;
L_22131D: ;
    /* 22131D: mov byte ptr [esi + 0x14], 0xff */
    U8((esi + 0x14u), 0) = (uint8_t)(0xFFu);
L_221321: ;
    /* 221321: mov cl, byte ptr [esi + 0x14] */
    SET_LO8(ecx, U8((esi + 0x14u), 0));
    /* 221324: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 221326: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 221328: setg al */
    SET_LO8(eax, (CC_G(fl) ? 1u : 0u));
    /* 22132B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22132C: add esp, 0x220 */
    esp = lf_add(&fl, esp, 0x220u, 0xFFFFFFFFu, 0x80000000u);
    /* 221332: ret  */
    goto Lret;
L_221333: ;
    /* 221333: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 221336: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 221337: add esp, 0x220 */
    esp = lf_add(&fl, esp, 0x220u, 0xFFFFFFFFu, 0x80000000u);
    /* 22133D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
