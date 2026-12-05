/* 0x000A404D — elevado automáticamente de 286 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00029C40(void);
extern void fn_000A3F20(void);
extern void fn_000FDA60(void);
extern void fn_001B8210(void);
extern void fn_001BCAD0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000A404D(uint32_t eax, uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13, uint32_t a_s14, uint32_t a_s15, uint32_t a_s16, uint32_t a_s17, uint32_t a_s18)
{
    XB_COV(2321);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(528), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 528 - 80;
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
    P_U32(esp, 64) = a_s15;
    P_U32(esp, 68) = a_s16;
    P_U32(esp, 72) = a_s17;
    P_U32(esp, 76) = a_s18;
L_A404D: ;
    /* A404D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A404E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A404F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A4050: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A4051: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A4052: call 0xa3f20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000A3F20)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* A4057: mov ebp, eax */
    ebp = eax;
    /* A4059: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* A405D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A405E: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A4063: call 0x1bcad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001BCAD0)(ecx, P_U32(esp, 0));
    esp += 4;
    /* A4068: mov esi, 0x572d30 */
    esi = 0x572D30u;
    /* A406D: call 0xfda60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000FDA60)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* A4072: mov cl, byte ptr [esp + 0x29] */
    SET_LO8(ecx, P_U8((esp + 0x29u), 0));
    /* A4076: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* A407A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A407C: mov al, byte ptr [esp + 0x2d] */
    SET_LO8(eax, P_U8((esp + 0x2Du), 0));
    /* A4080: jne 0xa40cb */
    if (CC_NE(fl)) goto L_A40CB;
    /* A4082: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A4084: jne 0xa4090 */
    if (CC_NE(fl)) goto L_A4090;
    /* A4086: mov esi, dword ptr [edi + 0x1394] */
    esi = U32((edi + 0x1394u), 0);
    /* A408C: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* A408E: jne 0xa40ad */
    if (CC_NE(fl)) goto L_A40AD;
L_A4090: ;
    /* A4090: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* A4092: jne 0xa40cb */
    if (CC_NE(fl)) goto L_A40CB;
    /* A4094: mov esi, dword ptr [edi + 0x1398] */
    esi = U32((edi + 0x1398u), 0);
    /* A409A: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* A409C: je 0xa40cb */
    if (CC_E(fl)) goto L_A40CB;
    /* A409E: cmp edx, 1 */
    (void)lf_sub(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* A40A1: jne 0xa40cb */
    if (CC_NE(fl)) goto L_A40CB;
    /* A40A3: mov bl, byte ptr [0x57c77a] */
    SET_LO8(ebx, U8(0x0057C77Au, 0));
    /* A40A9: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* A40AB: je 0xa40cb */
    if (CC_E(fl)) goto L_A40CB;
L_A40AD: ;
    /* A40AD: movzx edx, al */
    edx = LO8(eax);
    /* A40B0: movzx eax, cl */
    eax = LO8(ecx);
    /* A40B3: mov dword ptr [edi + 0x1394], edx */
    U32((edi + 0x1394u), 0) = (uint32_t)(edx);
    /* A40B9: mov dword ptr [edi + 0x1398], eax */
    U32((edi + 0x1398u), 0) = (uint32_t)(eax);
L_A40BF: ;
    /* A40BF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A40C0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A40C1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A40C2: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A40C4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A40C5: add esp, 0x3c */
    esp = lf_add(&fl, esp, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* A40C8: ret 0xc */
    goto Lret;
L_A40CB: ;
    /* A40CB: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* A40CD: movzx eax, al */
    eax = LO8(eax);
    /* A40D0: movzx ecx, cl */
    ecx = LO8(ecx);
    /* A40D3: mov dword ptr [edi + 0x1394], eax */
    U32((edi + 0x1394u), 0) = (uint32_t)(eax);
    /* A40D9: mov dword ptr [edi + 0x1398], ecx */
    U32((edi + 0x1398u), 0) = (uint32_t)(ecx);
    /* A40DF: je 0xa40e6 */
    if (CC_E(fl)) goto L_A40E6;
    /* A40E1: cmp edx, 1 */
    (void)lf_sub(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* A40E4: jne 0xa40fa */
    if (CC_NE(fl)) goto L_A40FA;
L_A40E6: ;
    /* A40E6: cmp ebp, 5 */
    (void)lf_sub(&fl, ebp, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* A40E9: jg 0xa40bf */
    if (CC_G(fl)) { XB_PUNTO(); goto L_A40BF; }
    /* A40EB: cmp edx, 1 */
    (void)lf_sub(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* A40EE: jne 0xa40fa */
    if (CC_NE(fl)) goto L_A40FA;
    /* A40F0: mov dl, byte ptr [esp + 0x58] */
    SET_LO8(edx, P_U8((esp + 0x58u), 0));
    /* A40F4: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* A40F6: je 0xa40fa */
    if (CC_E(fl)) goto L_A40FA;
    /* A40F8: mov eax, ecx */
    eax = ecx;
L_A40FA: ;
    /* A40FA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* A40FC: jne 0xa410a */
    if (CC_NE(fl)) goto L_A410A;
L_A40FE: ;
    /* A40FE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A40FF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A4100: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A4101: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* A4103: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A4104: add esp, 0x3c */
    esp = lf_add(&fl, esp, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* A4107: ret 0xc */
    goto Lret;
L_A410A: ;
    /* A410A: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* A410D: jne 0xa4159 */
    if (CC_NE(fl)) goto L_A4159;
    /* A410F: mov esi, 0x572d30 */
    esi = 0x572D30u;
    /* A4114: call 0xfda60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000FDA60)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* A4119: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A411B: jne 0xa40fe */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_A40FE; }
    /* A411D: mov eax, esi */
    eax = esi;
    /* A411F: call 0x29c40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00029C40)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* A4124: mov ebx, eax */
    ebx = eax;
    /* A4126: mov edi, esi */
    edi = esi;
    /* A4128: call 0x1b8210 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001B8210)(ebx, edi);
    /* A412D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* A412F: je 0xa40fe */
    if (CC_E(fl)) { XB_PUNTO(); goto L_A40FE; }
    /* A4131: mov ecx, dword ptr [eax + 0x4d8] */
    ecx = U32((eax + 0x4D8u), 0);
    /* A4137: mov eax, dword ptr [eax + 0x4dc] */
    eax = U32((eax + 0x4DCu), 0);
    /* A413D: mov edx, ecx */
    edx = ecx;
    /* A413F: or edx, eax */
    edx = lf_logic(&fl, edx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* A4141: je 0xa40fe */
    if (CC_E(fl)) { XB_PUNTO(); goto L_A40FE; }
    /* A4143: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A4144: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A4145: call 0xa3f20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000A3F20)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* A414A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A414B: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* A414D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A414E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A414F: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* A4152: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A4153: add esp, 0x3c */
    esp = lf_add(&fl, esp, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* A4156: ret 0xc */
    goto Lret;
L_A4159: ;
    /* A4159: add eax, -2 */
    eax = lf_add(&fl, eax, 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* A415C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A415D: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* A415F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A4160: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A4161: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* A4164: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A4165: add esp, 0x3c */
    esp = lf_add(&fl, esp, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* A4168: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
