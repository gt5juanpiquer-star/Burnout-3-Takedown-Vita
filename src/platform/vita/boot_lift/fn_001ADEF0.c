/* 0x001ADEF0 — elevado automáticamente de 524 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00039350(void);
extern void fn_0003A950(void);
extern void fn_0003AA50(void);
extern void fn_0003ACE0(void);
extern void fn_001AD980(void);
extern void fn_0034F150(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_001ADEF0(uint32_t ebx, uint32_t edi, uint32_t ebp, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9)
{
    XB_COV(3770);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 256 - 44;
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
L_1ADEF0: ;
    /* 1ADEF0: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 1ADEF4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1ADEF6: mov al, byte ptr [edx] */
    SET_LO8(eax, U8((edx), 0));
    /* 1ADEF8: and eax, 3 */
    eax = lf_logic(&fl, eax & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ADEFB: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1ADEFF: je 0x1adf4c */
    if (CC_E(fl)) goto L_1ADF4C;
    /* 1ADF01: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1ADF05: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 1ADF07: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1ADF09: je 0x1adf4c */
    if (CC_E(fl)) goto L_1ADF4C;
    /* 1ADF0B: push 0x1c */
    esp -= 4;
    P_U32(esp, 0) = 0x1Cu;
    /* 1ADF0D: add eax, 0x50 */
    eax = lf_add(&fl, eax, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ADF10: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ADF11: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1ADF13: call 0x34f150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034F150)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1ADF18: mov edx, dword ptr [ebp + 0x1c4] */
    edx = U32((ebp + 0x1C4u), 0);
    /* 1ADF1E: mov al, byte ptr [edx + 0x71] */
    SET_LO8(eax, U8((edx + 0x71u), 0));
    /* 1ADF21: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1ADF23: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1ADF25: jle 0x1adf4c */
    if (CC_LE(fl)) goto L_1ADF4C;
    /* 1ADF27: cmp dword ptr [esp + 0x1c], 2 */
    (void)lf_sub(&fl, P_U32((esp + 0x1Cu), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ADF2C: sete bl */
    SET_LO8(ebx, (CC_E(fl) ? 1u : 0u));
    /* 1ADF2F: nop  */
L_1ADF30: ;
    /* 1ADF30: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ADF31: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ADF32: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ADF33: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ADF34: call 0x1ad980 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001AD980)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1ADF39: mov eax, dword ptr [ebp + 0x1c4] */
    eax = U32((ebp + 0x1C4u), 0);
    /* 1ADF3F: movsx ecx, byte ptr [eax + 0x71] */
    ecx = SX8(U8((eax + 0x71u), 0));
    /* 1ADF43: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1ADF44: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ADF46: jl 0x1adf30 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1ADF30; }
    /* 1ADF48: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
L_1ADF4C: ;
    /* 1ADF4C: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 1ADF50: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1ADF54: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1ADF55: add edx, 2 */
    edx = lf_add(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ADF58: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ADF5B: cmp edi, 0x11 */
    (void)lf_sub(&fl, edi, 0x11u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ADF5E: mov dword ptr [esp + 0x28], edx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* 1ADF62: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 1ADF66: jl 0x1adef0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1ADEF0; }
    /* 1ADF68: mov al, byte ptr [0x4d658a] */
    SET_LO8(eax, U8(0x004D658Au, 0));
    /* 1ADF6D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1ADF6F: je 0x1ae0ed */
    if (CC_E(fl)) goto L_1AE0ED;
    /* 1ADF75: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1ADF77: cmp word ptr [ebx + 0x34], si */
    (void)lf_sub(&fl, U16((ebx + 0x34u), 0), LO16(esi), 0xFFFFu, 0x8000u);
    /* 1ADF7B: mov dword ptr [esp + 0x28], esi */
    P_U32((esp + 0x28u), 0) = (uint32_t)(esi);
    /* 1ADF7F: jle 0x1ae0ed */
    if (CC_LE(fl)) goto L_1AE0ED;
    /* 1ADF85: mov dword ptr [esp + 0x1c], esi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(esi);
    /* 1ADF89: lea esp, [esp] */
    esp = (esp);
L_1ADF90: ;
    /* 1ADF90: mov eax, dword ptr [ebx + 0x38] */
    eax = U32((ebx + 0x38u), 0);
    /* 1ADF93: mov cx, word ptr [eax + esi + 0x62] */
    SET_LO16(ecx, U16((eax + esi + 0x62u), 0));
    /* 1ADF98: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1ADF9B: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1ADF9D: xor dl, dl */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ LO8(edx), 0xFFu, 0x80u));
    /* 1ADF9F: test cl, 4 */
    (void)lf_logic(&fl, LO8(ecx) & 0x4u, 0xFFu, 0x80u);
    /* 1ADFA2: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1ADFA8: je 0x1adfb7 */
    if (CC_E(fl)) goto L_1ADFB7;
    /* 1ADFAA: movss xmm0, dword ptr [eax + 0x6c] */
    xm0.u[0] = U32((eax + 0x6Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1ADFAF: mov dl, 1 */
    SET_LO8(edx, 0x1u);
    /* 1ADFB1: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
L_1ADFB7: ;
    /* 1ADFB7: test cl, 2 */
    (void)lf_logic(&fl, LO8(ecx) & 0x2u, 0xFFu, 0x80u);
    /* 1ADFBA: je 0x1ae0d1 */
    if (CC_E(fl)) goto L_1AE0D1;
    /* 1ADFC0: mov ecx, dword ptr [ebx + 0x38] */
    ecx = U32((ebx + 0x38u), 0);
    /* 1ADFC3: movss xmm0, dword ptr [esi + ecx + 0x68] */
    xm0.u[0] = U32((esi + ecx + 0x68u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1ADFC9: movss xmm1, dword ptr [esi + ecx + 0x64] */
    xm1.u[0] = U32((esi + ecx + 0x64u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1ADFCF: lea eax, [esi + ecx] */
    eax = (esi + ecx);
    /* 1ADFD2: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1ADFD6: mov esi, dword ptr [ebx + 8] */
    esi = U32((ebx + 0x8u), 0);
    /* 1ADFD9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ADFDA: movsx ecx, word ptr [eax + 0x60] */
    ecx = SX16(U16((eax + 0x60u), 0));
    /* 1ADFDE: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 1ADFE1: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ADFE4: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 1ADFE8: mulss xmm2, dword ptr [0x3b1af0] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1AF0u, 0);
    /* 1ADFF0: lea ecx, [ecx + ecx*4] */
    ecx = (ecx + ecx * 4);
    /* 1ADFF3: movss dword ptr [esp + 4], xmm2 */
    P_U32((esp + 0x4u), 0) = xm2.u[0];
    /* 1ADFF9: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 1ADFFC: lea ecx, [esi + ecx*8] */
    ecx = (esi + ecx * 8);
    /* 1ADFFF: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 1AE003: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 1AE008: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE009: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE00A: add eax, 0x48 */
    eax = lf_add(&fl, eax, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE00D: mov bl, dl */
    SET_LO8(ebx, LO8(edx));
    /* 1AE00F: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE011: mov edi, 0x54a210 */
    edi = 0x54A210u;
    /* 1AE016: call 0x3a950 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_0003A950)(eax, ecx, ebx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 1AE01B: mov ebx, 0xa90 */
    ebx = 0xA90u;
    /* 1AE020: lea esi, [ebp + 0x14c] */
    esi = (ebp + 0x14Cu);
    /* 1AE026: lea edi, [ebp + 0x78] */
    edi = (ebp + 0x78u);
    /* 1AE029: lea esp, [esp] */
    esp = (esp);
L_1AE030: ;
    /* 1AE030: mov edx, dword ptr [ebp + 0x1c4] */
    edx = U32((ebp + 0x1C4u), 0);
    /* 1AE036: movsx eax, byte ptr [ebx + edx + 0x12a] */
    eax = SX8(U8((ebx + edx + 0x12Au), 0));
    /* 1AE03E: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE040: mov cl, byte ptr [edi] */
    SET_LO8(ecx, U8((edi), 0));
    /* 1AE042: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE045: cmp eax, -2 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE048: jl 0x1ae0b7 */
    if (CC_L(fl)) goto L_1AE0B7;
    /* 1AE04A: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE04D: jg 0x1ae0b7 */
    if (CC_G(fl)) goto L_1AE0B7;
    /* 1AE04F: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE051: je 0x1ae0b7 */
    if (CC_E(fl)) goto L_1AE0B7;
    /* 1AE053: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1AE055: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 1AE057: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 1AE05B: cmp byte ptr [edx + eax], 0 */
    (void)lf_sub(&fl, U8((edx + eax), 0), 0x0u, 0xFFu, 0x80u);
    /* 1AE05F: je 0x1ae0b7 */
    if (CC_E(fl)) goto L_1AE0B7;
    /* 1AE061: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1AE063: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE066: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 1AE069: mov byte ptr [esp + 0x14], cl */
    P_U8((esp + 0x14u), 0) = (uint8_t)(LO8(ecx));
    /* 1AE06D: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 1AE070: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 1AE072: mov al, byte ptr [edx + eax] */
    SET_LO8(eax, U8((edx + eax), 0));
    /* 1AE075: mov ecx, dword ptr [ecx + edx*4] */
    ecx = U32((ecx + edx * 4), 0);
    /* 1AE078: mov dl, byte ptr [0x54a2d0] */
    SET_LO8(edx, U8(0x0054A2D0u, 0));
    /* 1AE07E: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 1AE080: mov byte ptr [esp + 0x20], al */
    P_U8((esp + 0x20u), 0) = (uint8_t)(LO8(eax));
    /* 1AE084: jne 0x1ae0a8 */
    if (CC_NE(fl)) goto L_1AE0A8;
    /* 1AE086: mov edx, dword ptr [0x54a2d4] */
    edx = U32(0x0054A2D4u, 0);
    /* 1AE08C: cmp dword ptr [edx], 9 */
    (void)lf_sub(&fl, U32((edx), 0), 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE08F: je 0x1ae0a8 */
    if (CC_E(fl)) goto L_1AE0A8;
    /* 1AE091: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1AE095: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE096: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE097: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 1AE09B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE09C: push 0x54a210 */
    esp -= 4;
    P_U32(esp, 0) = 0x54A210u;
    /* 1AE0A1: call 0x3aa50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0003AA50)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 1AE0A6: jmp 0x1ae0b7 */
    goto L_1AE0B7;
L_1AE0A8: ;
    /* 1AE0A8: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 1AE0AC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE0AD: push 0x54a210 */
    esp -= 4;
    P_U32(esp, 0) = 0x54A210u;
    /* 1AE0B2: call 0x3ace0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))fn_0003ACE0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
L_1AE0B7: ;
    /* 1AE0B7: sub edi, 2 */
    edi = lf_sub(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE0BA: sub esi, 4 */
    esi = lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE0BD: sub ebx, 0xa9 */
    ebx = lf_sub(&fl, ebx, 0xA9u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE0C3: jns 0x1ae030 */
    if (CC_NS(fl)) { XB_PUNTO(); goto L_1AE030; }
    /* 1AE0C9: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 1AE0CD: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
L_1AE0D1: ;
    /* 1AE0D1: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 1AE0D5: movsx ecx, word ptr [ebx + 0x34] */
    ecx = SX16(U16((ebx + 0x34u), 0));
    /* 1AE0D9: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1AE0DA: add esi, 0x70 */
    esi = lf_add(&fl, esi, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE0DD: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE0DF: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* 1AE0E3: mov dword ptr [esp + 0x1c], esi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(esi);
    /* 1AE0E7: jl 0x1adf90 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1ADF90; }
L_1AE0ED: ;
    /* 1AE0ED: call 0x39350 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00039350)();
    /* 1AE0F2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1AE0F3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1AE0F4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1AE0F5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1AE0F6: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE0F9: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
