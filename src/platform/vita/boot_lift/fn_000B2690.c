/* 0x000B2690 — elevado automáticamente de 266 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00064150(void);
extern void fn_000641D0(void);
extern void fn_00081AF0(void);
extern void fn_001B3000(void);
extern void fn_001B3290(void);
extern void fn_0021B010(void);
extern void fn_0021B050(void);
extern void fn_00243DF1(void);
typedef uint32_t (*lfs_uint32_t_f_u)(float, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000B2690(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2443);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_B2690: ;
    /* B2690: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* B2693: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B2694: mov ebx, dword ptr [esp + 0x28] */
    ebx = P_U32((esp + 0x28u), 0);
    /* B2698: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B2699: mov ebp, dword ptr [esp + 0x30] */
    ebp = P_U32((esp + 0x30u), 0);
    /* B269D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B269E: mov esi, eax */
    esi = eax;
    /* B26A0: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* B26A2: jl 0xb26cf */
    if (CC_L(fl)) goto L_B26CF;
    /* B26A4: mov eax, dword ptr [0x57c54c] */
    eax = U32(0x0057C54Cu, 0);
    /* B26A9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B26AA: call 0x21b010 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021B010)(P_U32(esp, 0));
    /* B26AF: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B26B2: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* B26B4: jge 0xb26cf */
    if (CC_GE(fl)) goto L_B26CF;
    /* B26B6: mov edx, dword ptr [0x57c54c] */
    edx = U32(0x0057C54Cu, 0);
    /* B26BC: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* B26BE: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* B26C2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B26C3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B26C4: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* B26C6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B26C7: call 0x21b050 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0021B050)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* B26CC: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
L_B26CF: ;
    /* B26CF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B26D0: mov edi, 0x3ac7f8 */
    edi = 0x3AC7F8u;
    /* B26D5: lea esi, [esp + 0x10] */
    esi = (esp + 0x10u);
    /* B26D9: mov ecx, 2 */
    ecx = 0x2u;
    /* B26DE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* B26E0: repe cmpsb byte ptr [esi], byte ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U8(esi, 0), U8(edi, 0), 0xFFu, 0x80u); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; if (!fl.zf) break; }
    /* B26E2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B26E3: jne 0xb26fe */
    if (CC_NE(fl)) goto L_B26FE;
    /* B26E5: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* B26E7: mov eax, ebx */
    eax = ebx;
    /* B26E9: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* B26ED: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* B26F2: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B26F5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B26F6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B26F7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B26F8: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* B26FB: ret 8 */
    goto Lret;
L_B26FE: ;
    /* B26FE: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* B2702: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B2703: call 0x243df1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00243DF1)(P_U32(esp, 0));
    /* B2708: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B270B: cmp ebp, 8 */
    (void)lf_sub(&fl, ebp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* B270E: mov edx, eax */
    edx = eax;
    /* B2710: ja 0xb2791 */
    if (CC_A(fl)) goto L_B2791;
    /* B2712: jmp dword ptr [ebp*4 + 0xb279c] */
    switch (ebp) {
    case 0: goto L_B2719;
    case 1: goto L_B278A;
    case 2: goto L_B2719;
    case 3: goto L_B274F;
    case 4: goto L_B274F;
    case 5: goto L_B2719;
    case 6: goto L_B276C;
    case 7: goto L_B278A;
    case 8: goto L_B278A;
    default: goto Lret;
    }
L_B2719: ;
    /* B2719: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* B271B: mov ecx, edx */
    ecx = edx;
    /* B271D: mov eax, ebx */
    eax = ebx;
    /* B271F: jge 0xb2732 */
    if (CC_GE(fl)) goto L_B2732;
    /* B2721: neg edx */
    edx = lf_neg(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
    /* B2723: mov ecx, edx */
    ecx = edx;
    /* B2725: mov dx, word ptr [0x3f7edc] */
    SET_LO16(edx, U16(0x003F7EDCu, 0));
    /* B272C: mov word ptr [ebx], dx */
    U16((ebx), 0) = (uint16_t)(LO16(edx));
    /* B272F: lea eax, [ebx + 2] */
    eax = (ebx + 0x2u);
L_B2732: ;
    /* B2732: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* B2734: mov dx, word ptr [0x3f7ed0] */
    SET_LO16(edx, U16(0x003F7ED0u, 0));
    /* B273B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B273C: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* B273E: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* B2743: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* B2746: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B2747: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B2748: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B2749: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* B274C: ret 8 */
    goto Lret;
L_B274F: ;
    /* B274F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B2750: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* B2754: mov esi, ebx */
    esi = ebx;
    /* B2756: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* B275B: call 0x81af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00081AF0)(esi, P_U32(esp, 0));
    /* B2760: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B2763: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B2764: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B2765: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B2766: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* B2769: ret 8 */
    goto Lret;
L_B276C: ;
    /* B276C: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* B2770: mulss xmm0, dword ptr [0x3b1a90] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A90u, 0);
    /* B2778: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B2779: call 0x641d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u)fn_000641D0)(xm0.f[0], P_U32(esp, 0));
    /* B277E: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B2781: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B2782: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B2783: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B2784: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* B2787: ret 8 */
    goto Lret;
L_B278A: ;
    /* B278A: mov eax, ebx */
    eax = ebx;
    /* B278C: call 0x64150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00064150)(eax, edx);
L_B2791: ;
    /* B2791: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B2792: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B2793: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B2794: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* B2797: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
