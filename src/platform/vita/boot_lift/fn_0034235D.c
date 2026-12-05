/* 0x0034235D — elevado automáticamente de 345 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00348FB7(void);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0034235D(uint32_t ecx)
{
    XB_COV(8257);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_34235D: ;
    /* 34235D: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34235E: mov ebp, esp */
    ebp = esp;
    /* 342360: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 342363: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342364: mov ebx, ecx */
    ebx = ecx;
    /* 342366: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342367: mov edi, dword ptr [ebx + 0x24c] */
    edi = U32((ebx + 0x24Cu), 0);
    /* 34236D: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 342370: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 342372: mov dword ptr [ebp - 8], ebx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
    /* 342375: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 342378: js 0x3424ac */
    if (CC_S(fl)) goto L_3424AC;
    /* 34237E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_34237F: ;
    /* 34237F: test ecx, 0x10000 */
    (void)lf_logic(&fl, ecx & 0x10000u, 0xFFFFFFFFu, 0x80000000u);
    /* 342385: je 0x342483 */
    if (CC_E(fl)) goto L_342483;
    /* 34238B: test ecx, 0x40000000 */
    (void)lf_logic(&fl, ecx & 0x40000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 342391: je 0x3423a5 */
    if (CC_E(fl)) goto L_3423A5;
    /* 342393: mov eax, ecx */
    eax = ecx;
    /* 342395: and eax, 0x3f800000 */
    eax = lf_logic(&fl, eax & 0x3F800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34239A: cmp eax, 0x20000000 */
    (void)lf_sub(&fl, eax, 0x20000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34239F: jne 0x342483 */
    if (CC_NE(fl)) goto L_342483;
L_3423A5: ;
    /* 3423A5: test byte ptr [ebx + 1], 0x10 */
    (void)lf_logic(&fl, U8((ebx + 0x1u), 0) & 0x10u, 0xFFu, 0x80u);
    /* 3423A9: je 0x342483 */
    if (CC_E(fl)) goto L_342483;
    /* 3423AF: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 3423B1: sub eax, dword ptr [ebx + 0x21c] */
    eax = lf_sub(&fl, eax, U32((ebx + 0x21Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3423B7: and dword ptr [ebp - 0x14], 0 */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFECu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3423BB: movzx esi, word ptr [eax + 0xc] */
    esi = U16((eax + 0xCu), 0);
    /* 3423BF: mov dword ptr [ebp - 0xc], esi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(esi);
    /* 3423C2: mov esi, 0x60040000 */
    esi = 0x60040000u;
    /* 3423C7: mov edx, ecx */
    edx = ecx;
    /* 3423C9: and ecx, esi */
    ecx = lf_logic(&fl, ecx & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3423CB: and edx, 0xffff */
    edx = lf_logic(&fl, edx & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3423D1: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3423D3: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 3423D6: jne 0x3423dd */
    if (CC_NE(fl)) goto L_3423DD;
    /* 3423D8: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3423DA: jbe 0x3423dd */
    if (CC_BE(fl)) goto L_3423DD;
    /* 3423DC: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_3423DD: ;
    /* 3423DD: cmp edx, 0x2a */
    (void)lf_sub(&fl, edx, 0x2Au, 0xFFFFFFFFu, 0x80000000u);
    /* 3423E0: jb 0x342483 */
    if (CC_B(fl)) goto L_342483;
    /* 3423E6: mov cx, word ptr [ebp - 0xc] */
    SET_LO16(ecx, U16((ebp + 0xFFFFFFF4u), 0));
    /* 3423EA: mov bh, cl */
    SET_HI8(ebx, LO8(ecx));
    /* 3423EC: mov bl, ch */
    SET_LO8(ebx, HI8(ecx));
    /* 3423EE: cmp bx, 0x5dc */
    (void)lf_sub(&fl, LO16(ebx), 0x5DCu, 0xFFFFu, 0x8000u);
    /* 3423F3: ja 0x342421 */
    if (CC_A(fl)) goto L_342421;
    /* 3423F5: cmp dword ptr [eax + 0xe], 0x3aaaa */
    (void)lf_sub(&fl, U32((eax + 0xEu), 0), 0x3AAAAu, 0xFFFFFFFFu, 0x80000000u);
    /* 3423FC: mov esi, eax */
    esi = eax;
    /* 3423FE: jne 0x34247d */
    if (CC_NE(fl)) goto L_34247D;
    /* 342400: cmp word ptr [eax + 0x12], 0 */
    (void)lf_sub(&fl, U16((eax + 0x12u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 342405: jne 0x34247d */
    if (CC_NE(fl)) goto L_34247D;
    /* 342407: movzx ecx, word ptr [eax + 0x14] */
    ecx = U16((eax + 0x14u), 0);
    /* 34240B: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 34240E: mov edi, eax */
    edi = eax;
    /* 342410: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 342411: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 342412: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 342413: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* 342416: sub edx, 8 */
    edx = lf_sub(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 342419: mov esi, eax */
    esi = eax;
    /* 34241B: mov word ptr [eax + 0xc], cx */
    U16((eax + 0xCu), 0) = (uint16_t)(LO16(ecx));
    /* 34241F: jmp 0x342424 */
    goto L_342424;
L_342421: ;
    /* 342421: mov esi, dword ptr [ebp - 0x10] */
    esi = U32((ebp + 0xFFFFFFF0u), 0);
L_342424: ;
    /* 342424: add eax, 0xe */
    eax = lf_add(&fl, eax, 0xEu, 0xFFFFFFFFu, 0x80000000u);
    /* 342427: sub edx, 0xe */
    edx = lf_sub(&fl, edx, 0xEu, 0xFFFFFFFFu, 0x80000000u);
    /* 34242A: cmp dword ptr [esi], -1 */
    (void)lf_sub(&fl, U32((esi), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34242D: jne 0x34243e */
    if (CC_NE(fl)) goto L_34243E;
    /* 34242F: cmp word ptr [esi + 4], 0xffff */
    (void)lf_sub(&fl, U16((esi + 0x4u), 0), 0xFFFFu, 0xFFFFu, 0x8000u);
    /* 342435: jne 0x34243e */
    if (CC_NE(fl)) goto L_34243E;
    /* 342437: mov ecx, 0x1000000 */
    ecx = 0x1000000u;
    /* 34243C: jmp 0x342454 */
    goto L_342454;
L_34243E: ;
    /* 34243E: mov edi, dword ptr [ebp - 8] */
    edi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 342441: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 342443: add edi, 0x1e0 */
    edi = lf_add(&fl, edi, 0x1E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 342449: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 34244A: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34244C: repe cmpsw word ptr [esi], word ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U16(esi, 0), U16(edi, 0), 0xFFFFu, 0x8000u); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2); ecx--; if (!fl.zf) break; }
    /* 34244F: jne 0x34247d */
    if (CC_NE(fl)) goto L_34247D;
    /* 342451: mov ecx, dword ptr [ebp - 0x14] */
    ecx = U32((ebp + 0xFFFFFFECu), 0);
L_342454: ;
    /* 342454: push dword ptr [ebp - 0xc] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342457: mov ebx, dword ptr [ebp - 8] */
    ebx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 34245A: mov dword ptr [ebp - 0x28], eax */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(eax);
    /* 34245D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34245F: mov word ptr [ebp - 0x22], ax */
    U16((ebp + 0xFFFFFFDEu), 0) = (uint16_t)(LO16(eax));
    /* 342463: mov dword ptr [ebp - 0x1c], eax */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(eax);
    /* 342466: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* 342469: lea eax, [ebp - 0x28] */
    eax = (ebp + 0xFFFFFFD8u);
    /* 34246C: mov dword ptr [ebp - 0x20], ecx */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(ecx);
    /* 34246F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342470: mov ecx, ebx */
    ecx = ebx;
    /* 342472: mov word ptr [ebp - 0x24], dx */
    U16((ebp + 0xFFFFFFDCu), 0) = (uint16_t)(LO16(edx));
    /* 342476: call 0x348fb7 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_00348FB7)(ecx, P_U32(esp, 0), P_U32(esp, 4)); esp += 8;
    /* 34247B: jmp 0x342480 */
    goto L_342480;
L_34247D: ;
    /* 34247D: mov ebx, dword ptr [ebp - 8] */
    ebx = U32((ebp + 0xFFFFFFF8u), 0);
L_342480: ;
    /* 342480: mov edi, dword ptr [ebp - 4] */
    edi = U32((ebp + 0xFFFFFFFCu), 0);
L_342483: ;
    /* 342483: mov dword ptr [edi + 4], 0x800007fd */
    U32((edi + 0x4u), 0) = (uint32_t)(0x800007FDu);
    /* 34248A: cmp edi, dword ptr [ebx + 0x248] */
    (void)lf_sub(&fl, edi, U32((ebx + 0x248u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 342490: jne 0x34249a */
    if (CC_NE(fl)) goto L_34249A;
    /* 342492: mov edi, dword ptr [ebx + 0x244] */
    edi = U32((ebx + 0x244u), 0);
    /* 342498: jmp 0x34249d */
    goto L_34249D;
L_34249A: ;
    /* 34249A: add edi, 8 */
    edi = lf_add(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_34249D: ;
    /* 34249D: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 3424A0: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3424A2: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 3424A5: jns 0x34237f */
    if (CC_NS(fl)) { XB_PUNTO(); goto L_34237F; }
    /* 3424AB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_3424AC: ;
    /* 3424AC: mov dword ptr [ebx + 0x24c], edi */
    U32((ebx + 0x24Cu), 0) = (uint32_t)(edi);
    /* 3424B2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3424B3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3424B4: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 3424B5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
