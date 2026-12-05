/* 0x00196F80 — elevado automáticamente de 558 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — * **Air/oncoming/drift** (FUN_00196940/FUN_00196BE0/FUN_00196E10) share one || | 0x00193A3D | **FUN_00196BE0 oncoming** | EDI = score, XMM1 = step | */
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

uint32_t fn_00196F80(uint32_t edi, float xmm1)
{
    XB_COV(3696);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_196F80: ;
    /* 196F80: mov eax, dword ptr [edi + 0xc8] */
    eax = U32((edi + 0xC8u), 0);
    /* 196F86: mov cl, byte ptr [eax + 0x18fc] */
    SET_LO8(ecx, U8((eax + 0x18FCu), 0));
    /* 196F8C: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 196F8E: je 0x196fad */
    if (CC_E(fl)) goto L_196FAD;
    /* 196F90: movss xmm0, dword ptr [eax + 0x64] */
    xm0.u[0] = U32((eax + 0x64u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 196F95: mulss xmm0, dword ptr [0x389d0c] */
    xm0.f[0] = xm0.f[0] * F32(0x00389D0Cu, 0);
    /* 196F9D: comiss xmm0, dword ptr [0x3f7778] */
    lf_comiss(&fl, xm0.f[0], F32(0x003F7778u, 0));
    /* 196FA4: jb 0x196fad */
    if (CC_B(fl)) goto L_196FAD;
    /* 196FA6: mov eax, 1 */
    eax = 0x1u;
    /* 196FAB: jmp 0x196faf */
    goto L_196FAF;
L_196FAD: ;
    /* 196FAD: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_196FAF: ;
    /* 196FAF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 196FB1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 196FB2: mov byte ptr [edi + 0x384], al */
    U8((edi + 0x384u), 0) = (uint8_t)(LO8(eax));
    /* 196FB8: je 0x197020 */
    if (CC_E(fl)) goto L_197020;
    /* 196FBA: movss xmm0, dword ptr [edi + 0x374] */
    xm0.u[0] = U32((edi + 0x374u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 196FC2: lea eax, [edi + 0x374] */
    eax = (edi + 0x374u);
    /* 196FC8: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 196FCC: call 0x1930c0 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_f)fn_001930C0)(eax, xm0.f[0]);      /* EAXT: fn_001930C0 no escribe EAX en x86 (17-nov) */
    /* 196FD1: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 196FD5: comiss xmm0, dword ptr [0x3f777c] */
    lf_comiss(&fl, xm0.f[0], F32(0x003F777Cu, 0));
    /* 196FDC: jbe 0x1971ac */
    if (CC_BE(fl)) goto L_1971AC;
    /* 196FE2: mov cl, byte ptr [edi + 0x3c9] */
    SET_LO8(ecx, U8((edi + 0x3C9u), 0));
    /* 196FE8: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 196FEA: lea esi, [edi + 0xcc] */
    esi = (edi + 0xCCu);
    /* 196FF0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 196FF1: je 0x197001 */
    if (CC_E(fl)) goto L_197001;
    /* 196FF3: movss xmm0, dword ptr [0x3f7780] */
    xm0.u[0] = U32(0x003F7780u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 196FFB: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 196FFF: jmp 0x19700d */
    goto L_19700D;
L_197001: ;
    /* 197001: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 197005: mulss xmm0, dword ptr [0x3f7780] */
    xm0.f[0] = xm0.f[0] * F32(0x003F7780u, 0);
L_19700D: ;
    /* 19700D: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 197012: call 0x17a870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_f)fn_0017A870)(esi, P_F32(esp, 0));
    esp += 4;
    /* 197017: mov byte ptr [edi + 0x3c9], 1 */
    U8((edi + 0x3C9u), 0) = (uint8_t)(0x1u);
    /* 19701E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 19701F: ret  */
    goto Lret;
L_197020: ;
    /* 197020: mov al, byte ptr [edi + 0x3c9] */
    SET_LO8(eax, U8((edi + 0x3C9u), 0));
    /* 197026: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 197028: je 0x197165 */
    if (CC_E(fl)) goto L_197165;
    /* 19702E: mov al, byte ptr [edi + 0x385] */
    SET_LO8(eax, U8((edi + 0x385u), 0));
    /* 197034: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 197036: jl 0x19713c */
    if (CC_L(fl)) goto L_19713C;
    /* 19703C: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 197042: mov ecx, dword ptr [ecx + 0x1b8] */
    ecx = U32((ecx + 0x1B8u), 0);
    /* 197048: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 19704A: movsx eax, al */
    eax = SX8(LO8(eax));
    /* 19704D: mov esi, dword ptr [eax*4 + 0x3f7870] */
    esi = U32((eax * 4 + 0x3F7870u), 0);
    /* 197054: call dword ptr [edx + 0x40] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x40u), 0))(ecx);
    /* 197057: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 197059: je 0x197071 */
    if (CC_E(fl)) goto L_197071;
    /* 19705B: mov edx, dword ptr [edi + 0x4c] */
    edx = U32((edi + 0x4Cu), 0);
    /* 19705E: cvtsi2ss xmm0, esi */
    xm0.f[0] = (float)(int32_t)esi;
    /* 197062: cvttss2si eax, xmm0 */
    eax = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 197066: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 197068: mov dword ptr [edi + 0x4c], edx */
    U32((edi + 0x4Cu), 0) = (uint32_t)(edx);
    /* 19706B: add dword ptr [edi + 0xb8], eax */
    U32((edi + 0xB8u), 0) = (uint32_t)(lf_add(&fl, U32((edi + 0xB8u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
L_197071: ;
    /* 197071: movsx eax, byte ptr [edi + 0x385] */
    eax = SX8(U8((edi + 0x385u), 0));
    /* 197078: mov esi, dword ptr [eax*4 + 0x3f7870] */
    esi = U32((eax * 4 + 0x3F7870u), 0);
    /* 19707F: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 197084: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 197089: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 19708B: jne 0x19713c */
    if (CC_NE(fl)) goto L_19713C;
    /* 197091: cmp dword ptr [edi + 0x254], 0x73 */
    (void)lf_sub(&fl, U32((edi + 0x254u), 0), 0x73u, 0xFFFFFFFFu, 0x80000000u);
    /* 197098: jle 0x1970c8 */
    if (CC_LE(fl)) goto L_1970C8;
    /* 19709A: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 1970A0: mov ecx, dword ptr [ecx + 0x1b8] */
    ecx = U32((ecx + 0x1B8u), 0);
    /* 1970A6: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1970A8: call dword ptr [edx + 0x40] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x40u), 0))(ecx);
    /* 1970AB: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 1970AD: je 0x19713c */
    if (CC_E(fl)) goto L_19713C;
    /* 1970B3: mov eax, dword ptr [edi + 0x258] */
    eax = U32((edi + 0x258u), 0);
    /* 1970B9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1970BA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1970BB: call 0x11510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011510)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1970C0: mov dword ptr [edi + 0x258], eax */
    U32((edi + 0x258u), 0) = (uint32_t)(eax);
    /* 1970C6: jmp 0x197139 */
    goto L_197139;
L_1970C8: ;
    /* 1970C8: mov ecx, dword ptr [edi + 0x26c] */
    ecx = U32((edi + 0x26Cu), 0);
    /* 1970CE: mov byte ptr [edi + 0x135], 0 */
    U8((edi + 0x135u), 0) = (uint8_t)(0x0u);
    /* 1970D5: mov al, byte ptr [ecx + 0x18fa] */
    SET_LO8(eax, U8((ecx + 0x18FAu), 0));
    /* 1970DB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1970DD: jne 0x19713c */
    if (CC_NE(fl)) goto L_19713C;
    /* 1970DF: mov edx, dword ptr [0x4d5730] */
    edx = U32(0x004D5730u, 0);
    /* 1970E5: mov ecx, dword ptr [edx + 0x1b8] */
    ecx = U32((edx + 0x1B8u), 0);
    /* 1970EB: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 1970ED: call dword ptr [eax + 0x40] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x40u), 0))(ecx);
    /* 1970F0: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 1970F2: jne 0x1970f6 */
    if (CC_NE(fl)) goto L_1970F6;
    /* 1970F4: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_1970F6: ;
    /* 1970F6: mov ecx, dword ptr [edi + 0x258] */
    ecx = U32((edi + 0x258u), 0);
    /* 1970FC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1970FD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1970FE: mov dword ptr [edi + 0x254], 0x73 */
    U32((edi + 0x254u), 0) = (uint32_t)(0x73u);
    /* 197108: call 0x11510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011510)(P_U32(esp, 0), P_U32(esp, 4));
    /* 19710D: mov edx, dword ptr [edi + 0x26c] */
    edx = U32((edi + 0x26Cu), 0);
    /* 197113: mov dword ptr [edi + 0x258], eax */
    U32((edi + 0x258u), 0) = (uint32_t)(eax);
    /* 197119: mov eax, dword ptr [edx + 0x10dc] */
    eax = U32((edx + 0x10DCu), 0);
    /* 19711F: mov dword ptr [edi + 0x25c], eax */
    U32((edi + 0x25Cu), 0) = (uint32_t)(eax);
    /* 197125: mov byte ptr [edi + 0x134], 1 */
    U8((edi + 0x134u), 0) = (uint8_t)(0x1u);
    /* 19712C: movsx ecx, byte ptr [edi + 0x385] */
    ecx = SX8(U8((edi + 0x385u), 0));
    /* 197133: mov dword ptr [edi + 0x260], ecx */
    U32((edi + 0x260u), 0) = (uint32_t)(ecx);
L_197139: ;
    /* 197139: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_19713C: ;
    /* 19713C: movss xmm0, dword ptr [edi + 0x58] */
    xm0.u[0] = U32((edi + 0x58u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 197141: addss xmm0, dword ptr [edi + 0x374] */
    xm0.f[0] = xm0.f[0] + F32((edi + 0x374u), 0);
    /* 197149: movss dword ptr [edi + 0x58], xmm0 */
    U32((edi + 0x58u), 0) = xm0.u[0];
    /* 19714E: movss xmm0, dword ptr [edi + 0x374] */
    xm0.u[0] = U32((edi + 0x374u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 197156: comiss xmm0, dword ptr [edi + 0x5c] */
    lf_comiss(&fl, xm0.f[0], F32((edi + 0x5Cu), 0));
    /* 19715A: jbe 0x197165 */
    if (CC_BE(fl)) goto L_197165;
    /* 19715C: mov edx, dword ptr [edi + 0x374] */
    edx = U32((edi + 0x374u), 0);
    /* 197162: mov dword ptr [edi + 0x5c], edx */
    U32((edi + 0x5Cu), 0) = (uint32_t)(edx);
L_197165: ;
    /* 197165: mov eax, dword ptr [edi + 0x374] */
    eax = U32((edi + 0x374u), 0);
    /* 19716B: mov cl, byte ptr [edi + 0x385] */
    SET_LO8(ecx, U8((edi + 0x385u), 0));
    /* 197171: mov edx, dword ptr [edi + 0x38c] */
    edx = U32((edi + 0x38Cu), 0);
    /* 197177: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 19717A: mov dword ptr [edi + 0x37c], eax */
    U32((edi + 0x37Cu), 0) = (uint32_t)(eax);
    /* 197180: mov byte ptr [edi + 0x386], cl */
    U8((edi + 0x386u), 0) = (uint8_t)(LO8(ecx));
    /* 197186: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 197189: mov dword ptr [edi + 0x378], eax */
    U32((edi + 0x378u), 0) = (uint32_t)(eax);
    /* 19718F: movss dword ptr [edi + 0x374], xmm0 */
    U32((edi + 0x374u), 0) = xm0.u[0];
    /* 197197: mov byte ptr [edi + 0x384], 0 */
    U8((edi + 0x384u), 0) = (uint8_t)(0x0u);
    /* 19719E: mov byte ptr [edi + 0x385], 0xff */
    U8((edi + 0x385u), 0) = (uint8_t)(0xFFu);
    /* 1971A5: mov byte ptr [edi + 0x3c9], 0 */
    U8((edi + 0x3C9u), 0) = (uint8_t)(0x0u);
L_1971AC: ;
    /* 1971AC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1971AD: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
