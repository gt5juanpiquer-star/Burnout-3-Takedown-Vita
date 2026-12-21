/* 0x0010A270 — elevado automáticamente de 1435 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `FUN_00109EA0` @0x00109EA0..0x0010A43A, **ported verbatim** as || | class | vtable | slot +0x10 | reaches FUN_00109EA0 at | */
#include "decomp/decomp.h"
#include "decomp/lift.h"

extern void fn_000115C0(void);
extern void fn_00013D20(void);
extern void fn_00038DD0(void);
extern void fn_00106880(void);
extern void fn_001068D0(void);
extern void fn_00106A70(void);
extern void fn_00106AF0(void);
extern void fn_00107D20(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t);
extern void fn_0010AEA0(void);
typedef float (*lfs_float_u)(uint32_t);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_f)(uint32_t, uint32_t, float);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_f_u)(uint32_t, uint32_t, uint32_t, uint32_t, float, uint32_t);

uint32_t fn_0010A270(uint32_t ecx)
{
    XB_COV(3034);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(528), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 528 - 4;
    P_U32(esp, 0) = 0;
L_10A270: ;
    /* 10A270: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10A271: mov ebp, esp */
    ebp = esp;
    /* 10A273: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 10A276: sub esp, 0x174 */
    esp = lf_sub(&fl, esp, 0x174u, 0xFFFFFFFFu, 0x80000000u);
    /* 10A27C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10A27D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10A27E: mov esi, ecx */
    esi = ecx;
    /* 10A280: mov eax, dword ptr [esi + 0x200] */
    eax = U32((esi + 0x200u), 0);
    /* 10A286: mov byte ptr [esi + 0x213], 0 */
    U8((esi + 0x213u), 0) = (uint8_t)(0x0u);
    /* 10A28D: cmp dword ptr [eax], 0 */
    (void)lf_sub(&fl, U32((eax), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 10A290: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10A291: jne 0x10a2b6 */
    if (CC_NE(fl)) goto L_10A2B6;
    /* 10A293: mov byte ptr [esi + 0x212], 0 */
    U8((esi + 0x212u), 0) = (uint8_t)(0x0u);
L_10A29A: ;
    /* 10A29A: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 10A29D: mov dword ptr [esi + 0x198], 0 */
    U32((esi + 0x198u), 0) = (uint32_t)(0x0u);
    /* 10A2A7: movss dword ptr [esi + 0x194], xmm0 */
    U32((esi + 0x194u), 0) = xm0.u[0];
    /* 10A2AF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 10A2B0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 10A2B1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 10A2B2: mov esp, ebp */
    esp = ebp;
    /* 10A2B4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10A2B5: ret  */
    goto Lret;
L_10A2B6: ;
    /* 10A2B6: cmp byte ptr [esi + 0x20c], 1 */
    (void)lf_sub(&fl, U8((esi + 0x20Cu), 0), 0x1u, 0xFFu, 0x80u);
    /* 10A2BD: jne 0x10a317 */
    if (CC_NE(fl)) goto L_10A317;
    /* 10A2BF: mov cl, byte ptr [0x4a5672] */
    SET_LO8(ecx, U8(0x004A5672u, 0));
    /* 10A2C5: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 10A2C7: je 0x10a317 */
    if (CC_E(fl)) goto L_10A317;
    /* 10A2C9: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* 10A2CD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10A2CE: lea edx, [esi + 0x1b0] */
    edx = (esi + 0x1B0u);
    /* 10A2D4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10A2D5: lea ecx, [esi + 0x1a0] */
    ecx = (esi + 0x1A0u);
    /* 10A2DB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10A2DC: mov ecx, dword ptr [esi + 0x204] */
    ecx = U32((esi + 0x204u), 0);
    /* 10A2E2: lea edx, [esi + 0x190] */
    edx = (esi + 0x190u);
    /* 10A2E8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10A2E9: lea ebx, [esi + 0x170] */
    ebx = (esi + 0x170u);
    /* 10A2EF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10A2F0: lea edi, [esi + 0x160] */
    edi = (esi + 0x160u);
    /* 10A2F6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10A2F7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10A2F8: lea eax, [esi + 0x70] */
    eax = (esi + 0x70u);
    /* 10A2FB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10A2FC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10A2FD: lea edx, [esi + 0x1d0] */
    edx = (esi + 0x1D0u);
    /* 10A303: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10A304: call 0x107d20 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t(*)(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t))fn_00107D20)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    /* 10A309: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 10A30C: mov byte ptr [esi + 0x212], al */
    U8((esi + 0x212u), 0) = (uint8_t)(LO8(eax));
    /* 10A312: jmp 0x10a3a8 */
    goto L_10A3A8;
L_10A317: ;
    /* 10A317: mov ecx, esi */
    ecx = esi;
    /* 10A319: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 10A31D: call 0x10aea0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0010AEA0)(eax, ecx);
    /* 10A322: movaps xmm0, xmmword ptr [esp + 0x140] */
    lf_load_ps_p(&xm0, (esp + 0x140u));
    /* 10A32A: mov cx, word ptr [esp + 0x120] */
    SET_LO16(ecx, P_U16((esp + 0x120u), 0));
    /* 10A332: mov byte ptr [esi + 0x212], al */
    U8((esi + 0x212u), 0) = (uint8_t)(LO8(eax));
    /* 10A338: mov al, byte ptr [esp + 0x151] */
    SET_LO8(eax, P_U8((esp + 0x151u), 0));
    /* 10A33F: movaps xmmword ptr [esi + 0x140], xmm0 */
    lf_store_ps((esi + 0x140u), &xm0);
    /* 10A346: movaps xmm0, xmmword ptr [esp + 0xf0] */
    lf_load_ps_p(&xm0, (esp + 0xF0u));
    /* 10A34E: mov byte ptr [esi + 0x214], al */
    U8((esi + 0x214u), 0) = (uint8_t)(LO8(eax));
    /* 10A354: movaps xmmword ptr [esi + 0x160], xmm0 */
    lf_store_ps((esi + 0x160u), &xm0);
    /* 10A35B: movaps xmm0, xmmword ptr [esp + 0x100] */
    lf_load_ps_p(&xm0, (esp + 0x100u));
    /* 10A363: movaps xmmword ptr [esi + 0x170], xmm0 */
    lf_store_ps((esi + 0x170u), &xm0);
    /* 10A36A: movaps xmm0, xmmword ptr [esp + 0x160] */
    lf_load_ps_p(&xm0, (esp + 0x160u));
    /* 10A372: lea edi, [esi + 0x160] */
    edi = (esi + 0x160u);
    /* 10A378: lea ebx, [esi + 0x170] */
    ebx = (esi + 0x170u);
    /* 10A37E: mov word ptr [esi + 0x190], cx */
    U16((esi + 0x190u), 0) = (uint16_t)(LO16(ecx));
    /* 10A385: movaps xmmword ptr [esi + 0x1a0], xmm0 */
    lf_store_ps((esi + 0x1A0u), &xm0);
    /* 10A38C: movaps xmm0, xmmword ptr [esp + 0x170] */
    lf_load_ps_p(&xm0, (esp + 0x170u));
    /* 10A394: movaps xmmword ptr [esi + 0x1b0], xmm0 */
    lf_store_ps((esi + 0x1B0u), &xm0);
    /* 10A39B: movaps xmm0, xmmword ptr [esp + 0x110] */
    lf_load_ps_p(&xm0, (esp + 0x110u));
    /* 10A3A3: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
L_10A3A8: ;
    /* 10A3A8: mov al, byte ptr [esi + 0x212] */
    SET_LO8(eax, U8((esi + 0x212u), 0));
    /* 10A3AE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 10A3B0: je 0x10a29a */
    if (CC_E(fl)) { XB_PUNTO(); goto L_10A29A; }
    /* 10A3B6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10A3B7: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* 10A3BB: mov ecx, esi */
    ecx = esi;
    /* 10A3BD: call 0x106a70 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00106A70)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 10A3C2: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 10A3C5: mov eax, dword ptr [esi + 0x1f8] */
    eax = U32((esi + 0x1F8u), 0);
    /* 10A3CB: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 10A3CF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10A3D0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10A3D1: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 10A3D5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10A3D6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10A3D7: mov ecx, ebx */
    ecx = ebx;
    /* 10A3D9: mov eax, esi */
    eax = esi;
    /* 10A3DB: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 10A3E0: call 0x106af0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((float (*)(uint32_t, uint32_t, uint32_t, uint32_t, float, uint32_t))fn_00106AF0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_F32(esp, 8), P_U32(esp, 12)); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;      /* (16-nov) 106AF0 devuelve en XMM0 el impulso con signo */
    esp += 16;
    /* 10A3E5: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 10A3E8: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 10A3EB: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 10A3F1: jbe 0x10a416 */
    if (CC_BE(fl)) goto L_10A416;
    /* 10A3F3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10A3F4: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* 10A3F8: mov eax, esi */
    eax = esi;
    /* 10A3FA: call 0x1068d0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001068D0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 10A3FF: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10A405: movss dword ptr [esi + 0x194], xmm0 */
    U32((esi + 0x194u), 0) = xm0.u[0];
    /* 10A40D: mov byte ptr [esi + 0x213], 1 */
    U8((esi + 0x213u), 0) = (uint8_t)(0x1u);
    /* 10A414: jmp 0x10a41e */
    goto L_10A41E;
L_10A416: ;
    /* 10A416: movss dword ptr [esi + 0x194], xmm1 */
    U32((esi + 0x194u), 0) = xm1.u[0];
L_10A41E: ;
    /* 10A41E: mov al, byte ptr [esi + 0x215] */
    SET_LO8(eax, U8((esi + 0x215u), 0));
    /* 10A424: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 10A426: je 0x10a4fd */
    if (CC_E(fl)) goto L_10A4FD;
    /* 10A42C: cmp al, 2 */
    (void)lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u);
    /* 10A42E: je 0x10a4fd */
    if (CC_E(fl)) goto L_10A4FD;
    /* 10A434: cmp al, 3 */
    (void)lf_sub(&fl, LO8(eax), 0x3u, 0xFFu, 0x80u);
    /* 10A436: je 0x10a4fd */
    if (CC_E(fl)) goto L_10A4FD;
    /* 10A43C: movaps xmm0, xmmword ptr [0x40ac70] */
    lf_load_ps(&xm0, 0x0040AC70u);
    /* 10A443: movaps xmm3, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm3, (esp + 0x10u));
    /* 10A448: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 10A44A: addps xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] + xm0.f[0];
    xm3.f[1] = xm3.f[1] + xm0.f[1];
    xm3.f[2] = xm3.f[2] + xm0.f[2];
    xm3.f[3] = xm3.f[3] + xm0.f[3];
L_10A44D: ;
    /* 10A44D: movaps xmm2, xmmword ptr [ebx] */
    lf_load_ps(&xm2, (ebx));
    /* 10A450: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 10A453: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 10A456: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 10A459: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 10A45D: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 10A461: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 10A464: shufps xmm4, xmm1, 0x39 */
    lf_shufps(&xm4, &xm1, 0x39);
    /* 10A468: movss xmm1, dword ptr [esi + 0x1f0] */
    xm1.u[0] = U32((esi + 0x1F0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10A470: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 10A474: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 10A478: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 10A47C: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10A482: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 10A488: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 10A48C: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10A490: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 10A496: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 10A49A: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 10A49D: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 10A4A1: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10A4A5: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 10A4A9: subps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] - xm2.f[0];
    xm3.f[1] = xm3.f[1] - xm2.f[1];
    xm3.f[2] = xm3.f[2] - xm2.f[2];
    xm3.f[3] = xm3.f[3] - xm2.f[3];
    /* 10A4AC: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 10A4AF: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 10A4B2: movss xmm1, dword ptr [0x3b1e88] */
    xm1.u[0] = U32(0x003B1E88u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10A4BA: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 10A4C0: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 10A4C4: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10A4C8: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 10A4CC: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 10A4CF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 10A4D1: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 10A4D6: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 10A4DA: je 0x10a575 */
    if (CC_E(fl)) goto L_10A575;
    /* 10A4E0: call 0x38dd0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00038DD0)(eax);
    /* 10A4E5: comiss xmm0, dword ptr [0x3b1a4c] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A4Cu, 0));
    /* 10A4EC: jbe 0x10a509 */
    if (CC_BE(fl)) goto L_10A509;
    /* 10A4EE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10A4EF: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 10A4F3: call 0x106880 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00106880)(esi, eax, P_U32(esp, 0));
    esp += 4;
    /* 10A4F8: jmp 0x10a62e */
    goto L_10A62E;
L_10A4FD: ;
    /* 10A4FD: movaps xmm3, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm3, (esp + 0x10u));
    /* 10A502: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 10A504: jmp 0x10a44d */
    XB_PUNTO();
    { XB_PUNTO(); goto L_10A44D; }
L_10A509: ;
    /* 10A509: movss xmm1, dword ptr [0x3a6d78] */
    xm1.u[0] = U32(0x003A6D78u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10A511: movaps xmm2, xmmword ptr [esi + 0xb0] */
    lf_load_ps(&xm2, (esi + 0xB0u));
    /* 10A518: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 10A51C: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 10A522: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10A526: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 10A52A: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 10A52D: movaps xmmword ptr [esp + 0x10], xmm2 */
    lf_store_ps_p((esp + 0x10u), &xm2);
    /* 10A532: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10A538: movss dword ptr [esi + 0xb0], xmm0 */
    U32((esi + 0xB0u), 0) = xm0.u[0];
    /* 10A540: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10A546: movss dword ptr [esi + 0xb4], xmm0 */
    U32((esi + 0xB4u), 0) = xm0.u[0];
    /* 10A54E: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10A554: movss dword ptr [esi + 0xb8], xmm0 */
    U32((esi + 0xB8u), 0) = xm0.u[0];
    /* 10A55C: movss xmm0, dword ptr [esi + 0xbc] */
    xm0.u[0] = U32((esi + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10A564: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 10A568: movss dword ptr [esi + 0xbc], xmm0 */
    U32((esi + 0xBCu), 0) = xm0.u[0];
    /* 10A570: jmp 0x10a62e */
    goto L_10A62E;
L_10A575: ;
    /* 10A575: call 0x38dd0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00038DD0)(eax);
    /* 10A57A: comiss xmm0, dword ptr [0x5a573c] */
    lf_comiss(&fl, xm0.f[0], F32(0x005A573Cu, 0));
    /* 10A581: jbe 0x10a592 */
    if (CC_BE(fl)) goto L_10A592;
    /* 10A583: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10A584: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 10A588: call 0x106880 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00106880)(esi, eax, P_U32(esp, 0));
    esp += 4;
    /* 10A58D: jmp 0x10a62e */
    goto L_10A62E;
L_10A592: ;
    /* 10A592: mov al, byte ptr [esi + 0x215] */
    SET_LO8(eax, U8((esi + 0x215u), 0));
    /* 10A598: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 10A59A: jne 0x10a5a6 */
    if (CC_NE(fl)) goto L_10A5A6;
    /* 10A59C: movss xmm0, dword ptr [0x3b1b98] */
    xm0.u[0] = U32(0x003B1B98u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10A5A4: jmp 0x10a5cf */
    goto L_10A5CF;
L_10A5A6: ;
    /* 10A5A6: cmp al, 7 */
    (void)lf_sub(&fl, LO8(eax), 0x7u, 0xFFu, 0x80u);
    /* 10A5A8: jne 0x10a5c7 */
    if (CC_NE(fl)) goto L_10A5C7;
    /* 10A5AA: cmp byte ptr [esi + 0x2ba], 2 */
    (void)lf_sub(&fl, U8((esi + 0x2BAu), 0), 0x2u, 0xFFu, 0x80u);
    /* 10A5B1: jne 0x10a5bd */
    if (CC_NE(fl)) goto L_10A5BD;
    /* 10A5B3: movss xmm0, dword ptr [0x3b1aac] */
    xm0.u[0] = U32(0x003B1AACu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10A5BB: jmp 0x10a5cf */
    goto L_10A5CF;
L_10A5BD: ;
    /* 10A5BD: movss xmm0, dword ptr [0x3a6d80] */
    xm0.u[0] = U32(0x003A6D80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10A5C5: jmp 0x10a5cf */
    goto L_10A5CF;
L_10A5C7: ;
    /* 10A5C7: movss xmm0, dword ptr [0x3995ec] */
    xm0.u[0] = U32(0x003995ECu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_10A5CF: ;
    /* 10A5CF: movaps xmm2, xmmword ptr [esi + 0xb0] */
    lf_load_ps(&xm2, (esi + 0xB0u));
    /* 10A5D6: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 10A5DA: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 10A5E0: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10A5E4: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 10A5E8: mulps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    xm2.f[1] = xm2.f[1] * xm1.f[1];
    xm2.f[2] = xm2.f[2] * xm1.f[2];
    xm2.f[3] = xm2.f[3] * xm1.f[3];
    /* 10A5EB: movaps xmmword ptr [esp + 0x10], xmm2 */
    lf_store_ps_p((esp + 0x10u), &xm2);
    /* 10A5F0: movss xmm1, dword ptr [esp + 0x10] */
    xm1.u[0] = P_U32((esp + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10A5F6: movss dword ptr [esi + 0xb0], xmm1 */
    U32((esi + 0xB0u), 0) = xm1.u[0];
    /* 10A5FE: movss xmm1, dword ptr [esp + 0x14] */
    xm1.u[0] = P_U32((esp + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10A604: movss dword ptr [esi + 0xb4], xmm1 */
    U32((esi + 0xB4u), 0) = xm1.u[0];
    /* 10A60C: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = P_U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10A612: movss dword ptr [esi + 0xb8], xmm1 */
    U32((esi + 0xB8u), 0) = xm1.u[0];
    /* 10A61A: movss xmm1, dword ptr [esi + 0xbc] */
    xm1.u[0] = U32((esi + 0xBCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10A622: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 10A626: movss dword ptr [esi + 0xbc], xmm1 */
    U32((esi + 0xBCu), 0) = xm1.u[0];
L_10A62E: ;
    /* 10A62E: movss xmm0, dword ptr [0x3b1b18] */
    xm0.u[0] = U32(0x003B1B18u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10A636: movaps xmm1, xmmword ptr [esi + 0xe0] */
    lf_load_ps(&xm1, (esi + 0xE0u));
    /* 10A63D: lea edi, [esi + 0xe0] */
    edi = (esi + 0xE0u);
    /* 10A643: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 10A649: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 10A64D: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10A651: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 10A655: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 10A658: movaps xmmword ptr [edi], xmm1 */
    lf_store_ps((edi), &xm1);
    /* 10A65B: mov al, byte ptr [esi + 0x215] */
    SET_LO8(eax, U8((esi + 0x215u), 0));
    /* 10A661: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 10A663: je 0x10a669 */
    if (CC_E(fl)) goto L_10A669;
    /* 10A665: cmp al, 7 */
    (void)lf_sub(&fl, LO8(eax), 0x7u, 0xFFu, 0x80u);
    /* 10A667: jne 0x10a6d7 */
    if (CC_NE(fl)) goto L_10A6D7;
L_10A669: ;
    /* 10A669: movss xmm1, dword ptr [0x3a6d78] */
    xm1.u[0] = U32(0x003A6D78u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10A671: movaps xmm2, xmmword ptr [edi] */
    lf_load_ps(&xm2, (edi));
    /* 10A674: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 10A67A: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 10A67E: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10A682: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 10A686: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 10A689: movaps xmmword ptr [edi], xmm2 */
    lf_store_ps((edi), &xm2);
    /* 10A68C: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 10A692: movaps xmm1, xmmword ptr [esi + 0xb0] */
    lf_load_ps(&xm1, (esi + 0xB0u));
    /* 10A699: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 10A69D: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10A6A1: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 10A6A5: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 10A6A8: movaps xmmword ptr [esp + 0x10], xmm1 */
    lf_store_ps_p((esp + 0x10u), &xm1);
    /* 10A6AD: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10A6B3: movss dword ptr [esi + 0xb0], xmm0 */
    U32((esi + 0xB0u), 0) = xm0.u[0];
    /* 10A6BB: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10A6C1: movss dword ptr [esi + 0xb4], xmm0 */
    U32((esi + 0xB4u), 0) = xm0.u[0];
    /* 10A6C9: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10A6CF: movss dword ptr [esi + 0xb8], xmm0 */
    U32((esi + 0xB8u), 0) = xm0.u[0];
L_10A6D7: ;
    /* 10A6D7: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10A6DF: comiss xmm0, dword ptr [esi + 0xbc] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0xBCu), 0));
    /* 10A6E6: jbe 0x10a7b9 */
    if (CC_BE(fl)) goto L_10A7B9;
    /* 10A6EC: mov eax, dword ptr [esi + 0x204] */
    eax = U32((esi + 0x204u), 0);
    /* 10A6F2: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10A6F5: mov ecx, ebx */
    ecx = ebx;
    /* 10A6F7: call 0x13d20 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_00013D20)(eax, ecx);
    /* 10A6FC: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 10A702: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 10A706: fabs  */
    fp[0] = fabs(fp[0]);
    /* 10A708: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 10A70C: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10A712: comiss xmm0, dword ptr [0x3b1b18] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1B18u, 0));
    /* 10A719: ja 0x10a776 */
    if (CC_A(fl)) goto L_10A776;
    /* 10A71B: mov eax, dword ptr [esi + 0x204] */
    eax = U32((esi + 0x204u), 0);
    /* 10A721: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 10A724: mov ecx, ebx */
    ecx = ebx;
    /* 10A726: call 0x13d20 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_00013D20)(eax, ecx);
    /* 10A72B: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 10A731: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 10A735: fabs  */
    fp[0] = fabs(fp[0]);
    /* 10A737: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 10A73B: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10A741: comiss xmm0, dword ptr [0x3b1b18] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1B18u, 0));
    /* 10A748: ja 0x10a776 */
    if (CC_A(fl)) goto L_10A776;
    /* 10A74A: mov eax, dword ptr [esi + 0x204] */
    eax = U32((esi + 0x204u), 0);
    /* 10A750: mov ecx, ebx */
    ecx = ebx;
    /* 10A752: call 0x13d20 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_00013D20)(eax, ecx);
    /* 10A757: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 10A75D: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 10A761: fabs  */
    fp[0] = fabs(fp[0]);
    /* 10A763: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 10A767: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10A76D: comiss xmm0, dword ptr [0x3b1b18] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1B18u, 0));
    /* 10A774: jbe 0x10a7b9 */
    if (CC_BE(fl)) goto L_10A7B9;
L_10A776: ;
    /* 10A776: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10A77E: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 10A782: mov ecx, edi */
    ecx = edi;
    /* 10A784: call 0x115c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f)fn_000115C0)(eax, ecx, xm0.f[0]);
    /* 10A789: movss xmm0, dword ptr [0x3b1b10] */
    xm0.u[0] = U32(0x003B1B10u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10A791: comiss xmm0, dword ptr [esi + 0xbc] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0xBCu), 0));
    /* 10A798: jbe 0x10a7b9 */
    if (CC_BE(fl)) goto L_10A7B9;
    /* 10A79A: lea eax, [esi + 0xd0] */
    eax = (esi + 0xD0u);
    /* 10A7A0: call 0x38dd0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00038DD0)(eax);
    /* 10A7A5: movss xmm1, dword ptr [0x5a3e44] */
    xm1.u[0] = U32(0x005A3E44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10A7AD: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 10A7B0: jbe 0x10a7b9 */
    if (CC_BE(fl)) goto L_10A7B9;
    /* 10A7B2: mov byte ptr [esi + 0x20e], 1 */
    U8((esi + 0x20Eu), 0) = (uint8_t)(0x1u);
L_10A7B9: ;
    /* 10A7B9: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10A7C1: comiss xmm0, dword ptr [esi + 0xbc] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0xBCu), 0));
    /* 10A7C8: jbe 0x10a7dd */
    if (CC_BE(fl)) goto L_10A7DD;
    /* 10A7CA: movss xmm0, dword ptr [0x3a6d80] */
    xm0.u[0] = U32(0x003A6D80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10A7D2: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 10A7D6: mov ecx, edi */
    ecx = edi;
    /* 10A7D8: call 0x115c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f)fn_000115C0)(eax, ecx, xm0.f[0]);
L_10A7DD: ;
    /* 10A7DD: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* 10A7E2: movaps xmmword ptr [esi + 0x180], xmm0 */
    lf_store_ps((esi + 0x180u), &xm0);
    /* 10A7E9: movaps xmm1, xmmword ptr [esi + 0x130] */
    lf_load_ps(&xm1, (esi + 0x130u));
    /* 10A7F0: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 10A7F3: movaps xmmword ptr [esi + 0x130], xmm1 */
    lf_store_ps((esi + 0x130u), &xm1);
    /* 10A7FA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 10A7FB: mov dword ptr [esi + 0x198], 1 */
    U32((esi + 0x198u), 0) = (uint32_t)(0x1u);
    /* 10A805: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 10A806: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 10A807: mov esp, ebp */
    esp = ebp;
    /* 10A809: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10A80A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
