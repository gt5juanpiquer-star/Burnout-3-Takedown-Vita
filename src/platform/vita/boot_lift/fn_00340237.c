/* 0x00340237 — elevado automáticamente de 491 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0031E9DF(void);
extern void fn_0031EA0B(void);
extern void fn_0033C4DB(void);
extern void fn_0033CD49(void);
extern void fn_0033F9E4(void);
extern void fn_003415EE(void);
extern void fn_00341735(void);
extern void fn_003417A6(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00340237(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(8200);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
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
    esp = lf_base + 288 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_340237: ;
    /* 340237: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340238: mov ebp, esp */
    ebp = esp;
    /* 34023A: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 34023D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34023E: mov esi, dword ptr [ebp + 0x14] */
    esi = U32((ebp + 0x14u), 0);
    /* 340241: cmp word ptr [esi + 2], 0x24 */
    (void)lf_sub(&fl, U16((esi + 0x2u), 0), 0x24u, 0xFFFFu, 0x8000u);
    /* 340246: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 340249: jb 0x34041d */
    if (CC_B(fl)) goto L_34041D;
    /* 34024F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340250: push dword ptr [esi + 8] */
    { uint32_t lf_v = U32((esi + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340253: call 0x33cd49 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033CD49)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 340258: mov ebx, eax */
    ebx = eax;
    /* 34025A: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34025C: je 0x34041c */
    if (CC_E(fl)) goto L_34041C;
    /* 340262: test byte ptr [ebx], 0x20 */
    (void)lf_logic(&fl, U8((ebx), 0) & 0x20u, 0xFFu, 0x80u);
    /* 340265: je 0x34041c */
    if (CC_E(fl)) goto L_34041C;
    /* 34026B: cmp byte ptr [ebx + 2], 3 */
    (void)lf_sub(&fl, U8((ebx + 0x2u), 0), 0x3u, 0xFFu, 0x80u);
    /* 34026F: jne 0x34041c */
    if (CC_NE(fl)) goto L_34041C;
    /* 340275: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340276: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 340278: lea edi, [esi + 0x10] */
    edi = (esi + 0x10u);
    /* 34027B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 34027C: lea esi, [ebx + 0x44] */
    esi = (ebx + 0x44u);
    /* 34027F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 340281: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    while (ecx) { lf_sub(&fl, U32(esi, 0), U32(edi, 0), 0xFFFFFFFFu, 0x80000000u); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; if (!fl.zf) break; }
    /* 340283: jne 0x34041b */
    if (CC_NE(fl)) goto L_34041B;
    /* 340289: mov edi, dword ptr [ebp + 0x14] */
    edi = U32((ebp + 0x14u), 0);
    /* 34028C: mov eax, dword ptr [edi + 0xc] */
    eax = U32((edi + 0xCu), 0);
    /* 34028F: test eax, 0xffffff00 */
    (void)lf_logic(&fl, eax & 0xFFFFFF00u, 0xFFFFFFFFu, 0x80000000u);
    /* 340294: je 0x34041b */
    if (CC_E(fl)) goto L_34041B;
    /* 34029A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 34029C: jne 0x34041b */
    if (CC_NE(fl)) goto L_34041B;
    /* 3402A2: push 0x5883 */
    esp -= 4;
    P_U32(esp, 0) = 0x5883u;
    /* 3402A7: push dword ptr [ebp + 0x18] */
    { uint32_t lf_v = U32((ebp + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3402AA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3402AB: call 0x3417a6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_003417A6)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 3402B0: mov esi, eax */
    esi = eax;
    /* 3402B2: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3402B4: je 0x34041b */
    if (CC_E(fl)) goto L_34041B;
    /* 3402BA: movzx eax, word ptr [esi + 2] */
    eax = U16((esi + 0x2u), 0);
    /* 3402BE: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3402C0: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3402C2: cmp eax, dword ptr [ebp + 0x18] */
    (void)lf_sub(&fl, eax, U32((ebp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3402C5: jne 0x34041b */
    if (CC_NE(fl)) goto L_34041B;
    /* 3402CB: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3402CE: mov ecx, dword ptr [eax + 0xaec] */
    ecx = U32((eax + 0xAECu), 0);
    /* 3402D4: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3402D6: je 0x3402e8 */
    if (CC_E(fl)) goto L_3402E8;
    /* 3402D8: push dword ptr [ebx + 0xc0] */
    { uint32_t lf_v = U32((ebx + 0xC0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3402DE: call 0x31e9df */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0031E9DF)(P_U32(esp, 0));
    /* 3402E3: mov dword ptr [ebp + 0x14], eax */
    U32((ebp + 0x14u), 0) = (uint32_t)(eax);
    /* 3402E6: jmp 0x3402ec */
    goto L_3402EC;
L_3402E8: ;
    /* 3402E8: and dword ptr [ebp + 0x14], 0 */
    U32((ebp + 0x14u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x14u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_3402EC: ;
    /* 3402EC: cmp word ptr [esi], 0x5883 */
    (void)lf_sub(&fl, U16((esi), 0), 0x5883u, 0xFFFFu, 0x8000u);
    /* 3402F1: jne 0x34041b */
    if (CC_NE(fl)) goto L_34041B;
    /* 3402F7: cmp dword ptr [ebp + 0x14], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x14u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3402FB: je 0x34041b */
    if (CC_E(fl)) goto L_34041B;
    /* 340301: mov eax, dword ptr [ebx + 0xe0] */
    eax = U32((ebx + 0xE0u), 0);
    /* 340307: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 34030A: jb 0x34030f */
    if (CC_B(fl)) goto L_34030F;
    /* 34030C: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 34030E: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
L_34030F: ;
    /* 34030F: movzx ecx, word ptr [esi + 2] */
    ecx = U16((esi + 0x2u), 0);
    /* 340313: sub ecx, 4 */
    ecx = lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 340316: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340317: lea ecx, [esi + 4] */
    ecx = (esi + 0x4u);
    /* 34031A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34031B: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 34031D: lea ecx, [ebp - 0x18] */
    ecx = (ebp + 0xFFFFFFE8u);
    /* 340320: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340321: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340322: lea eax, [ebx + 0xe8] */
    eax = (ebx + 0xE8u);
    /* 340328: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340329: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34032C: push dword ptr [ebx + 0xc0] */
    { uint32_t lf_v = U32((ebx + 0xC0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340332: mov ecx, dword ptr [eax + 0xaec] */
    ecx = U32((eax + 0xAECu), 0);
    /* 340338: call 0x31ea0b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_0031EA0B)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 34033D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34033F: je 0x34041b */
    if (CC_E(fl)) goto L_34041B;
    /* 340345: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 340348: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 34034A: lea ecx, [ebp - 0x18] */
    ecx = (ebp + 0xFFFFFFE8u);
    /* 34034D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34034E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 340350: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 340352: sub esi, edi */
    esi = lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 340354: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340355: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340356: add eax, 0xc0 */
    eax = lf_add(&fl, eax, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 34035B: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 34035D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34035E: mov dword ptr [ebp + 0x14], eax */
    U32((ebp + 0x14u), 0) = (uint32_t)(eax);
    /* 340361: call 0x341735 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00341735)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 340366: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 340368: je 0x34041b */
    if (CC_E(fl)) goto L_34041B;
    /* 34036E: mov ax, word ptr [edi + 6] */
    SET_LO16(eax, U16((edi + 0x6u), 0));
    /* 340372: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 340374: je 0x34038a */
    if (CC_E(fl)) goto L_34038A;
    /* 340376: mov word ptr [ebx + 0xb6], 8 */
    U16((ebx + 0xB6u), 0) = (uint16_t)(0x8u);
    /* 34037F: mov word ptr [ebx + 0x84], 8 */
    U16((ebx + 0x84u), 0) = (uint16_t)(0x8u);
    /* 340388: jmp 0x3403a4 */
    goto L_3403A4;
L_34038A: ;
    /* 34038A: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 34038C: je 0x34041b */
    if (CC_E(fl)) goto L_34041B;
    /* 340392: mov word ptr [ebx + 0xb6], 0x18 */
    U16((ebx + 0xB6u), 0) = (uint16_t)(0x18u);
    /* 34039B: mov word ptr [ebx + 0x84], 0x18 */
    U16((ebx + 0x84u), 0) = (uint16_t)(0x18u);
L_3403A4: ;
    /* 3403A4: mov eax, dword ptr [edi + 0x18] */
    eax = U32((edi + 0x18u), 0);
    /* 3403A7: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3403AA: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 3403AC: mov dword ptr [ebx + 0x4c], eax */
    U32((ebx + 0x4Cu), 0) = (uint32_t)(eax);
    /* 3403AF: mov eax, dword ptr [edi + 0x1c] */
    eax = U32((edi + 0x1Cu), 0);
    /* 3403B2: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 3403B4: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3403B7: mov dword ptr [ebx + 0x50], eax */
    U32((ebx + 0x50u), 0) = (uint32_t)(eax);
    /* 3403BA: mov eax, dword ptr [ebx + 0x12c] */
    eax = U32((ebx + 0x12Cu), 0);
    /* 3403C0: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 3403C2: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 3403C5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3403C6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3403C7: call 0x33c4db */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0033C4DB)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 3403CC: mov eax, dword ptr [edi + 0xc] */
    eax = U32((edi + 0xCu), 0);
    /* 3403CF: mov dword ptr [ebx + 8], eax */
    U32((ebx + 0x8u), 0) = (uint32_t)(eax);
    /* 3403D2: movzx eax, word ptr [edi + 0x22] */
    eax = U16((edi + 0x22u), 0);
    /* 3403D6: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 3403D9: mov dword ptr [ebx + 0x24], eax */
    U32((ebx + 0x24u), 0) = (uint32_t)(eax);
    /* 3403DC: movzx eax, word ptr [edi + 0x20] */
    eax = U16((edi + 0x20u), 0);
    /* 3403E0: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3403E3: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 3403E6: mov dword ptr [ebx + 0x28], eax */
    U32((ebx + 0x28u), 0) = (uint32_t)(eax);
    /* 3403E9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3403EB: lea edi, [ebx + 0xc4] */
    edi = (ebx + 0xC4u);
    /* 3403F1: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 3403F2: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 3403F3: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 3403F4: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 3403F5: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 3403F6: and dword ptr [ebx + 0xd8], 0 */
    U32((ebx + 0xD8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0xD8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3403FD: and word ptr [ebx + 0xdc], 0 */
    U16((ebx + 0xDCu), 0) = (uint16_t)(lf_logic(&fl, U16((ebx + 0xDCu), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 340405: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 340407: lea eax, [ebx + 0x34] */
    eax = (ebx + 0x34u);
    /* 34040A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34040B: call 0x3415ee */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003415EE)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 340410: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 340413: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 340415: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340416: call 0x33f9e4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033F9E4)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_34041B: ;
    /* 34041B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_34041C: ;
    /* 34041C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_34041D: ;
    /* 34041D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34041E: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 34041F: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
