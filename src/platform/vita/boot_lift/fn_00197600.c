/* 0x00197600 — elevado automáticamente de 449 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — escape), FUN_001959A0 (tailgating), FUN_00195CE0 (denied), FUN_00197260 || * **Grinding** (FUN_00197260) [S logic, C params]: wall-scrape state ⇒ */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00013D20(void);
extern void fn_0010E070(void);
extern void fn_00125500(void);
extern void fn_0017A870(void);
extern void fn_001930C0(void);
extern void fn_0019A3F0(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_f)(uint32_t, float);
typedef void (*lfs_void_u_f)(uint32_t, float);
typedef void (*lfs_void_u_u_f_u)(uint32_t, uint32_t, float, uint32_t);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00197600(uint32_t eax)
{
    XB_COV(3700);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 4;
    P_U32(esp, 0) = 0;
L_197600: ;
    /* 197600: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 197601: mov ebp, esp */
    ebp = esp;
    /* 197603: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 197606: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 197609: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19760A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19760B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19760C: mov edi, eax */
    edi = eax;
    /* 19760E: mov al, byte ptr [edi + 0x5e4] */
    SET_LO8(eax, U8((edi + 0x5E4u), 0));
    /* 197614: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 197616: je 0x197746 */
    if (CC_E(fl)) goto L_197746;
    /* 19761C: movss xmm0, dword ptr [0x60edcc] */
    xm0.u[0] = U32(0x0060EDCCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 197624: addss xmm0, dword ptr [edi + 0x5c4] */
    xm0.f[0] = xm0.f[0] + F32((edi + 0x5C4u), 0);
    /* 19762C: lea ebx, [edi + 0x5c4] */
    ebx = (edi + 0x5C4u);
    /* 197632: mov eax, ebx */
    eax = ebx;
    /* 197634: call 0x1930c0 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_ecx; xb_ho_ecx = ecx; }
    eax = ((lfs_uint32_t_u_f)fn_001930C0)(eax, xm0.f[0]);
    { extern uint32_t xb_ho_ecx; ecx = xb_ho_ecx; } /*HIDOUT*/
    /* 197639: movss xmm0, dword ptr [0x60edcc] */
    xm0.u[0] = U32(0x0060EDCCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 197641: mulss xmm0, dword ptr [0x3f799c] */
    xm0.f[0] = xm0.f[0] * F32(0x003F799Cu, 0);
    /* 197649: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19764A: lea esi, [edi + 0xcc] */
    esi = (edi + 0xCCu);
    /* 197650: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 197655: call 0x17a870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_f)fn_0017A870)(esi, P_F32(esp, 0));
    esp += 4;
    /* 19765A: mov eax, dword ptr [edi + 0x5e0] */
    eax = U32((edi + 0x5E0u), 0);
    /* 197660: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 197662: mov ecx, 1 */
    ecx = 0x1u;
    /* 197667: mov byte ptr [edi + 0x5e4], 0 */
    U8((edi + 0x5E4u), 0) = (uint8_t)(0x0u);
    /* 19766E: mov byte ptr [edi + 0x5d4], cl */
    U8((edi + 0x5D4u), 0) = (uint8_t)(LO8(ecx));
    /* 197674: je 0x1977ba */
    if (CC_E(fl)) goto L_1977BA;
    /* 19767A: mov dl, byte ptr [eax + 0x18fa] */
    SET_LO8(edx, U8((eax + 0x18FAu), 0));
    /* 197680: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 197682: jne 0x1977ba */
    if (CC_NE(fl)) goto L_1977BA;
    /* 197688: cmp dword ptr [eax + 0x1920], ecx */
    (void)lf_sub(&fl, U32((eax + 0x1920u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 19768E: jne 0x1977ba */
    if (CC_NE(fl)) goto L_1977BA;
    /* 197694: movsx ecx, byte ptr [edi + 0x5d7] */
    ecx = SX8(U8((edi + 0x5D7u), 0));
    /* 19769B: movsx edx, byte ptr [edi + 0x5d5] */
    edx = SX8(U8((edi + 0x5D5u), 0));
    /* 1976A2: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1976A3: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1976A5: jne 0x1977ba */
    if (CC_NE(fl)) goto L_1977BA;
    /* 1976AB: movss xmm0, dword ptr [ebx] */
    xm0.u[0] = U32((ebx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1976AF: comiss xmm0, dword ptr [0x3b1a4c] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A4Cu, 0));
    /* 1976B6: jb 0x1977ba */
    if (CC_B(fl)) goto L_1977BA;
    /* 1976BC: movaps xmm0, xmmword ptr [eax + 0x40] */
    lf_load_ps(&xm0, (eax + 0x40u));
    /* 1976C0: movsx eax, byte ptr [eax + 0x19bc] */
    eax = SX8(U8((eax + 0x19BCu), 0));
    /* 1976C7: mov ecx, dword ptr [edi + 0xc8] */
    ecx = U32((edi + 0xC8u), 0);
    /* 1976CD: movaps xmm1, xmmword ptr [ecx + 0x40] */
    lf_load_ps(&xm1, (ecx + 0x40u));
    /* 1976D1: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 1976D4: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1976D7: mov esi, dword ptr [eax + 0x64b73c] */
    esi = U32((eax + 0x64B73Cu), 0);
    /* 1976DD: lea eax, [ecx + 0x10] */
    eax = (ecx + 0x10u);
    /* 1976E0: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 1976E3: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 1976E7: movaps xmmword ptr [esp + 0x10], xmm1 */
    lf_store_ps((esp + 0x10u), &xm1);
    /* 1976EC: call 0x13d20 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_00013D20)(eax, ecx);
    /* 1976F1: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 1976F4: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1976F7: jbe 0x19770c */
    if (CC_BE(fl)) goto L_19770C;
    /* 1976F9: mov ecx, dword ptr [esi + 0x204] */
    ecx = U32((esi + 0x204u), 0);
    /* 1976FF: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 197702: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 197703: push 0x3e800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3E800000u;
    /* 197708: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 19770A: jmp 0x19771d */
    goto L_19771D;
L_19770C: ;
    /* 19770C: mov edx, dword ptr [esi + 0x204] */
    edx = U32((esi + 0x204u), 0);
    /* 197712: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 197715: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 197716: push 0x3e800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3E800000u;
    /* 19771B: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
L_19771D: ;
    /* 19771D: call 0x125500 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f_u)fn_00125500)(esi, P_U32(esp, 0), P_F32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 197722: mov eax, dword ptr [edi + 0x5e0] */
    eax = U32((edi + 0x5E0u), 0);
    /* 197728: movsx ecx, byte ptr [eax + 0x19bc] */
    ecx = SX8(U8((eax + 0x19BCu), 0));
    /* 19772F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 197730: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 197731: push 0x64b098 */
    esp -= 4;
    P_U32(esp, 0) = 0x64B098u;
    /* 197736: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 197738: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 19773A: call 0x10e070 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_0010E070)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), esi, edi);
    esp += 12;
    /* 19773F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 197740: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 197741: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 197742: mov esp, ebp */
    esp = ebp;
    /* 197744: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 197745: ret  */
    goto Lret;
L_197746: ;
    /* 197746: mov al, byte ptr [edi + 0x5d4] */
    SET_LO8(eax, U8((edi + 0x5D4u), 0));
    /* 19774C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 19774E: je 0x1977ba */
    if (CC_E(fl)) goto L_1977BA;
    /* 197750: movsx eax, byte ptr [edi + 0x5d5] */
    eax = SX8(U8((edi + 0x5D5u), 0));
    /* 197757: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 19775A: je 0x19777a */
    if (CC_E(fl)) goto L_19777A;
    /* 19775C: mov edx, dword ptr [eax*4 + 0x3f78a8] */
    edx = U32((eax * 4 + 0x3F78A8u), 0);
    /* 197763: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 197764: mov eax, dword ptr [edi + 0x5e0] */
    eax = U32((edi + 0x5E0u), 0);
    /* 19776A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19776B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19776C: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 19776E: lea ecx, [edi + 0x124] */
    ecx = (edi + 0x124u);
    /* 197774: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 197775: call 0x19a3f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_0019A3F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
L_19777A: ;
    /* 19777A: mov edx, dword ptr [edi + 0x5c4] */
    edx = U32((edi + 0x5C4u), 0);
    /* 197780: mov al, byte ptr [edi + 0x5d5] */
    SET_LO8(eax, U8((edi + 0x5D5u), 0));
    /* 197786: mov ecx, dword ptr [edi + 0x5dc] */
    ecx = U32((edi + 0x5DCu), 0);
    /* 19778C: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 19778F: mov dword ptr [edi + 0x5cc], edx */
    U32((edi + 0x5CCu), 0) = (uint32_t)(edx);
    /* 197795: mov byte ptr [edi + 0x5d6], al */
    U8((edi + 0x5D6u), 0) = (uint8_t)(LO8(eax));
    /* 19779B: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 19779E: mov dword ptr [edi + 0x5c8], edx */
    U32((edi + 0x5C8u), 0) = (uint32_t)(edx);
    /* 1977A4: movss dword ptr [edi + 0x5c4], xmm0 */
    U32((edi + 0x5C4u), 0) = xm0.u[0];
    /* 1977AC: mov byte ptr [edi + 0x5d4], 0 */
    U8((edi + 0x5D4u), 0) = (uint8_t)(0x0u);
    /* 1977B3: mov byte ptr [edi + 0x5d5], 0xff */
    U8((edi + 0x5D5u), 0) = (uint8_t)(0xFFu);
L_1977BA: ;
    /* 1977BA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1977BB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1977BC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1977BD: mov esp, ebp */
    esp = ebp;
    /* 1977BF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1977C0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
