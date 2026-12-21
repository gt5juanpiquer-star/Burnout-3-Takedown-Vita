// @difftest args=eax:ptr,ecx:u32,s0:k00500000,s1:u32 ret=void calls=fn_001C9D90:eax,s0,s1:pop:ptr|fn_001CC7A0:eax,edi|fn_001CDC90:esi,edi:ptr zonas=16 cases=1500 min=150 finitos=1 x87
/* 0x001517D0 — elevado automáticamente de 545 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — tail FUN_00151490(&DAT_0040F270, mag) = the FX/sound spawn || | `FUN_00151490` air ram | `AIRRAM` (crashmod) | — | `[S]` | */
#include "decomp/decomp.h"
#include "platform/vita/b3par.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

void fn_001517D0(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(612);
    PAR_SERIE();      /* (13-dic, multinúcleo) toca estado de fuera del objeto: un hilo cada vez si va en un lote de b3par.c */
    XB_SIN_ENT("fn_001517D0"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
    uint32_t edx = 0;
    uint32_t ebx = 0;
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
    esp = lf_base + 240 - 12;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
    /* 1517D0: sub esp, 0x48 */
    esp = lf_sub(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 1517D3: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 1517D4: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1517D6: cmp cl, bl */
    (void)lf_sub(&fl, LO8(ecx), LO8(ebx), 0xFFu, 0x80u);
    /* 1517D8: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 1517D9: mov ebp, dword ptr [esp + 0x54] */
    ebp = U32((esp + 0x54u), 0);
    /* 1517DD: je 0x1519ec */
    if (CC_E(fl)) goto L_1519EC;
    /* 1517E3: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1517E6: movss xmm1, dword ptr [0x3b1a80] */
    xm1.u[0] = U32(0x003B1A80u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1517EE: movss dword ptr [esp + 0x14], xmm0 */
    U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1517F4: movss dword ptr [esp + 0x18], xmm0 */
    U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1517FA: movss dword ptr [esp + 0x1c], xmm0 */
    U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 151800: movss dword ptr [esp + 0x3c], xmm0 */
    U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 151806: movss xmm0, dword ptr [0x3b1a78] */
    xm0.u[0] = U32(0x003B1A78u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15180E: movss dword ptr [esp + 0x40], xmm0 */
    U32((esp + 0x40u), 0) = xm0.u[0];
    /* 151814: movss xmm0, dword ptr [0x3b1a74] */
    xm0.u[0] = U32(0x003B1A74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15181C: movss dword ptr [esp + 0x44], xmm0 */
    U32((esp + 0x44u), 0) = xm0.u[0];
    /* 151822: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 151826: movss dword ptr [esp + 8], xmm0 */
    U32((esp + 0x8u), 0) = xm0.u[0];
    /* 15182C: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 151831: movss dword ptr [esp + 0xc], xmm0 */
    U32((esp + 0xCu), 0) = xm0.u[0];
    /* 151837: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15183C: mov eax, dword ptr [ebp + 0x880] */
    eax = U32((ebp + 0x880u), 0);
    /* 151842: push 1 */
    esp -= 4;
    U32(esp, 0) = 0x1u;
    /* 151844: movss dword ptr [esp + 0x28], xmm1 */
    U32((esp + 0x28u), 0) = xm1.u[0];
    /* 15184A: movss dword ptr [esp + 0x2c], xmm1 */
    U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* 151850: movss dword ptr [esp + 0x30], xmm1 */
    U32((esp + 0x30u), 0) = xm1.u[0];
    /* 151856: movss xmm1, dword ptr [0x3b1a7c] */
    xm1.u[0] = U32(0x003B1A7Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15185E: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 15185F: mov eax, 0x39cee8 */
    eax = 0x39CEE8u;
    /* 151864: mov dword ptr [esp + 0x28], ebx */
    U32((esp + 0x28u), 0) = (uint32_t)(ebx);
    /* 151868: movss dword ptr [esp + 0x38], xmm1 */
    U32((esp + 0x38u), 0) = xm1.u[0];
    /* 15186E: mov dword ptr [esp + 0x50], 0xffffffff */
    U32((esp + 0x50u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 151876: mov byte ptr [esp + 0x54], bl */
    U8((esp + 0x54u), 0) = (uint8_t)(LO8(ebx));
    /* 15187A: mov byte ptr [esp + 0x55], bl */
    U8((esp + 0x55u), 0) = (uint8_t)(LO8(ebx));
    /* 15187E: mov byte ptr [esp + 0x56], bl */
    U8((esp + 0x56u), 0) = (uint8_t)(LO8(ebx));
    /* 151882: movss dword ptr [esp + 0x18], xmm0 */
    U32((esp + 0x18u), 0) = xm0.u[0];
    /* 151888: call 0x1c9d90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C9D90)(eax, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 15188D: movss xmm1, dword ptr [ebp + 0x89c] */
    xm1.u[0] = U32((ebp + 0x89Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 151895: movss xmm0, dword ptr [ebp + 0x8a0] */
    xm0.u[0] = U32((ebp + 0x8A0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15189D: mov edx, dword ptr [0x73a570] */
    edx = U32(0x0073A570u, 0);
    /* 1518A3: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 1518A7: mulss xmm0, dword ptr [esp + 0x58] */
    xm0.f[0] = xm0.f[0] * F32((esp + 0x58u), 0);
    /* 1518AD: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 1518AF: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1518B1: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1518B5: mov dword ptr [esp + 0x20], eax */
    U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 1518B9: movss dword ptr [esp + 0x24], xmm0 */
    U32((esp + 0x24u), 0) = xm0.u[0];
    /* 1518BF: jle 0x1519ec */
    if (CC_LE(fl)) goto L_1519EC;
    /* 1518C5: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 1518C6: mov esi, 0x73be7a */
    esi = 0x73BE7Au;
    /* 1518CB: jmp 0x1518d0 */
    goto L_1518D0;
L_1518D0:
    /* 1518D0: cmp cl, bl */
    (void)lf_sub(&fl, LO8(ecx), LO8(ebx), 0xFFu, 0x80u);
    /* 1518D2: jne 0x1518dc */
    if (CC_NE(fl)) goto L_1518DC;
    /* 1518D4: cmp byte ptr [esi], bl */
    (void)lf_sub(&fl, U8((esi), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 1518D6: jne 0x1518dc */
    if (CC_NE(fl)) goto L_1518DC;
    /* 1518D8: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 1518DA: jmp 0x1518de */
    goto L_1518DE;
L_1518DC:
    /* 1518DC: mov cl, 1 */
    SET_LO8(ecx, 0x1u);
L_1518DE:
    /* 1518DE: add esi, 0x27e0 */
    esi = lf_add(&fl, esi, 0x27E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1518E4: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1518E5: jne 0x1518d0 */
    if (CC_NE(fl)) goto L_1518D0;
    /* 1518E7: cmp cl, bl */
    (void)lf_sub(&fl, LO8(ecx), LO8(ebx), 0xFFu, 0x80u);
    /* 1518E9: je 0x1519eb */
    if (CC_E(fl)) goto L_1519EB;
    /* 1518EF: cmp byte ptr [ebp + 0x8df], bl */
    (void)lf_sub(&fl, U8((ebp + 0x8DFu), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 1518F5: je 0x151905 */
    if (CC_E(fl)) goto L_151905;
    /* 1518F7: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* 1518FF: movss dword ptr [esp + 0x28], xmm0 */
    U32((esp + 0x28u), 0) = xm0.u[0];
L_151905:
    /* 151905: mov ecx, dword ptr [ebp + 0x520] */
    ecx = U32((ebp + 0x520u), 0);
    /* 15190B: mov edx, dword ptr [ebp + 0x524] */
    edx = U32((ebp + 0x524u), 0);
    /* 151911: mov esi, ecx */
    esi = ecx;
    /* 151913: sar esi, 0x10 */
    esi = lf_sar(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 151916: shl ecx, 0x10 */
    ecx = lf_shl(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 151919: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 15191B: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 15191D: mov dword ptr [ebp + 0x520], ecx */
    U32((ebp + 0x520u), 0) = (uint32_t)(ecx);
    /* 151923: fild dword ptr [ebp + 0x520] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0x520u), 0));
    /* 151929: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 15192B: mov dword ptr [ebp + 0x524], ecx */
    U32((ebp + 0x524u), 0) = (uint32_t)(ecx);
    /* 151931: mov ecx, dword ptr [ebp + 0x520] */
    ecx = U32((ebp + 0x520u), 0);
    /* 151937: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 151939: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 15193A: jge 0x151942 */
    if (CC_GE(fl)) goto L_151942;
    /* 15193C: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_151942:
    /* 151942: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 151948: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 15194B: mov eax, dword ptr [edx + 0x10] */
    eax = U32((edx + 0x10u), 0);
    /* 15194E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 151950: fmul dword ptr [0x3a6d74] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003A6D74u, 0))));
    /* 151956: fadd dword ptr [0x3b1a4c] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))));
    /* 15195C: fsub dword ptr [0x3a6d84] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32(0x003A6D84u, 0))));
    /* 151962: fmul dword ptr [0x3b1c30] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1C30u, 0))));
    /* 151968: fild dword ptr [edx + 0x10] */
    fp[1] = x87_ild((int32_t)U32((edx + 0x10u), 0));
    /* 15196B: jge 0x151973 */
    if (CC_GE(fl)) goto L_151973;
    /* 15196D: fadd dword ptr [0x3b1a68] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_151973:
    /* 151973: mov eax, dword ptr [0x73a570] */
    eax = U32(0x0073A570u, 0);
    /* 151978: fmulp st(1) */
    fp[0] = x87_mul(fp[0], fp[1]);
    /* 15197A: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 15197D: fstp dword ptr [esp + 0x34] */
    U32((esp + 0x34u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 151981: jne 0x1519c2 */
    if (CC_NE(fl)) goto L_1519C2;
    /* 151983: cmp dword ptr [ebp + 0x874], ebx */
    (void)lf_sub(&fl, U32((ebp + 0x874u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 151989: jne 0x1519ea */
    if (CC_NE(fl)) goto L_1519EA;
    /* 15198B: lea edi, [esp + 0x10] */
    edi = (esp + 0x10u);
    /* 15198F: mov esi, 0x40bc14 */
    esi = 0x40BC14u;
    /* 151994: mov byte ptr [esp + 0x54], 3 */
    U8((esp + 0x54u), 0) = (uint8_t)(0x3u);
    /* 151999: call 0x1cdc90 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_001CDC90)(esi, edi);
    /* 15199E: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1519A0: mov dword ptr [ebp + 0x874], eax */
    U32((ebp + 0x874u), 0) = (uint32_t)(eax);
    /* 1519A6: mov byte ptr [ebp + 0x8d6], 1 */
    U8((ebp + 0x8D6u), 0) = (uint8_t)(0x1u);
    /* 1519AD: je 0x1519ea */
    if (CC_E(fl)) goto L_1519EA;
    /* 1519AF: mov ecx, dword ptr [eax + 0x14] */
    ecx = U32((eax + 0x14u), 0);
    /* 1519B2: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1519B3: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1519B4: mov dword ptr [ebp + 0x8ac], ecx */
    U32((ebp + 0x8ACu), 0) = (uint32_t)(ecx);
    /* 1519BA: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1519BB: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1519BC: add esp, 0x48 */
    esp = lf_add(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 1519BF: ret 8 */
    goto Lret;
L_1519C2:
    /* 1519C2: lea edi, [esp + 0x10] */
    edi = (esp + 0x10u);
    /* 1519C6: mov esi, 0x40bc14 */
    esi = 0x40BC14u;
    /* 1519CB: mov byte ptr [esp + 0x54], 3 */
    U8((esp + 0x54u), 0) = (uint8_t)(0x3u);
    /* 1519D0: call 0x1cdc90 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_001CDC90)(esi, edi);
    /* 1519D5: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1519D7: mov dword ptr [ebp + 0x874], eax */
    U32((ebp + 0x874u), 0) = (uint32_t)(eax);
    /* 1519DD: je 0x1519ea */
    if (CC_E(fl)) goto L_1519EA;
    /* 1519DF: call 0x1cc7a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001CC7A0)(eax, edi);
    /* 1519E4: mov dword ptr [ebp + 0x874], ebx */
    U32((ebp + 0x874u), 0) = (uint32_t)(ebx);
L_1519EA:
    /* 1519EA: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
L_1519EB:
    /* 1519EB: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
L_1519EC:
    /* 1519EC: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1519ED: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1519EE: add esp, 0x48 */
    esp = lf_add(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 1519F1: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

