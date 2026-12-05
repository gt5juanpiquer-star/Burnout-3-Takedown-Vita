// @difftest args=eax:ptr,xmm0:f32,ebx:ptr,s0:u32 ret=void calls=fn_000173D0:eax:u8|fn_0014A9F0:eax,s0:pop:st0|fn_00151C30:eax,ecx,s0,s1:pop:u8|fn_001C9D90:eax,s0,s1,s2,s3,s4,s5,s6,s7,s8,s9,s10,s11,s12,s13:pop|fn_001CD540:eax|fn_001CDC90:esi,edi zonas=16 cases=1500 min=150 finitos=1 x87
/* 0x001505A0 — elevado automáticamente de 530 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | `FUN_00150260` loose medium panel vs world | `CARPARTMPR` (crashmod) | `+0x660` | 800 | 5000 | 0.10 → 0.50 (x0.5) | 0.80 → 1.10 | 10 | */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef float (*lfs_float_u_f)(uint32_t, float);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint8_t (*lfs_uint8_t_u)(uint32_t);
typedef uint8_t (*lfs_uint8_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

void fn_001505A0(uint32_t eax, float xmm0, uint32_t ebx, uint32_t a_s0)
{
    XB_COV(602);
    XB_SIN_ENT("fn_001505A0"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    XMM xm0 = {{0}};
    XMM xm1 = {{0}};
    XMM xm2 = {{0}};
    XMM xm3 = {{0}};
    XMM xm4 = {{0}};
    XMM xm5 = {{0}};
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
    xm0.f[0] = xmm0;
    esp = lf_base + 288 - 8;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    /* 1505A0: sub esp, 0x58 */
    esp = lf_sub(&fl, esp, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* 1505A3: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 1505A4: mov esi, eax */
    esi = eax;
    /* 1505A6: mov al, byte ptr [esi + 0x8df] */
    SET_LO8(eax, U8((esi + 0x8DFu), 0));
    /* 1505AC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1505AE: jne 0x1507ab */
    if (CC_NE(fl)) goto L_1507AB;
    /* 1505B4: movss xmm1, dword ptr [esi + 0x660] */
    xm1.u[0] = U32((esi + 0x660u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1505BC: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1505BF: ja 0x1507ab */
    if (CC_A(fl)) goto L_1507AB;
    /* 1505C5: mov al, byte ptr [esi + 0x8cf] */
    SET_LO8(eax, U8((esi + 0x8CFu), 0));
    /* 1505CB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1505CD: jne 0x1507ab */
    if (CC_NE(fl)) goto L_1507AB;
    /* 1505D3: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 1505D6: subss xmm0, dword ptr [esi + 0x660] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x660u), 0);
    /* 1505DE: movss xmm4, dword ptr [0x3b1a4c] */
    xm4.u[0] = U32(0x003B1A4Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1505E6: movss dword ptr [esp + 8], xmm1 */
    U32((esp + 0x8u), 0) = xm1.u[0];
    /* 1505EC: movss xmm1, dword ptr [esi + 0x664] */
    xm1.u[0] = U32((esi + 0x664u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1505F4: subss xmm1, dword ptr [esi + 0x660] */
    xm1.f[0] = xm1.f[0] - F32((esi + 0x660u), 0);
    /* 1505FC: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 150600: mov byte ptr [esi + 0x8cf], 0xa */
    U8((esi + 0x8CFu), 0) = (uint8_t)(0xAu);
    /* 150607: movss dword ptr [esp + 4], xmm4 */
    U32((esp + 0x4u), 0) = xm4.u[0];
    /* 15060D: movss dword ptr [esp + 0xc], xmm0 */
    U32((esp + 0xCu), 0) = xm0.u[0];
    /* 150613: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 150619: maxss xmm0, dword ptr [esp + 8] */
    xm0.f[0] = lf_maxss(xm0.f[0], F32((esp + 0x8u), 0));
    /* 15061F: minss xmm0, dword ptr [esp + 4] */
    xm0.f[0] = lf_minss(xm0.f[0], F32((esp + 0x4u), 0));
    /* 150625: movss dword ptr [esp + 0x10], xmm0 */
    U32((esp + 0x10u), 0) = xm0.u[0];
    /* 15062B: movss xmm0, dword ptr [esi + 0x66c] */
    xm0.u[0] = U32((esi + 0x66Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 150633: subss xmm0, dword ptr [esi + 0x668] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x668u), 0);
    /* 15063B: mov al, byte ptr [esp + 0x60] */
    SET_LO8(eax, U8((esp + 0x60u), 0));
    /* 15063F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 150641: movss xmm1, dword ptr [esp + 0x10] */
    xm1.u[0] = U32((esp + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 150647: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 15064B: addss xmm0, dword ptr [esi + 0x668] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x668u), 0);
    /* 150653: je 0x15065f */
    if (CC_E(fl)) goto L_15065F;
    /* 150655: movss xmm3, dword ptr [esi + 0x678] */
    xm3.u[0] = U32((esi + 0x678u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 15065D: jmp 0x150667 */
    goto L_150667;
L_15065F:
    /* 15065F: movss xmm3, dword ptr [esi + 0x67c] */
    xm3.u[0] = U32((esi + 0x67Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
L_150667:
    /* 150667: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 15066B: movss xmm0, dword ptr [esi + 0x674] */
    xm0.u[0] = U32((esi + 0x674u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 150673: subss xmm0, dword ptr [esi + 0x670] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x670u), 0);
    /* 15067B: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 15067F: addss xmm0, dword ptr [esi + 0x670] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x670u), 0);
    /* 150687: movss xmm1, dword ptr [0x3a6d84] */
    xm1.u[0] = U32(0x003A6D84u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15068F: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 150692: movss dword ptr [esp + 0x60], xmm0 */
    U32((esp + 0x60u), 0) = xm0.u[0];
    /* 150698: ja 0x1507ab */
    if (CC_A(fl)) goto L_1507AB;
    /* 15069E: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 15069F: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 1506A3: call 0x1cd540 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001CD540)(eax);
    /* 1506A8: movss xmm0, dword ptr [ebx] */
    xm0.u[0] = U32((ebx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1506AC: mov eax, dword ptr [esi + 0x880] */
    eax = U32((esi + 0x880u), 0);
    /* 1506B2: movss dword ptr [esp + 0x18], xmm0 */
    U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1506B8: movss xmm0, dword ptr [ebx + 4] */
    xm0.u[0] = U32((ebx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1506BD: push 1 */
    esp -= 4;
    U32(esp, 0) = 0x1u;
    /* 1506BF: movss dword ptr [esp + 0x20], xmm0 */
    U32((esp + 0x20u), 0) = xm0.u[0];
    /* 1506C5: movss xmm0, dword ptr [ebx + 8] */
    xm0.u[0] = U32((ebx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1506CA: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 1506CB: mov eax, 0x39cf98 */
    eax = 0x39CF98u;
    /* 1506D0: movss dword ptr [esp + 0x28], xmm0 */
    U32((esp + 0x28u), 0) = xm0.u[0];
    /* 1506D6: movss dword ptr [esp + 0x3c], xmm3 */
    U32((esp + 0x3Cu), 0) = xm3.u[0];
    /* 1506DC: movss dword ptr [esp + 0x40], xmm4 */
    U32((esp + 0x40u), 0) = xm4.u[0];
    /* 1506E2: call 0x1c9d90 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_001C9D90)(eax, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 1506E7: mov dword ptr [esp + 0x30], eax */
    U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 1506EB: push 0x3dcccccd */
    esp -= 4;
    U32(esp, 0) = 0x3DCCCCCDu;
    /* 1506F0: mov eax, esi */
    eax = esi;
    /* 1506F2: call 0x14a9f0 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_f)fn_0014A9F0)(eax, F32(esp, 0)));
    esp += 4;
    /* 1506F7: fmul dword ptr [esp + 0x64] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esp + 0x64u), 0))));
    /* 1506FB: mov ecx, dword ptr [esp + 0x30] */
    ecx = U32((esp + 0x30u), 0);
    /* 1506FF: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 150702: mov eax, dword ptr [edx + 0x10] */
    eax = U32((edx + 0x10u), 0);
    /* 150705: fild dword ptr [edx + 0x10] */
    fp[1] = x87_ild((int32_t)U32((edx + 0x10u), 0));
    /* 150708: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 15070A: jge 0x150712 */
    if (CC_GE(fl)) goto L_150712;
    /* 15070C: fadd dword ptr [0x3b1a68] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_150712:
    /* 150712: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 150714: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 150719: fstp dword ptr [esp + 0x3c] */
    U32((esp + 0x3Cu), 0) = lf_f2u(x87_f32(fp[1]));
    /* 15071D: fstp st(0) */
    /* 15071F: call 0x173d0 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u)fn_000173D0)(eax));
    /* 150724: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 150726: je 0x150789 */
    if (CC_E(fl)) goto L_150789;
    /* 150728: mov ecx, dword ptr [0x73a570] */
    ecx = U32(0x0073A570u, 0);
    /* 15072E: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 150730: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 150732: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 150734: jle 0x1507aa */
    if (CC_LE(fl)) goto L_1507AA;
    /* 150736: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 150737: mov ebp, dword ptr [0x3ec7e4] */
    ebp = U32(0x003EC7E4u, 0);
    /* 15073D: lea ecx, [ecx] */
    ecx = (ecx);
L_150740:
    /* 150740: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 150742: jne 0x150753 */
    if (CC_NE(fl)) goto L_150753;
    /* 150744: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 150745: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 150746: mov eax, edi */
    eax = edi;
    /* 150748: mov ecx, esi */
    ecx = esi;
    /* 15074A: call 0x151c30 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u_u_u_u)fn_00151C30)(eax, ecx, U32(esp, 0), U32(esp, 4)));
    esp += 8;
    /* 15074F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 150751: je 0x150755 */
    if (CC_E(fl)) goto L_150755;
L_150753:
    /* 150753: mov al, 1 */
    SET_LO8(eax, 0x1u);
L_150755:
    /* 150755: mov ecx, dword ptr [0x73a570] */
    ecx = U32(0x0073A570u, 0);
    /* 15075B: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 15075C: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 15075E: jl 0x150740 */
    if (CC_L(fl)) goto L_150740;
    /* 150760: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 150762: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 150763: je 0x1507aa */
    if (CC_E(fl)) goto L_1507AA;
    /* 150765: movss xmm0, dword ptr [0x3a1dc0] */
    xm0.u[0] = U32(0x003A1DC0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15076D: movss dword ptr [esp + 0x50], xmm0 */
    U32((esp + 0x50u), 0) = xm0.u[0];
    /* 150773: movss xmm0, dword ptr [esp + 0x34] */
    xm0.u[0] = U32((esp + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 150779: mulss xmm0, dword ptr [0x39cfc0] */
    xm0.f[0] = xm0.f[0] * F32(0x0039CFC0u, 0);
    /* 150781: movss dword ptr [esp + 0x34], xmm0 */
    U32((esp + 0x34u), 0) = xm0.u[0];
    /* 150787: jmp 0x150797 */
    goto L_150797;
L_150789:
    /* 150789: movss xmm0, dword ptr [0x3b1c44] */
    xm0.u[0] = U32(0x003B1C44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 150791: movss dword ptr [esp + 0x50], xmm0 */
    U32((esp + 0x50u), 0) = xm0.u[0];
L_150797:
    /* 150797: lea edi, [esp + 0x18] */
    edi = (esp + 0x18u);
    /* 15079B: mov esi, 0x40bc14 */
    esi = 0x40BC14u;
    /* 1507A0: mov byte ptr [esp + 0x5c], 3 */
    U8((esp + 0x5Cu), 0) = (uint8_t)(0x3u);
    /* 1507A5: call 0x1cdc90 */
    xb_pila_sp = esp - 16;
    ((void (*)(uint32_t, uint32_t))fn_001CDC90)(esi, edi);
L_1507AA:
    /* 1507AA: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
L_1507AB:
    /* 1507AB: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1507AC: add esp, 0x58 */
    esp = lf_add(&fl, esp, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* 1507AF: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

