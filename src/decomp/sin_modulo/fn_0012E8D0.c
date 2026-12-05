// @difftest args=eax:ptr,xmm0:u32 ret=void calls=fn_00011570:eax,s0:pop|fn_00011640:eax|fn_000116A0:ecx,s0,eax:pop|fn_00011900:xmm0,eax,s0:ptr|fn_00013C90:eax,ecx,s0:pop|fn_0002C1D0:eax:f32|fn_00031540:eax,s0,s1|fn_000FF560:eax,ecx:f32|fn_00123020:s0,s1|fn_00128E20:edi,s0,s1,s2,s3:pop|fn_00129030:al,edx,s0,s1:pop|fn_001293E0:edi,esi|fn_00129CB0:s0,xmm3|fn_0012B790:s0:pop|fn_0012C2B0:eax,fs0,fs1|fn_0012C930:eax,fs0:pop|fn_0012C9F0:esi|fn_0012CC60:eax|fn_0012D2F0:eax,s0:pop|fn_0012D680:eax,ecx,edx,s0,s1:pop|fn_0012DA40:ebx|fn_0012E7A0:ebx,esi|fn_0012E850:esi:u8|fn_0012EFA0:s0:pop|fn_001318D0:esi,s0,s1:pop|fn_00156DF0:ebx,s0,s1:pop:u8|fn_001574D0:eax campos=a0+0x18:ptr zonas=16 cases=1500 min=150 finitos=1
/* 0x0012E8D0 — elevado automáticamente de 1733 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — elevado automáticamente de 1733 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef float (*lfs_float_u)(uint32_t);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_f_u_u)(float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint8_t (*lfs_uint8_t_u)(uint32_t);
typedef uint8_t (*lfs_uint8_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_f)(uint32_t, float);
typedef void (*lfs_void_u_f_f)(uint32_t, float, float);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

void fn_0012E8D0(uint32_t eax, float xmm0)
{
    XB_COV(490);
    XB_SIN_ENT("fn_0012E8D0"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(800), esp;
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
    xm0.f[0] = xmm0;
    esp = lf_base + 800 - 4;
    U32(esp, 0) = 0;
    /* 12E8D0: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 12E8D1: mov ebp, esp */
    ebp = esp;
    /* 12E8D3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 12E8D6: sub esp, 0x124 */
    esp = lf_sub(&fl, esp, 0x124u, 0xFFFFFFFFu, 0x80000000u);
    /* 12E8DC: movss xmm0, dword ptr [0x3b20c8] */
    xm0.u[0] = U32(0x003B20C8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12E8E4: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 12E8E5: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 12E8E6: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 12E8E7: mov edi, eax */
    edi = eax;
    /* 12E8E9: comiss xmm0, dword ptr [edi + 0x17c] */
    lf_comiss(&fl, xm0.f[0], F32((edi + 0x17Cu), 0));
    /* 12E8F0: ja 0x12ef8e */
    if (CC_A(fl)) goto L_12EF8E;
    /* 12E8F6: mov eax, dword ptr [edi + 0x18] */
    eax = U32((edi + 0x18u), 0);
    /* 12E8F9: mov ecx, dword ptr [eax + 0xac0] */
    ecx = U32((eax + 0xAC0u), 0);
    /* 12E8FF: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 12E901: jne 0x12e918 */
    if (CC_NE(fl)) goto L_12E918;
    /* 12E903: mov ecx, dword ptr [edi + 0x17c] */
    ecx = U32((edi + 0x17Cu), 0);
    /* 12E909: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 12E90A: mov eax, edi */
    eax = edi;
    /* 12E90C: call 0x12c930 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_f)fn_0012C930)(eax, F32(esp, 0));
    esp += 4;
    /* 12E911: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 12E912: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 12E913: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 12E914: mov esp, ebp */
    esp = ebp;
    /* 12E916: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 12E917: ret  */
    goto Lret;
L_12E918:
    /* 12E918: movss xmm0, dword ptr [edi + 0x17c] */
    xm0.u[0] = U32((edi + 0x17Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12E920: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* 12E923: comiss xmm0, xmm4 */
    lf_comiss(&fl, xm0.f[0], xm4.f[0]);
    /* 12E926: jbe 0x12ef7a */
    if (CC_BE(fl)) goto L_12EF7A;
    /* 12E92C: mov esi, edi */
    esi = edi;
    /* 12E92E: call 0x12e850 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u)fn_0012E850)(esi));
    /* 12E933: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 12E935: je 0x12e95f */
    if (CC_E(fl)) goto L_12E95F;
    /* 12E937: movss xmm0, dword ptr [edi + 0x154] */
    xm0.u[0] = U32((edi + 0x154u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12E93F: mulss xmm0, dword ptr [edi + 0x17c] */
    xm0.f[0] = xm0.f[0] * F32((edi + 0x17Cu), 0);
    /* 12E947: movaps xmm3, xmm4 */
    xm3 = xm4;
    /* 12E94A: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 12E94B: subss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] - xm0.f[0];
    /* 12E94F: call 0x129cb0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_f)fn_00129CB0)(U32(esp, 0), xm3.f[0]);
    esp += 4;
    /* 12E954: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 12E955: call 0x12b790 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0012B790)(U32(esp, 0));
    esp += 4;
    /* 12E95A: jmp 0x12ef09 */
    goto L_12EF09;
L_12E95F:
    /* 12E95F: mov edx, dword ptr [edi + 0x14] */
    edx = U32((edi + 0x14u), 0);
    /* 12E962: lea eax, [edi + 0x178] */
    eax = (edi + 0x178u);
    /* 12E968: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 12E969: lea ebx, [edi + 0x185] */
    ebx = (edi + 0x185u);
    /* 12E96F: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 12E970: lea esi, [edi + 0x184] */
    esi = (edi + 0x184u);
    /* 12E976: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 12E977: lea ecx, [edi + 0x140] */
    ecx = (edi + 0x140u);
    /* 12E97D: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 12E97E: mov byte ptr [edx + 0x101b], 1 */
    U8((edx + 0x101Bu), 0) = (uint8_t)(0x1u);
    /* 12E985: call 0x128e20 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_00128E20)(edi, U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12));
    esp += 16;
    /* 12E98A: movsx edx, byte ptr [esi] */
    edx = SX8(U8((esi), 0));
    /* 12E98D: movsx eax, byte ptr [ebx] */
    eax = SX8(U8((ebx), 0));
    /* 12E990: mov esi, dword ptr [edx*4 + 0x3ec37c] */
    esi = U32((edx * 4 + 0x3EC37Cu), 0);
    /* 12E997: cmp esi, 4 */
    (void)lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 12E99A: mov ecx, dword ptr [eax*4 + 0x3ec37c] */
    ecx = U32((eax * 4 + 0x3EC37Cu), 0);
    /* 12E9A1: mov dword ptr [esp + 0x2c], esi */
    U32((esp + 0x2Cu), 0) = (uint32_t)(esi);
    /* 12E9A5: mov dword ptr [esp + 0x7c], ecx */
    U32((esp + 0x7Cu), 0) = (uint32_t)(ecx);
    /* 12E9A9: je 0x12e9ef */
    if (CC_E(fl)) goto L_12E9EF;
    /* 12E9AB: cmp esi, 5 */
    (void)lf_sub(&fl, esi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 12E9AE: je 0x12e9ef */
    if (CC_E(fl)) goto L_12E9EF;
    /* 12E9B0: cmp esi, 1 */
    (void)lf_sub(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 12E9B3: je 0x12e9d0 */
    if (CC_E(fl)) goto L_12E9D0;
    /* 12E9B5: cmp esi, 2 */
    (void)lf_sub(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 12E9B8: je 0x12e9d0 */
    if (CC_E(fl)) goto L_12E9D0;
    /* 12E9BA: mov eax, 8 */
    eax = 0x8u;
    /* 12E9BF: mov dword ptr [esp + 0x18], eax */
    U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 12E9C3: mov dword ptr [esp + 0x30], eax */
    U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 12E9C7: mov dword ptr [esp + 0x34], eax */
    U32((esp + 0x34u), 0) = (uint32_t)(eax);
    /* 12E9CB: jmp 0x12eac9 */
    goto L_12EAC9;
L_12E9D0:
    /* 12E9D0: mov dword ptr [esp + 0x18], 0 */
    U32((esp + 0x18u), 0) = (uint32_t)(0x0u);
    /* 12E9D8: mov dword ptr [esp + 0x30], 6 */
    U32((esp + 0x30u), 0) = (uint32_t)(0x6u);
    /* 12E9E0: mov dword ptr [esp + 0x34], 7 */
    U32((esp + 0x34u), 0) = (uint32_t)(0x7u);
    /* 12E9E8: mov byte ptr [esp + 0x38], 0 */
    U8((esp + 0x38u), 0) = (uint8_t)(0x0u);
    /* 12E9ED: jmp 0x12ea0c */
    goto L_12EA0C;
L_12E9EF:
    /* 12E9EF: mov dword ptr [esp + 0x18], 3 */
    U32((esp + 0x18u), 0) = (uint32_t)(0x3u);
    /* 12E9F7: mov dword ptr [esp + 0x30], 7 */
    U32((esp + 0x30u), 0) = (uint32_t)(0x7u);
    /* 12E9FF: mov dword ptr [esp + 0x34], 6 */
    U32((esp + 0x34u), 0) = (uint32_t)(0x6u);
    /* 12EA07: mov byte ptr [esp + 0x38], 1 */
    U8((esp + 0x38u), 0) = (uint8_t)(0x1u);
L_12EA0C:
    /* 12EA0C: mov edx, dword ptr [esp + 0x38] */
    edx = U32((esp + 0x38u), 0);
    /* 12EA10: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 12EA11: lea eax, [esp + 0x94] */
    eax = (esp + 0x94u);
    /* 12EA18: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 12EA19: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 12EA1B: mov edx, edi */
    edx = edi;
    /* 12EA1D: call 0x129030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00129030)(LO8(eax), edx, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 12EA22: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 12EA23: lea eax, [esp + 0x54] */
    eax = (esp + 0x54u);
    /* 12EA27: lea ecx, [esp + 0x84] */
    ecx = (esp + 0x84u);
    /* 12EA2E: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, U32(esp, 0), eax);
    esp += 4;
    /* 12EA33: mov ecx, dword ptr [esp + 0x18] */
    ecx = U32((esp + 0x18u), 0);
    /* 12EA37: mov ebx, dword ptr [edi + 0x18] */
    ebx = U32((edi + 0x18u), 0);
    /* 12EA3A: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 12EA3D: lea eax, [esp + 0x28] */
    eax = (esp + 0x28u);
    /* 12EA41: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 12EA42: lea edx, [ecx + ebx + 0xa0] */
    edx = (ecx + ebx + 0xA0u);
    /* 12EA49: lea ecx, [esp + 0x40] */
    ecx = (esp + 0x40u);
    /* 12EA4D: mov eax, esi */
    eax = esi;
    /* 12EA4F: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 12EA52: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 12EA53: lea eax, [eax + ebx + 0xa0] */
    eax = (eax + ebx + 0xA0u);
    /* 12EA5A: lea ecx, [esp + 0x88] */
    ecx = (esp + 0x88u);
    /* 12EA61: mov dword ptr [esp + 0x2c], edx */
    U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* 12EA65: call 0x12d680 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_0012D680)(eax, ecx, edx, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 12EA6A: mov eax, dword ptr [esi*4 + 0x3ec35c] */
    eax = U32((esi * 4 + 0x3EC35Cu), 0);
    /* 12EA71: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 12EA75: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 12EA76: lea edx, [esp + 0x28] */
    edx = (esp + 0x28u);
    /* 12EA7A: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 12EA7D: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 12EA7E: mov edx, dword ptr [esp + 0x2c] */
    edx = U32((esp + 0x2Cu), 0);
    /* 12EA82: lea eax, [eax + ebx + 0xa0] */
    eax = (eax + ebx + 0xA0u);
    /* 12EA89: lea ecx, [esp + 0x88] */
    ecx = (esp + 0x88u);
    /* 12EA90: call 0x12d680 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_0012D680)(eax, ecx, edx, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 12EA95: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12EA9B: addss xmm0, dword ptr [esp + 0x3c] */
    xm0.f[0] = xm0.f[0] + F32((esp + 0x3Cu), 0);
    /* 12EAA1: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 12EAA9: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 12EAAD: movss dword ptr [esp + 0x3c], xmm0 */
    U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 12EAB3: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12EAB9: addss xmm0, dword ptr [esp + 0x28] */
    xm0.f[0] = xm0.f[0] + F32((esp + 0x28u), 0);
    /* 12EABF: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 12EAC3: movss dword ptr [esp + 0x28], xmm0 */
    U32((esp + 0x28u), 0) = xm0.u[0];
L_12EAC9:
    /* 12EAC9: mov ebx, edi */
    ebx = edi;
    /* 12EACB: call 0x12da40 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0012DA40)(ebx);
    /* 12EAD0: mov al, byte ptr [edi + 0x46] */
    SET_LO8(eax, U8((edi + 0x46u), 0));
    /* 12EAD3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 12EAD5: je 0x12ee5a */
    if (CC_E(fl)) goto L_12EE5A;
    /* 12EADB: mov ebx, dword ptr [esp + 0x18] */
    ebx = U32((esp + 0x18u), 0);
    /* 12EADF: cmp ebx, 8 */
    (void)lf_sub(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 12EAE2: je 0x12ee80 */
    if (CC_E(fl)) goto L_12EE80;
    /* 12EAE8: mov eax, dword ptr [edi + 0x14] */
    eax = U32((edi + 0x14u), 0);
    /* 12EAEB: mov edx, dword ptr [esi*4 + 0x3ec35c] */
    edx = U32((esi * 4 + 0x3EC35Cu), 0);
    /* 12EAF2: mov ecx, esi */
    ecx = esi;
    /* 12EAF4: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 12EAF7: movaps xmm0, xmmword ptr [ecx + eax + 0x730] */
    lf_load_ps(&xm0, (ecx + eax + 0x730u));
    /* 12EAFF: shl edx, 6 */
    edx = lf_shl(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 12EB02: movaps xmm1, xmmword ptr [edx + eax + 0x730] */
    lf_load_ps(&xm1, (edx + eax + 0x730u));
    /* 12EB0A: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 12EB0D: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 12EB15: movss dword ptr [esp + 0x20], xmm1 */
    U32((esp + 0x20u), 0) = xm1.u[0];
    /* 12EB1B: mov dword ptr [esp + 0x1c], ecx */
    U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 12EB1F: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 12EB23: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 12EB27: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 12EB2B: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 12EB2E: shl ebx, 6 */
    ebx = lf_shl(&fl, ebx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 12EB31: movaps xmm1, xmmword ptr [ebx + eax + 0x730] */
    lf_load_ps(&xm1, (ebx + eax + 0x730u));
    /* 12EB39: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 12EB3C: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 12EB3F: movaps xmmword ptr [esp + 0x40], xmm1 */
    lf_store_ps((esp + 0x40u), &xm1);
    /* 12EB44: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 12EB48: movss dword ptr [esp + 0x40], xmm0 */
    U32((esp + 0x40u), 0) = xm0.u[0];
    /* 12EB4E: call 0x2c1d0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_0002C1D0)(eax);
    /* 12EB53: mov eax, dword ptr [esp + 0x18] */
    eax = U32((esp + 0x18u), 0);
    /* 12EB57: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 12EB59: movss xmm1, dword ptr [0x3b1a80] */
    xm1.u[0] = U32(0x003B1A80u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 12EB61: movss dword ptr [esp + 0x20], xmm0 */
    U32((esp + 0x20u), 0) = xm0.u[0];
    /* 12EB67: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 12EB6A: movss dword ptr [esp + 0x50], xmm0 */
    U32((esp + 0x50u), 0) = xm0.u[0];
    /* 12EB70: movss dword ptr [esp + 0x54], xmm0 */
    U32((esp + 0x54u), 0) = xm0.u[0];
    /* 12EB76: movss dword ptr [esp + 0x58], xmm1 */
    U32((esp + 0x58u), 0) = xm1.u[0];
    /* 12EB7C: jne 0x12eba3 */
    if (CC_NE(fl)) goto L_12EBA3;
    /* 12EB7E: lea edx, [esp + 0x40] */
    edx = (esp + 0x40u);
    /* 12EB82: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 12EB83: lea eax, [esp + 0x94] */
    eax = (esp + 0x94u);
    /* 12EB8A: call 0x11570 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00011570)(eax, U32(esp, 0));
    esp += 4;
    /* 12EB8F: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 12EB90: lea eax, [esp + 0x84] */
    eax = (esp + 0x84u);
    /* 12EB97: lea ecx, [esp + 0x44] */
    ecx = (esp + 0x44u);
    /* 12EB9B: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, U32(esp, 0), eax);
    esp += 4;
    /* 12EBA0: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
L_12EBA3:
    /* 12EBA3: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 12EBAB: lea ecx, [esp + 0x50] */
    ecx = (esp + 0x50u);
    /* 12EBAF: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 12EBB3: movss dword ptr [esp + 0x80], xmm1 */
    U32((esp + 0x80u), 0) = xm1.u[0];
    /* 12EBBC: movss dword ptr [esp + 0x84], xmm0 */
    U32((esp + 0x84u), 0) = xm0.u[0];
    /* 12EBC5: movss dword ptr [esp + 0x88], xmm0 */
    U32((esp + 0x88u), 0) = xm0.u[0];
    /* 12EBCE: call 0xff560 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_000FF560)(eax, ecx);
    /* 12EBD3: mov eax, dword ptr [esp + 0x18] */
    eax = U32((esp + 0x18u), 0);
    /* 12EBD7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 12EBD9: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* 12EBDC: movss dword ptr [esp + 0x24], xmm0 */
    U32((esp + 0x24u), 0) = xm0.u[0];
    /* 12EBE2: jne 0x12ebf1 */
    if (CC_NE(fl)) goto L_12EBF1;
    /* 12EBE4: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 12EBE7: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 12EBEB: movss dword ptr [esp + 0x24], xmm1 */
    U32((esp + 0x24u), 0) = xm1.u[0];
L_12EBF1:
    /* 12EBF1: movss xmm3, dword ptr [esp + 0x20] */
    xm3.u[0] = U32((esp + 0x20u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 12EBF7: comiss xmm2, xmm3 */
    lf_comiss(&fl, xm2.f[0], xm3.f[0]);
    /* 12EBFA: jae 0x12ee5a */
    if (CC_AE(fl)) goto L_12EE5A;
    /* 12EC00: movss xmm1, dword ptr [esp + 0x28] */
    xm1.u[0] = U32((esp + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 12EC06: movss xmm0, dword ptr [esp + 0x3c] */
    xm0.u[0] = U32((esp + 0x3Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12EC0C: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 12EC0F: mulss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] * xm1.f[0];
    /* 12EC13: mulss xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    /* 12EC17: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 12EC1A: subss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] - xm4.f[0];
    /* 12EC1E: divss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] / xm3.f[0];
    /* 12EC22: addss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    /* 12EC26: movss xmm3, dword ptr [0x3b1a44] */
    xm3.u[0] = U32(0x003B1A44u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 12EC2E: mulss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    /* 12EC32: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 12EC35: mulss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] * xm1.f[0];
    /* 12EC39: subss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] - xm4.f[0];
    /* 12EC3D: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 12EC40: ja 0x12ee5a */
    if (CC_A(fl)) goto L_12EE5A;
    /* 12EC46: movss dword ptr [esp + 0x20], xmm0 */
    U32((esp + 0x20u), 0) = xm0.u[0];
    /* 12EC4C: sqrtss xmm0, dword ptr [esp + 0x20] */
    xm0.f[0] = sse_sqrt(F32((esp + 0x20u), 0));
    /* 12EC52: movss dword ptr [esp + 0x28], xmm0 */
    U32((esp + 0x28u), 0) = xm0.u[0];
    /* 12EC58: mov edx, dword ptr [esp + 0x1c] */
    edx = U32((esp + 0x1Cu), 0);
    /* 12EC5C: mov eax, dword ptr [edi + 0x14] */
    eax = U32((edi + 0x14u), 0);
    /* 12EC5F: mov ecx, dword ptr [esi*4 + 0x3ec35c] */
    ecx = U32((esi * 4 + 0x3EC35Cu), 0);
    /* 12EC66: movss xmm0, dword ptr [esp + 0x44] */
    xm0.u[0] = U32((esp + 0x44u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12EC6C: movss dword ptr [esp + 0x58], xmm0 */
    U32((esp + 0x58u), 0) = xm0.u[0];
    /* 12EC72: movaps xmm0, xmmword ptr [edx + eax + 0x730] */
    lf_load_ps(&xm0, (edx + eax + 0x730u));
    /* 12EC7A: movss dword ptr [esp + 0x50], xmm2 */
    U32((esp + 0x50u), 0) = xm2.u[0];
    /* 12EC80: subss xmm2, dword ptr [esp + 0x48] */
    xm2.f[0] = xm2.f[0] - F32((esp + 0x48u), 0);
    /* 12EC86: movss dword ptr [esp + 0x54], xmm2 */
    U32((esp + 0x54u), 0) = xm2.u[0];
    /* 12EC8C: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 12EC8F: movaps xmm2, xmmword ptr [ecx + eax + 0x730] */
    lf_load_ps(&xm2, (ecx + eax + 0x730u));
    /* 12EC97: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 12EC9A: movss dword ptr [esp + 0x1c], xmm3 */
    U32((esp + 0x1Cu), 0) = xm3.u[0];
    /* 12ECA0: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 12ECA4: movss xmm2, dword ptr [eax] */
    xm2.u[0] = U32((eax), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 12ECA8: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 12ECAC: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 12ECAF: movaps xmm2, xmmword ptr [esp + 0x50] */
    lf_load_ps(&xm2, (esp + 0x50u));
    /* 12ECB4: movaps xmmword ptr [esp + 0x90], xmm0 */
    lf_store_ps((esp + 0x90u), &xm0);
    /* 12ECBC: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12ECC2: movss dword ptr [esp + 0x1c], xmm0 */
    U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 12ECC8: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 12ECCC: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12ECD0: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 12ECD4: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 12ECD7: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps(&xm0, (esp + 0x40u));
    /* 12ECDC: movss dword ptr [esp + 0x1c], xmm1 */
    U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 12ECE2: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 12ECE6: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 12ECEA: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* 12ECEE: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 12ECF2: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 12ECF5: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 12ECF6: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 12ECF9: lea eax, [esp + 0xa4] */
    eax = (esp + 0xA4u);
    /* 12ED00: lea ecx, [esp + 0x94] */
    ecx = (esp + 0x94u);
    /* 12ED07: movaps xmmword ptr [esp + 0x54], xmm0 */
    lf_store_ps((esp + 0x54u), &xm0);
    /* 12ED0C: call 0x13c90 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00013C90)(eax, ecx, U32(esp, 0));
    esp += 4;
    /* 12ED11: mov eax, dword ptr [edi + 0x14] */
    eax = U32((edi + 0x14u), 0);
    /* 12ED14: movaps xmm0, xmmword ptr [ebx + eax + 0x730] */
    lf_load_ps(&xm0, (ebx + eax + 0x730u));
    /* 12ED1C: movaps xmm1, xmmword ptr [esp + 0x90] */
    lf_load_ps(&xm1, (esp + 0x90u));
    /* 12ED24: lea ecx, [esp + 0xf0] */
    ecx = (esp + 0xF0u);
    /* 12ED2B: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 12ED2E: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12ED34: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 12ED35: lea eax, [esp + 0x84] */
    eax = (esp + 0x84u);
    /* 12ED3C: movaps xmmword ptr [esp + 0x64], xmm1 */
    lf_store_ps((esp + 0x64u), &xm1);
    /* 12ED41: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, U32(esp, 0));
    /* 12ED46: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 12ED49: movaps xmmword ptr [esp + 0xb4], xmm0 */
    lf_store_ps((esp + 0xB4u), &xm0);
    /* 12ED51: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 12ED55: movaps xmmword ptr [esp + 0xc4], xmm0 */
    lf_store_ps((esp + 0xC4u), &xm0);
    /* 12ED5D: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 12ED61: movaps xmmword ptr [esp + 0xd4], xmm0 */
    lf_store_ps((esp + 0xD4u), &xm0);
    /* 12ED69: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 12ED6D: lea edx, [esp + 0x64] */
    edx = (esp + 0x64u);
    /* 12ED71: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 12ED72: lea eax, [esp + 0xb8] */
    eax = (esp + 0xB8u);
    /* 12ED79: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 12ED7A: lea eax, [esp + 0xac] */
    eax = (esp + 0xACu);
    /* 12ED81: movaps xmmword ptr [esp + 0xec], xmm0 */
    lf_store_ps((esp + 0xECu), &xm0);
    /* 12ED89: call 0x31540 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00031540)(eax, U32(esp, 0), U32(esp, 4));
    /* 12ED8E: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 12ED91: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 12ED92: lea eax, [esp + 0x94] */
    eax = (esp + 0x94u);
    /* 12ED99: lea ecx, [esp + 0x64] */
    ecx = (esp + 0x64u);
    /* 12ED9D: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, U32(esp, 0), eax);
    esp += 4;
    /* 12EDA2: lea eax, [esp + 0x60] */
    eax = (esp + 0x60u);
    /* 12EDA6: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 12EDAB: mov edx, dword ptr [edi + 0x14] */
    edx = U32((edi + 0x14u), 0);
    /* 12EDAE: lea ecx, [esp + 0x60] */
    ecx = (esp + 0x60u);
    /* 12EDB2: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 12EDB3: lea ecx, [ebx + edx + 0x720] */
    ecx = (ebx + edx + 0x720u);
    /* 12EDBA: lea eax, [esp + 0xa4] */
    eax = (esp + 0xA4u);
    /* 12EDC1: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, U32(esp, 0), eax);
    esp += 4;
    /* 12EDC6: cmp dword ptr [esp + 0x18], 3 */
    (void)lf_sub(&fl, U32((esp + 0x18u), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 12EDCB: jne 0x12ee5a */
    if (CC_NE(fl)) goto L_12EE5A;
    /* 12EDD1: mov esi, dword ptr [esp + 0x30] */
    esi = U32((esp + 0x30u), 0);
    /* 12EDD5: mov ecx, dword ptr [edi + 0x14] */
    ecx = U32((edi + 0x14u), 0);
    /* 12EDD8: lea eax, [esp + 0x60] */
    eax = (esp + 0x60u);
    /* 12EDDC: shl esi, 6 */
    esi = lf_shl(&fl, esi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 12EDDF: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 12EDE0: lea ecx, [esi + ecx + 0x720] */
    ecx = (esi + ecx + 0x720u);
    /* 12EDE7: lea eax, [esp + 0xa4] */
    eax = (esp + 0xA4u);
    /* 12EDEE: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, U32(esp, 0), eax);
    esp += 4;
    /* 12EDF3: mov eax, dword ptr [edi + 0x14] */
    eax = U32((edi + 0x14u), 0);
    /* 12EDF6: movss xmm0, dword ptr [esi + eax + 0x738] */
    xm0.u[0] = U32((esi + eax + 0x738u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12EDFF: subss xmm0, dword ptr [eax + 0x7f8] */
    xm0.f[0] = xm0.f[0] - F32((eax + 0x7F8u), 0);
    /* 12EE07: comiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* 12EE0E: jbe 0x12ee61 */
    if (CC_BE(fl)) goto L_12EE61;
    /* 12EE10: mov edx, dword ptr [edi + 0x18] */
    edx = U32((edi + 0x18u), 0);
    /* 12EE13: movss xmm1, dword ptr [esp + 0x64] */
    xm1.u[0] = U32((esp + 0x64u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 12EE19: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 12EE1D: addss xmm1, dword ptr [esi + edx + 0xa4] */
    xm1.f[0] = xm1.f[0] + F32((esi + edx + 0xA4u), 0);
    /* 12EE26: movss dword ptr [esi + eax + 0x734], xmm1 */
    U32((esi + eax + 0x734u), 0) = xm1.u[0];
    /* 12EE2F: mov eax, dword ptr [esp + 0x34] */
    eax = U32((esp + 0x34u), 0);
    /* 12EE33: mov ecx, dword ptr [edi + 0x18] */
    ecx = U32((edi + 0x18u), 0);
    /* 12EE36: movss xmm1, dword ptr [esp + 0x64] */
    xm1.u[0] = U32((esp + 0x64u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 12EE3C: mov edx, dword ptr [edi + 0x14] */
    edx = U32((edi + 0x14u), 0);
    /* 12EE3F: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 12EE42: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 12EE46: addss xmm1, dword ptr [eax + ecx + 0xa4] */
    xm1.f[0] = xm1.f[0] + F32((eax + ecx + 0xA4u), 0);
    /* 12EE4F: movss dword ptr [eax + edx + 0x734], xmm1 */
    U32((eax + edx + 0x734u), 0) = xm1.u[0];
    /* 12EE58: jmp 0x12ee61 */
    goto L_12EE61;
L_12EE5A:
    /* 12EE5A: cmp dword ptr [esp + 0x18], 8 */
    (void)lf_sub(&fl, U32((esp + 0x18u), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 12EE5F: je 0x12ee80 */
    if (CC_E(fl)) goto L_12EE80;
L_12EE61:
    /* 12EE61: mov esi, dword ptr [esp + 0x18] */
    esi = U32((esp + 0x18u), 0);
    /* 12EE65: call 0x1293e0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001293E0)(edi, esi);
    /* 12EE6A: mov esi, dword ptr [esp + 0x30] */
    esi = U32((esp + 0x30u), 0);
    /* 12EE6E: call 0x1293e0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001293E0)(edi, esi);
    /* 12EE73: mov esi, dword ptr [esp + 0x34] */
    esi = U32((esp + 0x34u), 0);
    /* 12EE77: call 0x1293e0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001293E0)(edi, esi);
    /* 12EE7C: mov esi, dword ptr [esp + 0x2c] */
    esi = U32((esp + 0x2Cu), 0);
L_12EE80:
    /* 12EE80: cmp esi, 4 */
    (void)lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 12EE83: je 0x12ee94 */
    if (CC_E(fl)) goto L_12EE94;
    /* 12EE85: cmp esi, 5 */
    (void)lf_sub(&fl, esi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 12EE88: je 0x12ee94 */
    if (CC_E(fl)) goto L_12EE94;
    /* 12EE8A: cmp esi, 1 */
    (void)lf_sub(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 12EE8D: je 0x12ee94 */
    if (CC_E(fl)) goto L_12EE94;
    /* 12EE8F: cmp esi, 2 */
    (void)lf_sub(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 12EE92: jne 0x12eeaf */
    if (CC_NE(fl)) goto L_12EEAF;
L_12EE94:
    /* 12EE94: mov ebx, edi */
    ebx = edi;
    /* 12EE96: call 0x12e7a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0012E7A0)(ebx, esi);
    /* 12EE9B: mov eax, dword ptr [esp + 0x2c] */
    eax = U32((esp + 0x2Cu), 0);
    /* 12EE9F: mov esi, dword ptr [eax*4 + 0x3ec35c] */
    esi = U32((eax * 4 + 0x3EC35Cu), 0);
    /* 12EEA6: call 0x12e7a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0012E7A0)(ebx, esi);
    /* 12EEAB: mov esi, dword ptr [esp + 0x2c] */
    esi = U32((esp + 0x2Cu), 0);
L_12EEAF:
    /* 12EEAF: cmp dword ptr [esp + 0x18], 8 */
    (void)lf_sub(&fl, U32((esp + 0x18u), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 12EEB4: je 0x12eec2 */
    if (CC_E(fl)) goto L_12EEC2;
    /* 12EEB6: mov ecx, dword ptr [esp + 0x38] */
    ecx = U32((esp + 0x38u), 0);
    /* 12EEBA: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 12EEBB: mov eax, edi */
    eax = edi;
    /* 12EEBD: call 0x12d2f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0012D2F0)(eax, U32(esp, 0));
    esp += 4;
L_12EEC2:
    /* 12EEC2: call 0x1293e0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001293E0)(edi, esi);
    /* 12EEC7: mov ebx, dword ptr [esp + 0x7c] */
    ebx = U32((esp + 0x7Cu), 0);
    /* 12EECB: mov esi, ebx */
    esi = ebx;
    /* 12EECD: call 0x1293e0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001293E0)(edi, esi);
    /* 12EED2: mov edx, dword ptr [esp + 0x2c] */
    edx = U32((esp + 0x2Cu), 0);
    /* 12EED6: mov esi, dword ptr [edx*4 + 0x3ec35c] */
    esi = U32((edx * 4 + 0x3EC35Cu), 0);
    /* 12EEDD: call 0x1293e0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001293E0)(edi, esi);
    /* 12EEE2: mov esi, dword ptr [ebx*4 + 0x3ec35c] */
    esi = U32((ebx * 4 + 0x3EC35Cu), 0);
    /* 12EEE9: call 0x1293e0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001293E0)(edi, esi);
    /* 12EEEE: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 12EEEF: call 0x12b790 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0012B790)(U32(esp, 0));
    esp += 4;
    /* 12EEF4: mov eax, dword ptr [edi + 0x180] */
    eax = U32((edi + 0x180u), 0);
    /* 12EEFA: mov ecx, dword ptr [edi + 0x17c] */
    ecx = U32((edi + 0x17Cu), 0);
    /* 12EF00: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 12EF01: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 12EF02: mov eax, edi */
    eax = edi;
    /* 12EF04: call 0x12c2b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_f_f)fn_0012C2B0)(eax, F32(esp, 0), F32(esp, 4));
    esp += 8;
L_12EF09:
    /* 12EF09: mov eax, dword ptr [edi + 0x10] */
    eax = U32((edi + 0x10u), 0);
    /* 12EF0C: mov edx, dword ptr [eax + 0x40] */
    edx = U32((eax + 0x40u), 0);
    /* 12EF0F: mov ecx, dword ptr [edx + 0x1074] */
    ecx = U32((edx + 0x1074u), 0);
    /* 12EF15: shr ecx, 1 */
    ecx = lf_shr(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 12EF17: test cl, 1 */
    (void)lf_logic(&fl, LO8(ecx) & 0x1u, 0xFFu, 0x80u);
    /* 12EF1A: je 0x12ef7a */
    if (CC_E(fl)) goto L_12EF7A;
    /* 12EF1C: mov edx, dword ptr [edi + 0x14] */
    edx = U32((edi + 0x14u), 0);
    /* 12EF1F: add edx, 0x500 */
    edx = lf_add(&fl, edx, 0x500u, 0xFFFFFFFFu, 0x80000000u);
    /* 12EF25: mov byte ptr [edi + 0x45], 1 */
    U8((edi + 0x45u), 0) = (uint8_t)(0x1u);
    /* 12EF29: mov ebx, dword ptr [eax + 0x40] */
    ebx = U32((eax + 0x40u), 0);
    /* 12EF2C: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 12EF2D: push 0x5a84d0 */
    esp -= 4;
    U32(esp, 0) = 0x5A84D0u;
    /* 12EF32: add ebx, 0x1060 */
    ebx = lf_add(&fl, ebx, 0x1060u, 0xFFFFFFFFu, 0x80000000u);
    /* 12EF38: call 0x156df0 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u_u_u)fn_00156DF0)(ebx, U32(esp, 0), U32(esp, 4)));
    esp += 8;
    /* 12EF3D: mov eax, dword ptr [edi + 0x10] */
    eax = U32((edi + 0x10u), 0);
    /* 12EF40: mov ecx, dword ptr [eax + 0x40] */
    ecx = U32((eax + 0x40u), 0);
    /* 12EF43: mov edx, dword ptr [edi + 0x1c] */
    edx = U32((edi + 0x1Cu), 0);
    /* 12EF46: add ecx, 0x1060 */
    ecx = lf_add(&fl, ecx, 0x1060u, 0xFFFFFFFFu, 0x80000000u);
    /* 12EF4C: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 12EF4D: add edx, 0x220 */
    edx = lf_add(&fl, edx, 0x220u, 0xFFFFFFFFu, 0x80000000u);
    /* 12EF53: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 12EF54: call 0x123020 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00123020)(U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 12EF59: mov eax, dword ptr [edi + 0x1c] */
    eax = U32((edi + 0x1Cu), 0);
    /* 12EF5C: add eax, 0x220 */
    eax = lf_add(&fl, eax, 0x220u, 0xFFFFFFFFu, 0x80000000u);
    /* 12EF61: call 0x1574d0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001574D0)(eax);
    /* 12EF66: mov esi, dword ptr [edi + 0x1c] */
    esi = U32((edi + 0x1Cu), 0);
    /* 12EF69: push 0x5a84d0 */
    esp -= 4;
    U32(esp, 0) = 0x5A84D0u;
    /* 12EF6E: add esi, 0x220 */
    esi = lf_add(&fl, esi, 0x220u, 0xFFFFFFFFu, 0x80000000u);
    /* 12EF74: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 12EF75: call 0x1318d0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001318D0)(esi, U32(esp, 0), U32(esp, 4));
    esp += 8;
L_12EF7A:
    /* 12EF7A: mov esi, edi */
    esi = edi;
    /* 12EF7C: call 0x12c9f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0012C9F0)(esi);
    /* 12EF81: mov eax, edi */
    eax = edi;
    /* 12EF83: call 0x12cc60 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0012CC60)(eax);
    /* 12EF88: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 12EF89: call 0x12efa0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0012EFA0)(U32(esp, 0));
    esp += 4;
L_12EF8E:
    /* 12EF8E: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 12EF8F: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 12EF90: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 12EF91: mov esp, ebp */
    esp = ebp;
    /* 12EF93: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 12EF94: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
