/* 0x0032E5D4 — elevado automáticamente de 364 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00244FC0(void);
extern void fn_0032D51C(void);
extern void fn_0032DEA7(void);
extern void fn_0032DF0F(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0032E5D4(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13, uint32_t a_s14)
{
    XB_COV(7907);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(320), esp;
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
    esp = lf_base + 320 - 64;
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
    P_U32(esp, 52) = a_s12;
    P_U32(esp, 56) = a_s13;
    P_U32(esp, 60) = a_s14;
L_32E5D4: ;
    /* 32E5D4: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32E5D5: mov ebp, esp */
    ebp = esp;
    /* 32E5D7: sub esp, 0x54 */
    esp = lf_sub(&fl, esp, 0x54u, 0xFFFFFFFFu, 0x80000000u);
    /* 32E5DA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32E5DB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32E5DC: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 32E5DE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32E5DF: mov eax, 0x7d0 */
    eax = 0x7D0u;
    /* 32E5E4: mov esi, ecx */
    esi = ecx;
    /* 32E5E6: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 32E5E9: mov dword ptr [ebp - 8], ebx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
    /* 32E5EC: call 0x244fc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_00244FC0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 32E5F1: mov edi, esp */
    edi = esp;
    /* 32E5F3: lea eax, [edi + 0x7d0] */
    eax = (edi + 0x7D0u);
    /* 32E5F9: mov dword ptr [ebp - 0x50], eax */
    U32((ebp + 0xFFFFFFB0u), 0) = (uint32_t)(eax);
    /* 32E5FC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32E5FE: mov dword ptr [ebp - 0x54], edi */
    U32((ebp + 0xFFFFFFACu), 0) = (uint32_t)(edi);
    /* 32E601: mov dword ptr [ebp - 0x44], ebx */
    U32((ebp + 0xFFFFFFBCu), 0) = (uint32_t)(ebx);
    /* 32E604: mov dword ptr [ebp - 0x4c], edi */
    U32((ebp + 0xFFFFFFB4u), 0) = (uint32_t)(edi);
    /* 32E607: mov dword ptr [ebp - 0x40], ebx */
    U32((ebp + 0xFFFFFFC0u), 0) = (uint32_t)(ebx);
    /* 32E60A: mov ecx, 0x1f4 */
    ecx = 0x1F4u;
    /* 32E60F: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 32E611: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 32E614: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32E615: push 0x21 */
    esp -= 4;
    P_U32(esp, 0) = 0x21u;
    /* 32E617: push dword ptr [ebp + 0x20] */
    { uint32_t lf_v = U32((ebp + 0x20u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32E61A: lea eax, [ebp - 0x54] */
    eax = (ebp + 0xFFFFFFACu);
    /* 32E61D: push dword ptr [ebp + 0x1c] */
    { uint32_t lf_v = U32((ebp + 0x1Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32E620: mov dword ptr [ebp - 0x48], ebx */
    U32((ebp + 0xFFFFFFB8u), 0) = (uint32_t)(ebx);
    /* 32E623: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32E624: mov dword ptr [ebp - 0x1c], esi */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(esi);
    /* 32E627: call 0x32dea7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0032DEA7)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 32E62C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32E62E: jne 0x32e6b7 */
    if (CC_NE(fl)) goto L_32E6B7;
    /* 32E634: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 32E637: cmp dword ptr [eax], 5 */
    (void)lf_sub(&fl, U32((eax), 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 32E63A: jne 0x32e731 */
    if (CC_NE(fl)) goto L_32E731;
    /* 32E640: cmp dword ptr [eax + 4], 0xf */
    (void)lf_sub(&fl, U32((eax + 0x4u), 0), 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 32E644: jne 0x32e731 */
    if (CC_NE(fl)) goto L_32E731;
    /* 32E64A: push dword ptr [eax + 0x18] */
    { uint32_t lf_v = U32((eax + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32E64D: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 32E650: add ecx, 0x2b8 */
    ecx = lf_add(&fl, ecx, 0x2B8u, 0xFFFFFFFFu, 0x80000000u);
    /* 32E656: mov dword ptr [ebp - 0x10], ecx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ecx);
    /* 32E659: lea ecx, [eax + 0x14] */
    ecx = (eax + 0x14u);
    /* 32E65C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32E65D: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 32E65F: lea ecx, [ebp - 0x18] */
    ecx = (ebp + 0xFFFFFFE8u);
    /* 32E662: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32E663: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 32E666: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32E667: lea eax, [ebp - 0x54] */
    eax = (ebp + 0xFFFFFFACu);
    /* 32E66A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32E66B: mov dword ptr [ebp - 0x18], 0x17 */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(0x17u);
    /* 32E672: mov dword ptr [ebp - 0x14], 0x10 */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(0x10u);
    /* 32E679: call 0x32df0f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0032DF0F)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 32E67E: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 32E680: je 0x32e69b */
    if (CC_E(fl)) goto L_32E69B;
    /* 32E682: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 32E684: cmp eax, 0x3c */
    (void)lf_sub(&fl, eax, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 32E687: setne cl */
    SET_LO8(ecx, (CC_NE(fl) ? 1u : 0u));
    /* 32E68A: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32E68B: and ecx, 0x2d */
    ecx = lf_logic(&fl, ecx & 0x2Du, 0xFFFFFFFFu, 0x80000000u);
    /* 32E68E: add ecx, 0xc000006d */
    ecx = lf_add(&fl, ecx, 0xC000006Du, 0xFFFFFFFFu, 0x80000000u);
    /* 32E694: mov eax, ecx */
    eax = ecx;
    /* 32E696: jmp 0x32e736 */
    goto L_32E736;
L_32E69B: ;
    /* 32E69B: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 32E69E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32E69F: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 32E6A2: push 0x22 */
    esp -= 4;
    P_U32(esp, 0) = 0x22u;
    /* 32E6A4: push dword ptr [eax + 0x14] */
    { uint32_t lf_v = U32((eax + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32E6A7: push dword ptr [eax + 0x18] */
    { uint32_t lf_v = U32((eax + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32E6AA: lea eax, [ebp - 0x54] */
    eax = (ebp + 0xFFFFFFACu);
    /* 32E6AD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32E6AE: call 0x32dea7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0032DEA7)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 32E6B3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32E6B5: je 0x32e6be */
    if (CC_E(fl)) goto L_32E6BE;
L_32E6B7: ;
    /* 32E6B7: mov eax, 0xc000009a */
    eax = 0xC000009Au;
    /* 32E6BC: jmp 0x32e736 */
    goto L_32E736;
L_32E6BE: ;
    /* 32E6BE: cmp dword ptr [ebp + 0x10], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32E6C2: jbe 0x32e6fb */
    if (CC_BE(fl)) goto L_32E6FB;
L_32E6C4: ;
    /* 32E6C4: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32E6C7: lea eax, [ebp + 0x20] */
    eax = (ebp + 0x20u);
    /* 32E6CA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32E6CB: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* 32E6CE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32E6CF: call 0x32d51c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0032D51C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 32E6D4: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 32E6D7: mov ecx, dword ptr [ebp + 0x20] */
    ecx = U32((ebp + 0x20u), 0);
    /* 32E6DA: add dword ptr [ebp + 0xc], 8 */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xCu), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 32E6DE: cmp ecx, dword ptr [eax + 0x10] */
    (void)lf_sub(&fl, ecx, U32((eax + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32E6E1: jne 0x32e6f3 */
    if (CC_NE(fl)) goto L_32E6F3;
    /* 32E6E3: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 32E6E5: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 32E6E6: lea edi, [eax + 2] */
    edi = (eax + 0x2u);
    /* 32E6E9: lea esi, [ebp - 0x18] */
    esi = (ebp + 0xFFFFFFE8u);
    /* 32E6EC: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 32E6EE: repe cmpsw word ptr [esi], word ptr es:[edi] */
    while (ecx) { lf_sub(&fl, U16(esi, 0), U16(edi, 0), 0xFFFFu, 0x8000u); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2); ecx--; if (!fl.zf) break; }
    /* 32E6F1: je 0x32e6fe */
    if (CC_E(fl)) goto L_32E6FE;
L_32E6F3: ;
    /* 32E6F3: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32E6F4: cmp ebx, dword ptr [ebp + 0x10] */
    (void)lf_sub(&fl, ebx, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32E6F7: jb 0x32e6c4 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_32E6C4; }
    /* 32E6F9: jmp 0x32e6fe */
    goto L_32E6FE;
L_32E6FB: ;
    /* 32E6FB: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
L_32E6FE: ;
    /* 32E6FE: cmp ebx, dword ptr [ebp + 0x10] */
    (void)lf_sub(&fl, ebx, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32E701: je 0x32e731 */
    if (CC_E(fl)) goto L_32E731;
    /* 32E703: test byte ptr [eax], 0x80 */
    (void)lf_logic(&fl, U8((eax), 0) & 0x80u, 0xFFu, 0x80u);
    /* 32E706: je 0x32e731 */
    if (CC_E(fl)) goto L_32E731;
    /* 32E708: cmp dword ptr [eax + 0x14], 0xffffff7d */
    (void)lf_sub(&fl, U32((eax + 0x14u), 0), 0xFFFFFF7Du, 0xFFFFFFFFu, 0x80000000u);
    /* 32E70F: jne 0x32e731 */
    if (CC_NE(fl)) goto L_32E731;
    /* 32E711: mov ecx, dword ptr [ebp + 0x18] */
    ecx = U32((ebp + 0x18u), 0);
    /* 32E714: cmp dword ptr [eax + 0x18], ecx */
    (void)lf_sub(&fl, U32((eax + 0x18u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 32E717: jne 0x32e731 */
    if (CC_NE(fl)) goto L_32E731;
    /* 32E719: mov esi, dword ptr [eax + 0x1c] */
    esi = U32((eax + 0x1Cu), 0);
    /* 32E71C: mov edi, dword ptr [ebp + 0x14] */
    edi = U32((ebp + 0x14u), 0);
    /* 32E71F: mov eax, ecx */
    eax = ecx;
    /* 32E721: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 32E724: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 32E726: mov ecx, eax */
    ecx = eax;
    /* 32E728: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 32E72B: rep movsb byte ptr es:[edi], byte ptr [esi] */
    while (ecx) { U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 32E72D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32E72F: jmp 0x32e736 */
    goto L_32E736;
L_32E731: ;
    /* 32E731: mov eax, 0xc000006d */
    eax = 0xC000006Du;
L_32E736: ;
    /* 32E736: lea esp, [ebp - 0x60] */
    esp = (ebp + 0xFFFFFFA0u);
    /* 32E739: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32E73A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32E73B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 32E73C: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 32E73D: ret 0x1c */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
