// @difftest args=s0:u32,s1:u32 ret=void calls=fn_0014D930:eax,s0,s1|fn_0014F470:eax,s0,s1,s2:pop|fn_00151C30:eax,ecx,s0,s1:pop:u8|fn_001C9D90:eax,s0,s1,s2,s3,s4,s5,s6,s7,s8,s9,s10,s11,s12,s13:pop:ptr|fn_001CC7A0:eax,edi|fn_001CDC90:esi,edi:ptr zonas=16 cases=1500 min=150 finitos=1 x87
/* 0x00151A00 — elevado automáticamente de 554 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | `FUN_001516C0` explosion | `EXP` (crashmod) x2 | — | also fires `FUN_0014D5F0` and `FUN_0014F130` at impulse `100000.0` `[C]` | */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint8_t (*lfs_uint8_t_u_u)(uint32_t, uint32_t);
typedef uint8_t (*lfs_uint8_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

void fn_00151A00(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(613);
    XB_SIN_ENT("fn_00151A00"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(272), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 272 - 12;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
    /* 151A00: mov ecx, dword ptr [0x73a570] */
    ecx = U32(0x0073A570u, 0);
    /* 151A06: sub esp, 0x48 */
    esp = lf_sub(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 151A09: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 151A0A: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 151A0B: mov ebp, dword ptr [esp + 0x58] */
    ebp = U32((esp + 0x58u), 0);
    /* 151A0F: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 151A10: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 151A12: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 151A14: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 151A16: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 151A18: jle 0x151c21 */
    if (CC_LE(fl)) goto L_151C21;
    /* 151A1E: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 151A1F: mov edi, dword ptr [0x3ec7e4] */
    edi = U32(0x003EC7E4u, 0);
L_151A25:
    /* 151A25: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 151A27: jne 0x151a3a */
    if (CC_NE(fl)) goto L_151A3A;
    /* 151A29: mov ecx, dword ptr [esp + 0x5c] */
    ecx = U32((esp + 0x5Cu), 0);
    /* 151A2D: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 151A2E: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 151A2F: mov eax, esi */
    eax = esi;
    /* 151A31: call 0x151c30 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u_u_u_u)fn_00151C30)(eax, ecx, U32(esp, 0), U32(esp, 4)));
    esp += 8;
    /* 151A36: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 151A38: je 0x151a3c */
    if (CC_E(fl)) goto L_151A3C;
L_151A3A:
    /* 151A3A: mov al, 1 */
    SET_LO8(eax, 0x1u);
L_151A3C:
    /* 151A3C: mov ecx, dword ptr [0x73a570] */
    ecx = U32(0x0073A570u, 0);
    /* 151A42: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 151A43: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 151A45: jl 0x151a25 */
    if (CC_L(fl)) goto L_151A25;
    /* 151A47: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 151A49: je 0x151c20 */
    if (CC_E(fl)) goto L_151C20;
    /* 151A4F: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 151A51: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 151A54: movss xmm1, dword ptr [0x3b1a80] */
    xm1.u[0] = U32(0x003B1A80u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 151A5C: movss dword ptr [esp + 0x1c], xmm0 */
    U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 151A62: movss dword ptr [esp + 0x20], xmm0 */
    U32((esp + 0x20u), 0) = xm0.u[0];
    /* 151A68: movss dword ptr [esp + 0x24], xmm0 */
    U32((esp + 0x24u), 0) = xm0.u[0];
    /* 151A6E: movss dword ptr [esp + 0x44], xmm0 */
    U32((esp + 0x44u), 0) = xm0.u[0];
    /* 151A74: movss xmm0, dword ptr [0x3b1a78] */
    xm0.u[0] = U32(0x003B1A78u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 151A7C: movss dword ptr [esp + 0x48], xmm0 */
    U32((esp + 0x48u), 0) = xm0.u[0];
    /* 151A82: movss xmm0, dword ptr [0x3b1a74] */
    xm0.u[0] = U32(0x003B1A74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 151A8A: movss dword ptr [esp + 0x4c], xmm0 */
    U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 151A90: movss xmm0, dword ptr [ebp] */
    xm0.u[0] = U32((ebp), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 151A95: movss dword ptr [esp + 0x10], xmm0 */
    U32((esp + 0x10u), 0) = xm0.u[0];
    /* 151A9B: movss xmm0, dword ptr [ebp + 4] */
    xm0.u[0] = U32((ebp + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 151AA0: movss dword ptr [esp + 0x14], xmm0 */
    U32((esp + 0x14u), 0) = xm0.u[0];
    /* 151AA6: movss xmm0, dword ptr [ebp + 8] */
    xm0.u[0] = U32((ebp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 151AAB: movss dword ptr [esp + 0x2c], xmm1 */
    U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* 151AB1: movss dword ptr [esp + 0x34], xmm1 */
    U32((esp + 0x34u), 0) = xm1.u[0];
    /* 151AB7: movss xmm1, dword ptr [0x3b1a7c] */
    xm1.u[0] = U32(0x003B1A7Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 151ABF: movss dword ptr [esp + 0x18], xmm0 */
    U32((esp + 0x18u), 0) = xm0.u[0];
    /* 151AC5: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 151ACD: mov dword ptr [esp + 0x28], 0 */
    U32((esp + 0x28u), 0) = (uint32_t)(0x0u);
    /* 151AD5: movss dword ptr [esp + 0x38], xmm1 */
    U32((esp + 0x38u), 0) = xm1.u[0];
    /* 151ADB: mov dword ptr [esp + 0x50], 0xffffffff */
    U32((esp + 0x50u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 151AE3: mov byte ptr [esp + 0x54], 0 */
    U8((esp + 0x54u), 0) = (uint8_t)(0x0u);
    /* 151AE8: mov byte ptr [esp + 0x55], 0 */
    U8((esp + 0x55u), 0) = (uint8_t)(0x0u);
    /* 151AED: mov byte ptr [esp + 0x56], 0 */
    U8((esp + 0x56u), 0) = (uint8_t)(0x0u);
    /* 151AF2: movss dword ptr [esp + 0x30], xmm0 */
    U32((esp + 0x30u), 0) = xm0.u[0];
    /* 151AF8: jle 0x151b50 */
    if (CC_LE(fl)) goto L_151B50;
    /* 151AFA: mov eax, 0x73be7a */
    eax = 0x73BE7Au;
    /* 151AFF: nop  */
L_151B00:
    /* 151B00: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 151B02: jne 0x151b09 */
    if (CC_NE(fl)) goto L_151B09;
    /* 151B04: cmp byte ptr [eax], 0 */
    (void)lf_sub(&fl, U8((eax), 0), 0x0u, 0xFFu, 0x80u);
    /* 151B07: je 0x151b0b */
    if (CC_E(fl)) goto L_151B0B;
L_151B09:
    /* 151B09: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
L_151B0B:
    /* 151B0B: add eax, 0x27e0 */
    eax = lf_add(&fl, eax, 0x27E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 151B10: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 151B11: jne 0x151b00 */
    if (CC_NE(fl)) goto L_151B00;
    /* 151B13: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 151B15: je 0x151b50 */
    if (CC_E(fl)) goto L_151B50;
    /* 151B17: movss xmm0, dword ptr [0x60edd0] */
    xm0.u[0] = U32(0x0060EDD0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 151B1F: addss xmm0, dword ptr [0x3a59b8] */
    xm0.f[0] = xm0.f[0] + F32(0x003A59B8u, 0);
    /* 151B27: mov eax, dword ptr [esp + 0x5c] */
    eax = U32((esp + 0x5Cu), 0);
    /* 151B2B: movss dword ptr [0x40e4fc], xmm0 */
    U32(0x0040E4FCu, 0) = xm0.u[0];
    /* 151B33: mov ecx, dword ptr [eax + 0x880] */
    ecx = U32((eax + 0x880u), 0);
    /* 151B39: push 1 */
    esp -= 4;
    U32(esp, 0) = 0x1u;
    /* 151B3B: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 151B3C: mov eax, 0x39cf60 */
    eax = 0x39CF60u;
    /* 151B41: call 0x1c9d90 */
    xb_pila_sp = esp - 16;
    ((void (*)(uint32_t, uint32_t, uint32_t))fn_001C9D90)(eax, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 151B46: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 151B4E: jmp 0x151b6f */
    goto L_151B6F;
L_151B50:
    /* 151B50: mov edx, dword ptr [esp + 0x5c] */
    edx = U32((esp + 0x5Cu), 0);
    /* 151B54: mov eax, dword ptr [edx + 0x880] */
    eax = U32((edx + 0x880u), 0);
    /* 151B5A: push 1 */
    esp -= 4;
    U32(esp, 0) = 0x1u;
    /* 151B5C: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 151B5D: mov eax, 0x39cf68 */
    eax = 0x39CF68u;
    /* 151B62: call 0x1c9d90 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_001C9D90)(eax, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 151B67: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_151B6F:
    /* 151B6F: movss dword ptr [esp + 0x2c], xmm0 */
    U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 151B75: movss xmm0, dword ptr [0x3b20f0] */
    xm0.u[0] = U32(0x003B20F0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 151B7D: movss dword ptr [esp + 0x48], xmm0 */
    U32((esp + 0x48u), 0) = xm0.u[0];
    /* 151B83: movss xmm0, dword ptr [0x3a2ce8] */
    xm0.u[0] = U32(0x003A2CE8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 151B8B: mov dword ptr [esp + 0x28], eax */
    U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* 151B8F: movss dword ptr [esp + 0x4c], xmm0 */
    U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 151B95: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 151B98: mov edx, dword ptr [ecx + 0x10] */
    edx = U32((ecx + 0x10u), 0);
    /* 151B9B: fild dword ptr [ecx + 0x10] */
    fp[0] = x87_ild((int32_t)U32((ecx + 0x10u), 0));
    /* 151B9E: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 151BA0: jge 0x151ba8 */
    if (CC_GE(fl)) goto L_151BA8;
    /* 151BA2: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_151BA8:
    /* 151BA8: lea edi, [esp + 0x10] */
    edi = (esp + 0x10u);
    /* 151BAC: fstp dword ptr [esp + 0x34] */
    U32((esp + 0x34u), 0) = lf_f2u(x87_f32(fp[0]));
    /* 151BB0: mov esi, 0x40bc14 */
    esi = 0x40BC14u;
    /* 151BB5: mov byte ptr [esp + 0x54], 2 */
    U8((esp + 0x54u), 0) = (uint8_t)(0x2u);
    /* 151BBA: call 0x1cdc90 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_001CDC90)(esi, edi);
    /* 151BBF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 151BC1: mov bl, 0x10 */
    SET_LO8(ebx, 0x10u);
    /* 151BC3: je 0x151bcd */
    if (CC_E(fl)) goto L_151BCD;
    /* 151BC5: or byte ptr [eax + 0x37], bl */
    U8((eax + 0x37u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0x37u), 0) | LO8(ebx), 0xFFu, 0x80u));
    /* 151BC8: call 0x1cc7a0 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u_u)fn_001CC7A0)(eax, edi));
L_151BCD:
    /* 151BCD: mov al, byte ptr [0x40b6e4] */
    SET_LO8(eax, U8(0x0040B6E4u, 0));
    /* 151BD2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 151BD4: jne 0x151bfe */
    if (CC_NE(fl)) goto L_151BFE;
    /* 151BD6: lea edi, [esp + 0x10] */
    edi = (esp + 0x10u);
    /* 151BDA: mov esi, 0x40bc14 */
    esi = 0x40BC14u;
    /* 151BDF: call 0x1cdc90 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_001CDC90)(esi, edi);
    /* 151BE4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 151BE6: je 0x151bfe */
    if (CC_E(fl)) goto L_151BFE;
    /* 151BE8: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 151BF0: movss dword ptr [esp + 0x2c], xmm0 */
    U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 151BF6: or byte ptr [eax + 0x37], bl */
    U8((eax + 0x37u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0x37u), 0) | LO8(ebx), 0xFFu, 0x80u));
    /* 151BF9: call 0x1cc7a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001CC7A0)(eax, edi);
L_151BFE:
    /* 151BFE: mov esi, dword ptr [esp + 0x5c] */
    esi = U32((esp + 0x5Cu), 0);
    /* 151C02: push 1 */
    esp -= 4;
    U32(esp, 0) = 0x1u;
    /* 151C04: push 0x47c35000 */
    esp -= 4;
    U32(esp, 0) = 0x47C35000u;
    /* 151C09: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 151C0A: mov eax, esi */
    eax = esi;
    /* 151C0C: call 0x14d930 */
    xb_pila_sp = esp - 16;
    ((void (*)(uint32_t, uint32_t, uint32_t, uint32_t))fn_0014D930)(eax, U32(esp, 0), U32(esp, 4), U32(esp, 8));
    esp += 12;
    /* 151C11: push 1 */
    esp -= 4;
    U32(esp, 0) = 0x1u;
    /* 151C13: push 0x47c35000 */
    esp -= 4;
    U32(esp, 0) = 0x47C35000u;
    /* 151C18: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 151C19: mov eax, esi */
    eax = esi;
    /* 151C1B: call 0x14f470 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_0014F470)(eax, U32(esp, 0), U32(esp, 4), U32(esp, 8));
    esp += 12;
L_151C20:
    /* 151C20: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
L_151C21:
    /* 151C21: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 151C22: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 151C23: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 151C24: add esp, 0x48 */
    esp = lf_add(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 151C27: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

