/* 0x0009B2E0 — elevado automáticamente de 1344 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00099810(void);
extern void fn_000D4AF0(void);
extern void fn_000EF570(void);
extern void fn_000EFA00(void);
extern void fn_000F0D10(void);
extern void fn_000F1130(void);
extern void fn_001578E0(void);
extern void fn_001AF060(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u)(uint32_t, uint32_t, float, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0009B2E0(uint32_t a_s0)
{
    XB_COV(2266);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_9B2E0: ;
    /* 9B2E0: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 9B2E3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9B2E4: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9B2E5: mov ebp, dword ptr [esp + 0x1c] */
    ebp = P_U32((esp + 0x1Cu), 0);
    /* 9B2E9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9B2EA: mov dword ptr [ebp + 0xfc], 3 */
    U32((ebp + 0xFCu), 0) = (uint32_t)(0x3u);
    /* 9B2F4: mov dword ptr [ebp + 0x10c], 0x2cb */
    U32((ebp + 0x10Cu), 0) = (uint32_t)(0x2CBu);
    /* 9B2FE: mov dword ptr [ebp + 0x11c], 1 */
    U32((ebp + 0x11Cu), 0) = (uint32_t)(0x1u);
    /* 9B308: mov esi, dword ptr [0x4d33c4] */
    esi = U32(0x004D33C4u, 0);
    /* 9B30E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9B30F: mov dword ptr [esp + 0x24], 0 */
    P_U32((esp + 0x24u), 0) = (uint32_t)(0x0u);
    /* 9B317: jmp 0x9b320 */
    goto L_9B320;
L_9B320: ;
    /* 9B320: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9B322: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 9B324: jle 0x9b421 */
    if (CC_LE(fl)) goto L_9B421;
    /* 9B32A: lea ebx, [ebx] */
    ebx = (ebx);
L_9B330: ;
    /* 9B330: mov ecx, dword ptr [ebx*8 + 0x4d37c8] */
    ecx = U32((ebx * 8 + 0x4D37C8u), 0);
    /* 9B337: mov edx, dword ptr [ebx*8 + 0x4d37cc] */
    edx = U32((ebx * 8 + 0x4D37CCu), 0);
    /* 9B33E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_9B340: ;
    /* 9B340: mov edi, dword ptr [eax*8 + 0x4d37c8] */
    edi = U32((eax * 8 + 0x4D37C8u), 0);
    /* 9B347: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9B349: jne 0x9b356 */
    if (CC_NE(fl)) goto L_9B356;
    /* 9B34B: mov edi, dword ptr [eax*8 + 0x4d37cc] */
    edi = U32((eax * 8 + 0x4D37CCu), 0);
    /* 9B352: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9B354: je 0x9b35d */
    if (CC_E(fl)) goto L_9B35D;
L_9B356: ;
    /* 9B356: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9B357: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 9B359: jl 0x9b340 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_9B340; }
    /* 9B35B: jmp 0x9b3ca */
    goto L_9B3CA;
L_9B35D: ;
    /* 9B35D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9B35F: jl 0x9b3ca */
    if (CC_L(fl)) goto L_9B3CA;
    /* 9B361: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_9B363: ;
    /* 9B363: mov edi, dword ptr [eax*8 + 0x39ef80] */
    edi = U32((eax * 8 + 0x39EF80u), 0);
    /* 9B36A: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9B36C: jne 0x9b379 */
    if (CC_NE(fl)) goto L_9B379;
    /* 9B36E: mov edi, dword ptr [eax*8 + 0x39ef84] */
    edi = U32((eax * 8 + 0x39EF84u), 0);
    /* 9B375: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9B377: je 0x9b381 */
    if (CC_E(fl)) goto L_9B381;
L_9B379: ;
    /* 9B379: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9B37A: cmp eax, 0x24 */
    (void)lf_sub(&fl, eax, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 9B37D: jl 0x9b363 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_9B363; }
    /* 9B37F: jmp 0x9b38f */
    goto L_9B38F;
L_9B381: ;
    /* 9B381: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 9B384: je 0x9b38f */
    if (CC_E(fl)) goto L_9B38F;
    /* 9B386: cmp byte ptr [eax + 0x44d48c], 0 */
    (void)lf_sub(&fl, U8((eax + 0x44D48Cu), 0), 0x0u, 0xFFu, 0x80u);
    /* 9B38D: je 0x9b3ca */
    if (CC_E(fl)) goto L_9B3CA;
L_9B38F: ;
    /* 9B38F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9B390: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9B391: lea edi, [esp + 0x18] */
    edi = (esp + 0x18u);
    /* 9B395: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* 9B39A: mov al, byte ptr [esp + 0x18] */
    SET_LO8(eax, P_U8((esp + 0x18u), 0));
    /* 9B39E: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 9B3A1: cmp al, 0x41 */
    (void)lf_sub(&fl, LO8(eax), 0x41u, 0xFFu, 0x80u);
    /* 9B3A3: je 0x9b3bf */
    if (CC_E(fl)) goto L_9B3BF;
    /* 9B3A5: cmp al, 0x45 */
    (void)lf_sub(&fl, LO8(eax), 0x45u, 0xFFu, 0x80u);
    /* 9B3A7: je 0x9b3b8 */
    if (CC_E(fl)) goto L_9B3B8;
    /* 9B3A9: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9B3AB: cmp al, 0x55 */
    (void)lf_sub(&fl, LO8(eax), 0x55u, 0xFFu, 0x80u);
    /* 9B3AD: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 9B3B0: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9B3B1: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 9B3B4: mov eax, ecx */
    eax = ecx;
    /* 9B3B6: jmp 0x9b3c4 */
    goto L_9B3C4;
L_9B3B8: ;
    /* 9B3B8: mov eax, 1 */
    eax = 0x1u;
    /* 9B3BD: jmp 0x9b3c4 */
    goto L_9B3C4;
L_9B3BF: ;
    /* 9B3BF: mov eax, 2 */
    eax = 0x2u;
L_9B3C4: ;
    /* 9B3C4: cmp eax, dword ptr [esp + 0x24] */
    (void)lf_sub(&fl, eax, P_U32((esp + 0x24u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 9B3C8: je 0x9b3d5 */
    if (CC_E(fl)) goto L_9B3D5;
L_9B3CA: ;
    /* 9B3CA: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9B3CB: cmp ebx, esi */
    (void)lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 9B3CD: jl 0x9b330 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_9B330; }
    /* 9B3D3: jmp 0x9b421 */
    goto L_9B421;
L_9B3D5: ;
    /* 9B3D5: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 9B3D9: mov edx, dword ptr [ebp + 0x11c] */
    edx = U32((ebp + 0x11Cu), 0);
    /* 9B3DF: mov dword ptr [ebp + edx*4 + 0xfc], eax */
    U32((ebp + edx * 4 + 0xFCu), 0) = (uint32_t)(eax);
    /* 9B3E6: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 9B3E9: je 0x9b403 */
    if (CC_E(fl)) goto L_9B403;
    /* 9B3EB: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9B3EC: je 0x9b3fc */
    if (CC_E(fl)) goto L_9B3FC;
    /* 9B3EE: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9B3EF: je 0x9b3f5 */
    if (CC_E(fl)) goto L_9B3F5;
    /* 9B3F1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9B3F3: jmp 0x9b408 */
    goto L_9B408;
L_9B3F5: ;
    /* 9B3F5: mov eax, 0x2ce */
    eax = 0x2CEu;
    /* 9B3FA: jmp 0x9b408 */
    goto L_9B408;
L_9B3FC: ;
    /* 9B3FC: mov eax, 0x2cd */
    eax = 0x2CDu;
    /* 9B401: jmp 0x9b408 */
    goto L_9B408;
L_9B403: ;
    /* 9B403: mov eax, 0x2cc */
    eax = 0x2CCu;
L_9B408: ;
    /* 9B408: mov ecx, dword ptr [ebp + 0x11c] */
    ecx = U32((ebp + 0x11Cu), 0);
    /* 9B40E: mov dword ptr [ebp + ecx*4 + 0x10c], eax */
    U32((ebp + ecx * 4 + 0x10Cu), 0) = (uint32_t)(eax);
    /* 9B415: inc dword ptr [ebp + 0x11c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x11Cu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x11Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 9B41B: mov esi, dword ptr [0x4d33c4] */
    esi = U32(0x004D33C4u, 0);
L_9B421: ;
    /* 9B421: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 9B425: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9B426: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 9B429: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 9B42D: jl 0x9b320 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_9B320; }
    /* 9B433: mov ax, word ptr [ebp + 4] */
    SET_LO16(eax, U16((ebp + 0x4u), 0));
    /* 9B437: lea edi, [ebp + 4] */
    edi = (ebp + 0x4u);
    /* 9B43A: mov ecx, 5 */
    ecx = 0x5u;
    /* 9B43F: cmp ax, cx */
    (void)lf_sub(&fl, LO16(eax), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 9B442: mov word ptr [edi + 2], cx */
    U16((edi + 0x2u), 0) = (uint16_t)(LO16(ecx));
    /* 9B446: jb 0x9b44f */
    if (CC_B(fl)) goto L_9B44F;
    /* 9B448: mov word ptr [edi], 4 */
    U16((edi), 0) = (uint16_t)(0x4u);
    /* 9B44D: jmp 0x9b452 */
    goto L_9B452;
L_9B44F: ;
    /* 9B44F: mov word ptr [edi], ax */
    U16((edi), 0) = (uint16_t)(LO16(eax));
L_9B452: ;
    /* 9B452: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 9B458: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 9B45B: mov edx, dword ptr [eax + 0xae4] */
    edx = U32((eax + 0xAE4u), 0);
    /* 9B461: lea ebx, [ebp + 8] */
    ebx = (ebp + 0x8u);
    /* 9B464: lea eax, [ebp + 0x98] */
    eax = (ebp + 0x98u);
    /* 9B46A: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 9B46C: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 9B46E: mov dword ptr [ebx], edx */
    U32((ebx), 0) = (uint32_t)(edx);
    /* 9B470: mov dword ptr [ebx + 8], 0x393b18 */
    U32((ebx + 0x8u), 0) = (uint32_t)(0x393B18u);
    /* 9B477: mov byte ptr [ebx + 0xc], cl */
    U8((ebx + 0xCu), 0) = (uint8_t)(LO8(ecx));
    /* 9B47A: mov byte ptr [ebx + 0xd], 4 */
    U8((ebx + 0xDu), 0) = (uint8_t)(0x4u);
    /* 9B47E: mov byte ptr [ebx + 0xe], 0 */
    U8((ebx + 0xEu), 0) = (uint8_t)(0x0u);
    /* 9B482: mov dword ptr [ebx + 0x10], eax */
    U32((ebx + 0x10u), 0) = (uint32_t)(eax);
    /* 9B485: mov dword ptr [ebx + 4], esi */
    U32((ebx + 0x4u), 0) = (uint32_t)(esi);
    /* 9B488: mov ecx, dword ptr [ebp + 0x6e4] */
    ecx = U32((ebp + 0x6E4u), 0);
    /* 9B48E: je 0x9b4a1 */
    if (CC_E(fl)) goto L_9B4A1;
    /* 9B490: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 9B492: jl 0x9b4a1 */
    if (CC_L(fl)) goto L_9B4A1;
    /* 9B494: movzx edx, byte ptr [ebx + 0xc] */
    edx = U8((ebx + 0xCu), 0);
    /* 9B498: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9B49A: jg 0x9b4a1 */
    if (CC_G(fl)) goto L_9B4A1;
    /* 9B49C: mov al, byte ptr [eax + ecx] */
    SET_LO8(eax, U8((eax + ecx), 0));
    /* 9B49F: jmp 0x9b4a3 */
    goto L_9B4A3;
L_9B4A1: ;
    /* 9B4A1: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
L_9B4A3: ;
    /* 9B4A3: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 9B4A9: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 9B4AC: mov edx, dword ptr [edx + 0xab4] */
    edx = U32((edx + 0xAB4u), 0);
    /* 9B4B2: mov cl, byte ptr [ebp + 0x11c] */
    SET_LO8(ecx, U8((ebp + 0x11Cu), 0));
    /* 9B4B8: mov dword ptr [ebp + 0x1c], edx */
    U32((ebp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 9B4BB: lea edx, [ebp + 0x10c] */
    edx = (ebp + 0x10Cu);
    /* 9B4C1: mov dword ptr [ebp + 0x24], edx */
    U32((ebp + 0x24u), 0) = (uint32_t)(edx);
    /* 9B4C4: mov byte ptr [ebp + 0x28], cl */
    U8((ebp + 0x28u), 0) = (uint8_t)(LO8(ecx));
    /* 9B4C7: mov byte ptr [ebp + 0x29], 4 */
    U8((ebp + 0x29u), 0) = (uint8_t)(0x4u);
    /* 9B4CB: mov byte ptr [ebp + 0x2a], al */
    U8((ebp + 0x2Au), 0) = (uint8_t)(LO8(eax));
    /* 9B4CE: mov dword ptr [ebp + 0x2c], esi */
    U32((ebp + 0x2Cu), 0) = (uint32_t)(esi);
    /* 9B4D1: mov dword ptr [ebp + 0x20], esi */
    U32((ebp + 0x20u), 0) = (uint32_t)(esi);
    /* 9B4D4: cmp dword ptr [ebp + 0x210], 1 */
    (void)lf_sub(&fl, U32((ebp + 0x210u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 9B4DB: jle 0x9b51d */
    if (CC_LE(fl)) goto L_9B51D;
    /* 9B4DD: mov ecx, dword ptr [ebx + 0x10] */
    ecx = U32((ebx + 0x10u), 0);
    /* 9B4E0: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 9B4E2: mov eax, dword ptr [ebp + 0x6e4] */
    eax = U32((ebp + 0x6E4u), 0);
    /* 9B4E8: je 0x9b4fb */
    if (CC_E(fl)) goto L_9B4FB;
    /* 9B4EA: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 9B4EC: jl 0x9b4fb */
    if (CC_L(fl)) goto L_9B4FB;
    /* 9B4EE: movzx edx, byte ptr [ebx + 0xc] */
    edx = U8((ebx + 0xCu), 0);
    /* 9B4F2: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9B4F4: jg 0x9b4fb */
    if (CC_G(fl)) goto L_9B4FB;
    /* 9B4F6: mov al, byte ptr [ecx + eax] */
    SET_LO8(eax, U8((ecx + eax), 0));
    /* 9B4F9: jmp 0x9b4fd */
    goto L_9B4FD;
L_9B4FB: ;
    /* 9B4FB: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
L_9B4FD: ;
    /* 9B4FD: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 9B503: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* 9B506: mov dl, byte ptr [ebp + 0x210] */
    SET_LO8(edx, U8((ebp + 0x210u), 0));
    /* 9B50C: mov ecx, dword ptr [ecx + 0xae8] */
    ecx = U32((ecx + 0xAE8u), 0);
    /* 9B512: mov dword ptr [ebp + 0x30], ecx */
    U32((ebp + 0x30u), 0) = (uint32_t)(ecx);
    /* 9B515: mov byte ptr [ebp + 0x3c], dl */
    U8((ebp + 0x3Cu), 0) = (uint8_t)(LO8(edx));
    /* 9B518: mov byte ptr [ebp + 0x3e], al */
    U8((ebp + 0x3Eu), 0) = (uint8_t)(LO8(eax));
    /* 9B51B: jmp 0x9b53c */
    goto L_9B53C;
L_9B51D: ;
    /* 9B51D: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 9B523: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* 9B526: mov al, byte ptr [ebp + 0x210] */
    SET_LO8(eax, U8((ebp + 0x210u), 0));
    /* 9B52C: mov edx, dword ptr [ecx + 0xae8] */
    edx = U32((ecx + 0xAE8u), 0);
    /* 9B532: mov dword ptr [ebp + 0x30], edx */
    U32((ebp + 0x30u), 0) = (uint32_t)(edx);
    /* 9B535: mov byte ptr [ebp + 0x3c], al */
    U8((ebp + 0x3Cu), 0) = (uint8_t)(LO8(eax));
    /* 9B538: mov byte ptr [ebp + 0x3e], 1 */
    U8((ebp + 0x3Eu), 0) = (uint8_t)(0x1u);
L_9B53C: ;
    /* 9B53C: lea ecx, [ebp + 0x1c0] */
    ecx = (ebp + 0x1C0u);
    /* 9B542: mov dword ptr [ebp + 0x38], ecx */
    U32((ebp + 0x38u), 0) = (uint32_t)(ecx);
    /* 9B545: mov byte ptr [ebp + 0x3d], 4 */
    U8((ebp + 0x3Du), 0) = (uint8_t)(0x4u);
    /* 9B549: mov dword ptr [ebp + 0x40], esi */
    U32((ebp + 0x40u), 0) = (uint32_t)(esi);
    /* 9B54C: mov dword ptr [ebp + 0x34], esi */
    U32((ebp + 0x34u), 0) = (uint32_t)(esi);
    /* 9B54F: mov ecx, dword ptr [ebx + 0x10] */
    ecx = U32((ebx + 0x10u), 0);
    /* 9B552: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 9B554: mov eax, dword ptr [ebp + 0x6e4] */
    eax = U32((ebp + 0x6E4u), 0);
    /* 9B55A: je 0x9b56d */
    if (CC_E(fl)) goto L_9B56D;
    /* 9B55C: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 9B55E: jl 0x9b56d */
    if (CC_L(fl)) goto L_9B56D;
    /* 9B560: movzx edx, byte ptr [ebx + 0xc] */
    edx = U8((ebx + 0xCu), 0);
    /* 9B564: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9B566: jg 0x9b56d */
    if (CC_G(fl)) goto L_9B56D;
    /* 9B568: mov cl, byte ptr [ecx + eax] */
    SET_LO8(ecx, U8((ecx + eax), 0));
    /* 9B56B: jmp 0x9b56f */
    goto L_9B56F;
L_9B56D: ;
    /* 9B56D: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
L_9B56F: ;
    /* 9B56F: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 9B575: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 9B578: mov edx, dword ptr [edx + 0xaf0] */
    edx = U32((edx + 0xAF0u), 0);
    /* 9B57E: lea eax, [ebp + 0x94] */
    eax = (ebp + 0x94u);
    /* 9B584: mov dword ptr [ebp + 0x4c], eax */
    U32((ebp + 0x4Cu), 0) = (uint32_t)(eax);
    /* 9B587: mov dword ptr [ebp + 0x44], edx */
    U32((ebp + 0x44u), 0) = (uint32_t)(edx);
    /* 9B58A: mov dl, byte ptr [eax + 2] */
    SET_LO8(edx, U8((eax + 0x2u), 0));
    /* 9B58D: sub dl, byte ptr [eax] */
    SET_LO8(edx, lf_sub(&fl, LO8(edx), U8((eax), 0), 0xFFu, 0x80u));
    /* 9B58F: mov eax, ebp */
    eax = ebp;
    /* 9B591: mov byte ptr [ebp + 0x50], dl */
    U8((ebp + 0x50u), 0) = (uint8_t)(LO8(edx));
    /* 9B594: mov byte ptr [ebp + 0x51], 5 */
    U8((ebp + 0x51u), 0) = (uint8_t)(0x5u);
    /* 9B598: mov byte ptr [ebp + 0x52], cl */
    U8((ebp + 0x52u), 0) = (uint8_t)(LO8(ecx));
    /* 9B59B: mov dword ptr [ebp + 0x54], esi */
    U32((ebp + 0x54u), 0) = (uint32_t)(esi);
    /* 9B59E: mov dword ptr [ebp + 0x48], esi */
    U32((ebp + 0x48u), 0) = (uint32_t)(esi);
    /* 9B5A1: call 0x99810 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00099810)(eax);
    /* 9B5A6: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* 9B5A9: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 9B5AB: mov ecx, dword ptr [ebp + 0x6e4] */
    ecx = U32((ebp + 0x6E4u), 0);
    /* 9B5B1: je 0x9b5c4 */
    if (CC_E(fl)) goto L_9B5C4;
    /* 9B5B3: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 9B5B5: jl 0x9b5c4 */
    if (CC_L(fl)) goto L_9B5C4;
    /* 9B5B7: movzx edx, byte ptr [ebx + 0xc] */
    edx = U8((ebx + 0xCu), 0);
    /* 9B5BB: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9B5BD: jg 0x9b5c4 */
    if (CC_G(fl)) goto L_9B5C4;
    /* 9B5BF: mov al, byte ptr [eax + ecx] */
    SET_LO8(eax, U8((eax + ecx), 0));
    /* 9B5C2: jmp 0x9b5c6 */
    goto L_9B5C6;
L_9B5C4: ;
    /* 9B5C4: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
L_9B5C6: ;
    /* 9B5C6: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 9B5CC: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* 9B5CF: mov ecx, dword ptr [ecx + 0xaf8] */
    ecx = U32((ecx + 0xAF8u), 0);
    /* 9B5D5: mov edx, dword ptr [ebp + 0xe8] */
    edx = U32((ebp + 0xE8u), 0);
    /* 9B5DB: mov dword ptr [ebp + 0x58], ecx */
    U32((ebp + 0x58u), 0) = (uint32_t)(ecx);
    /* 9B5DE: lea ecx, [ebp + 0xa0] */
    ecx = (ebp + 0xA0u);
    /* 9B5E4: mov dword ptr [ebp + 0x60], ecx */
    U32((ebp + 0x60u), 0) = (uint32_t)(ecx);
    /* 9B5E7: mov byte ptr [ebp + 0x64], dl */
    U8((ebp + 0x64u), 0) = (uint8_t)(LO8(edx));
    /* 9B5EA: mov byte ptr [ebp + 0x65], 4 */
    U8((ebp + 0x65u), 0) = (uint8_t)(0x4u);
    /* 9B5EE: mov byte ptr [ebp + 0x66], al */
    U8((ebp + 0x66u), 0) = (uint8_t)(LO8(eax));
    /* 9B5F1: mov dword ptr [ebp + 0x68], esi */
    U32((ebp + 0x68u), 0) = (uint32_t)(esi);
    /* 9B5F4: mov dword ptr [ebp + 0x5c], esi */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(esi);
    /* 9B5F7: mov al, byte ptr [0x550e96] */
    SET_LO8(eax, U8(0x00550E96u, 0));
    /* 9B5FC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9B5FE: je 0x9b60a */
    if (CC_E(fl)) goto L_9B60A;
    /* 9B600: mov ecx, 0x550e8c */
    ecx = 0x550E8Cu;
    /* 9B605: call 0xf0d10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000F0D10)(ecx);
L_9B60A: ;
    /* 9B60A: movss xmm1, dword ptr [0x399080] */
    xm1.u[0] = U32(0x00399080u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 9B612: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9B613: mov eax, edi */
    eax = edi;
    /* 9B615: mov esi, 0x550e8c */
    esi = 0x550E8Cu;
    /* 9B61A: call 0xef570 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u)fn_000EF570)(eax, esi, xm1.f[0], P_U32(esp, 0));
    esp += 4;
    /* 9B61F: mov edx, dword ptr [ebp + 0x6f4] */
    edx = U32((ebp + 0x6F4u), 0);
    /* 9B625: cmp edx, dword ptr [ebp + 0xe8] */
    (void)lf_sub(&fl, edx, U32((ebp + 0xE8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 9B62B: jl 0x9b637 */
    if (CC_L(fl)) goto L_9B637;
    /* 9B62D: mov dword ptr [ebp + 0x6f4], 0 */
    U32((ebp + 0x6F4u), 0) = (uint32_t)(0x0u);
L_9B637: ;
    /* 9B637: mov edi, dword ptr [0x550e9c] */
    edi = U32(0x00550E9Cu, 0);
    /* 9B63D: mov al, byte ptr [edi + 0xd] */
    SET_LO8(eax, U8((edi + 0xDu), 0));
    /* 9B640: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9B642: je 0x9b66d */
    if (CC_E(fl)) goto L_9B66D;
    /* 9B644: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 9B646: je 0x9b66d */
    if (CC_E(fl)) goto L_9B66D;
    /* 9B648: mov ecx, dword ptr [ebp + 0x6e4] */
    ecx = U32((ebp + 0x6E4u), 0);
    /* 9B64E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9B64F: movzx eax, al */
    eax = LO8(eax);
    /* 9B652: movss xmm5, dword ptr [eax*4 + 0x5724b4] */
    xm5.u[0] = U32((eax * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 9B65B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9B65D: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* 9B662: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
    /* 9B667: mov edi, dword ptr [0x550e9c] */
    edi = U32(0x00550E9Cu, 0);
L_9B66D: ;
    /* 9B66D: mov al, byte ptr [edi + 0x21] */
    SET_LO8(eax, U8((edi + 0x21u), 0));
    /* 9B670: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9B672: je 0x9b69d */
    if (CC_E(fl)) goto L_9B69D;
    /* 9B674: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 9B676: je 0x9b69d */
    if (CC_E(fl)) goto L_9B69D;
    /* 9B678: movzx edx, al */
    edx = LO8(eax);
    /* 9B67B: mov eax, dword ptr [ebp + 0x6e8] */
    eax = U32((ebp + 0x6E8u), 0);
    /* 9B681: movss xmm5, dword ptr [edx*4 + 0x5724b4] */
    xm5.u[0] = U32((edx * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 9B68A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9B68B: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 9B68D: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* 9B692: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
    /* 9B697: mov edi, dword ptr [0x550e9c] */
    edi = U32(0x00550E9Cu, 0);
L_9B69D: ;
    /* 9B69D: mov al, byte ptr [edi + 0x35] */
    SET_LO8(eax, U8((edi + 0x35u), 0));
    /* 9B6A0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9B6A2: je 0x9b6cd */
    if (CC_E(fl)) goto L_9B6CD;
    /* 9B6A4: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 9B6A6: je 0x9b6cd */
    if (CC_E(fl)) goto L_9B6CD;
    /* 9B6A8: mov edx, dword ptr [ebp + 0x6ec] */
    edx = U32((ebp + 0x6ECu), 0);
    /* 9B6AE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9B6AF: movzx ecx, al */
    ecx = LO8(eax);
    /* 9B6B2: movss xmm5, dword ptr [ecx*4 + 0x5724b4] */
    xm5.u[0] = U32((ecx * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 9B6BB: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 9B6BD: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* 9B6C2: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
    /* 9B6C7: mov edi, dword ptr [0x550e9c] */
    edi = U32(0x00550E9Cu, 0);
L_9B6CD: ;
    /* 9B6CD: mov eax, dword ptr [ebp + 0x6ec] */
    eax = U32((ebp + 0x6ECu), 0);
    /* 9B6D3: mov ecx, dword ptr [ebp + eax*8 + 0x124] */
    ecx = U32((ebp + eax * 8 + 0x124u), 0);
    /* 9B6DA: mov edx, dword ptr [ebp + eax*8 + 0x120] */
    edx = U32((ebp + eax * 8 + 0x120u), 0);
    /* 9B6E1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9B6E2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9B6E3: mov esi, 0x4d33c0 */
    esi = 0x4D33C0u;
    /* 9B6E8: call 0x1578e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001578E0)(esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 9B6ED: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9B6EF: mov al, byte ptr [edi + 0x49] */
    SET_LO8(eax, U8((edi + 0x49u), 0));
    /* 9B6F2: je 0x9b71a */
    if (CC_E(fl)) goto L_9B71A;
    /* 9B6F4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9B6F6: je 0x9b716 */
    if (CC_E(fl)) goto L_9B716;
    /* 9B6F8: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 9B6FA: je 0x9b716 */
    if (CC_E(fl)) goto L_9B716;
    /* 9B6FC: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 9B6FE: movzx eax, al */
    eax = LO8(eax);
    /* 9B701: movss xmm5, dword ptr [eax*4 + 0x5724b4] */
    xm5.u[0] = U32((eax * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 9B70A: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 9B70C: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* 9B711: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_9B716: ;
    /* 9B716: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9B718: jmp 0x9b766 */
    goto L_9B766;
L_9B71A: ;
    /* 9B71A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9B71C: je 0x9b741 */
    if (CC_E(fl)) goto L_9B741;
    /* 9B71E: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 9B720: je 0x9b741 */
    if (CC_E(fl)) goto L_9B741;
    /* 9B722: mov edx, dword ptr [ebp + 0x6f0] */
    edx = U32((ebp + 0x6F0u), 0);
    /* 9B728: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9B729: movzx ecx, al */
    ecx = LO8(eax);
    /* 9B72C: movss xmm5, dword ptr [ecx*4 + 0x5724b4] */
    xm5.u[0] = U32((ecx * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 9B735: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 9B737: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* 9B73C: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_9B741: ;
    /* 9B741: mov ecx, dword ptr [ebx + 0x10] */
    ecx = U32((ebx + 0x10u), 0);
    /* 9B744: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9B746: mov eax, dword ptr [ebp + 0x6e4] */
    eax = U32((ebp + 0x6E4u), 0);
    /* 9B74C: je 0x9b75f */
    if (CC_E(fl)) goto L_9B75F;
    /* 9B74E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9B750: jl 0x9b75f */
    if (CC_L(fl)) goto L_9B75F;
    /* 9B752: movzx edx, byte ptr [ebx + 0xc] */
    edx = U8((ebx + 0xCu), 0);
    /* 9B756: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9B758: jg 0x9b75f */
    if (CC_G(fl)) goto L_9B75F;
    /* 9B75A: mov al, byte ptr [ecx + eax] */
    SET_LO8(eax, U8((ecx + eax), 0));
    /* 9B75D: jmp 0x9b761 */
    goto L_9B761;
L_9B75F: ;
    /* 9B75F: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
L_9B761: ;
    /* 9B761: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9B763: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
L_9B766: ;
    /* 9B766: mov esi, 0x550e8c */
    esi = 0x550E8Cu;
    /* 9B76B: mov edi, 3 */
    edi = 0x3u;
    /* 9B770: call 0xf1130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F1130)(eax, esi, edi);
    /* 9B775: mov eax, dword ptr [0x550e9c] */
    eax = U32(0x00550E9Cu, 0);
    /* 9B77A: mov al, byte ptr [eax + 0x5d] */
    SET_LO8(eax, U8((eax + 0x5Du), 0));
    /* 9B77D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9B77F: je 0x9b7a0 */
    if (CC_E(fl)) goto L_9B7A0;
    /* 9B781: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 9B783: je 0x9b7a0 */
    if (CC_E(fl)) goto L_9B7A0;
    /* 9B785: mov edx, dword ptr [ebp + 0x6f4] */
    edx = U32((ebp + 0x6F4u), 0);
    /* 9B78B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9B78C: movzx ecx, al */
    ecx = LO8(eax);
    /* 9B78F: movss xmm5, dword ptr [ecx*4 + 0x5724b4] */
    xm5.u[0] = U32((ecx * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 9B798: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 9B79A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9B79B: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_9B7A0: ;
    /* 9B7A0: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* 9B7A3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9B7A5: mov ebp, dword ptr [ebp + 0x6e4] */
    ebp = U32((ebp + 0x6E4u), 0);
    /* 9B7AB: je 0x9b7e7 */
    if (CC_E(fl)) goto L_9B7E7;
    /* 9B7AD: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 9B7AF: jl 0x9b7e7 */
    if (CC_L(fl)) goto L_9B7E7;
    /* 9B7B1: movzx ecx, byte ptr [ebx + 0xc] */
    ecx = U8((ebx + 0xCu), 0);
    /* 9B7B5: cmp ebp, ecx */
    (void)lf_sub(&fl, ebp, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9B7B7: jg 0x9b7e7 */
    if (CC_G(fl)) goto L_9B7E7;
    /* 9B7B9: cmp byte ptr [eax + ebp], 0 */
    (void)lf_sub(&fl, U8((eax + ebp), 0), 0x0u, 0xFFu, 0x80u);
    /* 9B7BD: je 0x9b7e7 */
    if (CC_E(fl)) goto L_9B7E7;
    /* 9B7BF: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 9B7C4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9B7C6: mov esi, dword ptr [0x551080] */
    esi = U32(0x00551080u, 0);
    /* 9B7CC: mov edi, dword ptr [0x551084] */
    edi = U32(0x00551084u, 0);
    /* 9B7D2: je 0x9b7e2 */
    if (CC_E(fl)) goto L_9B7E2;
    /* 9B7D4: mov edx, dword ptr [0x551070] */
    edx = U32(0x00551070u, 0);
    /* 9B7DA: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 9B7DF: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x4u), 0))(ecx);
L_9B7E2: ;
    /* 9B7E2: and esi, 0xffffffef */
    esi = lf_logic(&fl, esi & 0xFFFFFFEFu, 0xFFFFFFFFu, 0x80000000u);
    /* 9B7E5: jmp 0x9b80c */
    goto L_9B80C;
L_9B7E7: ;
    /* 9B7E7: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 9B7EC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9B7EE: mov esi, dword ptr [0x551080] */
    esi = U32(0x00551080u, 0);
    /* 9B7F4: mov edi, dword ptr [0x551084] */
    edi = U32(0x00551084u, 0);
    /* 9B7FA: je 0x9b809 */
    if (CC_E(fl)) goto L_9B809;
    /* 9B7FC: mov eax, dword ptr [0x551070] */
    eax = U32(0x00551070u, 0);
    /* 9B801: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 9B806: call dword ptr [eax + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x4u), 0))(ecx);
L_9B809: ;
    /* 9B809: or esi, 0x10 */
    esi = lf_logic(&fl, esi | 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_9B80C: ;
    /* 9B80C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9B80D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9B80E: mov edx, 3 */
    edx = 0x3u;
    /* 9B813: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 9B818: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 9B81D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9B81E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9B81F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9B820: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9B821: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 9B824: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
