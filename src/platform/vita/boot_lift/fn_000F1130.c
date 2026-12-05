/* 0x000F1130 — elevado automáticamente de 192 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_000EF850(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000F1130(uint32_t eax, uint32_t esi, uint32_t edi)
{
    XB_COV(2892);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_F1130: ;
    /* F1130: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* F1133: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F1134: lea ebx, [edi + edi*4] */
    ebx = (edi + edi * 4);
    /* F1137: shl ebx, 2 */
    ebx = lf_shl(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* F113A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* F113C: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* F113F: mov byte ptr [ecx + ebx + 0xe], al */
    U8((ecx + ebx + 0xEu), 0) = (uint8_t)(LO8(eax));
    /* F1143: mov edx, dword ptr [esi + 0xdc] */
    edx = U32((esi + 0xDCu), 0);
    /* F1149: mov eax, dword ptr [esi + edi*4 + 0x14] */
    eax = U32((esi + edi * 4 + 0x14u), 0);
    /* F114D: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* F114F: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* F1151: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* F1154: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F1155: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F1156: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F1157: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F1158: call 0xef850 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000EF850)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* F115D: mov ecx, dword ptr [esi + edi*4 + 0x5c] */
    ecx = U32((esi + edi * 4 + 0x5Cu), 0);
    /* F1161: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* F1163: je 0xf11a2 */
    if (CC_E(fl)) goto L_F11A2;
    /* F1165: mov edx, dword ptr [esi + 0x10] */
    edx = U32((esi + 0x10u), 0);
    /* F1168: lea eax, [edx + ebx] */
    eax = (edx + ebx);
    /* F116B: mov dl, byte ptr [eax + 0xd] */
    SET_LO8(edx, U8((eax + 0xDu), 0));
    /* F116E: cmp dl, 7 */
    (void)lf_sub(&fl, LO8(edx), 0x7u, 0xFFu, 0x80u);
    /* F1171: je 0xf11a2 */
    if (CC_E(fl)) goto L_F11A2;
    /* F1173: cmp dl, 8 */
    (void)lf_sub(&fl, LO8(edx), 0x8u, 0xFFu, 0x80u);
    /* F1176: je 0xf11a2 */
    if (CC_E(fl)) goto L_F11A2;
    /* F1178: mov dl, byte ptr [eax + 0xe] */
    SET_LO8(edx, U8((eax + 0xEu), 0));
    /* F117B: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* F117D: je 0xf1186 */
    if (CC_E(fl)) goto L_F1186;
    /* F117F: mov eax, 2 */
    eax = 0x2u;
    /* F1184: jmp 0xf1193 */
    goto L_F1193;
L_F1186: ;
    /* F1186: mov edx, dword ptr [esi + 0xdc] */
    edx = U32((esi + 0xDCu), 0);
    /* F118C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* F118E: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* F1190: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
L_F1193: ;
    /* F1193: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F1196: add eax, 0x557c40 */
    eax = lf_add(&fl, eax, 0x557C40u, 0xFFFFFFFFu, 0x80000000u);
    /* F119B: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* F119E: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
L_F11A2: ;
    /* F11A2: mov ecx, dword ptr [esi + edi*4 + 0x80] */
    ecx = U32((esi + edi * 4 + 0x80u), 0);
    /* F11A9: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* F11AB: je 0xf11ee */
    if (CC_E(fl)) goto L_F11EE;
    /* F11AD: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* F11B0: mov dl, byte ptr [eax + ebx + 0xe] */
    SET_LO8(edx, U8((eax + ebx + 0xEu), 0));
    /* F11B4: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* F11B6: je 0xf11ce */
    if (CC_E(fl)) goto L_F11CE;
    /* F11B8: mov eax, 2 */
    eax = 0x2u;
    /* F11BD: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F11C0: add eax, 0x557c40 */
    eax = lf_add(&fl, eax, 0x557C40u, 0xFFFFFFFFu, 0x80000000u);
    /* F11C5: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* F11C8: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
    /* F11CC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* F11CD: ret  */
    goto Lret;
L_F11CE: ;
    /* F11CE: mov ebx, dword ptr [esi + 0xdc] */
    ebx = U32((esi + 0xDCu), 0);
    /* F11D4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* F11D6: cmp ebx, edi */
    (void)lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* F11D8: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* F11DB: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F11DC: and eax, 0x11 */
    eax = lf_logic(&fl, eax & 0x11u, 0xFFFFFFFFu, 0x80000000u);
    /* F11DF: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F11E2: add eax, 0x557c40 */
    eax = lf_add(&fl, eax, 0x557C40u, 0xFFFFFFFFu, 0x80000000u);
    /* F11E7: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* F11EA: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
L_F11EE: ;
    /* F11EE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* F11EF: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
