/* 0x00169880 — elevado automáticamente de 1636 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — +0x2419` (`FUN_00169540` family, params fully known); `FUN_0016C450` avoidance; || functions, `FUN_00169490`/`FUN_00169540`, and it is now fully recovered. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_00011610(void);
extern void fn_000116A0(void);
extern void fn_00013D20(void);
extern void fn_00169F10(void);
extern void fn_0016A1C0(void);
extern void fn_0016A3E0(void);
extern void fn_0016A650(void);
extern void fn_0016A6A0(void);
extern void fn_0016A720(void);
extern void fn_0016A820(void);
extern void fn_0016AB10(void);
extern void fn_0016AC00(void);
extern void fn_0016AC90(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u_u_f)(uint32_t, uint32_t, float);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00169880(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(3438);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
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
    esp = lf_base + 256 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_169880: ;
    /* 169880: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 169881: mov ebp, esp */
    ebp = esp;
    /* 169883: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 169886: sub esp, 0x84 */
    esp = lf_sub(&fl, esp, 0x84u, 0xFFFFFFFFu, 0x80000000u);
    /* 16988C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16988D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16988E: mov esi, eax */
    esi = eax;
    /* 169890: mov eax, dword ptr [esi + 0x44] */
    eax = U32((esi + 0x44u), 0);
    /* 169893: mov ecx, dword ptr [eax + 0x1920] */
    ecx = U32((eax + 0x1920u), 0);
    /* 169899: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16989A: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 16989C: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 16989E: jne 0x1698a9 */
    if (CC_NE(fl)) goto L_1698A9;
    /* 1698A0: cmp dword ptr [eax + 0x134c], 3 */
    (void)lf_sub(&fl, U32((eax + 0x134Cu), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1698A7: jne 0x1698b1 */
    if (CC_NE(fl)) goto L_1698B1;
L_1698A9: ;
    /* 1698A9: cmp dword ptr [eax + 0x134c], edi */
    (void)lf_sub(&fl, U32((eax + 0x134Cu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1698AF: jne 0x1698c0 */
    if (CC_NE(fl)) goto L_1698C0;
L_1698B1: ;
    /* 1698B1: mov byte ptr [esi + 0x20], 0 */
    U8((esi + 0x20u), 0) = (uint8_t)(0x0u);
    /* 1698B5: mov byte ptr [esi + 0x24], 0 */
    U8((esi + 0x24u), 0) = (uint8_t)(0x0u);
    /* 1698B9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1698BA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1698BB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1698BC: mov esp, ebp */
    esp = ebp;
    /* 1698BE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1698BF: ret  */
    goto Lret;
L_1698C0: ;
    /* 1698C0: mov eax, esi */
    eax = esi;
    /* 1698C2: call 0x16ac00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0016AC00)(eax);
    /* 1698C7: movss xmm0, dword ptr [esi + 0x2c] */
    xm0.u[0] = U32((esi + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1698CC: movss xmm1, dword ptr [0x3b1a80] */
    xm1.u[0] = U32(0x003B1A80u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1698D4: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 1698D6: ucomiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 1698D9: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 1698DA: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 1698DD: jnp 0x1698ef */
    if (CC_NP(fl)) goto L_1698EF;
    /* 1698DF: movss xmm0, dword ptr [0x60edd0] */
    xm0.u[0] = U32(0x0060EDD0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1698E7: comiss xmm0, dword ptr [esi + 0x2c] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0x2Cu), 0));
    /* 1698EB: jb 0x1698ef */
    if (CC_B(fl)) goto L_1698EF;
    /* 1698ED: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
L_1698EF: ;
    /* 1698EF: mov eax, dword ptr [esi + 0x48] */
    eax = U32((esi + 0x48u), 0);
    /* 1698F2: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1698F4: je 0x16996a */
    if (CC_E(fl)) goto L_16996A;
    /* 1698F6: mov cl, byte ptr [eax + 0x18fa] */
    SET_LO8(ecx, U8((eax + 0x18FAu), 0));
    /* 1698FC: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1698FE: je 0x16996a */
    if (CC_E(fl)) goto L_16996A;
    /* 169900: mov ecx, dword ptr [esi + 0x44] */
    ecx = U32((esi + 0x44u), 0);
    /* 169903: movss xmm0, dword ptr [ecx + 0x23e0] */
    xm0.u[0] = U32((ecx + 0x23E0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16990B: mulss xmm0, dword ptr [0x47a5cc] */
    xm0.f[0] = xm0.f[0] * F32(0x0047A5CCu, 0);
    /* 169913: ucomiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 169916: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 169917: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 16991A: mov dword ptr [esi], 5 */
    U32((esi), 0) = (uint32_t)(0x5u);
    /* 169920: movss xmm2, dword ptr [0x60edd0] */
    xm2.u[0] = U32(0x0060EDD0u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 169928: movss dword ptr [esi + 0x30], xmm2 */
    U32((esi + 0x30u), 0) = xm2.u[0];
    /* 16992D: jnp 0x169936 */
    if (CC_NP(fl)) goto L_169936;
    /* 16992F: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 169932: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
L_169936: ;
    /* 169936: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 169939: movss dword ptr [esi + 0x2c], xmm1 */
    U32((esi + 0x2Cu), 0) = xm1.u[0];
    /* 16993E: mov byte ptr [esi + 0x20], 0 */
    U8((esi + 0x20u), 0) = (uint8_t)(0x0u);
    /* 169942: mov byte ptr [ecx + 0x1bf1], 0 */
    U8((ecx + 0x1BF1u), 0) = (uint8_t)(0x0u);
    /* 169949: mov byte ptr [esi + 0x21], 0 */
    U8((esi + 0x21u), 0) = (uint8_t)(0x0u);
    /* 16994D: mov byte ptr [esi + 0x22], 0 */
    U8((esi + 0x22u), 0) = (uint8_t)(0x0u);
    /* 169951: mov dword ptr [esi + 0x48], edi */
    U32((esi + 0x48u), 0) = (uint32_t)(edi);
    /* 169954: movss dword ptr [esi + 0x38], xmm0 */
    U32((esi + 0x38u), 0) = xm0.u[0];
    /* 169959: movss dword ptr [esi + 0x3c], xmm0 */
    U32((esi + 0x3Cu), 0) = xm0.u[0];
    /* 16995E: mov byte ptr [esi + 0x40], 0 */
    U8((esi + 0x40u), 0) = (uint8_t)(0x0u);
    /* 169962: mov byte ptr [esi + 0x41], 0 */
    U8((esi + 0x41u), 0) = (uint8_t)(0x0u);
    /* 169966: mov byte ptr [esi + 0x42], 0 */
    U8((esi + 0x42u), 0) = (uint8_t)(0x0u);
L_16996A: ;
    /* 16996A: mov eax, esi */
    eax = esi;
    /* 16996C: call 0x16ab10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0016AB10)(eax);
    /* 169971: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 169973: cmp eax, 7 */
    (void)lf_sub(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 169976: ja 0x169eb8 */
    if (CC_A(fl)) goto L_169EB8;
    /* 16997C: jmp dword ptr [eax*4 + 0x169ef0] */
    switch (eax) {
    case 0: goto L_169983;
    case 1: goto L_1699AD;
    case 2: goto L_169A2E;
    case 3: goto L_169B65;
    case 4: goto L_169C79;
    case 5: goto L_169EDB;
    case 6: goto L_169D09;
    case 7: goto L_169E2F;
    default: goto Lret;
    }
L_169983: ;
    /* 169983: mov edi, esi */
    edi = esi;
    /* 169985: mov byte ptr [esi + 0x20], 0 */
    U8((esi + 0x20u), 0) = (uint8_t)(0x0u);
    /* 169989: call 0x169f10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00169F10)(edi);
    /* 16998E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 169990: je 0x169a55 */
    if (CC_E(fl)) goto L_169A55;
    /* 169996: mov byte ptr [esi + 0x21], 1 */
    U8((esi + 0x21u), 0) = (uint8_t)(0x1u);
    /* 16999A: movss xmm0, dword ptr [0x47a600] */
    xm0.u[0] = U32(0x0047A600u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1699A2: mov dword ptr [esi], 1 */
    U32((esi), 0) = (uint32_t)(0x1u);
    /* 1699A8: jmp 0x169b9a */
    goto L_169B9A;
L_1699AD: ;
    /* 1699AD: call 0x16ac90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0016AC90)(esi);
    /* 1699B2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1699B4: jne 0x169eb8 */
    if (CC_NE(fl)) goto L_169EB8;
    /* 1699BA: mov al, byte ptr [esi + 0x42] */
    SET_LO8(eax, U8((esi + 0x42u), 0));
    /* 1699BD: mov byte ptr [esi + 0x22], al */
    U8((esi + 0x22u), 0) = (uint8_t)(LO8(eax));
    /* 1699C0: mov al, byte ptr [esi + 0x40] */
    SET_LO8(eax, U8((esi + 0x40u), 0));
    /* 1699C3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1699C5: je 0x1699ec */
    if (CC_E(fl)) goto L_1699EC;
L_1699C7: ;
    /* 1699C7: movss xmm0, dword ptr [esi + 0x38] */
    xm0.u[0] = U32((esi + 0x38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1699CC: comiss xmm0, dword ptr [0x3a3110] */
    lf_comiss(&fl, xm0.f[0], F32(0x003A3110u, 0));
    /* 1699D3: ja 0x169b8c */
    if (CC_A(fl)) goto L_169B8C;
    /* 1699D9: movss xmm0, dword ptr [0x47a610] */
    xm0.u[0] = U32(0x0047A610u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1699E1: mov dword ptr [esi], 3 */
    U32((esi), 0) = (uint32_t)(0x3u);
    /* 1699E7: jmp 0x169b9a */
    goto L_169B9A;
L_1699EC: ;
    /* 1699EC: call 0x16a3e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0016A3E0)(esi);
    /* 1699F1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1699F3: je 0x169a55 */
    if (CC_E(fl)) goto L_169A55;
    /* 1699F5: mov eax, esi */
    eax = esi;
    /* 1699F7: call 0x16a720 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0016A720)(eax);
    /* 1699FC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1699FE: je 0x169a55 */
    if (CC_E(fl)) goto L_169A55;
    /* 169A00: movss xmm1, dword ptr [0x47a5f0] */
    xm1.u[0] = U32(0x0047A5F0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 169A08: movss xmm0, dword ptr [0x47a5f4] */
    xm0.u[0] = U32(0x0047A5F4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 169A10: mov ecx, dword ptr [esi + 0x44] */
    ecx = U32((esi + 0x44u), 0);
    /* 169A13: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 169A17: mulss xmm0, dword ptr [ecx + 0x23e0] */
    xm0.f[0] = xm0.f[0] * F32((ecx + 0x23E0u), 0);
    /* 169A1F: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 169A23: mov dword ptr [esi], 7 */
    U32((esi), 0) = (uint32_t)(0x7u);
    /* 169A29: jmp 0x169b9a */
    goto L_169B9A;
L_169A2E: ;
    /* 169A2E: call 0x16ac90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0016AC90)(esi);
    /* 169A33: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 169A35: jne 0x169eb8 */
    if (CC_NE(fl)) goto L_169EB8;
    /* 169A3B: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 169A3D: mov dl, byte ptr [esi + 0x42] */
    SET_LO8(edx, U8((esi + 0x42u), 0));
    /* 169A40: mov al, byte ptr [esi + 0x40] */
    SET_LO8(eax, U8((esi + 0x40u), 0));
    /* 169A43: mov byte ptr [esi + 0x22], dl */
    U8((esi + 0x22u), 0) = (uint8_t)(LO8(edx));
    /* 169A46: jne 0x169aba */
    if (CC_NE(fl)) goto L_169ABA;
    /* 169A48: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 169A4A: jne 0x1699c7 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1699C7; }
    /* 169A50: call 0x16a3e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0016A3E0)(esi);
L_169A55: ;
    /* 169A55: mov ecx, dword ptr [0x73a570] */
    ecx = U32(0x0073A570u, 0);
    /* 169A5B: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 169A5D: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 169A5F: jle 0x169aab */
    if (CC_LE(fl)) goto L_169AAB;
    /* 169A61: mov edx, dword ptr [esi + 0x44] */
    edx = U32((esi + 0x44u), 0);
    /* 169A64: movss xmm0, dword ptr [0x47a5ec] */
    xm0.u[0] = U32(0x0047A5ECu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 169A6C: mov eax, 0x73bf3c */
    eax = 0x73BF3Cu;
    /* 169A71: mov edi, ecx */
    edi = ecx;
    /* 169A73: jmp 0x169a80 */
    goto L_169A80;
L_169A80: ;
    /* 169A80: movsx ecx, byte ptr [eax] */
    ecx = SX8(U8((eax), 0));
    /* 169A83: movss xmm1, dword ptr [edx + ecx*4 + 0x15e0] */
    xm1.u[0] = U32((edx + ecx * 4 + 0x15E0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 169A8C: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 169A90: comiss xmm1, dword ptr [edx + 0x10dc] */
    lf_comiss(&fl, xm1.f[0], F32((edx + 0x10DCu), 0));
    /* 169A97: jbe 0x169a9b */
    if (CC_BE(fl)) goto L_169A9B;
    /* 169A99: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
L_169A9B: ;
    /* 169A9B: add eax, 0x27e0 */
    eax = lf_add(&fl, eax, 0x27E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 169AA0: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 169AA1: jne 0x169a80 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_169A80; }
    /* 169AA3: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 169AA5: jne 0x169eb8 */
    if (CC_NE(fl)) goto L_169EB8;
L_169AAB: ;
    /* 169AAB: mov byte ptr [esi + 0x23], 0 */
    U8((esi + 0x23u), 0) = (uint8_t)(0x0u);
    /* 169AAF: mov byte ptr [esi + 0x24], 0 */
    U8((esi + 0x24u), 0) = (uint8_t)(0x0u);
    /* 169AB3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 169AB4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 169AB5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 169AB6: mov esp, ebp */
    esp = ebp;
    /* 169AB8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 169AB9: ret  */
    goto Lret;
L_169ABA: ;
    /* 169ABA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 169ABC: jne 0x1699c7 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1699C7; }
    /* 169AC2: mov ecx, dword ptr [esi + 0x44] */
    ecx = U32((esi + 0x44u), 0);
    /* 169AC5: movss xmm0, dword ptr [ecx + 0x23e0] */
    xm0.u[0] = U32((ecx + 0x23E0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 169ACD: mulss xmm0, dword ptr [0x47a5cc] */
    xm0.f[0] = xm0.f[0] * F32(0x0047A5CCu, 0);
    /* 169AD5: movss xmm1, dword ptr [0x3a6d84] */
    xm1.u[0] = U32(0x003A6D84u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 169ADD: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 169AE0: ja 0x169aea */
    if (CC_A(fl)) goto L_169AEA;
    /* 169AE2: cmp dword ptr [ecx + 0x2450], edi */
    (void)lf_sub(&fl, U32((ecx + 0x2450u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 169AE8: je 0x169aff */
    if (CC_E(fl)) goto L_169AFF;
L_169AEA: ;
    /* 169AEA: mov eax, dword ptr [esi + 0x48] */
    eax = U32((esi + 0x48u), 0);
    /* 169AED: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 169AEF: je 0x169aff */
    if (CC_E(fl)) goto L_169AFF;
    /* 169AF1: mov dl, byte ptr [eax + 0x18fa] */
    SET_LO8(edx, U8((eax + 0x18FAu), 0));
    /* 169AF7: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 169AF9: je 0x169d4e */
    if (CC_E(fl)) goto L_169D4E;
L_169AFF: ;
    /* 169AFF: mov dword ptr [esi], 5 */
    U32((esi), 0) = (uint32_t)(0x5u);
    /* 169B05: movss xmm1, dword ptr [0x60edd0] */
    xm1.u[0] = U32(0x0060EDD0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 169B0D: movss dword ptr [esi + 0x30], xmm1 */
    U32((esi + 0x30u), 0) = xm1.u[0];
    /* 169B12: movss xmm1, dword ptr [0x3b1a80] */
    xm1.u[0] = U32(0x003B1A80u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 169B1A: ucomiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 169B1D: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 169B1E: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 169B21: jnp 0x169b2c */
    if (CC_NP(fl)) goto L_169B2C;
    /* 169B23: movss xmm1, dword ptr [esi + 0x30] */
    xm1.u[0] = U32((esi + 0x30u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 169B28: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
L_169B2C: ;
    /* 169B2C: movss dword ptr [esi + 0x2c], xmm1 */
    U32((esi + 0x2Cu), 0) = xm1.u[0];
L_169B31: ;
    /* 169B31: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 169B34: mov byte ptr [esi + 0x20], 0 */
    U8((esi + 0x20u), 0) = (uint8_t)(0x0u);
    /* 169B38: mov byte ptr [ecx + 0x1bf1], 0 */
    U8((ecx + 0x1BF1u), 0) = (uint8_t)(0x0u);
    /* 169B3F: mov byte ptr [esi + 0x21], 0 */
    U8((esi + 0x21u), 0) = (uint8_t)(0x0u);
    /* 169B43: mov byte ptr [esi + 0x22], 0 */
    U8((esi + 0x22u), 0) = (uint8_t)(0x0u);
    /* 169B47: mov dword ptr [esi + 0x48], edi */
    U32((esi + 0x48u), 0) = (uint32_t)(edi);
    /* 169B4A: movss dword ptr [esi + 0x38], xmm0 */
    U32((esi + 0x38u), 0) = xm0.u[0];
    /* 169B4F: movss dword ptr [esi + 0x3c], xmm0 */
    U32((esi + 0x3Cu), 0) = xm0.u[0];
    /* 169B54: mov byte ptr [esi + 0x40], 0 */
    U8((esi + 0x40u), 0) = (uint8_t)(0x0u);
    /* 169B58: mov byte ptr [esi + 0x41], 0 */
    U8((esi + 0x41u), 0) = (uint8_t)(0x0u);
    /* 169B5C: mov byte ptr [esi + 0x42], 0 */
    U8((esi + 0x42u), 0) = (uint8_t)(0x0u);
    /* 169B60: jmp 0x169a55 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_169A55; }
L_169B65: ;
    /* 169B65: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 169B67: mov al, byte ptr [esi + 0x42] */
    SET_LO8(eax, U8((esi + 0x42u), 0));
    /* 169B6A: mov ecx, dword ptr [esi + 0x48] */
    ecx = U32((esi + 0x48u), 0);
    /* 169B6D: mov byte ptr [esi + 0x22], al */
    U8((esi + 0x22u), 0) = (uint8_t)(LO8(eax));
    /* 169B70: je 0x169bcb */
    if (CC_E(fl)) goto L_169BCB;
    /* 169B72: movsx eax, byte ptr [ecx + 0x19bc] */
    eax = SX8(U8((ecx + 0x19BCu), 0));
    /* 169B79: lea edx, [eax + eax*2] */
    edx = (eax + eax * 2);
    /* 169B7C: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 169B7F: mov eax, dword ptr [edx + 0x64b73c] */
    eax = U32((edx + 0x64B73Cu), 0);
    /* 169B85: mov byte ptr [eax + 0x153d], 0 */
    U8((eax + 0x153Du), 0) = (uint8_t)(0x0u);
L_169B8C: ;
    /* 169B8C: movss xmm0, dword ptr [0x47a614] */
    xm0.u[0] = U32(0x0047A614u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 169B94: mov dword ptr [esi], 4 */
    U32((esi), 0) = (uint32_t)(0x4u);
L_169B9A: ;
    /* 169B9A: movss xmm1, dword ptr [0x60edd0] */
    xm1.u[0] = U32(0x0060EDD0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 169BA2: movss dword ptr [esi + 0x30], xmm1 */
    U32((esi + 0x30u), 0) = xm1.u[0];
    /* 169BA7: movss xmm1, dword ptr [0x3b1a80] */
    xm1.u[0] = U32(0x003B1A80u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 169BAF: ucomiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 169BB2: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 169BB3: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 169BB6: jnp 0x169bc1 */
    if (CC_NP(fl)) goto L_169BC1;
    /* 169BB8: movss xmm1, dword ptr [esi + 0x30] */
    xm1.u[0] = U32((esi + 0x30u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 169BBD: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
L_169BC1: ;
    /* 169BC1: movss dword ptr [esi + 0x2c], xmm1 */
    U32((esi + 0x2Cu), 0) = xm1.u[0];
    /* 169BC6: jmp 0x169a55 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_169A55; }
L_169BCB: ;
    /* 169BCB: mov ebx, dword ptr [esi + 0x44] */
    ebx = U32((esi + 0x44u), 0);
    /* 169BCE: movaps xmm0, xmmword ptr [ecx + 0x40] */
    lf_load_ps(&xm0, (ecx + 0x40u));
    /* 169BD2: movaps xmm1, xmmword ptr [ebx + 0x40] */
    lf_load_ps(&xm1, (ebx + 0x40u));
    /* 169BD6: lea edi, [ebx + 0x10] */
    edi = (ebx + 0x10u);
    /* 169BD9: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 169BDC: mov eax, edi */
    eax = edi;
    /* 169BDE: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 169BE2: movaps xmmword ptr [esp + 0x10], xmm1 */
    lf_store_ps((esp + 0x10u), &xm1);
    /* 169BE7: call 0x13d20 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_00013D20)(eax, ecx);
    /* 169BEC: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 169BF2: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 169BF6: and edx, 0xbf800000 */
    edx = lf_logic(&fl, edx & 0xBF800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 169BFC: or edx, 0x3f800000 */
    edx = lf_logic(&fl, edx | 0x3F800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 169C02: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 169C06: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 169C0C: movss dword ptr [esi + 0x34], xmm0 */
    U32((esi + 0x34u), 0) = xm0.u[0];
    /* 169C11: mov eax, dword ptr [ebx + 0x2440] */
    eax = U32((ebx + 0x2440u), 0);
    /* 169C17: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 169C1D: movss xmm0, dword ptr [eax + 0xbc] */
    xm0.u[0] = U32((eax + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 169C25: mulss xmm0, dword ptr [0x384e20] */
    xm0.f[0] = xm0.f[0] * F32(0x00384E20u, 0);
    /* 169C2D: lea edx, [edi + 0x20] */
    edx = (edi + 0x20u);
    /* 169C30: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* 169C34: call 0x11610 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f)fn_00011610)(eax, edx, xm0.f[0]);
    /* 169C39: movaps xmm1, xmmword ptr [eax] */
    lf_load_ps(&xm1, (eax));
    /* 169C3C: movaps xmm0, xmmword ptr [edi + 0x30] */
    lf_load_ps(&xm0, (edi + 0x30u));
    /* 169C40: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 169C43: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps((esp + 0x10u), &xm0);
    /* 169C48: movss xmm0, dword ptr [0x47a60c] */
    xm0.u[0] = U32(0x0047A60Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 169C50: lea eax, [esp + 0x70] */
    eax = (esp + 0x70u);
    /* 169C54: mov edx, edi */
    edx = edi;
    /* 169C56: call 0x11610 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f)fn_00011610)(eax, edx, xm0.f[0]);
    /* 169C5B: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 169C61: mov edx, eax */
    edx = eax;
    /* 169C63: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 169C67: call 0x11610 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f)fn_00011610)(eax, edx, xm0.f[0]);
    /* 169C6C: movaps xmm1, xmmword ptr [eax] */
    lf_load_ps(&xm1, (eax));
    /* 169C6F: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 169C73: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 169C74: jmp 0x169e07 */
    goto L_169E07;
L_169C79: ;
    /* 169C79: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 169C7B: mov edx, dword ptr [esi + 0x44] */
    edx = U32((esi + 0x44u), 0);
    /* 169C7E: mov byte ptr [esi + 0x22], 1 */
    U8((esi + 0x22u), 0) = (uint8_t)(0x1u);
    /* 169C82: mov byte ptr [edx + 0x1bf1], 1 */
    U8((edx + 0x1BF1u), 0) = (uint8_t)(0x1u);
    /* 169C89: je 0x169cff */
    if (CC_E(fl)) goto L_169CFF;
    /* 169C8B: mov ecx, dword ptr [esi + 0x44] */
    ecx = U32((esi + 0x44u), 0);
    /* 169C8E: movss xmm0, dword ptr [ecx + 0x23e0] */
    xm0.u[0] = U32((ecx + 0x23E0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 169C96: mulss xmm0, dword ptr [0x47a5cc] */
    xm0.f[0] = xm0.f[0] * F32(0x0047A5CCu, 0);
    /* 169C9E: movss xmm1, dword ptr [0x3a6d84] */
    xm1.u[0] = U32(0x003A6D84u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 169CA6: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 169CA9: ja 0x169cb3 */
    if (CC_A(fl)) goto L_169CB3;
    /* 169CAB: cmp dword ptr [ecx + 0x2450], edi */
    (void)lf_sub(&fl, U32((ecx + 0x2450u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 169CB1: je 0x169cc8 */
    if (CC_E(fl)) goto L_169CC8;
L_169CB3: ;
    /* 169CB3: mov eax, dword ptr [esi + 0x48] */
    eax = U32((esi + 0x48u), 0);
    /* 169CB6: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 169CB8: je 0x169cc8 */
    if (CC_E(fl)) goto L_169CC8;
    /* 169CBA: mov dl, byte ptr [eax + 0x18fa] */
    SET_LO8(edx, U8((eax + 0x18FAu), 0));
    /* 169CC0: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 169CC2: je 0x169d4e */
    if (CC_E(fl)) goto L_169D4E;
L_169CC8: ;
    /* 169CC8: mov dword ptr [esi], 5 */
    U32((esi), 0) = (uint32_t)(0x5u);
    /* 169CCE: movss xmm1, dword ptr [0x60edd0] */
    xm1.u[0] = U32(0x0060EDD0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 169CD6: movss dword ptr [esi + 0x30], xmm1 */
    U32((esi + 0x30u), 0) = xm1.u[0];
    /* 169CDB: movss xmm1, dword ptr [0x3b1a80] */
    xm1.u[0] = U32(0x003B1A80u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 169CE3: ucomiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 169CE6: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 169CE7: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 169CEA: jnp 0x169b2c */
    if (CC_NP(fl)) { XB_PUNTO(); goto L_169B2C; }
    /* 169CF0: addss xmm0, dword ptr [esi + 0x30] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x30u), 0);
    /* 169CF5: movss dword ptr [esi + 0x2c], xmm0 */
    U32((esi + 0x2Cu), 0) = xm0.u[0];
    /* 169CFA: jmp 0x169b31 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_169B31; }
L_169CFF: ;
    /* 169CFF: call 0x16a1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0016A1C0)(esi);
    /* 169D04: jmp 0x169a55 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_169A55; }
L_169D09: ;
    /* 169D09: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 169D0B: mov byte ptr [esi + 0x22], 0 */
    U8((esi + 0x22u), 0) = (uint8_t)(0x0u);
    /* 169D0F: je 0x169d73 */
    if (CC_E(fl)) goto L_169D73;
    /* 169D11: mov ecx, dword ptr [esi + 0x44] */
    ecx = U32((esi + 0x44u), 0);
    /* 169D14: movss xmm0, dword ptr [ecx + 0x23e0] */
    xm0.u[0] = U32((ecx + 0x23E0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 169D1C: mulss xmm0, dword ptr [0x47a5cc] */
    xm0.f[0] = xm0.f[0] * F32(0x0047A5CCu, 0);
    /* 169D24: movss xmm1, dword ptr [0x3a6d84] */
    xm1.u[0] = U32(0x003A6D84u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 169D2C: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 169D2F: ja 0x169d39 */
    if (CC_A(fl)) goto L_169D39;
    /* 169D31: cmp dword ptr [ecx + 0x2450], edi */
    (void)lf_sub(&fl, U32((ecx + 0x2450u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 169D37: je 0x169cc8 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_169CC8; }
L_169D39: ;
    /* 169D39: mov eax, dword ptr [esi + 0x48] */
    eax = U32((esi + 0x48u), 0);
    /* 169D3C: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 169D3E: je 0x169cc8 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_169CC8; }
    /* 169D40: mov dl, byte ptr [eax + 0x18fa] */
    SET_LO8(edx, U8((eax + 0x18FAu), 0));
    /* 169D46: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 169D48: jne 0x169cc8 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_169CC8; }
L_169D4E: ;
    /* 169D4E: mov dword ptr [esi], 2 */
    U32((esi), 0) = (uint32_t)(0x2u);
    /* 169D54: movss xmm0, dword ptr [0x60edd0] */
    xm0.u[0] = U32(0x0060EDD0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 169D5C: movss dword ptr [esi + 0x30], xmm0 */
    U32((esi + 0x30u), 0) = xm0.u[0];
    /* 169D61: addss xmm0, dword ptr [0x3b1a4c] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A4Cu, 0);
    /* 169D69: movss dword ptr [esi + 0x2c], xmm0 */
    U32((esi + 0x2Cu), 0) = xm0.u[0];
    /* 169D6E: jmp 0x169a55 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_169A55; }
L_169D73: ;
    /* 169D73: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 169D76: subss xmm0, dword ptr [esi + 0x34] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x34u), 0);
    /* 169D7B: mov eax, dword ptr [esi + 0x44] */
    eax = U32((esi + 0x44u), 0);
    /* 169D7E: mov edx, dword ptr [eax + 0x2440] */
    edx = U32((eax + 0x2440u), 0);
    /* 169D84: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 169D8A: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 169D8E: movss xmm0, dword ptr [edx + 0xbc] */
    xm0.u[0] = U32((edx + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 169D96: mulss xmm0, dword ptr [0x384e20] */
    xm0.f[0] = xm0.f[0] * F32(0x00384E20u, 0);
    /* 169D9E: lea edi, [eax + 0x10] */
    edi = (eax + 0x10u);
    /* 169DA1: and ecx, 0xbf800000 */
    ecx = lf_logic(&fl, ecx & 0xBF800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 169DA7: or ecx, 0x3f800000 */
    ecx = lf_logic(&fl, ecx | 0x3F800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 169DAD: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 169DB1: lea edx, [edi + 0x20] */
    edx = (edi + 0x20u);
    /* 169DB4: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 169DB8: call 0x11610 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f)fn_00011610)(eax, edx, xm0.f[0]);
    /* 169DBD: movaps xmm1, xmmword ptr [eax] */
    lf_load_ps(&xm1, (eax));
    /* 169DC0: movaps xmm0, xmmword ptr [edi + 0x30] */
    lf_load_ps(&xm0, (edi + 0x30u));
    /* 169DC4: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 169DC7: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps((esp + 0x10u), &xm0);
    /* 169DCC: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 169DD2: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 169DD8: movss xmm0, dword ptr [0x47a60c] */
    xm0.u[0] = U32(0x0047A60Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 169DE0: lea eax, [esp + 0x60] */
    eax = (esp + 0x60u);
    /* 169DE4: mov edx, edi */
    edx = edi;
    /* 169DE6: call 0x11610 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f)fn_00011610)(eax, edx, xm0.f[0]);
    /* 169DEB: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 169DF1: mov edx, eax */
    edx = eax;
    /* 169DF3: lea eax, [esp + 0x80] */
    eax = (esp + 0x80u);
    /* 169DFA: call 0x11610 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f)fn_00011610)(eax, edx, xm0.f[0]);
    /* 169DFF: movaps xmm1, xmmword ptr [eax] */
    lf_load_ps(&xm1, (eax));
    /* 169E02: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 169E06: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
L_169E07: ;
    /* 169E07: movaps xmm0, xmmword ptr [esp + 0x14] */
    lf_load_ps(&xm0, (esp + 0x14u));
    /* 169E0C: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 169E0F: lea ecx, [esi + 0x10] */
    ecx = (esi + 0x10u);
    /* 169E12: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* 169E16: movaps xmmword ptr [esp + 0x14], xmm0 */
    lf_store_ps((esp + 0x14u), &xm0);
    /* 169E1B: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* 169E20: mov edx, esi */
    edx = esi;
    /* 169E22: call 0x16a6a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0016A6A0)(edx);
    /* 169E27: mov byte ptr [esi + 0x20], al */
    U8((esi + 0x20u), 0) = (uint8_t)(LO8(eax));
    /* 169E2A: jmp 0x169a55 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_169A55; }
L_169E2F: ;
    /* 169E2F: mov byte ptr [esi + 0x22], 0 */
    U8((esi + 0x22u), 0) = (uint8_t)(0x0u);
    /* 169E33: mov byte ptr [esi + 0x21], 1 */
    U8((esi + 0x21u), 0) = (uint8_t)(0x1u);
    /* 169E37: call 0x16ac90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0016AC90)(esi);
    /* 169E3C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 169E3E: jne 0x169eb8 */
    if (CC_NE(fl)) goto L_169EB8;
    /* 169E40: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 169E42: jne 0x169e82 */
    if (CC_NE(fl)) goto L_169E82;
    /* 169E44: call 0x16a820 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0016A820)(esi);
    /* 169E49: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 169E4B: je 0x169e82 */
    if (CC_E(fl)) goto L_169E82;
    /* 169E4D: mov al, byte ptr [esi + 0x40] */
    SET_LO8(eax, U8((esi + 0x40u), 0));
    /* 169E50: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 169E52: je 0x169eb8 */
    if (CC_E(fl)) goto L_169EB8;
    /* 169E54: movss xmm0, dword ptr [esi + 0x38] */
    xm0.u[0] = U32((esi + 0x38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 169E59: comiss xmm0, dword ptr [0x3b1a4c] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A4Cu, 0));
    /* 169E60: jbe 0x169e72 */
    if (CC_BE(fl)) goto L_169E72;
    /* 169E62: movss xmm0, dword ptr [0x47a614] */
    xm0.u[0] = U32(0x0047A614u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 169E6A: mov dword ptr [esi], 4 */
    U32((esi), 0) = (uint32_t)(0x4u);
    /* 169E70: jmp 0x169e90 */
    goto L_169E90;
L_169E72: ;
    /* 169E72: movss xmm0, dword ptr [0x47a610] */
    xm0.u[0] = U32(0x0047A610u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 169E7A: mov dword ptr [esi], 3 */
    U32((esi), 0) = (uint32_t)(0x3u);
    /* 169E80: jmp 0x169e90 */
    goto L_169E90;
L_169E82: ;
    /* 169E82: movss xmm0, dword ptr [0x47a600] */
    xm0.u[0] = U32(0x0047A600u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 169E8A: mov dword ptr [esi], 1 */
    U32((esi), 0) = (uint32_t)(0x1u);
L_169E90: ;
    /* 169E90: movss xmm1, dword ptr [0x60edd0] */
    xm1.u[0] = U32(0x0060EDD0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 169E98: movss dword ptr [esi + 0x30], xmm1 */
    U32((esi + 0x30u), 0) = xm1.u[0];
    /* 169E9D: movss xmm1, dword ptr [0x3b1a80] */
    xm1.u[0] = U32(0x003B1A80u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 169EA5: ucomiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 169EA8: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 169EA9: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 169EAC: jnp 0x169ec7 */
    if (CC_NP(fl)) goto L_169EC7;
    /* 169EAE: addss xmm0, dword ptr [esi + 0x30] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x30u), 0);
    /* 169EB3: movss dword ptr [esi + 0x2c], xmm0 */
    U32((esi + 0x2Cu), 0) = xm0.u[0];
L_169EB8: ;
    /* 169EB8: mov byte ptr [esi + 0x23], 1 */
    U8((esi + 0x23u), 0) = (uint8_t)(0x1u);
    /* 169EBC: mov byte ptr [esi + 0x24], 0 */
    U8((esi + 0x24u), 0) = (uint8_t)(0x0u);
    /* 169EC0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 169EC1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 169EC2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 169EC3: mov esp, ebp */
    esp = ebp;
    /* 169EC5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 169EC6: ret  */
    goto Lret;
L_169EC7: ;
    /* 169EC7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 169EC8: movss dword ptr [esi + 0x2c], xmm1 */
    U32((esi + 0x2Cu), 0) = xm1.u[0];
    /* 169ECD: mov byte ptr [esi + 0x23], 1 */
    U8((esi + 0x23u), 0) = (uint8_t)(0x1u);
    /* 169ED1: mov byte ptr [esi + 0x24], 0 */
    U8((esi + 0x24u), 0) = (uint8_t)(0x0u);
    /* 169ED5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 169ED6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 169ED7: mov esp, ebp */
    esp = ebp;
    /* 169ED9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 169EDA: ret  */
    goto Lret;
L_169EDB: ;
    /* 169EDB: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 169EDD: je 0x169a55 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_169A55; }
    /* 169EE3: mov eax, esi */
    eax = esi;
    /* 169EE5: call 0x16a650 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u)fn_0016A650)(eax);      /* EAXT: fn_0016A650 no escribe EAX en x86 (17-nov) */
    /* 169EEA: jmp 0x169a55 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_169A55; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
