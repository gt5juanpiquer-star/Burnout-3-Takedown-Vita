/* 0x002430C0 — elevado automáticamente de 437 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00242C20(void);
extern void fn_00242EB0(void);
extern void fn_002435C0(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_002430C0(uint32_t eax, uint32_t edx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(6324);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_2430C0: ;
    /* 2430C0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2430C1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2430C2: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2430C3: mov ebx, eax */
    ebx = eax;
    /* 2430C5: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 2430C9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2430CA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2430CB: mov edi, dword ptr [eax + 0x14] */
    edi = U32((eax + 0x14u), 0);
    /* 2430CE: mov ecx, ebx */
    ecx = ebx;
    /* 2430D0: sub ecx, edi */
    ecx = lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2430D2: mov eax, 0xea0ea0eb */
    eax = 0xEA0EA0EBu;
    /* 2430D7: imul ecx */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)ecx; eax = (uint32_t)lf_t; edx = (uint32_t)(lf_t >> 32); fl.cf = fl.of = (lf_t != (int64_t)(int32_t)eax); }
    /* 2430D9: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2430DB: sar edx, 7 */
    edx = lf_sar(&fl, edx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 2430DE: mov ebp, edx */
    ebp = edx;
    /* 2430E0: shr ebp, 0x1f */
    ebp = lf_shr(&fl, ebp, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 2430E3: add ebp, edx */
    ebp = lf_add(&fl, ebp, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2430E5: call 0x2435c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002435C0)();
    /* 2430EA: mov edx, dword ptr [ebx + 0x84] */
    edx = U32((ebx + 0x84u), 0);
    /* 2430F0: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 2430F4: mov esi, dword ptr [ebx + 0x80] */
    esi = U32((ebx + 0x80u), 0);
    /* 2430FA: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2430FC: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2430FD: mov dword ptr [ebx + 0x84], edx */
    U32((ebx + 0x84u), 0) = (uint32_t)(edx);
    /* 243103: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 243107: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 24310B: mov dword ptr [ebx + 0x80], esi */
    U32((ebx + 0x80u), 0) = (uint32_t)(esi);
    /* 243111: mov ax, word ptr [edx + 2] */
    SET_LO16(eax, U16((edx + 0x2u), 0));
    /* 243115: cmp word ptr [ebx + 2], ax */
    (void)lf_sub(&fl, U16((ebx + 0x2u), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 243119: je 0x243129 */
    if (CC_E(fl)) goto L_243129;
    /* 24311B: mov word ptr [ebx + 2], ax */
    U16((ebx + 0x2u), 0) = (uint16_t)(LO16(eax));
    /* 24311F: mov dword ptr [ebx + 0x80], 0 */
    U32((ebx + 0x80u), 0) = (uint32_t)(0x0u);
L_243129: ;
    /* 243129: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 24312D: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 243130: mov ecx, 3 */
    ecx = 0x3u;
    /* 243135: mov edi, 0x3c648a */
    edi = 0x3C648Au;
    /* 24313A: mov esi, eax */
    esi = eax;
    /* 24313C: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24313E: repe cmpsb byte ptr [esi], byte ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U8(esi, 0), U8(edi, 0), 0xFFu, 0x80u); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; if (!fl.zf) break; }
    /* 243140: jne 0x2431a3 */
    if (CC_NE(fl)) goto L_2431A3;
    /* 243142: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 243146: lea ecx, [edx + 0xc] */
    ecx = (edx + 0xCu);
    /* 243149: mov edi, dword ptr [ecx] */
    edi = U32((ecx), 0);
    /* 24314B: lea eax, [ebx + 0x10] */
    eax = (ebx + 0x10u);
    /* 24314E: mov esi, eax */
    esi = eax;
    /* 243150: mov dword ptr [esi], edi */
    U32((esi), 0) = (uint32_t)(edi);
    /* 243152: mov edi, dword ptr [ecx + 4] */
    edi = U32((ecx + 0x4u), 0);
    /* 243155: mov dword ptr [esi + 4], edi */
    U32((esi + 0x4u), 0) = (uint32_t)(edi);
    /* 243158: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
    /* 24315B: lea edi, [edx + 0x18] */
    edi = (edx + 0x18u);
    /* 24315E: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 243162: mov dword ptr [esi + 8], ecx */
    U32((esi + 0x8u), 0) = (uint32_t)(ecx);
    /* 243165: mov ecx, 3 */
    ecx = 0x3u;
    /* 24316A: lea esi, [edx + 0x20] */
    esi = (edx + 0x20u);
    /* 24316D: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 24316F: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U32(esi, 0), U32(edi, 0), 0xFFFFFFFFu, 0x80000000u); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; if (!fl.zf) break; }
    /* 243171: jne 0x24326f */
    if (CC_NE(fl)) goto L_24326F;
    /* 243177: mov ecx, dword ptr [ebx + 0x20] */
    ecx = U32((ebx + 0x20u), 0);
    /* 24317A: mov edi, 1 */
    edi = 0x1u;
    /* 24317F: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 243181: jne 0x24326f */
    if (CC_NE(fl)) goto L_24326F;
    /* 243187: mov dword ptr [ebx + 0x20], 2 */
    U32((ebx + 0x20u), 0) = (uint32_t)(0x2u);
    /* 24318E: mov dword ptr [ebx + 0x1c], edi */
    U32((ebx + 0x1Cu), 0) = (uint32_t)(edi);
    /* 243191: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* 243194: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 243195: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 243196: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 243197: call dword ptr [edx + 8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32((edx + 0x8u), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 24319A: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 24319D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24319E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24319F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2431A0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2431A1: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2431A2: ret  */
    goto Lret;
L_2431A3: ;
    /* 2431A3: mov ecx, 3 */
    ecx = 0x3u;
    /* 2431A8: mov edi, 0x3c64a2 */
    edi = 0x3C64A2u;
    /* 2431AD: mov esi, eax */
    esi = eax;
    /* 2431AF: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2431B1: repe cmpsb byte ptr [esi], byte ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U8(esi, 0), U8(edi, 0), 0xFFu, 0x80u); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; if (!fl.zf) break; }
    /* 2431B3: jne 0x2431f7 */
    if (CC_NE(fl)) goto L_2431F7;
    /* 2431B5: mov eax, dword ptr [ebx + 0x20] */
    eax = U32((ebx + 0x20u), 0);
    /* 2431B8: mov edi, 1 */
    edi = 0x1u;
    /* 2431BD: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2431BF: jne 0x2431de */
    if (CC_NE(fl)) goto L_2431DE;
    /* 2431C1: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 2431C5: mov dword ptr [ebx + 0x20], 2 */
    U32((ebx + 0x20u), 0) = (uint32_t)(0x2u);
    /* 2431CC: mov dword ptr [ebx + 0x1c], edi */
    U32((ebx + 0x1Cu), 0) = (uint32_t)(edi);
    /* 2431CF: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 2431D2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2431D3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2431D4: lea edx, [ebx + 0x10] */
    edx = (ebx + 0x10u);
    /* 2431D7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2431D8: call dword ptr [eax + 8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32((eax + 0x8u), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2431DB: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_2431DE: ;
    /* 2431DE: mov eax, dword ptr [ebx + 0x1c] */
    eax = U32((ebx + 0x1Cu), 0);
    /* 2431E1: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 2431E5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2431E6: and eax, 0xfffffffd */
    eax = lf_logic(&fl, eax & 0xFFFFFFFDu, 0xFFFFFFFFu, 0x80000000u);
    /* 2431E9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2431EA: or eax, 4 */
    eax = lf_logic(&fl, eax | 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2431ED: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2431EE: mov dword ptr [ebx + 0x1c], eax */
    U32((ebx + 0x1Cu), 0) = (uint32_t)(eax);
    /* 2431F1: mov dword ptr [ebx + 0x70], ecx */
    U32((ebx + 0x70u), 0) = (uint32_t)(ecx);
    /* 2431F4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2431F5: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2431F6: ret  */
    goto Lret;
L_2431F7: ;
    /* 2431F7: mov ecx, 3 */
    ecx = 0x3u;
    /* 2431FC: mov edi, 0x3c64ae */
    edi = 0x3C64AEu;
    /* 243201: mov esi, eax */
    esi = eax;
    /* 243203: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 243205: repe cmpsb byte ptr [esi], byte ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U8(esi, 0), U8(edi, 0), 0xFFu, 0x80u); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; if (!fl.zf) break; }
    /* 243207: jne 0x24324f */
    if (CC_NE(fl)) goto L_24324F;
    /* 243209: mov eax, dword ptr [ebx + 0x20] */
    eax = U32((ebx + 0x20u), 0);
    /* 24320C: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 243210: mov edi, 1 */
    edi = 0x1u;
    /* 243215: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 243217: jne 0x243222 */
    if (CC_NE(fl)) goto L_243222;
    /* 243219: mov eax, ebx */
    eax = ebx;
    /* 24321B: mov ecx, esi */
    ecx = esi;
    /* 24321D: call 0x242c20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00242C20)(eax, ecx);
L_243222: ;
    /* 243222: or dword ptr [ebx + 0x1c], 0xe */
    U32((ebx + 0x1Cu), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0x1Cu), 0) | 0xEu, 0xFFFFFFFFu, 0x80000000u));
    /* 243226: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 24322A: mov ecx, ebp */
    ecx = ebp;
    /* 24322C: shl edi, cl */
    edi = lf_shl(&fl, edi, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 24322E: mov dword ptr [ebx + 0x70], eax */
    U32((ebx + 0x70u), 0) = (uint32_t)(eax);
    /* 243231: test dword ptr [esi + 0x1c], edi */
    (void)lf_logic(&fl, U32((esi + 0x1Cu), 0) & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 243234: je 0x24326f */
    if (CC_E(fl)) goto L_24326F;
    /* 243236: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 243239: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 24323D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24323E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24323F: add ebx, 0x10 */
    ebx = lf_add(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 243242: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 243243: call dword ptr [esi + 4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32((esi + 0x4u), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 243246: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 243249: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24324A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24324B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 24324C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 24324D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24324E: ret  */
    goto Lret;
L_24324F: ;
    /* 24324F: mov esi, eax */
    esi = eax;
    /* 243251: mov ecx, 3 */
    ecx = 0x3u;
    /* 243256: mov edi, 0x3c6496 */
    edi = 0x3C6496u;
    /* 24325B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24325D: repe cmpsb byte ptr [esi], byte ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U8(esi, 0), U8(edi, 0), 0xFFu, 0x80u); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; if (!fl.zf) break; }
    /* 24325F: jne 0x24326f */
    if (CC_NE(fl)) goto L_24326F;
    /* 243261: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 243265: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 243266: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 243267: call 0x242eb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00242EB0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 24326C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_24326F: ;
    /* 24326F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 243270: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 243271: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 243272: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 243273: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 243274: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
