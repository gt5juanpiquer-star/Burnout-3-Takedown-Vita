/* 0x0020B320 — elevado automáticamente de 346 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001F6070(void);
extern void fn_0020A440(void);
extern void fn_002F5934(void);
extern void fn_002F594C(void);
extern void fn_002F5B18(void);
extern void fn_002F74EC(void);
extern void fn_002F7510(void);
extern void fn_002F7534(void);
extern void fn_002F757E(void);
extern void fn_002F75B3(void);
extern void fn_002F75D7(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0020B320(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(5478);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 240 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_20B320: ;
    /* 20B320: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B321: mov edi, dword ptr [esp + 8] */
    edi = P_U32((esp + 0x8u), 0);
    /* 20B325: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20B327: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B328: call 0x1f6070 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001F6070)(P_U32(esp, 0), P_U32(esp, 4));
    /* 20B32D: mov eax, dword ptr [edi + 0x30] */
    eax = U32((edi + 0x30u), 0);
    /* 20B330: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B333: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20B335: je 0x20b40d */
    if (CC_E(fl)) goto L_20B40D;
    /* 20B33B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B33C: mov esi, dword ptr [eax + 0x20] */
    esi = U32((eax + 0x20u), 0);
    /* 20B33F: test byte ptr [esi + 0x48], 0x20 */
    (void)lf_logic(&fl, U8((esi + 0x48u), 0) & 0x20u, 0xFFu, 0x80u);
    /* 20B343: je 0x20b358 */
    if (CC_E(fl)) goto L_20B358;
    /* 20B345: mov eax, dword ptr [esi + 0x40] */
    eax = U32((esi + 0x40u), 0);
    /* 20B348: mov ecx, dword ptr [edi + 0x6c] */
    ecx = U32((edi + 0x6Cu), 0);
    /* 20B34B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 20B34D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B34E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B34F: call 0x2f7510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002F7510)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 20B354: and dword ptr [esi + 0x48], 0xffffffdf */
    U32((esi + 0x48u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x48u), 0) & 0xFFFFFFDFu, 0xFFFFFFFFu, 0x80000000u));
L_20B358: ;
    /* 20B358: test byte ptr [esi + 0x48], 0x40 */
    (void)lf_logic(&fl, U8((esi + 0x48u), 0) & 0x40u, 0xFFu, 0x80u);
    /* 20B35C: je 0x20b371 */
    if (CC_E(fl)) goto L_20B371;
    /* 20B35E: mov edx, dword ptr [esi + 0x44] */
    edx = U32((esi + 0x44u), 0);
    /* 20B361: mov eax, dword ptr [edi + 0x6c] */
    eax = U32((edi + 0x6Cu), 0);
    /* 20B364: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 20B366: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B367: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B368: call 0x2f74ec */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002F74EC)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 20B36D: and dword ptr [esi + 0x48], 0xffffffbf */
    U32((esi + 0x48u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x48u), 0) & 0xFFFFFFBFu, 0xFFFFFFFFu, 0x80000000u));
L_20B371: ;
    /* 20B371: test byte ptr [esi + 0x48], 0x10 */
    (void)lf_logic(&fl, U8((esi + 0x48u), 0) & 0x10u, 0xFFu, 0x80u);
    /* 20B375: je 0x20b38a */
    if (CC_E(fl)) goto L_20B38A;
    /* 20B377: mov ecx, dword ptr [esi + 0x3c] */
    ecx = U32((esi + 0x3Cu), 0);
    /* 20B37A: mov edx, dword ptr [edi + 0x6c] */
    edx = U32((edi + 0x6Cu), 0);
    /* 20B37D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 20B37F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B380: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B381: call 0x2f75b3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002F75B3)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 20B386: and dword ptr [esi + 0x48], 0xffffffef */
    U32((esi + 0x48u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x48u), 0) & 0xFFFFFFEFu, 0xFFFFFFFFu, 0x80000000u));
L_20B38A: ;
    /* 20B38A: test byte ptr [esi + 0x48], 0xc */
    (void)lf_logic(&fl, U8((esi + 0x48u), 0) & 0xCu, 0xFFu, 0x80u);
    /* 20B38E: je 0x20b3c1 */
    if (CC_E(fl)) goto L_20B3C1;
    /* 20B390: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* 20B393: fld dword ptr [esi + 0x18] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x18u), 0)));
    /* 20B396: mov ecx, dword ptr [esi + 0x1c] */
    ecx = U32((esi + 0x1Cu), 0);
    /* 20B399: fchs  */
    fp[0] = -fp[0];
    /* 20B39B: mov edx, dword ptr [esi + 0x2c] */
    edx = U32((esi + 0x2Cu), 0);
    /* 20B39E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 20B3A0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B3A1: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* 20B3A4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B3A5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B3A6: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 20B3A9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B3AA: fld dword ptr [esi + 0x24] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x24u), 0)));
    /* 20B3AD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B3AE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B3AF: fchs  */
    fp[0] = -fp[0];
    /* 20B3B1: mov ecx, dword ptr [edi + 0x6c] */
    ecx = U32((edi + 0x6Cu), 0);
    /* 20B3B4: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 20B3B7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B3B8: call 0x2f7534 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_002F7534)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 20B3BD: and dword ptr [esi + 0x48], 0xfffffff3 */
    U32((esi + 0x48u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x48u), 0) & 0xFFFFFFF3u, 0xFFFFFFFFu, 0x80000000u));
L_20B3C1: ;
    /* 20B3C1: test byte ptr [esi + 0x48], 1 */
    (void)lf_logic(&fl, U8((esi + 0x48u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 20B3C5: je 0x20b3e6 */
    if (CC_E(fl)) goto L_20B3E6;
    /* 20B3C7: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* 20B3CA: fld dword ptr [esi] */
    fp[0] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 20B3CC: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 20B3CF: fchs  */
    fp[0] = -fp[0];
    /* 20B3D1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 20B3D3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B3D4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B3D5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B3D6: mov ecx, dword ptr [edi + 0x6c] */
    ecx = U32((edi + 0x6Cu), 0);
    /* 20B3D9: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 20B3DC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B3DD: call 0x2f757e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_002F757E)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 20B3E2: and dword ptr [esi + 0x48], 0xfffffffe */
    U32((esi + 0x48u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x48u), 0) & 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u));
L_20B3E6: ;
    /* 20B3E6: test byte ptr [esi + 0x48], 2 */
    (void)lf_logic(&fl, U8((esi + 0x48u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 20B3EA: je 0x20b40c */
    if (CC_E(fl)) goto L_20B40C;
    /* 20B3EC: mov edx, dword ptr [esi + 0x14] */
    edx = U32((esi + 0x14u), 0);
    /* 20B3EF: fld dword ptr [esi + 0xc] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0xCu), 0)));
    /* 20B3F2: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 20B3F5: fchs  */
    fp[0] = -fp[0];
    /* 20B3F7: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 20B3F9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B3FA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B3FB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B3FC: mov ecx, dword ptr [edi + 0x6c] */
    ecx = U32((edi + 0x6Cu), 0);
    /* 20B3FF: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 20B402: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B403: call 0x2f75d7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_002F75D7)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 20B408: and dword ptr [esi + 0x48], 0xfffffffd */
    U32((esi + 0x48u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x48u), 0) & 0xFFFFFFFDu, 0xFFFFFFFFu, 0x80000000u));
L_20B40C: ;
    /* 20B40C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_20B40D: ;
    /* 20B40D: test byte ptr [edi + 0x68], 2 */
    (void)lf_logic(&fl, U8((edi + 0x68u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 20B411: je 0x20b42f */
    if (CC_E(fl)) goto L_20B42F;
    /* 20B413: mov edx, dword ptr [edi + 0x68] */
    edx = U32((edi + 0x68u), 0);
    /* 20B416: mov ecx, dword ptr [edi + 0x6c] */
    ecx = U32((edi + 0x6Cu), 0);
    /* 20B419: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B41A: lea eax, [edi + 0x34] */
    eax = (edi + 0x34u);
    /* 20B41D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B41E: call 0x20a440 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0020A440)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 20B423: mov edx, dword ptr [edi + 0x68] */
    edx = U32((edi + 0x68u), 0);
    /* 20B426: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B429: and edx, 0xfffffffd */
    edx = lf_logic(&fl, edx & 0xFFFFFFFDu, 0xFFFFFFFFu, 0x80000000u);
    /* 20B42C: mov dword ptr [edi + 0x68], edx */
    U32((edi + 0x68u), 0) = (uint32_t)(edx);
L_20B42F: ;
    /* 20B42F: test byte ptr [edi + 0x68], 8 */
    (void)lf_logic(&fl, U8((edi + 0x68u), 0) & 0x8u, 0xFFu, 0x80u);
    /* 20B433: je 0x20b447 */
    if (CC_E(fl)) goto L_20B447;
    /* 20B435: mov eax, dword ptr [edi + 0x68] */
    eax = U32((edi + 0x68u), 0);
    /* 20B438: mov ecx, dword ptr [edi + 0x6c] */
    ecx = U32((edi + 0x6Cu), 0);
    /* 20B43B: and eax, 0xfffffff7 */
    eax = lf_logic(&fl, eax & 0xFFFFFFF7u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B43E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B43F: mov dword ptr [edi + 0x68], eax */
    U32((edi + 0x68u), 0) = (uint32_t)(eax);
    /* 20B442: call 0x2f5934 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F5934)(P_U32(esp, 0));
    esp += 4;
L_20B447: ;
    /* 20B447: test byte ptr [edi + 0x68], 4 */
    (void)lf_logic(&fl, U8((edi + 0x68u), 0) & 0x4u, 0xFFu, 0x80u);
    /* 20B44B: je 0x20b471 */
    if (CC_E(fl)) goto L_20B471;
    /* 20B44D: mov eax, dword ptr [edi + 0x64] */
    eax = U32((edi + 0x64u), 0);
    /* 20B450: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20B451: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B454: ja 0x20b468 */
    if (CC_A(fl)) goto L_20B468;
    /* 20B456: jmp dword ptr [eax*4 + 0x20b47c] */
    switch (eax) {
    case 0: goto L_20B468;
    case 1: goto L_20B468;
    case 2: goto L_20B45D;
    case 3: goto L_20B468;
    case 4: goto L_20B468;
    default: goto Lret;
    }
L_20B45D: ;
    /* 20B45D: mov edx, dword ptr [edi + 0x6c] */
    edx = U32((edi + 0x6Cu), 0);
    /* 20B460: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20B462: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B463: call 0x2f594c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F594C)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_20B468: ;
    /* 20B468: mov eax, dword ptr [edi + 0x68] */
    eax = U32((edi + 0x68u), 0);
    /* 20B46B: and eax, 0xfffffffb */
    eax = lf_logic(&fl, eax & 0xFFFFFFFBu, 0xFFFFFFFFu, 0x80000000u);
    /* 20B46E: mov dword ptr [edi + 0x68], eax */
    U32((edi + 0x68u), 0) = (uint32_t)(eax);
L_20B471: ;
    /* 20B471: call 0x2f5b18 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002F5B18)();
    /* 20B476: mov eax, edi */
    eax = edi;
    /* 20B478: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 20B479: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
