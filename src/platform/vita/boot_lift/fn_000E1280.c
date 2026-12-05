/* 0x000E1280 — elevado automáticamente de 679 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000D8800(void);
extern void fn_000DA4B0(void);
extern void fn_000E0DF0(void);
extern void fn_00141350(void);
extern void fn_001C6C80(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000E1280(uint32_t a_s0)
{
    XB_COV(2771);
    { extern void boot_log(const char *, ...); static unsigned nw; if (nw++ < 3 || (nw % 500) == 0) boot_log("WIDG fn_000E1280 #%u HSM=%X 550C44=%X", nw, U32(0x567534u, 0), U8(0x550C44u, 0)); }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_E1280: ;
    /* E1280: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E1281: mov ebp, esp */
    ebp = esp;
    /* E1283: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* E1286: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E1287: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E1288: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E1289: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* E128C: movsx esi, word ptr [edi + 8] */
    esi = SX16(U16((edi + 0x8u), 0));
    /* E1290: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E1291: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* E1294: call 0xda4b0 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_edi; xb_ho_edi = edi; }
    eax = ((lfs_uint32_t_u)fn_000DA4B0)(P_U32(esp, 0));
    { extern uint32_t xb_ho_edi; edi = xb_ho_edi; } /*HIDOUT*/
    esp += 4;   /* ret 4 del llamado: stdcall limpia sus argumentos */
    /* E1299: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E129A: call 0xe0df0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E0DF0)(P_U32(esp, 0));
    esp += 4;
    /* E129F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E12A0: call 0xd8800 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D8800)(P_U32(esp, 0));
    esp += 4;
    /* E12A5: mov eax, dword ptr [edi + 0x24c] */
    eax = U32((edi + 0x24Cu), 0);
    /* E12AB: movss xmm0, dword ptr [0x571a18] */
    xm0.u[0] = U32(0x00571A18u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E12B3: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E12B5: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E12B7: mov byte ptr [edi + 0x8e7], bl */
    U8((edi + 0x8E7u), 0) = (uint8_t)(LO8(ebx));
    /* E12BD: mov byte ptr [edi + 0x8e4], 6 */
    U8((edi + 0x8E4u), 0) = (uint8_t)(0x6u);
    /* E12C4: movss dword ptr [edi + 0x704], xmm0 */
    U32((edi + 0x704u), 0) = xm0.u[0];
    /* E12CC: je 0xe12fe */
    if (CC_E(fl)) goto L_E12FE;
    /* E12CE: movss xmm0, dword ptr [0x5719c0] */
    xm0.u[0] = U32(0x005719C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E12D6: movss xmm1, dword ptr [0x571b28] */
    xm1.u[0] = U32(0x00571B28u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E12DE: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* E12E2: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* E12E6: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* E12E9: movss dword ptr [ebp - 8], xmm1 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm1.u[0];
    /* E12EE: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* E12F1: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* E12F6: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* E12F9: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* E12FB: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
L_E12FE: ;
    /* E12FE: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* E1303: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E1304: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E1305: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* E130A: push 0x3e75c28f */
    esp -= 4;
    P_U32(esp, 0) = 0x3E75C28Fu;
    /* E130F: push 0xe137fc23 */
    esp -= 4;
    P_U32(esp, 0) = 0xE137FC23u;
    /* E1314: push 0x24d40000 */
    esp -= 4;
    P_U32(esp, 0) = 0x24D40000u;
    /* E1319: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* E131E: mov eax, dword ptr [0x4a2110] */
    eax = U32(0x004A2110u, 0);
    /* E1323: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E1325: mov byte ptr [0x4a2114], bl */
    U8(0x004A2114u, 0) = (uint8_t)(LO8(ebx));
    /* E132B: je 0xe133f */
    if (CC_E(fl)) goto L_E133F;
    /* E132D: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* E1332: mov ecx, esi */
    ecx = esi;
    /* E1334: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* E1339: mov dword ptr [0x4a2110], ebx */
    U32(0x004A2110u, 0) = (uint32_t)(ebx);
L_E133F: ;
    /* E133F: mov eax, dword ptr [0x4a2118] */
    eax = U32(0x004A2118u, 0);
    /* E1344: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E1346: je 0xe135a */
    if (CC_E(fl)) goto L_E135A;
    /* E1348: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* E134D: mov ecx, esi */
    ecx = esi;
    /* E134F: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* E1354: mov dword ptr [0x4a2118], ebx */
    U32(0x004A2118u, 0) = (uint32_t)(ebx);
L_E135A: ;
    /* E135A: mov eax, dword ptr [edi + 0x1f0] */
    eax = U32((edi + 0x1F0u), 0);
    /* E1360: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E1362: je 0xe13b6 */
    if (CC_E(fl)) goto L_E13B6;
    /* E1364: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* E136A: mov ecx, esi */
    ecx = esi;
    /* E136C: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E136F: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* E1372: lea edx, [ecx + edx + 4] */
    edx = (ecx + edx + 0x4u);
    /* E1376: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* E1378: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E137A: je 0xe1385 */
    if (CC_E(fl)) goto L_E1385;
    /* E137C: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* E137F: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
    /* E1382: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
L_E1385: ;
    /* E1385: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* E1388: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E138A: je 0xe1398 */
    if (CC_E(fl)) goto L_E1398;
    /* E138C: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* E138E: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* E1390: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* E1393: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* E1396: jmp 0xe139d */
    goto L_E139D;
L_E1398: ;
    /* E1398: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* E139A: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_E139D: ;
    /* E139D: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* E139F: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* E13A2: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E13A4: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* E13A6: je 0xe13ab */
    if (CC_E(fl)) goto L_E13AB;
    /* E13A8: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_E13AB: ;
    /* E13AB: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* E13AD: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* E13B0: mov dword ptr [edi + 0x1f0], ebx */
    U32((edi + 0x1F0u), 0) = (uint32_t)(ebx);
L_E13B6: ;
    /* E13B6: mov eax, dword ptr [edi + 0x1f4] */
    eax = U32((edi + 0x1F4u), 0);
    /* E13BC: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E13BE: je 0xe1412 */
    if (CC_E(fl)) goto L_E1412;
    /* E13C0: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* E13C6: mov ecx, esi */
    ecx = esi;
    /* E13C8: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E13CB: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* E13CE: lea edx, [ecx + edx + 4] */
    edx = (ecx + edx + 0x4u);
    /* E13D2: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* E13D4: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E13D6: je 0xe13e1 */
    if (CC_E(fl)) goto L_E13E1;
    /* E13D8: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* E13DB: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
    /* E13DE: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
L_E13E1: ;
    /* E13E1: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* E13E4: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E13E6: je 0xe13f4 */
    if (CC_E(fl)) goto L_E13F4;
    /* E13E8: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* E13EA: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* E13EC: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* E13EF: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* E13F2: jmp 0xe13f9 */
    goto L_E13F9;
L_E13F4: ;
    /* E13F4: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* E13F6: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_E13F9: ;
    /* E13F9: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* E13FB: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* E13FE: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E1400: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* E1402: je 0xe1407 */
    if (CC_E(fl)) goto L_E1407;
    /* E1404: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_E1407: ;
    /* E1407: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* E1409: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* E140C: mov dword ptr [edi + 0x1f4], ebx */
    U32((edi + 0x1F4u), 0) = (uint32_t)(ebx);
L_E1412: ;
    /* E1412: mov eax, dword ptr [edi + 0x1f8] */
    eax = U32((edi + 0x1F8u), 0);
    /* E1418: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E141A: je 0xe146e */
    if (CC_E(fl)) goto L_E146E;
    /* E141C: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* E1422: mov ecx, esi */
    ecx = esi;
    /* E1424: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E1427: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* E142A: lea edx, [ecx + edx + 4] */
    edx = (ecx + edx + 0x4u);
    /* E142E: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* E1430: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E1432: je 0xe143d */
    if (CC_E(fl)) goto L_E143D;
    /* E1434: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* E1437: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
    /* E143A: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
L_E143D: ;
    /* E143D: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* E1440: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E1442: je 0xe1450 */
    if (CC_E(fl)) goto L_E1450;
    /* E1444: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* E1446: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* E1448: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* E144B: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* E144E: jmp 0xe1455 */
    goto L_E1455;
L_E1450: ;
    /* E1450: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* E1452: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_E1455: ;
    /* E1455: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* E1457: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* E145A: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E145C: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* E145E: je 0xe1463 */
    if (CC_E(fl)) goto L_E1463;
    /* E1460: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_E1463: ;
    /* E1463: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* E1465: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* E1468: mov dword ptr [edi + 0x1f8], ebx */
    U32((edi + 0x1F8u), 0) = (uint32_t)(ebx);
L_E146E: ;
    /* E146E: mov eax, dword ptr [edi + 0x1fc] */
    eax = U32((edi + 0x1FCu), 0);
    /* E1474: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E1476: je 0xe14ca */
    if (CC_E(fl)) goto L_E14CA;
    /* E1478: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* E147E: mov ecx, esi */
    ecx = esi;
    /* E1480: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E1483: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* E1486: lea edx, [ecx + edx + 4] */
    edx = (ecx + edx + 0x4u);
    /* E148A: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* E148C: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E148E: je 0xe1499 */
    if (CC_E(fl)) goto L_E1499;
    /* E1490: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* E1493: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
    /* E1496: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
L_E1499: ;
    /* E1499: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* E149C: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E149E: je 0xe14ac */
    if (CC_E(fl)) goto L_E14AC;
    /* E14A0: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* E14A2: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* E14A4: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* E14A7: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* E14AA: jmp 0xe14b1 */
    goto L_E14B1;
L_E14AC: ;
    /* E14AC: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* E14AE: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_E14B1: ;
    /* E14B1: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* E14B3: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* E14B6: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E14B8: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* E14BA: je 0xe14bf */
    if (CC_E(fl)) goto L_E14BF;
    /* E14BC: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_E14BF: ;
    /* E14BF: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* E14C1: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* E14C4: mov dword ptr [edi + 0x1fc], ebx */
    U32((edi + 0x1FCu), 0) = (uint32_t)(ebx);
L_E14CA: ;
    /* E14CA: mov eax, dword ptr [edi + 0x200] */
    eax = U32((edi + 0x200u), 0);
    /* E14D0: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E14D2: je 0xe151e */
    if (CC_E(fl)) goto L_E151E;
    /* E14D4: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* E14DA: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E14DD: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* E14E0: lea edx, [esi + ecx + 4] */
    edx = (esi + ecx + 0x4u);
    /* E14E4: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* E14E6: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E14E8: je 0xe14f0 */
    if (CC_E(fl)) goto L_E14F0;
    /* E14EA: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* E14ED: mov dword ptr [ecx + 4], esi */
    U32((ecx + 0x4u), 0) = (uint32_t)(esi);
L_E14F0: ;
    /* E14F0: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* E14F3: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E14F5: je 0xe1500 */
    if (CC_E(fl)) goto L_E1500;
    /* E14F7: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* E14F9: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* E14FB: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* E14FE: jmp 0xe1505 */
    goto L_E1505;
L_E1500: ;
    /* E1500: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* E1502: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_E1505: ;
    /* E1505: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* E1507: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* E150A: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E150C: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* E150E: je 0xe1513 */
    if (CC_E(fl)) goto L_E1513;
    /* E1510: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_E1513: ;
    /* E1513: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* E1515: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* E1518: mov dword ptr [edi + 0x200], ebx */
    U32((edi + 0x200u), 0) = (uint32_t)(ebx);
L_E151E: ;
    /* E151E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E151F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E1520: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E1521: mov esp, ebp */
    esp = ebp;
    /* E1523: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E1524: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
