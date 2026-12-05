/* 0x001EA220 — elevado automáticamente de 1209 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_001E9880(void);
extern void fn_001E99E0(void);
extern void fn_001E9E20(void);
extern void fn_001E9F00(void);
extern void fn_001EA120(void);
extern void fn_001EA170(void);
typedef float (*lfs_float_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef float (*lfs_float_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001EA220(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(4722);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(304), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 304 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1EA220: ;
    /* 1EA220: sub esp, 0x38 */
    esp = lf_sub(&fl, esp, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA223: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EA224: mov ebx, dword ptr [0x3c10bc] */
    ebx = U32(0x003C10BCu, 0);
    /* 1EA22A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EA22B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EA22C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EA22D: mov edi, dword ptr [esp + 0x54] */
    edi = P_U32((esp + 0x54u), 0);
    /* 1EA231: mov ecx, dword ptr [edi + 0x4000] */
    ecx = U32((edi + 0x4000u), 0);
    /* 1EA237: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EA238: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 1EA23C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EA23D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EA23E: mov byte ptr [esp + 0x28], 0 */
    P_U8((esp + 0x28u), 0) = (uint8_t)(0x0u);
    /* 1EA243: mov byte ptr [esp + 0x29], 0 */
    P_U8((esp + 0x29u), 0) = (uint8_t)(0x0u);
    /* 1EA248: mov byte ptr [esp + 0x2a], 0 */
    P_U8((esp + 0x2Au), 0) = (uint8_t)(0x0u);
    /* 1EA24D: mov byte ptr [esp + 0x2b], 0 */
    P_U8((esp + 0x2Bu), 0) = (uint8_t)(0x0u);
    /* 1EA252: call 0x1e9f00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_001E9F00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 1EA257: mov ecx, dword ptr [esp + 0x5c] */
    ecx = P_U32((esp + 0x5Cu), 0);
    /* 1EA25B: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA25D: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA260: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA262: jle 0x1ea285 */
    if (CC_LE(fl)) goto L_1EA285;
    /* 1EA264: mov eax, dword ptr [esp + 0x4c] */
    eax = P_U32((esp + 0x4Cu), 0);
    /* 1EA268: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA26B: jmp 0x1ea270 */
    goto L_1EA270;
L_1EA270: ;
    /* 1EA270: mov byte ptr [eax - 2], 0 */
    U8((eax + 0xFFFFFFFEu), 0) = (uint8_t)(0x0u);
    /* 1EA274: mov byte ptr [eax - 1], 0 */
    U8((eax + 0xFFFFFFFFu), 0) = (uint8_t)(0x0u);
    /* 1EA278: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
    /* 1EA27B: mov byte ptr [eax + 1], 0 */
    U8((eax + 0x1u), 0) = (uint8_t)(0x0u);
    /* 1EA27F: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA282: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EA283: jne 0x1ea270 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1EA270; }
L_1EA285: ;
    /* 1EA285: mov ebp, dword ptr [edi + 0x4000] */
    ebp = U32((edi + 0x4000u), 0);
    /* 1EA28B: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA28D: cmp ebp, edx */
    (void)lf_sub(&fl, ebp, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA28F: je 0x1ea2c8 */
    if (CC_E(fl)) goto L_1EA2C8;
    /* 1EA291: cmp ebx, edx */
    (void)lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA293: jle 0x1ea2c3 */
    if (CC_LE(fl)) goto L_1EA2C3;
    /* 1EA295: lea edx, [ebp + 0x1c] */
    edx = (ebp + 0x1Cu);
    /* 1EA298: mov dword ptr [esp + 0x54], 0x10 */
    P_U32((esp + 0x54u), 0) = (uint32_t)(0x10u);
L_1EA2A0: ;
    /* 1EA2A0: lea eax, [ebx - 1] */
    eax = (ebx + 0xFFFFFFFFu);
    /* 1EA2A3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EA2A4: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 1EA2A6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EA2A7: call 0x1ea120 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001EA120)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1EA2AC: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA2AE: mov eax, dword ptr [esp + 0x5c] */
    eax = P_U32((esp + 0x5Cu), 0);
    /* 1EA2B2: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA2B5: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA2B8: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EA2B9: mov dword ptr [esp + 0x54], eax */
    P_U32((esp + 0x54u), 0) = (uint32_t)(eax);
    /* 1EA2BD: jne 0x1ea2a0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1EA2A0; }
    /* 1EA2BF: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA2C1: jmp 0x1ea2c8 */
    goto L_1EA2C8;
L_1EA2C3: ;
    /* 1EA2C3: mov esi, 1 */
    esi = 0x1u;
L_1EA2C8: ;
    /* 1EA2C8: cmp esi, dword ptr [esp + 0x50] */
    (void)lf_sub(&fl, esi, P_U32((esp + 0x50u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1EA2CC: jg 0x1ea2e8 */
    if (CC_G(fl)) goto L_1EA2E8;
    /* 1EA2CE: mov ecx, dword ptr [esp + 0x4c] */
    ecx = P_U32((esp + 0x4Cu), 0);
    /* 1EA2D2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EA2D3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EA2D4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EA2D5: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EA2D6: call 0x1ea170 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001EA170)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1EA2DB: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA2DE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1EA2DF: mov eax, esi */
    eax = esi;
    /* 1EA2E1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EA2E2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1EA2E3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1EA2E4: add esp, 0x38 */
    esp = lf_add(&fl, esp, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA2E7: ret  */
    goto Lret;
L_1EA2E8: ;
    /* 1EA2E8: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1EA2EB: mov ecx, ebx */
    ecx = ebx;
    /* 1EA2ED: mov eax, 1 */
    eax = 0x1u;
    /* 1EA2F2: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1EA2F4: mov dword ptr [edi], edx */
    U32((edi), 0) = (uint32_t)(edx);
    /* 1EA2F6: mov dword ptr [edi + 4], edx */
    U32((edi + 0x4u), 0) = (uint32_t)(edx);
    /* 1EA2F9: mov dword ptr [edi + 8], edx */
    U32((edi + 0x8u), 0) = (uint32_t)(edx);
    /* 1EA2FC: mov dword ptr [edi + 0x10], eax */
    U32((edi + 0x10u), 0) = (uint32_t)(eax);
    /* 1EA2FF: mov dword ptr [edi + 0x14], eax */
    U32((edi + 0x14u), 0) = (uint32_t)(eax);
    /* 1EA302: mov dword ptr [edi + 0x18], eax */
    U32((edi + 0x18u), 0) = (uint32_t)(eax);
    /* 1EA305: mov dword ptr [edi + 0x1c], eax */
    U32((edi + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1EA308: lea eax, [edi + 0x2400] */
    eax = (edi + 0x2400u);
    /* 1EA30E: mov dword ptr [edi + 0xc], edx */
    U32((edi + 0xCu), 0) = (uint32_t)(edx);
    /* 1EA311: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EA312: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EA313: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA315: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EA316: lea edx, [esp + 0x34] */
    edx = (esp + 0x34u);
    /* 1EA31A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EA31B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EA31C: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 1EA320: mov dword ptr [esp + 0x40], ecx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(ecx);
    /* 1EA324: mov dword ptr [esp + 0x44], ecx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(ecx);
    /* 1EA328: mov dword ptr [esp + 0x48], ecx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(ecx);
    /* 1EA32C: mov byte ptr [eax + 0x18], cl */
    U8((eax + 0x18u), 0) = (uint8_t)(LO8(ecx));
    /* 1EA32F: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 1EA333: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 1EA338: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 1EA33D: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
    /* 1EA342: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* 1EA347: movss dword ptr [eax + 0x14], xmm0 */
    U32((eax + 0x14u), 0) = xm0.u[0];
    /* 1EA34C: call 0x1e99e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001E99E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 1EA351: mov eax, dword ptr [edi + 0x2414] */
    eax = U32((edi + 0x2414u), 0);
    /* 1EA357: mov dword ptr [edi + 0x2000], eax */
    U32((edi + 0x2000u), 0) = (uint32_t)(eax);
    /* 1EA35D: mov eax, dword ptr [esp + 0x64] */
    eax = P_U32((esp + 0x64u), 0);
    /* 1EA361: mov edx, 1 */
    edx = 0x1u;
    /* 1EA366: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA369: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA36B: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 1EA36F: jle 0x1ea5bb */
    if (CC_LE(fl)) goto L_1EA5BB;
    /* 1EA375: lea eax, [edi + 0x2004] */
    eax = (edi + 0x2004u);
    /* 1EA37B: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1EA37F: lea ecx, [edi + 0x20] */
    ecx = (edi + 0x20u);
    /* 1EA382: lea eax, [edi + 0x2430] */
    eax = (edi + 0x2430u);
    /* 1EA388: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 1EA38C: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1EA390: lea ebp, [edi + 0x241c] */
    ebp = (edi + 0x241Cu);
    /* 1EA396: jmp 0x1ea3a0 */
    goto L_1EA3A0;
L_1EA398: ;
    /* 1EA398: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 1EA39C: lea esp, [esp] */
    esp = (esp);
L_1EA3A0: ;
    /* 1EA3A0: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1EA3A3: or ecx, 0xffffffff */
    ecx = lf_logic(&fl, ecx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA3A6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA3A8: cmp edx, 4 */
    (void)lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA3AB: mov dword ptr [esp + 0x54], ecx */
    P_U32((esp + 0x54u), 0) = (uint32_t)(ecx);
    /* 1EA3AF: jl 0x1ea41a */
    if (CC_L(fl)) goto L_1EA41A;
    /* 1EA3B1: lea ebx, [edx - 3] */
    ebx = (edx + 0xFFFFFFFDu);
    /* 1EA3B4: lea ecx, [edi + 0x2004] */
    ecx = (edi + 0x2004u);
    /* 1EA3BA: lea ebx, [ebx] */
    ebx = (ebx);
L_1EA3C0: ;
    /* 1EA3C0: movss xmm1, dword ptr [ecx - 4] */
    xm1.u[0] = U32((ecx + 0xFFFFFFFCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1EA3C5: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1EA3C8: jbe 0x1ea3d1 */
    if (CC_BE(fl)) goto L_1EA3D1;
    /* 1EA3CA: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 1EA3CD: mov dword ptr [esp + 0x54], eax */
    P_U32((esp + 0x54u), 0) = (uint32_t)(eax);
L_1EA3D1: ;
    /* 1EA3D1: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1EA3D5: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1EA3D8: jbe 0x1ea3e4 */
    if (CC_BE(fl)) goto L_1EA3E4;
    /* 1EA3DA: lea esi, [eax + 1] */
    esi = (eax + 0x1u);
    /* 1EA3DD: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 1EA3E0: mov dword ptr [esp + 0x54], esi */
    P_U32((esp + 0x54u), 0) = (uint32_t)(esi);
L_1EA3E4: ;
    /* 1EA3E4: movss xmm1, dword ptr [ecx + 4] */
    xm1.u[0] = U32((ecx + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1EA3E9: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1EA3EC: jbe 0x1ea3f8 */
    if (CC_BE(fl)) goto L_1EA3F8;
    /* 1EA3EE: lea esi, [eax + 2] */
    esi = (eax + 0x2u);
    /* 1EA3F1: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 1EA3F4: mov dword ptr [esp + 0x54], esi */
    P_U32((esp + 0x54u), 0) = (uint32_t)(esi);
L_1EA3F8: ;
    /* 1EA3F8: movss xmm1, dword ptr [ecx + 8] */
    xm1.u[0] = U32((ecx + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1EA3FD: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1EA400: jbe 0x1ea40c */
    if (CC_BE(fl)) goto L_1EA40C;
    /* 1EA402: lea esi, [eax + 3] */
    esi = (eax + 0x3u);
    /* 1EA405: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 1EA408: mov dword ptr [esp + 0x54], esi */
    P_U32((esp + 0x54u), 0) = (uint32_t)(esi);
L_1EA40C: ;
    /* 1EA40C: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA40F: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA412: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA414: jl 0x1ea3c0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1EA3C0; }
    /* 1EA416: mov ecx, dword ptr [esp + 0x54] */
    ecx = P_U32((esp + 0x54u), 0);
L_1EA41A: ;
    /* 1EA41A: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA41C: jge 0x1ea441 */
    if (CC_GE(fl)) goto L_1EA441;
    /* 1EA41E: lea ecx, [edi + eax*4 + 0x2000] */
    ecx = (edi + eax * 4 + 0x2000u);
L_1EA425: ;
    /* 1EA425: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1EA429: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1EA42C: jbe 0x1ea435 */
    if (CC_BE(fl)) goto L_1EA435;
    /* 1EA42E: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 1EA431: mov dword ptr [esp + 0x54], eax */
    P_U32((esp + 0x54u), 0) = (uint32_t)(eax);
L_1EA435: ;
    /* 1EA435: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EA436: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA439: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA43B: jl 0x1ea425 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1EA425; }
    /* 1EA43D: mov ecx, dword ptr [esp + 0x54] */
    ecx = P_U32((esp + 0x54u), 0);
L_1EA441: ;
    /* 1EA441: cmp ecx, -1 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA444: je 0x1ea5bb */
    if (CC_E(fl)) goto L_1EA5BB;
    /* 1EA44A: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1EA44E: mov edx, ecx */
    edx = ecx;
    /* 1EA450: imul ecx, ecx, 0x1c */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x1Cu; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1EA453: lea esi, [ecx + edi] */
    esi = (ecx + edi);
    /* 1EA456: mov ecx, dword ptr [edi + 0x4000] */
    ecx = U32((edi + 0x4000u), 0);
    /* 1EA45C: shl edx, 5 */
    edx = lf_shl(&fl, edx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA45F: mov dword ptr [esp + 0x24], esi */
    P_U32((esp + 0x24u), 0) = (uint32_t)(esi);
    /* 1EA463: lea ebx, [edx + edi] */
    ebx = (edx + edi);
    /* 1EA466: add esi, 0x2400 */
    esi = lf_add(&fl, esi, 0x2400u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA46C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EA46D: mov eax, esi */
    eax = esi;
    /* 1EA46F: mov dword ptr [esp + 0x24], ebx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ebx);
    /* 1EA473: call 0x1e9e20 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u_u_u)fn_001E9E20)(eax, ecx, ebx, P_U32(esp, 0)); xm0.f[0] = xb_xm0_ret; }
    /* 1EA478: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1EA47B: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA47E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA480: je 0x1ea548 */
    if (CC_E(fl)) goto L_1EA548;
    /* 1EA486: mov eax, dword ptr [edi + 0x4000] */
    eax = U32((edi + 0x4000u), 0);
    /* 1EA48C: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 1EA490: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA492: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EA493: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EA494: mov byte ptr [esi + 0x18], bl */
    U8((esi + 0x18u), 0) = (uint8_t)(LO8(ebx));
    /* 1EA497: movss dword ptr [esi], xmm0 */
    U32((esi), 0) = xm0.u[0];
    /* 1EA49B: movss dword ptr [esi + 4], xmm0 */
    U32((esi + 0x4u), 0) = xm0.u[0];
    /* 1EA4A0: movss dword ptr [esi + 8], xmm0 */
    U32((esi + 0x8u), 0) = xm0.u[0];
    /* 1EA4A5: movss dword ptr [esi + 0xc], xmm0 */
    U32((esi + 0xCu), 0) = xm0.u[0];
    /* 1EA4AA: movss dword ptr [esi + 0x10], xmm0 */
    U32((esi + 0x10u), 0) = xm0.u[0];
    /* 1EA4AF: movss dword ptr [esi + 0x14], xmm0 */
    U32((esi + 0x14u), 0) = xm0.u[0];
    /* 1EA4B4: mov esi, dword ptr [0x3c10bc] */
    esi = U32(0x003C10BCu, 0);
    /* 1EA4BA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EA4BB: lea edx, [esp + 0x34] */
    edx = (esp + 0x34u);
    /* 1EA4BF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EA4C0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EA4C1: mov dword ptr [esp + 0x3c], ebx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ebx);
    /* 1EA4C5: mov dword ptr [esp + 0x40], ebx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(ebx);
    /* 1EA4C9: mov dword ptr [esp + 0x44], ebx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(ebx);
    /* 1EA4CD: mov dword ptr [esp + 0x48], ebx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(ebx);
    /* 1EA4D1: call 0x1e99e0 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u_u_u_u)fn_001E99E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16)); xm0.f[0] = xb_xm0_ret; }
    /* 1EA4D6: mov eax, dword ptr [edi + 0x4000] */
    eax = U32((edi + 0x4000u), 0);
    /* 1EA4DC: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 1EA4E0: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1EA4E3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EA4E4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EA4E5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EA4E6: lea edx, [esp + 0x58] */
    edx = (esp + 0x58u);
    /* 1EA4EA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EA4EB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EA4EC: mov dword ptr [esp + 0x60], ebx */
    P_U32((esp + 0x60u), 0) = (uint32_t)(ebx);
    /* 1EA4F0: mov dword ptr [esp + 0x64], ebx */
    P_U32((esp + 0x64u), 0) = (uint32_t)(ebx);
    /* 1EA4F4: mov dword ptr [esp + 0x68], ebx */
    P_U32((esp + 0x68u), 0) = (uint32_t)(ebx);
    /* 1EA4F8: mov dword ptr [esp + 0x6c], ebx */
    P_U32((esp + 0x6Cu), 0) = (uint32_t)(ebx);
    /* 1EA4FC: mov byte ptr [ebp + 0x18], bl */
    U8((ebp + 0x18u), 0) = (uint8_t)(LO8(ebx));
    /* 1EA4FF: movss dword ptr [ebp], xmm0 */
    U32((ebp), 0) = xm0.u[0];
    /* 1EA504: movss dword ptr [ebp + 4], xmm0 */
    U32((ebp + 0x4u), 0) = xm0.u[0];
    /* 1EA509: movss dword ptr [ebp + 8], xmm0 */
    U32((ebp + 0x8u), 0) = xm0.u[0];
    /* 1EA50E: movss dword ptr [ebp + 0xc], xmm0 */
    U32((ebp + 0xCu), 0) = xm0.u[0];
    /* 1EA513: movss dword ptr [ebp + 0x10], xmm0 */
    U32((ebp + 0x10u), 0) = xm0.u[0];
    /* 1EA518: movss dword ptr [ebp + 0x14], xmm0 */
    U32((ebp + 0x14u), 0) = xm0.u[0];
    /* 1EA51D: call 0x1e99e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001E99E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 1EA522: mov eax, dword ptr [esp + 0x4c] */
    eax = P_U32((esp + 0x4Cu), 0);
    /* 1EA526: mov ecx, dword ptr [eax + 0x2414] */
    ecx = U32((eax + 0x2414u), 0);
    /* 1EA52C: mov edx, dword ptr [esp + 0x7c] */
    edx = P_U32((esp + 0x7Cu), 0);
    /* 1EA530: mov eax, dword ptr [esp + 0x44] */
    eax = P_U32((esp + 0x44u), 0);
    /* 1EA534: mov dword ptr [edi + edx*4 + 0x2000], ecx */
    U32((edi + edx * 4 + 0x2000u), 0) = (uint32_t)(ecx);
    /* 1EA53B: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1EA53D: mov edx, dword ptr [esp + 0x40] */
    edx = P_U32((esp + 0x40u), 0);
    /* 1EA541: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA544: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 1EA546: jmp 0x1ea582 */
    goto L_1EA582;
L_1EA548: ;
    /* 1EA548: mov eax, dword ptr [esp + 0x54] */
    eax = P_U32((esp + 0x54u), 0);
    /* 1EA54C: mov ebx, dword ptr [esp + 0x14] */
    ebx = P_U32((esp + 0x14u), 0);
    /* 1EA550: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 1EA554: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 1EA558: movss dword ptr [edi + eax*4 + 0x2000], xmm0 */
    U32((edi + eax * 4 + 0x2000u), 0) = xm0.u[0];
    /* 1EA561: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1EA565: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EA566: sub esi, 4 */
    esi = lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA569: sub edx, 0x20 */
    edx = lf_sub(&fl, edx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA56C: sub ebp, 0x1c */
    ebp = lf_sub(&fl, ebp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA56F: sub eax, 0x1c */
    eax = lf_sub(&fl, eax, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA572: mov dword ptr [esp + 0x14], ebx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ebx);
    /* 1EA576: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* 1EA57A: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 1EA57E: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
L_1EA582: ;
    /* 1EA582: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 1EA586: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1EA58A: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* 1EA58E: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 1EA592: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA595: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EA596: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 1EA59A: mov ecx, dword ptr [esp + 0x50] */
    ecx = P_U32((esp + 0x50u), 0);
    /* 1EA59E: add ebx, 0x20 */
    ebx = lf_add(&fl, ebx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA5A1: add edx, 0x1c */
    edx = lf_add(&fl, edx, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA5A4: add ebp, 0x1c */
    ebp = lf_add(&fl, ebp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA5A7: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA5A9: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 1EA5AD: mov dword ptr [esp + 0x10], ebx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebx);
    /* 1EA5B1: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 1EA5B5: jl 0x1ea398 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1EA398; }
L_1EA5BB: ;
    /* 1EA5BB: mov eax, dword ptr [esp + 0x50] */
    eax = P_U32((esp + 0x50u), 0);
    /* 1EA5BF: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA5C1: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA5C3: jle 0x1ea6d4 */
    if (CC_LE(fl)) goto L_1EA6D4;
    /* 1EA5C9: mov ebp, dword ptr [esp + 0x4c] */
    ebp = P_U32((esp + 0x4Cu), 0);
    /* 1EA5CD: movss xmm6, dword ptr [0x3b1a4c] */
    xm6.u[0] = U32(0x003B1A4Cu, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1EA5D5: movss xmm7, dword ptr [0x36d63c] */
    xm7.u[0] = U32(0x0036D63Cu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 1EA5DD: movss xmm5, dword ptr [0x3b1c6c] */
    xm5.u[0] = U32(0x003B1C6Cu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1EA5E5: mov dword ptr [esp + 0x38], ebx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(ebx);
    /* 1EA5E9: mov dword ptr [esp + 0x3c], ebx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ebx);
    /* 1EA5ED: mov dword ptr [esp + 0x40], ebx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(ebx);
    /* 1EA5F1: mov dword ptr [esp + 0x44], ebx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(ebx);
    /* 1EA5F5: mov dword ptr [esp + 0x54], edi */
    P_U32((esp + 0x54u), 0) = (uint32_t)(edi);
    /* 1EA5F9: add ebp, 2 */
    ebp = lf_add(&fl, ebp, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA5FC: lea esi, [edi + 0x2400] */
    esi = (edi + 0x2400u);
L_1EA602: ;
    /* 1EA602: mov ecx, dword ptr [esp + 0x54] */
    ecx = P_U32((esp + 0x54u), 0);
    /* 1EA606: mov edx, dword ptr [0x3c10bc] */
    edx = U32(0x003C10BCu, 0);
    /* 1EA60C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EA60D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EA60E: mov ecx, dword ptr [edi + 0x4000] */
    ecx = U32((edi + 0x4000u), 0);
    /* 1EA614: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EA615: lea eax, [esp + 0x44] */
    eax = (esp + 0x44u);
    /* 1EA619: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EA61A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EA61B: call 0x1e9880 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001E9880)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 1EA620: movss xmm1, dword ptr [esi + 4] */
    xm1.u[0] = U32((esi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1EA625: movss xmm3, dword ptr [esi + 0xc] */
    xm3.u[0] = U32((esi + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1EA62A: movss xmm2, dword ptr [esi + 8] */
    xm2.u[0] = U32((esi + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1EA62F: movss xmm4, dword ptr [esi + 0x10] */
    xm4.u[0] = U32((esi + 0x10u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1EA634: movaps xmm0, xmm6 */
    xm0 = xm6;
    /* 1EA637: divss xmm0, dword ptr [esi] */
    xm0.f[0] = xm0.f[0] / F32((esi), 0);
    /* 1EA63B: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1EA63F: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 1EA643: mulss xmm3, dword ptr [0x36d638] */
    xm3.f[0] = xm3.f[0] * F32(0x0036D638u, 0);
    /* 1EA64B: mulss xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] * xm7.f[0];
    /* 1EA64F: mulss xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] * xm5.f[0];
    /* 1EA653: mulss xmm3, xmm5 */
    xm3.f[0] = xm3.f[0] * xm5.f[0];
    /* 1EA657: cvttss2si edx, xmm3 */
    edx = (uint32_t)x86_cvtt(xm3.f[0]);
    /* 1EA65B: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA65E: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 1EA662: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* 1EA666: cvttss2si eax, xmm1 */
    eax = (uint32_t)x86_cvtt(xm1.f[0]);
    /* 1EA66A: cmp eax, 0xff */
    (void)lf_sub(&fl, eax, 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA66F: mulss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] * xm5.f[0];
    /* 1EA673: mov dword ptr [esp + 0x30], edx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* 1EA677: mulss xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    /* 1EA67B: cvttss2si ecx, xmm2 */
    ecx = (uint32_t)x86_cvtt(xm2.f[0]);
    /* 1EA67F: cvttss2si edx, xmm4 */
    edx = (uint32_t)x86_cvtt(xm4.f[0]);
    /* 1EA683: mov byte ptr [ebp - 2], 0xff */
    U8((ebp + 0xFFFFFFFEu), 0) = (uint8_t)(0xFFu);
    /* 1EA687: jge 0x1ea68c */
    if (CC_GE(fl)) goto L_1EA68C;
    /* 1EA689: mov byte ptr [ebp - 2], al */
    U8((ebp + 0xFFFFFFFEu), 0) = (uint8_t)(LO8(eax));
L_1EA68C: ;
    /* 1EA68C: cmp ecx, 0xff */
    (void)lf_sub(&fl, ecx, 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA692: mov byte ptr [ebp - 1], 0xff */
    U8((ebp + 0xFFFFFFFFu), 0) = (uint8_t)(0xFFu);
    /* 1EA696: jge 0x1ea69b */
    if (CC_GE(fl)) goto L_1EA69B;
    /* 1EA698: mov byte ptr [ebp - 1], cl */
    U8((ebp + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(ecx));
L_1EA69B: ;
    /* 1EA69B: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* 1EA69F: cmp eax, 0xff */
    (void)lf_sub(&fl, eax, 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA6A4: mov byte ptr [ebp], 0xff */
    U8((ebp), 0) = (uint8_t)(0xFFu);
    /* 1EA6A8: jge 0x1ea6ad */
    if (CC_GE(fl)) goto L_1EA6AD;
    /* 1EA6AA: mov byte ptr [ebp], al */
    U8((ebp), 0) = (uint8_t)(LO8(eax));
L_1EA6AD: ;
    /* 1EA6AD: cmp edx, 0xff */
    (void)lf_sub(&fl, edx, 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA6B3: mov byte ptr [ebp + 1], 0xff */
    U8((ebp + 0x1u), 0) = (uint8_t)(0xFFu);
    /* 1EA6B7: jge 0x1ea6bc */
    if (CC_GE(fl)) goto L_1EA6BC;
    /* 1EA6B9: mov byte ptr [ebp + 1], dl */
    U8((ebp + 0x1u), 0) = (uint8_t)(LO8(edx));
L_1EA6BC: ;
    /* 1EA6BC: add dword ptr [esp + 0x54], 0x20 */
    P_U32((esp + 0x54u), 0) = (uint32_t)(lf_add(&fl, P_U32((esp + 0x54u), 0), 0x20u, 0xFFFFFFFFu, 0x80000000u));
    /* 1EA6C1: mov eax, dword ptr [esp + 0x50] */
    eax = P_U32((esp + 0x50u), 0);
    /* 1EA6C5: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EA6C6: add esi, 0x1c */
    esi = lf_add(&fl, esi, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA6C9: add ebp, 4 */
    ebp = lf_add(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA6CC: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA6CE: jl 0x1ea602 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1EA602; }
L_1EA6D4: ;
    /* 1EA6D4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1EA6D5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EA6D6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1EA6D7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1EA6D8: add esp, 0x38 */
    esp = lf_add(&fl, esp, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA6DB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
