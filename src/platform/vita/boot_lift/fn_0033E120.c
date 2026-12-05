/* 0x0033E120 — elevado automáticamente de 245 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0031E9DF(void);
extern void fn_0031E9E4(void);
extern void fn_0033DF31(void);
extern void fn_003415EE(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0033E120(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(8172);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1552), esp;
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
    esp = lf_base + 1552 - 40;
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
L_33E120: ;
    /* 33E120: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E121: mov ebp, esp */
    ebp = esp;
    /* 33E123: sub esp, 0x538 */
    esp = lf_sub(&fl, esp, 0x538u, 0xFFFFFFFFu, 0x80000000u);
    /* 33E129: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E12A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E12B: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 33E12E: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33E130: mov dl, byte ptr [esi] */
    SET_LO8(edx, U8((esi), 0));
    /* 33E132: shr dl, 2 */
    SET_LO8(edx, lf_shr(&fl, LO8(edx), 0x2u, 0xFFu, 0x80u));
    /* 33E135: mov ebx, ecx */
    ebx = ecx;
    /* 33E137: mov byte ptr [esi + 2], 8 */
    U8((esi + 0x2u), 0) = (uint8_t)(0x8u);
    /* 33E13B: and edx, 1 */
    edx = lf_logic(&fl, edx & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 33E13E: je 0x33e145 */
    if (CC_E(fl)) goto L_33E145;
    /* 33E140: mov al, byte ptr [ebx + 0x3e] */
    SET_LO8(eax, U8((ebx + 0x3Eu), 0));
    /* 33E143: jmp 0x33e148 */
    goto L_33E148;
L_33E145: ;
    /* 33E145: mov al, byte ptr [ebx + 0x3c] */
    SET_LO8(eax, U8((ebx + 0x3Cu), 0));
L_33E148: ;
    /* 33E148: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 33E14B: mov byte ptr [esi + 3], al */
    U8((esi + 0x3u), 0) = (uint8_t)(LO8(eax));
    /* 33E14E: mov ecx, dword ptr [ebx + 0x1d8] */
    ecx = U32((ebx + 0x1D8u), 0);
    /* 33E154: je 0x33e15b */
    if (CC_E(fl)) goto L_33E15B;
    /* 33E156: mov al, byte ptr [ebx + 0x3f] */
    SET_LO8(eax, U8((ebx + 0x3Fu), 0));
    /* 33E159: jmp 0x33e15e */
    goto L_33E15E;
L_33E15B: ;
    /* 33E15B: mov al, byte ptr [ebx + 0x3d] */
    SET_LO8(eax, U8((ebx + 0x3Du), 0));
L_33E15E: ;
    /* 33E15E: movzx eax, al */
    eax = LO8(eax);
    /* 33E161: lea ecx, [ecx + eax*4] */
    ecx = (ecx + eax * 4);
    /* 33E164: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33E166: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E167: lea eax, [esi + 0x34] */
    eax = (esi + 0x34u);
    /* 33E16A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E16B: mov ecx, ebx */
    ecx = ebx;
    /* 33E16D: call 0x3415ee */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003415EE)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33E172: push dword ptr [esi + 0xc0] */
    { uint32_t lf_v = U32((esi + 0xC0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E178: mov ecx, dword ptr [ebx + 0xaec] */
    ecx = U32((ebx + 0xAECu), 0);
    /* 33E17E: call 0x31e9df */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0031E9DF)(P_U32(esp, 0));
    /* 33E183: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33E185: je 0x33e20f */
    if (CC_E(fl)) goto L_33E20F;
    /* 33E18B: mov eax, dword ptr [eax + 0xd8] */
    eax = U32((eax + 0xD8u), 0);
    /* 33E191: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E192: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 33E195: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33E197: lea edi, [ebp - 0x24] */
    edi = (ebp + 0xFFFFFFDCu);
    /* 33E19A: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 33E19B: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 33E19C: mov ecx, dword ptr [ebx + 0xaec] */
    ecx = U32((ebx + 0xAECu), 0);
    /* 33E1A2: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 33E1A3: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 33E1A4: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 33E1A5: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 33E1A8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E1A9: lea eax, [ebp - 0x538] */
    eax = (ebp + 0xFFFFFAC8u);
    /* 33E1AF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E1B0: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 33E1B2: lea eax, [ebp - 0x24] */
    eax = (ebp + 0xFFFFFFDCu);
    /* 33E1B5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E1B6: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 33E1B9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E1BA: push dword ptr [esi + 0xc0] */
    { uint32_t lf_v = U32((esi + 0xC0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E1C0: mov dword ptr [ebp + 8], 0x514 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x514u);
    /* 33E1C7: call 0x31e9e4 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0031E9E4)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 33E1CC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33E1CE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 33E1CF: je 0x33e20f */
    if (CC_E(fl)) goto L_33E20F;
    /* 33E1D1: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 33E1D4: lea eax, [esi + 0xe0] */
    eax = (esi + 0xE0u);
    /* 33E1DA: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 33E1DC: and ecx, 7 */
    ecx = lf_logic(&fl, ecx & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 33E1DF: mov dword ptr [esi + ecx*8 + 0xe8], edx */
    U32((esi + ecx * 8 + 0xE8u), 0) = (uint32_t)(edx);
    /* 33E1E6: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33E1E9: mov dword ptr [esi + ecx*8 + 0xec], edx */
    U32((esi + ecx * 8 + 0xECu), 0) = (uint32_t)(edx);
    /* 33E1F0: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E1F3: inc dword ptr [eax] */
    { uint32_t lf_c = fl.cf;
      U32((eax), 0) = (uint32_t)(lf_inc(&fl, U32((eax), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 33E1F5: lea eax, [ebp - 0x538] */
    eax = (ebp + 0xFFFFFAC8u);
    /* 33E1FB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E1FC: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 33E1FE: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 33E201: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E202: push 0x5305 */
    esp -= 4;
    P_U32(esp, 0) = 0x5305u;
    /* 33E207: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E208: mov ecx, ebx */
    ecx = ebx;
    /* 33E20A: call 0x33df31 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0033DF31)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_33E20F: ;
    /* 33E20F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33E210: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 33E211: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 33E212: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
