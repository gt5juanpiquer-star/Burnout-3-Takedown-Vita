/* 0x001971B0 — elevado automáticamente de 558 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — * **Air/oncoming/drift** (FUN_00196940/FUN_00196BE0/FUN_00196E10) share one || | 0x00193A48 | **FUN_00196E10 drift** | EDI = score, XMM1 = step | */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011510(void);
extern void fn_000173D0(void);
extern void fn_0017A870(void);
extern void fn_001930C0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_f)(uint32_t, float);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_f)(uint32_t, float);

uint32_t fn_001971B0(uint32_t edi, float xmm1)
{
    XB_COV(3697);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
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
    xm1.f[0] = xmm1;
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_1971B0: ;
    /* 1971B0: mov eax, dword ptr [edi + 0xc8] */
    eax = U32((edi + 0xC8u), 0);
    /* 1971B6: mov cl, byte ptr [eax + 0x10c2] */
    SET_LO8(ecx, U8((eax + 0x10C2u), 0));
    /* 1971BC: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1971BE: je 0x1971dd */
    if (CC_E(fl)) goto L_1971DD;
    /* 1971C0: movss xmm0, dword ptr [eax + 0x64] */
    xm0.u[0] = U32((eax + 0x64u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1971C5: mulss xmm0, dword ptr [0x389d0c] */
    xm0.f[0] = xm0.f[0] * F32(0x00389D0Cu, 0);
    /* 1971CD: comiss xmm0, dword ptr [0x3f7784] */
    lf_comiss(&fl, xm0.f[0], F32(0x003F7784u, 0));
    /* 1971D4: jb 0x1971dd */
    if (CC_B(fl)) goto L_1971DD;
    /* 1971D6: mov eax, 1 */
    eax = 0x1u;
    /* 1971DB: jmp 0x1971df */
    goto L_1971DF;
L_1971DD: ;
    /* 1971DD: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_1971DF: ;
    /* 1971DF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1971E1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1971E2: mov byte ptr [edi + 0x3a0], al */
    U8((edi + 0x3A0u), 0) = (uint8_t)(LO8(eax));
    /* 1971E8: je 0x197250 */
    if (CC_E(fl)) goto L_197250;
    /* 1971EA: movss xmm0, dword ptr [edi + 0x390] */
    xm0.u[0] = U32((edi + 0x390u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1971F2: lea eax, [edi + 0x390] */
    eax = (edi + 0x390u);
    /* 1971F8: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1971FC: call 0x1930c0 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_f)fn_001930C0)(eax, xm0.f[0]);      /* EAXT: fn_001930C0 no escribe EAX en x86 (17-nov) */
    /* 197201: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 197205: comiss xmm0, dword ptr [0x3f7788] */
    lf_comiss(&fl, xm0.f[0], F32(0x003F7788u, 0));
    /* 19720C: jbe 0x1973dc */
    if (CC_BE(fl)) goto L_1973DC;
    /* 197212: mov cl, byte ptr [edi + 0x3ca] */
    SET_LO8(ecx, U8((edi + 0x3CAu), 0));
    /* 197218: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 19721A: lea esi, [edi + 0xcc] */
    esi = (edi + 0xCCu);
    /* 197220: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 197221: je 0x197231 */
    if (CC_E(fl)) goto L_197231;
    /* 197223: movss xmm0, dword ptr [0x3f778c] */
    xm0.u[0] = U32(0x003F778Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 19722B: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 19722F: jmp 0x19723d */
    goto L_19723D;
L_197231: ;
    /* 197231: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 197235: mulss xmm0, dword ptr [0x3f778c] */
    xm0.f[0] = xm0.f[0] * F32(0x003F778Cu, 0);
L_19723D: ;
    /* 19723D: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 197242: call 0x17a870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_f)fn_0017A870)(esi, P_F32(esp, 0));
    esp += 4;
    /* 197247: mov byte ptr [edi + 0x3ca], 1 */
    U8((edi + 0x3CAu), 0) = (uint8_t)(0x1u);
    /* 19724E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 19724F: ret  */
    goto Lret;
L_197250: ;
    /* 197250: mov al, byte ptr [edi + 0x3ca] */
    SET_LO8(eax, U8((edi + 0x3CAu), 0));
    /* 197256: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 197258: je 0x197395 */
    if (CC_E(fl)) goto L_197395;
    /* 19725E: mov al, byte ptr [edi + 0x3a1] */
    SET_LO8(eax, U8((edi + 0x3A1u), 0));
    /* 197264: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 197266: jl 0x19736c */
    if (CC_L(fl)) goto L_19736C;
    /* 19726C: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 197272: mov ecx, dword ptr [ecx + 0x1b8] */
    ecx = U32((ecx + 0x1B8u), 0);
    /* 197278: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 19727A: movsx eax, al */
    eax = SX8(LO8(eax));
    /* 19727D: mov esi, dword ptr [eax*4 + 0x3f7880] */
    esi = U32((eax * 4 + 0x3F7880u), 0);
    /* 197284: call dword ptr [edx + 0x40] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x40u), 0))(ecx);
    /* 197287: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 197289: je 0x1972a1 */
    if (CC_E(fl)) goto L_1972A1;
    /* 19728B: mov edx, dword ptr [edi + 0x4c] */
    edx = U32((edi + 0x4Cu), 0);
    /* 19728E: cvtsi2ss xmm0, esi */
    xm0.f[0] = (float)(int32_t)esi;
    /* 197292: cvttss2si eax, xmm0 */
    eax = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 197296: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 197298: mov dword ptr [edi + 0x4c], edx */
    U32((edi + 0x4Cu), 0) = (uint32_t)(edx);
    /* 19729B: add dword ptr [edi + 0xb8], eax */
    U32((edi + 0xB8u), 0) = (uint32_t)(lf_add(&fl, U32((edi + 0xB8u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
L_1972A1: ;
    /* 1972A1: movsx eax, byte ptr [edi + 0x3a1] */
    eax = SX8(U8((edi + 0x3A1u), 0));
    /* 1972A8: mov esi, dword ptr [eax*4 + 0x3f7880] */
    esi = U32((eax * 4 + 0x3F7880u), 0);
    /* 1972AF: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 1972B4: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 1972B9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1972BB: jne 0x19736c */
    if (CC_NE(fl)) goto L_19736C;
    /* 1972C1: cmp dword ptr [edi + 0x254], 0x71 */
    (void)lf_sub(&fl, U32((edi + 0x254u), 0), 0x71u, 0xFFFFFFFFu, 0x80000000u);
    /* 1972C8: jle 0x1972f8 */
    if (CC_LE(fl)) goto L_1972F8;
    /* 1972CA: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 1972D0: mov ecx, dword ptr [ecx + 0x1b8] */
    ecx = U32((ecx + 0x1B8u), 0);
    /* 1972D6: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1972D8: call dword ptr [edx + 0x40] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x40u), 0))(ecx);
    /* 1972DB: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 1972DD: je 0x19736c */
    if (CC_E(fl)) goto L_19736C;
    /* 1972E3: mov eax, dword ptr [edi + 0x258] */
    eax = U32((edi + 0x258u), 0);
    /* 1972E9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1972EA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1972EB: call 0x11510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011510)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1972F0: mov dword ptr [edi + 0x258], eax */
    U32((edi + 0x258u), 0) = (uint32_t)(eax);
    /* 1972F6: jmp 0x197369 */
    goto L_197369;
L_1972F8: ;
    /* 1972F8: mov ecx, dword ptr [edi + 0x26c] */
    ecx = U32((edi + 0x26Cu), 0);
    /* 1972FE: mov byte ptr [edi + 0x135], 0 */
    U8((edi + 0x135u), 0) = (uint8_t)(0x0u);
    /* 197305: mov al, byte ptr [ecx + 0x18fa] */
    SET_LO8(eax, U8((ecx + 0x18FAu), 0));
    /* 19730B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 19730D: jne 0x19736c */
    if (CC_NE(fl)) goto L_19736C;
    /* 19730F: mov edx, dword ptr [0x4d5730] */
    edx = U32(0x004D5730u, 0);
    /* 197315: mov ecx, dword ptr [edx + 0x1b8] */
    ecx = U32((edx + 0x1B8u), 0);
    /* 19731B: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 19731D: call dword ptr [eax + 0x40] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x40u), 0))(ecx);
    /* 197320: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 197322: jne 0x197326 */
    if (CC_NE(fl)) goto L_197326;
    /* 197324: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_197326: ;
    /* 197326: mov ecx, dword ptr [edi + 0x258] */
    ecx = U32((edi + 0x258u), 0);
    /* 19732C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19732D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19732E: mov dword ptr [edi + 0x254], 0x71 */
    U32((edi + 0x254u), 0) = (uint32_t)(0x71u);
    /* 197338: call 0x11510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011510)(P_U32(esp, 0), P_U32(esp, 4));
    /* 19733D: mov edx, dword ptr [edi + 0x26c] */
    edx = U32((edi + 0x26Cu), 0);
    /* 197343: mov dword ptr [edi + 0x258], eax */
    U32((edi + 0x258u), 0) = (uint32_t)(eax);
    /* 197349: mov eax, dword ptr [edx + 0x10dc] */
    eax = U32((edx + 0x10DCu), 0);
    /* 19734F: mov dword ptr [edi + 0x25c], eax */
    U32((edi + 0x25Cu), 0) = (uint32_t)(eax);
    /* 197355: mov byte ptr [edi + 0x134], 1 */
    U8((edi + 0x134u), 0) = (uint8_t)(0x1u);
    /* 19735C: movsx ecx, byte ptr [edi + 0x3a1] */
    ecx = SX8(U8((edi + 0x3A1u), 0));
    /* 197363: mov dword ptr [edi + 0x260], ecx */
    U32((edi + 0x260u), 0) = (uint32_t)(ecx);
L_197369: ;
    /* 197369: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_19736C: ;
    /* 19736C: movss xmm0, dword ptr [edi + 0x60] */
    xm0.u[0] = U32((edi + 0x60u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 197371: addss xmm0, dword ptr [edi + 0x390] */
    xm0.f[0] = xm0.f[0] + F32((edi + 0x390u), 0);
    /* 197379: movss dword ptr [edi + 0x60], xmm0 */
    U32((edi + 0x60u), 0) = xm0.u[0];
    /* 19737E: movss xmm0, dword ptr [edi + 0x390] */
    xm0.u[0] = U32((edi + 0x390u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 197386: comiss xmm0, dword ptr [edi + 0x64] */
    lf_comiss(&fl, xm0.f[0], F32((edi + 0x64u), 0));
    /* 19738A: jbe 0x197395 */
    if (CC_BE(fl)) goto L_197395;
    /* 19738C: mov edx, dword ptr [edi + 0x390] */
    edx = U32((edi + 0x390u), 0);
    /* 197392: mov dword ptr [edi + 0x64], edx */
    U32((edi + 0x64u), 0) = (uint32_t)(edx);
L_197395: ;
    /* 197395: mov eax, dword ptr [edi + 0x390] */
    eax = U32((edi + 0x390u), 0);
    /* 19739B: mov cl, byte ptr [edi + 0x3a1] */
    SET_LO8(ecx, U8((edi + 0x3A1u), 0));
    /* 1973A1: mov edx, dword ptr [edi + 0x3a8] */
    edx = U32((edi + 0x3A8u), 0);
    /* 1973A7: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1973AA: mov dword ptr [edi + 0x398], eax */
    U32((edi + 0x398u), 0) = (uint32_t)(eax);
    /* 1973B0: mov byte ptr [edi + 0x3a2], cl */
    U8((edi + 0x3A2u), 0) = (uint8_t)(LO8(ecx));
    /* 1973B6: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 1973B9: mov dword ptr [edi + 0x394], eax */
    U32((edi + 0x394u), 0) = (uint32_t)(eax);
    /* 1973BF: movss dword ptr [edi + 0x390], xmm0 */
    U32((edi + 0x390u), 0) = xm0.u[0];
    /* 1973C7: mov byte ptr [edi + 0x3a0], 0 */
    U8((edi + 0x3A0u), 0) = (uint8_t)(0x0u);
    /* 1973CE: mov byte ptr [edi + 0x3a1], 0xff */
    U8((edi + 0x3A1u), 0) = (uint8_t)(0xFFu);
    /* 1973D5: mov byte ptr [edi + 0x3ca], 0 */
    U8((edi + 0x3CAu), 0) = (uint8_t)(0x0u);
L_1973DC: ;
    /* 1973DC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1973DD: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
