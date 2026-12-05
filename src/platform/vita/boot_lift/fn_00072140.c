/* 0x00072140 — elevado automáticamente de 344 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000724A0(void);
extern void fn_000BD290(void);
extern void fn_000C95E0(void);
extern void fn_001B3390(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00072140(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(1901);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 40;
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
L_72140: ;
    /* 72140: mov eax, dword ptr [0x463eb4] */
    eax = U32(0x00463EB4u, 0);
    /* 72145: sub esp, 0x44 */
    esp = lf_sub(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 72148: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 7214B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7214C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7214D: je 0x7221c */
    if (CC_E(fl)) goto L_7221C;
    /* 72153: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 72156: je 0x7216c */
    if (CC_E(fl)) goto L_7216C;
    /* 72158: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
L_7215D: ;
    /* 7215D: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 72160: mov edx, dword ptr [ecx + 0x5a8] */
    edx = U32((ecx + 0x5A8u), 0);
    /* 72166: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 72167: jmp 0x72281 */
    goto L_72281;
L_7216C: ;
    /* 7216C: cmp dword ptr [0x463ebc], 4 */
    (void)lf_sub(&fl, U32(0x00463EBCu, 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 72173: jne 0x721bd */
    if (CC_NE(fl)) goto L_721BD;
    /* 72175: mov al, byte ptr [0x464023] */
    SET_LO8(eax, U8(0x00464023u, 0));
    /* 7217A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7217C: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 72181: jne 0x7215d */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_7215D; }
    /* 72183: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 72186: mov ecx, dword ptr [0x463ee0] */
    ecx = U32(0x00463EE0u, 0);
    /* 7218C: mov edx, dword ptr [eax + ecx*4 + 0xbd0] */
    edx = U32((eax + ecx * 4 + 0xBD0u), 0);
    /* 72193: mov ecx, dword ptr [eax + 0x2738] */
    ecx = U32((eax + 0x2738u), 0);
    /* 72199: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* 7219E: mov esi, eax */
    esi = eax;
    /* 721A0: add eax, 0x52 */
    eax = lf_add(&fl, eax, 0x52u, 0xFFFFFFFFu, 0x80000000u);
    /* 721A3: mov dword ptr [esp + 0x50], edx */
    P_U32((esp + 0x50u), 0) = (uint32_t)(edx);
    /* 721A7: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* 721AC: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* 721B0: mov edx, esi */
    edx = esi;
    /* 721B2: call 0x724a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000724A0)(eax, ecx, edx);
    /* 721B7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 721B8: jmp 0x72281 */
    goto L_72281;
L_721BD: ;
    /* 721BD: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 721C2: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 721C5: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* 721CA: mov ecx, dword ptr [ecx + 0x2738] */
    ecx = U32((ecx + 0x2738u), 0);
    /* 721D0: mov esi, eax */
    esi = eax;
    /* 721D2: add eax, 0x52 */
    eax = lf_add(&fl, eax, 0x52u, 0xFFFFFFFFu, 0x80000000u);
    /* 721D5: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* 721DA: mov eax, dword ptr [0x463ee0] */
    eax = U32(0x00463EE0u, 0);
    /* 721DF: and eax, 0x80000001 */
    eax = lf_logic(&fl, eax & 0x80000001u, 0xFFFFFFFFu, 0x80000000u);
    /* 721E4: mov word ptr [esp + 8], 0 */
    P_U16((esp + 0x8u), 0) = (uint16_t)(0x0u);
    /* 721EB: jns 0x721f2 */
    if (CC_NS(fl)) goto L_721F2;
    /* 721ED: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 721EE: or eax, 0xfffffffe */
    eax = lf_logic(&fl, eax | 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 721F1: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_721F2: ;
    /* 721F2: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* 721F5: lea eax, [eax*4 + 0x4cfe94] */
    eax = (eax * 4 + 0x4CFE94u);
    /* 721FC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 721FE: mov dword ptr [esp + 0x44], eax */
    P_U32((esp + 0x44u), 0) = (uint32_t)(eax);
    /* 72202: jne 0x72208 */
    if (CC_NE(fl)) goto L_72208;
    /* 72204: lea eax, [esp + 8] */
    eax = (esp + 0x8u);
L_72208: ;
    /* 72208: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7220A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7220C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7220D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7220E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7220F: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 72211: call 0x1b3390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001B3390)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), ebx);
    /* 72216: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 72219: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7221A: jmp 0x72281 */
    goto L_72281;
L_7221C: ;
    /* 7221C: mov edx, dword ptr [esp + 0x50] */
    edx = P_U32((esp + 0x50u), 0);
    /* 72220: or edx, dword ptr [esp + 0x54] */
    edx = lf_logic(&fl, edx | P_U32((esp + 0x54u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 72224: mov eax, 0x16a */
    eax = 0x16Au;
    /* 72229: je 0x72234 */
    if (CC_E(fl)) goto L_72234;
    /* 7222B: mov eax, ecx */
    eax = ecx;
    /* 7222D: call 0xbd290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000BD290)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 72232: jmp 0x72274 */
    goto L_72274;
L_72234: ;
    /* 72234: cmp ecx, 9 */
    (void)lf_sub(&fl, ecx, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 72237: je 0x72274 */
    if (CC_E(fl)) goto L_72274;
    /* 72239: cmp ecx, 6 */
    (void)lf_sub(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 7223C: ja 0x72274 */
    if (CC_A(fl)) goto L_72274;
    /* 7223E: jmp dword ptr [ecx*4 + 0x72298] */
    switch (ecx) {
    case 0: goto L_72245;
    case 1: goto L_7224C;
    case 2: goto L_72253;
    case 3: goto L_7225A;
    case 4: goto L_72261;
    case 5: goto L_72268;
    case 6: goto L_7226F;
    default: goto Lret;
    }
L_72245: ;
    /* 72245: mov eax, 0xa7f */
    eax = 0xA7Fu;
    /* 7224A: jmp 0x72274 */
    goto L_72274;
L_7224C: ;
    /* 7224C: mov eax, 0xa80 */
    eax = 0xA80u;
    /* 72251: jmp 0x72274 */
    goto L_72274;
L_72253: ;
    /* 72253: mov eax, 0xa81 */
    eax = 0xA81u;
    /* 72258: jmp 0x72274 */
    goto L_72274;
L_7225A: ;
    /* 7225A: mov eax, 0xa82 */
    eax = 0xA82u;
    /* 7225F: jmp 0x72274 */
    goto L_72274;
L_72261: ;
    /* 72261: mov eax, 0xa83 */
    eax = 0xA83u;
    /* 72266: jmp 0x72274 */
    goto L_72274;
L_72268: ;
    /* 72268: mov eax, 0xa84 */
    eax = 0xA84u;
    /* 7226D: jmp 0x72274 */
    goto L_72274;
L_7226F: ;
    /* 7226F: mov eax, 0xa85 */
    eax = 0xA85u;
L_72274: ;
    /* 72274: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 7227A: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 7227D: mov eax, dword ptr [edx + eax*4] */
    eax = U32((edx + eax * 4), 0);
    /* 72280: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
L_72281: ;
    /* 72281: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 72286: mov eax, 0xe */
    eax = 0xEu;
    /* 7228B: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 72290: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 72291: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 72292: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 72295: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
