/* 0x003437C3 — elevado automáticamente de 680 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0033C486(void);
extern void fn_0033C8EF(void);
extern void fn_0033D5E7(void);
extern void fn_003416F5(void);
extern void fn_00341ADC(void);
extern void fn_003434E6(void);
extern void fn_00343506(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_003437C3(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8287);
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
    esp = lf_base + 304 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_3437C3: ;
    /* 3437C3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3437C4: mov ebp, esp */
    ebp = esp;
    /* 3437C6: sub esp, 0x30 */
    esp = lf_sub(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 3437C9: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 3437CC: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 3437CF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3437D0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3437D1: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 3437D4: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 3437D7: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 3437DA: and word ptr [ecx + 0xa], 0xfbf7 */
    U16((ecx + 0xAu), 0) = (uint16_t)(lf_logic(&fl, U16((ecx + 0xAu), 0) & 0xFBF7u, 0xFFFFu, 0x8000u));
    /* 3437E0: cmp dword ptr [edx + 4], 0 */
    (void)lf_sub(&fl, U32((edx + 0x4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3437E4: mov ebx, dword ptr [ecx] */
    ebx = U32((ecx), 0);
    /* 3437E6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3437E7: mov edi, dword ptr [edx] */
    edi = U32((edx), 0);
    /* 3437E9: mov dword ptr [ebp - 0x20], eax */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(eax);
    /* 3437EC: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 3437EF: mov dword ptr [ebp - 0x14], ecx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(ecx);
    /* 3437F2: mov dword ptr [ebp - 0x18], edi */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(edi);
    /* 3437F5: mov dword ptr [ebp - 0x28], ebx */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(ebx);
    /* 3437F8: je 0x343864 */
    if (CC_E(fl)) goto L_343864;
    /* 3437FA: cmp byte ptr [esi + 0x2b], 3 */
    (void)lf_sub(&fl, U8((esi + 0x2Bu), 0), 0x3u, 0xFFu, 0x80u);
    /* 3437FE: je 0x343864 */
    if (CC_E(fl)) goto L_343864;
    /* 343800: and dword ptr [ebp - 0xc], 0 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 343804: and dword ptr [ebp - 0x10], 0 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF0u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_343808: ;
    /* 343808: mov edx, dword ptr [ebp - 0x10] */
    edx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 34380B: add edx, 7 */
    edx = lf_add(&fl, edx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 34380E: and edx, 0xfffffff8 */
    edx = lf_logic(&fl, edx & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 343811: mov dword ptr [ebp - 8], edx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edx);
    /* 343814: add edx, 0x27 */
    edx = lf_add(&fl, edx, 0x27u, 0xFFFFFFFFu, 0x80000000u);
    /* 343817: mov dword ptr [ebp - 0x24], edx */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(edx);
    /* 34381A: add edx, 0x20 */
    edx = lf_add(&fl, edx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 34381D: mov word ptr [ecx + 4], dx */
    U16((ecx + 0x4u), 0) = (uint16_t)(LO16(edx));
    /* 343821: test byte ptr [edi], 0xe0 */
    (void)lf_logic(&fl, U8((edi), 0) & 0xE0u, 0xFFu, 0x80u);
    /* 343824: mov dword ptr [ebp - 0x1c], edx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(edx);
    /* 343827: jne 0x343873 */
    if (CC_NE(fl)) goto L_343873;
    /* 343829: or eax, 0x4000000 */
    eax = lf_logic(&fl, eax | 0x4000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34382E: mov dword ptr [ecx + 8], eax */
    U32((ecx + 0x8u), 0) = (uint32_t)(eax);
    /* 343831: call 0x341adc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341ADC)(ecx);
    /* 343836: mov ecx, dword ptr [ebp - 0x14] */
    ecx = U32((ebp + 0xFFFFFFECu), 0);
    /* 343839: add esi, 0x32 */
    esi = lf_add(&fl, esi, 0x32u, 0xFFFFFFFFu, 0x80000000u);
    /* 34383C: mov edi, eax */
    edi = eax;
    /* 34383E: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 34383F: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
    /* 343841: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 343844: add esi, 0x1e0 */
    esi = lf_add(&fl, esi, 0x1E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 34384A: lea edi, [eax + 6] */
    edi = (eax + 0x6u);
    /* 34384D: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 34384E: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
    /* 343850: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 343853: mov edi, dword ptr [ebp - 4] */
    edi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 343856: mov word ptr [eax + 0xc], 8 */
    U16((eax + 0xCu), 0) = (uint16_t)(0x8u);
    /* 34385C: mov word ptr [ebx + 0x14], 0x20c */
    U16((ebx + 0x14u), 0) = (uint16_t)(0x20Cu);
    /* 343862: jmp 0x343881 */
    goto L_343881;
L_343864: ;
    /* 343864: mov edx, dword ptr [edx + 0x30] */
    edx = U32((edx + 0x30u), 0);
    /* 343867: mov dword ptr [ebp - 0xc], 1 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(0x1u);
    /* 34386E: mov dword ptr [ebp - 0x10], edx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(edx);
    /* 343871: jmp 0x343808 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_343808; }
L_343873: ;
    /* 343873: mov edi, dword ptr [ebp - 4] */
    edi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 343876: mov ax, word ptr [edi + 0x8ce] */
    SET_LO16(eax, U16((edi + 0x8CEu), 0));
    /* 34387D: mov word ptr [ebx + 0x14], ax */
    U16((ebx + 0x14u), 0) = (uint16_t)(LO16(eax));
L_343881: ;
    /* 343881: push 0x11 */
    esp -= 4;
    P_U32(esp, 0) = 0x11u;
    /* 343883: push dword ptr [esi + 0x2c] */
    { uint32_t lf_v = U32((esi + 0x2Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343886: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343887: mov ecx, edi */
    ecx = edi;
    /* 343889: call 0x33c8ef */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0033C8EF)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 34388E: mov eax, 0x1000000 */
    eax = 0x1000000u;
    /* 343893: cmp dword ptr [esi + 0x2c], eax */
    (void)lf_sub(&fl, U32((esi + 0x2Cu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 343896: je 0x34389e */
    if (CC_E(fl)) goto L_34389E;
    /* 343898: mov eax, dword ptr [edi + 0x268] */
    eax = U32((edi + 0x268u), 0);
L_34389E: ;
    /* 34389E: mov dword ptr [ebx + 0xc], eax */
    U32((ebx + 0xCu), 0) = (uint32_t)(eax);
    /* 3438A1: mov ax, word ptr [esi + 0x30] */
    SET_LO16(eax, U16((esi + 0x30u), 0));
    /* 3438A5: and dword ptr [ebx + 0x1c], 0 */
    U32((ebx + 0x1Cu), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0x1Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3438A9: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 3438AC: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 3438AF: mov word ptr [ebx + 0x16], ax */
    U16((ebx + 0x16u), 0) = (uint16_t)(LO16(eax));
    /* 3438B3: and word ptr [ebx + 0x24], 0 */
    U16((ebx + 0x24u), 0) = (uint16_t)(lf_logic(&fl, U16((ebx + 0x24u), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 3438B8: mov ax, word ptr [ebp - 0x24] */
    SET_LO16(eax, U16((ebp + 0xFFFFFFDCu), 0));
    /* 3438BC: add ebx, 0x20 */
    ebx = lf_add(&fl, ebx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 3438BF: mov word ptr [ebx + 2], ax */
    U16((ebx + 0x2u), 0) = (uint16_t)(LO16(eax));
    /* 3438C3: mov word ptr [ebx], 0x5807 */
    U16((ebx), 0) = (uint16_t)(0x5807u);
    /* 3438C8: mov ecx, dword ptr [esi + 0x20] */
    ecx = U32((esi + 0x20u), 0);
    /* 3438CB: lea eax, [ebx + 6] */
    eax = (ebx + 0x6u);
    /* 3438CE: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 3438D0: mov ecx, dword ptr [esi + 0x24] */
    ecx = U32((esi + 0x24u), 0);
    /* 3438D3: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 3438D6: mov cx, word ptr [esi + 0x28] */
    SET_LO16(ecx, U16((esi + 0x28u), 0));
    /* 3438DA: mov word ptr [ebx + 0xe], cx */
    U16((ebx + 0xEu), 0) = (uint16_t)(LO16(ecx));
    /* 3438DE: mov cl, byte ptr [esi + 0x2a] */
    SET_LO8(ecx, U8((esi + 0x2Au), 0));
    /* 3438E1: mov byte ptr [ebx + 0x10], cl */
    U8((ebx + 0x10u), 0) = (uint8_t)(LO8(ecx));
    /* 3438E4: cmp dword ptr [edi + 4], 0 */
    (void)lf_sub(&fl, U32((edi + 0x4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3438E8: setne cl */
    SET_LO8(ecx, (CC_NE(fl) ? 1u : 0u));
    /* 3438EB: dec cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_dec(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 3438ED: and ecx, 0x10 */
    ecx = lf_logic(&fl, ecx & 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 3438F0: cmp dword ptr [ebp - 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3438F4: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* 3438F7: dec dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_dec(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 3438F9: and edx, 4 */
    edx = lf_logic(&fl, edx & 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3438FC: or cl, dl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) | LO8(edx), 0xFFu, 0x80u));
    /* 3438FE: mov dl, byte ptr [ebp - 8] */
    SET_LO8(edx, U8((ebp + 0xFFFFFFF8u), 0));
    /* 343901: mov byte ptr [ebx + 0x11], cl */
    U8((ebx + 0x11u), 0) = (uint8_t)(LO8(ecx));
    /* 343904: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 343907: sub dl, cl */
    SET_LO8(edx, lf_sub(&fl, LO8(edx), LO8(ecx), 0xFFu, 0x80u));
    /* 343909: cmp dword ptr [ebp - 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 34390D: mov byte ptr [ebx + 0x1a], dl */
    U8((ebx + 0x1Au), 0) = (uint8_t)(LO8(edx));
    /* 343910: jbe 0x343946 */
    if (CC_BE(fl)) goto L_343946;
    /* 343912: mov esi, dword ptr [edi + 0x34] */
    esi = U32((edi + 0x34u), 0);
    /* 343915: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343918: lea edx, [ebx + 0x27] */
    edx = (ebx + 0x27u);
    /* 34391B: mov edi, edx */
    edi = edx;
    /* 34391D: mov edx, ecx */
    edx = ecx;
    /* 34391F: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 343922: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 343924: mov ecx, edx */
    ecx = edx;
    /* 343926: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 343929: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 34392B: lea ecx, [ebx + 0x27] */
    ecx = (ebx + 0x27u);
    /* 34392E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34392F: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 343932: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343933: mov eax, dword ptr [ebp - 0x18] */
    eax = U32((ebp + 0xFFFFFFE8u), 0);
    /* 343936: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 343938: add eax, 0x18 */
    eax = lf_add(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 34393B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34393C: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 34393E: call 0x33c486 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0033C486)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 343943: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
L_343946: ;
    /* 343946: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 343949: lea eax, [ebp - 0x30] */
    eax = (ebp + 0xFFFFFFD0u);
    /* 34394C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34394D: call 0x3434e6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003434E6)(P_U32(esp, 0));
    esp += 4;
    /* 343952: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 343955: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 343958: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343959: lea eax, [ebp - 0x30] */
    eax = (ebp + 0xFFFFFFD0u);
    /* 34395C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34395D: mov dword ptr [ebp - 0x24], esi */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(esi);
    /* 343960: call 0x343506 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00343506)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 343965: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 343967: lea ecx, [ebx + 0x1b] */
    ecx = (ebx + 0x1Bu);
    /* 34396A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34396B: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34396E: lea ecx, [ebx + 0x27] */
    ecx = (ebx + 0x27u);
    /* 343971: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343972: push 0x1b */
    esp -= 4;
    P_U32(esp, 0) = 0x1Bu;
    /* 343974: mov dword ptr [ebx + 0x12], eax */
    U32((ebx + 0x12u), 0) = (uint32_t)(eax);
    /* 343977: mov eax, dword ptr [ebp - 0x18] */
    eax = U32((ebp + 0xFFFFFFE8u), 0);
    /* 34397A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34397B: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 34397E: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 343980: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 343982: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343983: mov dword ptr [ebx + 0x16], edi */
    U32((ebx + 0x16u), 0) = (uint32_t)(edi);
    /* 343986: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* 343989: call 0x3416f5 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u)fn_003416F5)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 34398E: cmp dword ptr [ebp - 0xc], edi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 343991: mov ebx, dword ptr [ebp - 0x20] */
    ebx = U32((ebp + 0xFFFFFFE0u), 0);
    /* 343994: jne 0x343a3f */
    if (CC_NE(fl)) goto L_343A3F;
    /* 34399A: mov cx, word ptr [ebp - 0x1c] */
    SET_LO16(ecx, U16((ebp + 0xFFFFFFE4u), 0));
    /* 34399E: and word ptr [ebx + 0xa], 0xfbf7 */
    U16((ebx + 0xAu), 0) = (uint16_t)(lf_logic(&fl, U16((ebx + 0xAu), 0) & 0xFBF7u, 0xFFFFu, 0x8000u));
    /* 3439A4: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 3439A7: mov word ptr [ebx + 4], cx */
    U16((ebx + 0x4u), 0) = (uint16_t)(LO16(ecx));
    /* 3439AB: mov ecx, dword ptr [ebp - 0x14] */
    ecx = U32((ebp + 0xFFFFFFECu), 0);
    /* 3439AE: mov edx, 0x4000000 */
    edx = 0x4000000u;
    /* 3439B3: test dword ptr [ecx + 8], edx */
    (void)lf_logic(&fl, U32((ecx + 0x8u), 0) & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3439B6: je 0x3439d2 */
    if (CC_E(fl)) goto L_3439D2;
    /* 3439B8: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3439BA: mov dword ptr [ebx + 8], eax */
    U32((ebx + 0x8u), 0) = (uint32_t)(eax);
    /* 3439BD: call 0x341adc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341ADC)(ecx);
    /* 3439C2: mov ecx, ebx */
    ecx = ebx;
    /* 3439C4: mov esi, eax */
    esi = eax;
    /* 3439C6: call 0x341adc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341ADC)(ecx);
    /* 3439CB: mov edi, eax */
    edi = eax;
    /* 3439CD: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 3439CE: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 3439CF: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 3439D0: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
L_3439D2: ;
    /* 3439D2: mov ecx, dword ptr [ebp - 0x1c] */
    ecx = U32((ebp + 0xFFFFFFE4u), 0);
    /* 3439D5: mov edi, dword ptr [ebx] */
    edi = U32((ebx), 0);
    /* 3439D7: mov esi, dword ptr [ebp - 0x28] */
    esi = U32((ebp + 0xFFFFFFD8u), 0);
    /* 3439DA: mov eax, ecx */
    eax = ecx;
    /* 3439DC: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 3439DF: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 3439E1: mov ecx, eax */
    ecx = eax;
    /* 3439E3: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 3439E6: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 3439E9: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 3439EB: mov esi, dword ptr [ebx] */
    esi = U32((ebx), 0);
    /* 3439ED: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 3439F0: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3439F3: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 3439F6: cmp dword ptr [eax + 0x30], 0 */
    (void)lf_sub(&fl, U32((eax + 0x30u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3439FA: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 3439FD: dec al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_dec(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 3439FF: add edi, 0x18 */
    edi = lf_add(&fl, edi, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 343A02: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343A03: and eax, 8 */
    eax = lf_logic(&fl, eax & 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 343A06: or al, 1 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | 0x1u, 0xFFu, 0x80u));
    /* 343A08: or byte ptr [esi + 0x11], al */
    U8((esi + 0x11u), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0x11u), 0) | LO8(eax), 0xFFu, 0x80u));
    /* 343A0B: lea eax, [ebp - 0x30] */
    eax = (ebp + 0xFFFFFFD0u);
    /* 343A0E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343A0F: call 0x343506 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00343506)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 343A14: push dword ptr [ebp - 0x24] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFDCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343A17: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 343A1A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343A1B: mov dword ptr [esi + 0x12], eax */
    U32((esi + 0x12u), 0) = (uint32_t)(eax);
    /* 343A1E: call 0x343506 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00343506)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 343A23: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 343A25: mov dword ptr [esi + 0x16], eax */
    U32((esi + 0x16u), 0) = (uint32_t)(eax);
    /* 343A28: lea eax, [esi + 0x1b] */
    eax = (esi + 0x1Bu);
    /* 343A2B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343A2C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 343A2E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 343A30: push 0x1b */
    esp -= 4;
    P_U32(esp, 0) = 0x1Bu;
    /* 343A32: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343A33: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 343A35: push dword ptr [ebp - 0x18] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFE8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343A38: call 0x3416f5 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u)fn_003416F5)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 343A3D: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_343A3F: ;
    /* 343A3F: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* 343A42: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 343A45: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 343A47: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343A48: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 343A49: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343A4A: mov dword ptr [eax + 0x14], esi */
    U32((eax + 0x14u), 0) = (uint32_t)(esi);
    /* 343A4D: call 0x33d5e7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033D5E7)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 343A52: cmp dword ptr [ebp - 0xc], edi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 343A55: jne 0x343a64 */
    if (CC_NE(fl)) goto L_343A64;
    /* 343A57: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 343A5A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343A5B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343A5C: mov dword ptr [ebx + 0x14], esi */
    U32((ebx + 0x14u), 0) = (uint32_t)(esi);
    /* 343A5F: call 0x33d5e7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033D5E7)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_343A64: ;
    /* 343A64: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 343A65: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 343A66: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 343A67: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 343A68: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
