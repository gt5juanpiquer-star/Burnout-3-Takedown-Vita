/* 0x000B2140 — elevado automáticamente de 1199 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000B2690(void);
extern void fn_000CC1E0(void);
extern void fn_000CD030(void);
extern void fn_000EDAC0(void);
extern void fn_00158DE0(void);
extern void fn_001B3000(void);
extern void fn_001BD730(void);
extern void fn_001C6C80(void);
extern void fn_0021B010(void);
extern void fn_0021B050(void);
extern void fn_00243DF1(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint64_t (*lfs_u64_u)(uint32_t);

uint32_t fn_000B2140(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2441);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(352), esp;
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
    uint64_t mmx[8] = {0};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 352 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_B2140: ;
    /* B2140: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B2141: mov ebp, esp */
    ebp = esp;
    /* B2143: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* B2146: sub esp, 0x44 */
    esp = lf_sub(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* B2149: mov eax, dword ptr [0x57c54c] */
    eax = U32(0x0057C54Cu, 0);
    /* B214E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B214F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B2150: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B2151: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B2152: call 0x21b010 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021B010)(P_U32(esp, 0));
    /* B2157: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B215A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B215C: jg 0xb21ef */
    if (CC_G(fl)) goto L_B21EF;
    /* B2162: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* B2165: mov byte ptr [ecx + 0xf05], 5 */
    U8((ecx + 0xF05u), 0) = (uint8_t)(0x5u);
    /* B216C: mov al, byte ptr [0x55116a] */
    SET_LO8(eax, U8(0x0055116Au, 0));
    /* B2171: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B2173: mov byte ptr [0x57c0c2], 0 */
    U8(0x0057C0C2u, 0) = (uint8_t)(0x0u);
    /* B217A: mov byte ptr [0x57c0c0], 0 */
    U8(0x0057C0C0u, 0) = (uint8_t)(0x0u);
    /* B2181: mov byte ptr [0x57c0c1], 1 */
    U8(0x0057C0C1u, 0) = (uint8_t)(0x1u);
    /* B2188: je 0xb2194 */
    if (CC_E(fl)) goto L_B2194;
    /* B218A: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* B218F: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
L_B2194: ;
    /* B2194: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* B219A: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* B219D: mov esi, dword ptr [0x3ec070] */
    esi = U32(0x003EC070u, 0);
    /* B21A3: mov edi, dword ptr [eax + 0x1368] */
    edi = U32((eax + 0x1368u), 0);
    /* B21A9: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* B21AB: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* B21AD: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* B21B0: jg 0xb21bc */
    if (CC_G(fl)) goto L_B21BC;
    /* B21B2: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* B21B9: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_B21BC: ;
    /* B21BC: mov esi, dword ptr [0x3ec074] */
    esi = U32(0x003EC074u, 0);
    /* B21C2: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* B21C5: jg 0xb21d1 */
    if (CC_G(fl)) goto L_B21D1;
    /* B21C7: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* B21CE: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_B21D1: ;
    /* B21D1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B21D3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B21D4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B21D5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B21D6: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* B21D8: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* B21DA: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* B21DF: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* B21E4: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* B21E6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B21E7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B21E8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B21E9: mov esp, ebp */
    esp = ebp;
    /* B21EB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B21EC: ret 8 */
    goto Lret;
L_B21EF: ;
    /* B21EF: mov edx, dword ptr [0x57c54c] */
    edx = U32(0x0057C54Cu, 0);
    /* B21F5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B21F6: call 0x21b010 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021B010)(P_U32(esp, 0));
    /* B21FB: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B21FE: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* B2202: mov dword ptr [esp + 0x20], 5 */
    P_U32((esp + 0x20u), 0) = (uint32_t)(0x5u);
    /* B220A: movd mm0, dword ptr [esp + 0x20] */
    mmx[0] = (uint64_t)(uint32_t)(P_U32((esp + 0x20u), 0));
    /* B220F: movd mm1, dword ptr [esp + 0x28] */
    mmx[1] = (uint64_t)(uint32_t)(P_U32((esp + 0x28u), 0));
    /* B2214: pcmpgtd mm0, mm1 */
    mmx[0] = lf_mm_pcmpgtd(mmx[0], mmx[1]);
    /* B2217: pand mm1, mm0 */
    mmx[1] &= mmx[0];
    /* B221A: pandn mm0, qword ptr [esp + 0x20] */
    mmx[0] = ~mmx[0] & ((uint64_t)P_U32((esp + 0x20u), 0) | ((uint64_t)P_U32((esp + 0x20u), 4) << 32));
    /* B221F: por mm0, mm1 */
    mmx[0] |= mmx[1];
    /* B2222: movd dword ptr [esp + 0x2c], mm0 */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)((uint32_t)mmx[0]);
    /* B2227: emms  */
    /* B2229: mov edi, dword ptr [esp + 0x2c] */
    edi = P_U32((esp + 0x2Cu), 0);
    /* B222D: lea eax, [edi + 2] */
    eax = (edi + 0x2u);
    /* B2230: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* B2233: jle 0xb2557 */
    if (CC_LE(fl)) goto L_B2557;
    /* B2239: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* B223C: lea edx, [ecx + 0x3b0] */
    edx = (ecx + 0x3B0u);
    /* B2242: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* B2246: lea edx, [ecx + 0xb40] */
    edx = (ecx + 0xB40u);
    /* B224C: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* B2250: add eax, -2 */
    eax = lf_add(&fl, eax, 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* B2253: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* B2255: lea esi, [ecx + 0xbe0] */
    esi = (ecx + 0xBE0u);
    /* B225B: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* B225D: mov dword ptr [esp + 0x20], esi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(esi);
    /* B2261: lea ebx, [ecx + 0xdc0] */
    ebx = (ecx + 0xDC0u);
    /* B2267: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* B226B: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* B226F: jmp 0xb2283 */
    goto L_B2283;
L_B2271: ;
    /* B2271: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* B2274: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* B2276: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* B2278: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* B227C: jmp 0xb2283 */
    goto L_B2283;
L_B227E: ;
    /* B227E: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* B2281: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_B2283: ;
    /* B2283: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* B2285: jne 0xb2374 */
    if (CC_NE(fl)) goto L_B2374;
    /* B228B: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* B228E: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* B2290: jl 0xb22bd */
    if (CC_L(fl)) goto L_B22BD;
    /* B2292: mov eax, dword ptr [0x57c54c] */
    eax = U32(0x0057C54Cu, 0);
    /* B2297: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B2298: call 0x21b010 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021B010)(P_U32(esp, 0));
    /* B229D: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B22A0: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* B22A2: jge 0xb22bd */
    if (CC_GE(fl)) goto L_B22BD;
    /* B22A4: mov edx, dword ptr [0x57c54c] */
    edx = U32(0x0057C54Cu, 0);
    /* B22AA: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* B22AC: lea ecx, [esp + 0x34] */
    ecx = (esp + 0x34u);
    /* B22B0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B22B1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B22B2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B22B4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B22B5: call 0x21b050 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0021B050)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* B22BA: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
L_B22BD: ;
    /* B22BD: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* B22BF: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* B22C3: mov edi, 0x3ac7f8 */
    edi = 0x3AC7F8u;
    /* B22C8: lea esi, [esp + 0x30] */
    esi = (esp + 0x30u);
    /* B22CC: mov ecx, 2 */
    ecx = 0x2u;
    /* B22D1: repe cmpsb byte ptr [esi], byte ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U8(esi, 0), U8(edi, 0), 0xFFu, 0x80u); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; if (!fl.zf) break; }
    /* B22D3: jne 0xb230c */
    if (CC_NE(fl)) goto L_B230C;
    /* B22D5: movaps xmm0, xmmword ptr [0x557c60] */
    lf_load_ps(&xm0, 0x00557C60u);
    /* B22DC: movaps xmmword ptr [eax - 0x50], xmm0 */
    lf_store_ps((eax + 0xFFFFFFB0u), &xm0);
    /* B22E0: movaps xmm0, xmmword ptr [0x557c60] */
    lf_load_ps(&xm0, 0x00557C60u);
    /* B22E7: movaps xmmword ptr [eax], xmm0 */
    lf_store_ps((eax), &xm0);
    /* B22EA: movaps xmm0, xmmword ptr [0x557c60] */
    lf_load_ps(&xm0, 0x00557C60u);
    /* B22F1: movaps xmmword ptr [eax + 0x50], xmm0 */
    lf_store_ps((eax + 0x50u), &xm0);
    /* B22F5: movaps xmm0, xmmword ptr [0x557c60] */
    lf_load_ps(&xm0, 0x00557C60u);
    /* B22FC: movaps xmmword ptr [eax + 0xa0], xmm0 */
    lf_store_ps((eax + 0xA0u), &xm0);
    /* B2303: movaps xmm0, xmmword ptr [0x557c60] */
    lf_load_ps(&xm0, 0x00557C60u);
    /* B230A: jmp 0xb2341 */
    goto L_B2341;
L_B230C: ;
    /* B230C: movaps xmm0, xmmword ptr [0x557c40] */
    lf_load_ps(&xm0, 0x00557C40u);
    /* B2313: movaps xmmword ptr [eax - 0x50], xmm0 */
    lf_store_ps((eax + 0xFFFFFFB0u), &xm0);
    /* B2317: movaps xmm0, xmmword ptr [0x557c40] */
    lf_load_ps(&xm0, 0x00557C40u);
    /* B231E: movaps xmmword ptr [eax], xmm0 */
    lf_store_ps((eax), &xm0);
    /* B2321: movaps xmm0, xmmword ptr [0x557c40] */
    lf_load_ps(&xm0, 0x00557C40u);
    /* B2328: movaps xmmword ptr [eax + 0x50], xmm0 */
    lf_store_ps((eax + 0x50u), &xm0);
    /* B232C: movaps xmm0, xmmword ptr [0x557c40] */
    lf_load_ps(&xm0, 0x00557C40u);
    /* B2333: movaps xmmword ptr [eax + 0xa0], xmm0 */
    lf_store_ps((eax + 0xA0u), &xm0);
    /* B233A: movaps xmm0, xmmword ptr [0x557c40] */
    lf_load_ps(&xm0, 0x00557C40u);
L_B2341: ;
    /* B2341: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* B2345: movaps xmmword ptr [eax + 0xf0], xmm0 */
    lf_store_ps((eax + 0xF0u), &xm0);
    /* B234C: mov eax, dword ptr [ecx - 8] */
    eax = U32((ecx + 0xFFFFFFF8u), 0);
    /* B234F: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* B2351: lea edx, [esp + 0x34] */
    edx = (esp + 0x34u);
    /* B2355: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* B235A: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* B235E: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B2361: mov dword ptr [ebx - 0x10], 0x1c3b10 */
    U32((ebx + 0xFFFFFFF0u), 0) = (uint32_t)(0x1C3B10u);
    /* B2368: mov dword ptr [ebx - 0xc], 0x1c4b10 */
    U32((ebx + 0xFFFFFFF4u), 0) = (uint32_t)(0x1C4B10u);
    /* B236F: jmp 0xb2509 */
    goto L_B2509;
L_B2374: ;
    /* B2374: cmp edi, 1 */
    (void)lf_sub(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* B2377: jne 0xb23a3 */
    if (CC_NE(fl)) goto L_B23A3;
    /* B2379: movsx edx, byte ptr [ecx + 0xf04] */
    edx = SX8(U8((ecx + 0xF04u), 0));
    /* B2380: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* B2384: mov ecx, dword ptr [eax - 4] */
    ecx = U32((eax + 0xFFFFFFFCu), 0);
    /* B2387: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* B238A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B238B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B238C: call 0xb2690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000B2690)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* B2391: mov dword ptr [ebx - 4], 0x1c3b10 */
    U32((ebx + 0xFFFFFFFCu), 0) = (uint32_t)(0x1C3B10u);
    /* B2398: mov dword ptr [ebx], 0x1c4b10 */
    U32((ebx), 0) = (uint32_t)(0x1C4B10u);
    /* B239E: jmp 0xb2509 */
    goto L_B2509;
L_B23A3: ;
    /* B23A3: cmp edi, 2 */
    (void)lf_sub(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* B23A6: jne 0xb2402 */
    if (CC_NE(fl)) goto L_B2402;
    /* B23A8: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* B23AB: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* B23AD: jl 0xb23db */
    if (CC_L(fl)) goto L_B23DB;
    /* B23AF: mov edx, dword ptr [0x57c54c] */
    edx = U32(0x0057C54Cu, 0);
    /* B23B5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B23B6: call 0x21b010 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021B010)(P_U32(esp, 0));
    /* B23BB: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B23BE: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* B23C0: jge 0xb23db */
    if (CC_GE(fl)) goto L_B23DB;
    /* B23C2: mov ecx, dword ptr [0x57c54c] */
    ecx = U32(0x0057C54Cu, 0);
    /* B23C8: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* B23CA: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* B23CE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B23CF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B23D0: push -3 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFDu;
    /* B23D2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B23D3: call 0x21b050 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0021B050)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* B23D8: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
L_B23DB: ;
    /* B23DB: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* B23DF: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* B23E1: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* B23E3: lea edx, [esp + 0x34] */
    edx = (esp + 0x34u);
    /* B23E7: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* B23EC: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B23EF: mov dword ptr [ebx + 8], 0x1c3b10 */
    U32((ebx + 0x8u), 0) = (uint32_t)(0x1C3B10u);
    /* B23F6: mov dword ptr [ebx + 0xc], 0x1c4b10 */
    U32((ebx + 0xCu), 0) = (uint32_t)(0x1C4B10u);
    /* B23FD: jmp 0xb2509 */
    goto L_B2509;
L_B2402: ;
    /* B2402: cmp edi, 3 */
    (void)lf_sub(&fl, edi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* B2405: jne 0xb2492 */
    if (CC_NE(fl)) goto L_B2492;
    /* B240B: mov al, byte ptr [ecx + 0xf04] */
    SET_LO8(eax, U8((ecx + 0xF04u), 0));
    /* B2411: cmp al, 3 */
    (void)lf_sub(&fl, LO8(eax), 0x3u, 0xFFu, 0x80u);
    /* B2413: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* B2416: jne 0xb2449 */
    if (CC_NE(fl)) goto L_B2449;
    /* B2418: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* B241A: jl 0xb246d */
    if (CC_L(fl)) goto L_B246D;
    /* B241C: mov eax, dword ptr [0x57c54c] */
    eax = U32(0x0057C54Cu, 0);
    /* B2421: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B2422: call 0x21b010 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021B010)(P_U32(esp, 0));
    /* B2427: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B242A: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* B242C: jge 0xb246d */
    if (CC_GE(fl)) goto L_B246D;
    /* B242E: mov edx, dword ptr [0x57c54c] */
    edx = U32(0x0057C54Cu, 0);
    /* B2434: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* B2436: lea ecx, [esp + 0x34] */
    ecx = (esp + 0x34u);
    /* B243A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B243B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B243C: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* B243E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B243F: call 0x21b050 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0021B050)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* B2444: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* B2447: jmp 0xb246d */
    goto L_B246D;
L_B2449: ;
    /* B2449: cmp al, 8 */
    (void)lf_sub(&fl, LO8(eax), 0x8u, 0xFFu, 0x80u);
    /* B244B: mov edi, 0x57c0ac */
    edi = 0x57C0ACu;
    /* B2450: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* B2452: jne 0xb245d */
    if (CC_NE(fl)) goto L_B245D;
    /* B2454: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* B2458: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B2459: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* B245B: jmp 0xb2464 */
    goto L_B2464;
L_B245D: ;
    /* B245D: lea ecx, [esp + 0x34] */
    ecx = (esp + 0x34u);
    /* B2461: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B2462: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
L_B2464: ;
    /* B2464: call 0x1bd730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001BD730)(esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* B2469: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
L_B246D: ;
    /* B246D: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* B2471: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* B2474: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* B2476: lea edx, [esp + 0x34] */
    edx = (esp + 0x34u);
    /* B247A: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* B247F: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B2482: mov dword ptr [ebx + 0x14], 0x1c3b10 */
    U32((ebx + 0x14u), 0) = (uint32_t)(0x1C3B10u);
    /* B2489: mov dword ptr [ebx + 0x18], 0x1c4b10 */
    U32((ebx + 0x18u), 0) = (uint32_t)(0x1C4B10u);
    /* B2490: jmp 0xb2509 */
    goto L_B2509;
L_B2492: ;
    /* B2492: cmp edi, 4 */
    (void)lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B2495: jne 0xb2509 */
    if (CC_NE(fl)) goto L_B2509;
    /* B2497: cmp dword ptr [ebp + 0xc], edx */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* B249A: mov dword ptr [esi + 8], edx */
    U32((esi + 0x8u), 0) = (uint32_t)(edx);
    /* B249D: mov dword ptr [ebx + 0x20], edx */
    U32((ebx + 0x20u), 0) = (uint32_t)(edx);
    /* B24A0: mov dword ptr [ebx + 0x24], edx */
    U32((ebx + 0x24u), 0) = (uint32_t)(edx);
    /* B24A3: jl 0xb2509 */
    if (CC_L(fl)) goto L_B2509;
    /* B24A5: mov eax, dword ptr [0x57c54c] */
    eax = U32(0x0057C54Cu, 0);
    /* B24AA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B24AB: call 0x21b010 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021B010)(P_U32(esp, 0));
    /* B24B0: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* B24B3: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B24B6: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* B24B8: jge 0xb2509 */
    if (CC_GE(fl)) goto L_B2509;
    /* B24BA: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* B24BD: mov eax, dword ptr [0x57c54c] */
    eax = U32(0x0057C54Cu, 0);
    /* B24C2: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* B24C4: lea ecx, [esp + 0x34] */
    ecx = (esp + 0x34u);
    /* B24C8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B24C9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B24CA: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* B24CC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B24CD: call 0x21b050 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0021B050)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* B24D2: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* B24D5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B24D7: je 0xb2509 */
    if (CC_E(fl)) goto L_B2509;
    /* B24D9: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* B24DD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B24DE: call 0x243df1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00243DF1)(P_U32(esp, 0));
    /* B24E3: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B24E6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B24E8: jl 0xb2509 */
    if (CC_L(fl)) goto L_B2509;
    /* B24EA: cmp eax, 0x43 */
    (void)lf_sub(&fl, eax, 0x43u, 0xFFFFFFFFu, 0x80000000u);
    /* B24ED: jge 0xb2509 */
    if (CC_GE(fl)) goto L_B2509;
    /* B24EF: mov ecx, eax */
    ecx = eax;
    /* B24F1: call 0x158de0 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u)fn_00158DE0)(ecx); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* B24F6: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* B24F8: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
    /* B24FB: mov dword ptr [ebx + 0x20], 0xed680 */
    U32((ebx + 0x20u), 0) = (uint32_t)(0xED680u);
    /* B2502: mov dword ptr [ebx + 0x24], 0xedaa0 */
    U32((ebx + 0x24u), 0) = (uint32_t)(0xEDAA0u);
L_B2509: ;
    /* B2509: mov esi, dword ptr [esp + 0x20] */
    esi = P_U32((esp + 0x20u), 0);
    /* B250D: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B250E: cmp edi, 5 */
    (void)lf_sub(&fl, edi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* B2511: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* B2515: jl 0xb227e */
    if (CC_L(fl)) { XB_PUNTO(); goto L_B227E; }
    /* B251B: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* B251F: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* B2523: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* B2526: add eax, 0x190 */
    eax = lf_add(&fl, eax, 0x190u, 0xFFFFFFFFu, 0x80000000u);
    /* B252B: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* B252E: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* B2532: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* B2536: add edx, 0x14 */
    edx = lf_add(&fl, edx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* B2539: add ebx, 0x3c */
    ebx = lf_add(&fl, ebx, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* B253C: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B253D: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B253E: mov dword ptr [esp + 0x20], esi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(esi);
    /* B2542: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* B2546: mov dword ptr [ebp + 0xc], ecx */
    U32((ebp + 0xCu), 0) = (uint32_t)(ecx);
    /* B2549: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* B254D: jne 0xb2271 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_B2271; }
    /* B2553: mov edi, dword ptr [esp + 0x2c] */
    edi = P_U32((esp + 0x2Cu), 0);
L_B2557: ;
    /* B2557: push 0x554cc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x554CC0u;
    /* B255C: call 0xedac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000EDAC0)(P_U32(esp, 0));
    esp += 4;
    /* B2561: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* B2564: add esi, 0xedc */
    esi = lf_add(&fl, esi, 0xEDCu, 0xFFFFFFFFu, 0x80000000u);
    /* B256A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* B256C: mov ax, word ptr [esi] */
    SET_LO16(eax, U16((esi), 0));
    /* B256F: movzx edx, ax */
    edx = LO16(eax);
    /* B2572: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* B2574: mov word ptr [esi + 2], di */
    U16((esi + 0x2u), 0) = (uint16_t)(LO16(edi));
    /* B2578: jl 0xb257b */
    if (CC_L(fl)) goto L_B257B;
    /* B257A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_B257B: ;
    /* B257B: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
    /* B257E: mov al, byte ptr [0x554d0a] */
    SET_LO8(eax, U8(0x00554D0Au, 0));
    /* B2583: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B2585: je 0xb25b2 */
    if (CC_E(fl)) goto L_B25B2;
    /* B2587: mov eax, dword ptr [0x554d14] */
    eax = U32(0x00554D14u, 0);
    /* B258C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B258E: mov byte ptr [0x554d0a], 0 */
    U8(0x00554D0Au, 0) = (uint8_t)(0x0u);
    /* B2595: je 0xb25b2 */
    if (CC_E(fl)) goto L_B25B2;
    /* B2597: movsx ecx, word ptr [0x554d08] */
    ecx = SX16(U16(0x00554D08u, 0));
    /* B259E: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* B25A3: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* B25A8: mov dword ptr [0x554d14], 0 */
    U32(0x00554D14u, 0) = (uint32_t)(0x0u);
L_B25B2: ;
    /* B25B2: mov eax, dword ptr [0x554ccc] */
    eax = U32(0x00554CCCu, 0);
    /* B25B7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B25B8: mov dword ptr [0x554d0c], esi */
    U32(0x00554D0Cu, 0) = (uint32_t)(esi);
    /* B25BE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B25BF: mov dword ptr [0x554d10], eax */
    U32(0x00554D10u, 0) = (uint32_t)(eax);
    /* B25C4: mov byte ptr [0x554d0a], 1 */
    U8(0x00554D0Au, 0) = (uint8_t)(0x1u);
    /* B25CB: mov byte ptr [0x554d0b], 0 */
    U8(0x00554D0Bu, 0) = (uint8_t)(0x0u);
    /* B25D2: mov dword ptr [0x554d18], 0xffffffff */
    U32(0x00554D18u, 0) = (uint32_t)(0xFFFFFFFFu);
    /* B25DC: mov dword ptr [0x554d1c], 2 */
    U32(0x00554D1Cu, 0) = (uint32_t)(0x2u);
    /* B25E6: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* B25E8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B25E9: mov esp, ebp */
    esp = ebp;
    /* B25EB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B25EC: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
