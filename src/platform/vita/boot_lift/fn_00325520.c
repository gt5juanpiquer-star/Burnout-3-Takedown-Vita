/* 0x00325520 — elevado automáticamente de 384 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1891(void);
extern void fn_001D25F8(void);
extern void fn_00244650(void);
extern void fn_0032C356(void);
extern void fn_0032C52F(void);
extern void fn_0032CC6D(void);
extern void fn_0032CDE1(void);
extern void fn_0032CE71(void);
extern void fn_0033BF39(void);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00325520(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(7753);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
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
    esp = lf_base + 256 - 40;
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
L_325520: ;
    /* 325520: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325521: mov ebp, esp */
    ebp = esp;
    /* 325523: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325524: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325525: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325526: mov esi, dword ptr [ebp + 0x28] */
    esi = U32((ebp + 0x28u), 0);
    /* 325529: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32552A: mov dword ptr [esi], 0x3254ec */
    U32((esi), 0) = (uint32_t)(0x3254ECu);
    /* 325530: mov dword ptr [esi + 4], 0x32cf20 */
    U32((esi + 0x4u), 0) = (uint32_t)(0x32CF20u);
    /* 325537: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 325539: lea ebx, [esi + 0x12c] */
    ebx = (esi + 0x12Cu);
    /* 32553F: mov edi, ebx */
    edi = ebx;
    /* 325541: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 325542: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 325543: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 325544: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 325545: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 325546: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 325548: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325549: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32554A: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 32554D: call 0x32cc6d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CC6D)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 325552: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 325554: mov dword ptr [ebp + 0x28], eax */
    U32((ebp + 0x28u), 0) = (uint32_t)(eax);
    /* 325557: jl 0x32566e */
    if (CC_L(fl)) goto L_32566E;
    /* 32555D: push dword ptr [esi + 8] */
    { uint32_t lf_v = U32((esi + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325560: call 0x1d1891 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1891)(P_U32(esp, 0));
    esp += 4;
    /* 325565: or byte ptr [esi + 0x1b], 0x80 */
    U8((esi + 0x1Bu), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0x1Bu), 0) | 0x80u, 0xFFu, 0x80u));
    /* 325569: mov ecx, dword ptr [esi + 0x11c] */
    ecx = U32((esi + 0x11Cu), 0);
    /* 32556F: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 325571: je 0x325595 */
    if (CC_E(fl)) goto L_325595;
    /* 325573: mov eax, dword ptr [esi + 0x114] */
    eax = U32((esi + 0x114u), 0);
    /* 325579: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32557B: je 0x325590 */
    if (CC_E(fl)) goto L_325590;
    /* 32557D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32557E: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 325581: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325582: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325583: call eax */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn4, eax)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 325585: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 325587: mov dword ptr [ebp + 0x28], eax */
    U32((ebp + 0x28u), 0) = (uint32_t)(eax);
    /* 32558A: jl 0x32566e */
    if (CC_L(fl)) goto L_32566E;
L_325590: ;
    /* 325590: mov dword ptr [esi + 0x14], edi */
    U32((esi + 0x14u), 0) = (uint32_t)(edi);
    /* 325593: jmp 0x3255ca */
    goto L_3255CA;
L_325595: ;
    /* 325595: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* 325598: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32559A: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 32559D: je 0x3255b2 */
    if (CC_E(fl)) goto L_3255B2;
    /* 32559F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3255A0: push dword ptr [esi + 8] */
    { uint32_t lf_v = U32((esi + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3255A3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3255A4: call 0x33bf39 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0033BF39)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    /* 3255A9: mov dword ptr [esi + 0x14], 1 */
    U32((esi + 0x14u), 0) = (uint32_t)(0x1u);
    /* 3255B0: jmp 0x3255ca */
    goto L_3255CA;
L_3255B2: ;
    /* 3255B2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3255B3: call 0x32cde1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CDE1)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 3255B8: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3255BA: mov dword ptr [ebp + 0x28], eax */
    U32((ebp + 0x28u), 0) = (uint32_t)(eax);
    /* 3255BD: jl 0x32566e */
    if (CC_L(fl)) goto L_32566E;
    /* 3255C3: mov dword ptr [esi + 0x14], 2 */
    U32((esi + 0x14u), 0) = (uint32_t)(0x2u);
L_3255CA: ;
    /* 3255CA: mov eax, dword ptr [esi + 0xb4] */
    eax = U32((esi + 0xB4u), 0);
    /* 3255D0: mov ecx, dword ptr [esi + 0x30] */
    ecx = U32((esi + 0x30u), 0);
    /* 3255D3: mov ebx, dword ptr [ebp + 0x18] */
    ebx = U32((ebp + 0x18u), 0);
    /* 3255D6: lea edi, [esi + 0xa8] */
    edi = (esi + 0xA8u);
    /* 3255DC: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 3255DE: mov eax, dword ptr [esi + 0xb0] */
    eax = U32((esi + 0xB0u), 0);
    /* 3255E4: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3255E6: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3255E8: mov dword ptr [esi + 0xac], eax */
    U32((esi + 0xACu), 0) = (uint32_t)(eax);
    /* 3255EE: je 0x325638 */
    if (CC_E(fl)) goto L_325638;
    /* 3255F0: cmp dword ptr [ebp + 0x14], edx */
    (void)lf_sub(&fl, U32((ebp + 0x14u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3255F3: push dword ptr [esi + 0x18] */
    { uint32_t lf_v = U32((esi + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3255F6: je 0x325616 */
    if (CC_E(fl)) goto L_325616;
    /* 3255F8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3255F9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3255FA: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3255FD: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325600: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325601: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325602: push dword ptr [esi + 0x34] */
    { uint32_t lf_v = U32((esi + 0x34u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325605: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325608: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325609: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 32560C: call 0x32c52f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0032C52F)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 40;
L_325611: ;
    /* 325611: mov dword ptr [ebp + 0x28], eax */
    U32((ebp + 0x28u), 0) = (uint32_t)(eax);
    /* 325614: jmp 0x325648 */
    goto L_325648;
L_325616: ;
    /* 325616: push dword ptr [ebp + 0x24] */
    { uint32_t lf_v = U32((ebp + 0x24u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325619: push dword ptr [ebp + 0x20] */
    { uint32_t lf_v = U32((ebp + 0x20u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32561C: push dword ptr [ebp + 0x1c] */
    { uint32_t lf_v = U32((ebp + 0x1Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32561F: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325622: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325625: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325626: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325627: push dword ptr [esi + 0x34] */
    { uint32_t lf_v = U32((esi + 0x34u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32562A: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32562D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32562E: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 325631: call 0x32c356 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0032C356)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40)); esp += 44;
    /* 325636: jmp 0x325611 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_325611; }
L_325638: ;
    /* 325638: cmp dword ptr [esi + 0x11c], 0 */
    (void)lf_sub(&fl, U32((esi + 0x11Cu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32563F: jne 0x325648 */
    if (CC_NE(fl)) goto L_325648;
    /* 325641: mov dword ptr [ebp + 0x28], 0x80070057 */
    U32((ebp + 0x28u), 0) = (uint32_t)(0x80070057u);
L_325648: ;
    /* 325648: cmp dword ptr [ebp + 0x28], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x28u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32564C: jl 0x32566e */
    if (CC_L(fl)) goto L_32566E;
    /* 32564E: cmp dword ptr [ebp + 0x14], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x14u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 325652: je 0x32568e */
    if (CC_E(fl)) goto L_32568E;
    /* 325654: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 325656: je 0x32568e */
    if (CC_E(fl)) goto L_32568E;
    /* 325658: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 32565A: lea eax, [ecx + ebx] */
    eax = (ecx + ebx);
    /* 32565D: cmp eax, dword ptr [esi + 0xb4] */
    (void)lf_sub(&fl, eax, U32((esi + 0xB4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 325663: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 325665: jbe 0x325679 */
    if (CC_BE(fl)) goto L_325679;
    /* 325667: mov dword ptr [ebp + 0x28], 0x8007007a */
    U32((ebp + 0x28u), 0) = (uint32_t)(0x8007007Au);
L_32566E: ;
    /* 32566E: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 325671: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325672: call 0x32ce71 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CE71)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 325677: jmp 0x325696 */
    goto L_325696;
L_325679: ;
    /* 325679: mov eax, dword ptr [esi + 0xb0] */
    eax = U32((esi + 0xB0u), 0);
    /* 32567F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325680: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325683: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 325685: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325686: call 0x244650 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00244650)(ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 32568B: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_32568E: ;
    /* 32568E: call 0x1d25f8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D25F8)();
    /* 325693: mov dword ptr [esi + 0x20], eax */
    U32((esi + 0x20u), 0) = (uint32_t)(eax);
L_325696: ;
    /* 325696: mov eax, dword ptr [ebp + 0x28] */
    eax = U32((ebp + 0x28u), 0);
    /* 325699: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32569A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32569B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 32569C: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 32569D: ret 0x24 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
