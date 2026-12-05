/* 0x00304044 — elevado automáticamente de 361 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00303413(void);
extern void fn_003034CA(void);
extern void fn_003035BB(void);
extern void fn_00303674(void);
extern void fn_0030396B(void);
extern void fn_00303B71(void);
extern void fn_00303C11(void);
extern void fn_00303F63(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00304044(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7494);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_304044: ;
    /* 304044: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304045: mov ebp, esp */
    ebp = esp;
    /* 304047: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 30404A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30404B: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 30404E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30404F: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 304051: cmp ebx, esi */
    (void)lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 304053: jne 0x30405d */
    if (CC_NE(fl)) goto L_30405D;
    /* 304055: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 304057: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 304058: jmp 0x3041a7 */
    goto L_3041A7;
L_30405D: ;
    /* 30405D: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304060: mov dword ptr [ebx], esi */
    U32((ebx), 0) = (uint32_t)(esi);
    /* 304062: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304063: mov dword ptr [ebx + 0x98], esi */
    U32((ebx + 0x98u), 0) = (uint32_t)(esi);
    /* 304069: mov word ptr [ebx + 0x9c], si */
    U16((ebx + 0x9Cu), 0) = (uint16_t)(LO16(esi));
    /* 304070: mov word ptr [ebx + 0x9e], si */
    U16((ebx + 0x9Eu), 0) = (uint16_t)(LO16(esi));
    /* 304077: mov word ptr [ebx + 0xa0], si */
    U16((ebx + 0xA0u), 0) = (uint16_t)(LO16(esi));
    /* 30407E: mov word ptr [ebx + 0xa2], si */
    U16((ebx + 0xA2u), 0) = (uint16_t)(LO16(esi));
    /* 304085: mov word ptr [ebx + 0xa4], si */
    U16((ebx + 0xA4u), 0) = (uint16_t)(LO16(esi));
    /* 30408C: call 0x3034ca */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003034CA)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 304091: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 304093: jne 0x3041a7 */
    if (CC_NE(fl)) goto L_3041A7;
    /* 304099: add dword ptr [ebx + 8], 0x32 */
    U32((ebx + 0x8u), 0) = (uint32_t)(lf_add(&fl, U32((ebx + 0x8u), 0), 0x32u, 0xFFFFFFFFu, 0x80000000u));
    /* 30409D: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 3040A0: cmp dword ptr [ebx], eax */
    (void)lf_sub(&fl, U32((ebx), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3040A2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3040A3: mov dword ptr [ebx + 0x20], eax */
    U32((ebx + 0x20u), 0) = (uint32_t)(eax);
    /* 3040A6: jae 0x3041a4 */
    if (CC_AE(fl)) goto L_3041A4;
    /* 3040AC: jmp 0x3040b0 */
    goto L_3040B0;
L_3040AE: ;
    /* 3040AE: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_3040B0: ;
    /* 3040B0: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 3040B3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3040B4: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* 3040B7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3040B8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3040B9: call 0x303413 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_00303413)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 12;
    /* 3040BE: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3040C0: jne 0x3041a6 */
    if (CC_NE(fl)) goto L_3041A6;
    /* 3040C6: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 3040C8: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 3040C9: mov ecx, eax */
    ecx = eax;
    /* 3040CB: lea edi, [ebp - 0x18] */
    edi = (ebp + 0xFFFFFFE8u);
    /* 3040CE: mov esi, 0x30cd94 */
    esi = 0x30CD94u;
    /* 3040D3: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3040D5: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U32(esi, 0), U32(edi, 0), 0xFFFFFFFFu, 0x80000000u); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; if (!fl.zf) break; }
    /* 3040D7: jne 0x3040ea */
    if (CC_NE(fl)) goto L_3040EA;
    /* 3040D9: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3040DC: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3040DF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3040E0: call 0x3035bb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_003035BB)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 12;
    /* 3040E5: jmp 0x304195 */
    goto L_304195;
L_3040EA: ;
    /* 3040EA: mov ecx, eax */
    ecx = eax;
    /* 3040EC: lea edi, [ebp - 0x18] */
    edi = (ebp + 0xFFFFFFE8u);
    /* 3040EF: mov esi, 0x30cda4 */
    esi = 0x30CDA4u;
    /* 3040F4: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3040F6: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U32(esi, 0), U32(edi, 0), 0xFFFFFFFFu, 0x80000000u); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; if (!fl.zf) break; }
    /* 3040F8: je 0x304189 */
    if (CC_E(fl)) goto L_304189;
    /* 3040FE: mov ecx, eax */
    ecx = eax;
    /* 304100: lea edi, [ebp - 0x18] */
    edi = (ebp + 0xFFFFFFE8u);
    /* 304103: mov esi, 0x30ce54 */
    esi = 0x30CE54u;
    /* 304108: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30410A: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U32(esi, 0), U32(edi, 0), 0xFFFFFFFFu, 0x80000000u); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; if (!fl.zf) break; }
    /* 30410C: je 0x304189 */
    if (CC_E(fl)) goto L_304189;
    /* 30410E: mov ecx, eax */
    ecx = eax;
    /* 304110: lea edi, [ebp - 0x18] */
    edi = (ebp + 0xFFFFFFE8u);
    /* 304113: mov esi, 0x30ce14 */
    esi = 0x30CE14u;
    /* 304118: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30411A: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U32(esi, 0), U32(edi, 0), 0xFFFFFFFFu, 0x80000000u); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; if (!fl.zf) break; }
    /* 30411C: jne 0x304129 */
    if (CC_NE(fl)) goto L_304129;
    /* 30411E: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304121: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304122: call 0x30396b */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0030396B)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32)); esp += 8;
    /* 304127: jmp 0x304195 */
    goto L_304195;
L_304129: ;
    /* 304129: mov ecx, eax */
    ecx = eax;
    /* 30412B: lea edi, [ebp - 0x18] */
    edi = (ebp + 0xFFFFFFE8u);
    /* 30412E: mov esi, 0x30cdb4 */
    esi = 0x30CDB4u;
    /* 304133: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 304135: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U32(esi, 0), U32(edi, 0), 0xFFFFFFFFu, 0x80000000u); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; if (!fl.zf) break; }
    /* 304137: jne 0x304144 */
    if (CC_NE(fl)) goto L_304144;
    /* 304139: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30413C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30413D: call 0x303b71 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_00303B71)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32)); esp += 8;
    /* 304142: jmp 0x304195 */
    goto L_304195;
L_304144: ;
    /* 304144: mov ecx, eax */
    ecx = eax;
    /* 304146: lea edi, [ebp - 0x18] */
    edi = (ebp + 0xFFFFFFE8u);
    /* 304149: mov esi, 0x30ce24 */
    esi = 0x30CE24u;
    /* 30414E: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 304150: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U32(esi, 0), U32(edi, 0), 0xFFFFFFFFu, 0x80000000u); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; if (!fl.zf) break; }
    /* 304152: jne 0x30416e */
    if (CC_NE(fl)) goto L_30416E;
    /* 304154: cmp dword ptr [ebp + 0xc], edx */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 304157: je 0x304164 */
    if (CC_E(fl)) goto L_304164;
    /* 304159: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30415C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30415D: call 0x303c11 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00303C11)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 304162: jmp 0x304195 */
    goto L_304195;
L_304164: ;
    /* 304164: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 304167: add eax, -0x18 */
    eax = lf_add(&fl, eax, 0xFFFFFFE8u, 0xFFFFFFFFu, 0x80000000u);
    /* 30416A: add dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(lf_add(&fl, U32((ebx), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 30416C: jmp 0x304199 */
    goto L_304199;
L_30416E: ;
    /* 30416E: mov ecx, eax */
    ecx = eax;
    /* 304170: lea edi, [ebp - 0x18] */
    edi = (ebp + 0xFFFFFFE8u);
    /* 304173: mov esi, 0x30ce44 */
    esi = 0x30CE44u;
    /* 304178: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30417A: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U32(esi, 0), U32(edi, 0), 0xFFFFFFFFu, 0x80000000u); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; if (!fl.zf) break; }
    /* 30417C: jne 0x304164 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_304164; }
    /* 30417E: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304181: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304182: call 0x303f63 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_00303F63)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32)); esp += 8;
    /* 304187: jmp 0x304195 */
    goto L_304195;
L_304189: ;
    /* 304189: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30418C: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30418F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304190: call 0x303674 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_00303674)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 12;
L_304195: ;
    /* 304195: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 304197: jne 0x3041a6 */
    if (CC_NE(fl)) goto L_3041A6;
L_304199: ;
    /* 304199: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 30419B: cmp eax, dword ptr [ebx + 0x20] */
    (void)lf_sub(&fl, eax, U32((ebx + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 30419E: jb 0x3040ae */
    if (CC_B(fl)) { XB_PUNTO(); goto L_3040AE; }
L_3041A4: ;
    /* 3041A4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_3041A6: ;
    /* 3041A6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_3041A7: ;
    /* 3041A7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3041A8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3041A9: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 3041AA: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
