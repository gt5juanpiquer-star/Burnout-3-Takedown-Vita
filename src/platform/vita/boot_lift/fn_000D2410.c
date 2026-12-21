/* 0x000D2410 — elevado automáticamente de 2440 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00018620(void);
extern void fn_0001BF70(void);
extern void fn_000D2E80(void);
extern void fn_000D2F80(void);
extern void fn_000ED540(void);
extern void fn_000EDAC0(void);
extern void fn_001B3290(void);
extern void fn_001B5F60(void);
extern void fn_001B6080(void);
extern void fn_001C2B50(void);
/* Ancho original en XMM6, argumento oculto de LTCG. */
typedef uint32_t (*lfs_text_measure_xmm6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float);
extern void fn_001C3680(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_000D2410(uint32_t eax, uint32_t ecx)
{
    XB_COV(2700);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(400), esp;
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
    esp = lf_base + 400 - 4;
    P_U32(esp, 0) = 0;
L_D2410: ;

    /* D2410: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D2411: mov ebp, esp */
    ebp = esp;
    /* D2413: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* D2416: sub esp, 0x44 */
    esp = lf_sub(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* D2419: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* D241C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D241D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D241E: mov esi, eax */
    esi = eax;
    /* D2420: mov al, byte ptr [0x554cca] */
    SET_LO8(eax, U8(0x00554CCAu, 0));
    /* D2425: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* D2427: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D2428: mov edi, ecx */
    edi = ecx;
    /* D242A: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* D2430: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* D2436: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* D243C: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* D2442: je 0xd244e */
    if (CC_E(fl)) goto L_D244E;
    /* D2444: mov ecx, 0x554cc0 */
    ecx = 0x554CC0u;
    /* D2449: call 0xed540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000ED540)(ecx);
L_D244E: ;
    /* D244E: mov eax, dword ptr [0x557e30] */
    eax = U32(0x00557E30u, 0);
    /* D2453: movaps xmm0, xmmword ptr [0x557c50] */
    lf_load_ps(&xm0, 0x00557C50u);
    /* D245A: mov ebx, esi */
    ebx = esi;
    /* D245C: imul ebx, ebx, 0xea00 */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)0xEA00u; uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* D2462: add ebx, 0x42f3d8 */
    ebx = lf_add(&fl, ebx, 0x42F3D8u, 0xFFFFFFFFu, 0x80000000u);
    /* D2468: cmp eax, 0x55af28 */
    (void)lf_sub(&fl, eax, 0x55AF28u, 0xFFFFFFFFu, 0x80000000u);
    /* D246D: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* D2472: jne 0xd2548 */
    if (CC_NE(fl)) goto L_D2548;
    /* D2478: mov al, byte ptr [ebx + 0x49b] */
    SET_LO8(eax, U8((ebx + 0x49Bu), 0));
    /* D247E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* D2480: je 0xd24db */
    if (CC_E(fl)) goto L_D24DB;
    /* D2482: movss xmm1, dword ptr [0x397270] */
    xm1.u[0] = U32(0x00397270u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D248A: mov eax, dword ptr [edi + 0x88] */
    eax = U32((edi + 0x88u), 0);
    /* D2490: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D2498: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* D249E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* D24A0: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* D24A6: movss xmm1, dword ptr [edi + 0xf4] */
    xm1.u[0] = U32((edi + 0xF4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D24AE: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* D24B0: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* D24B4: addss xmm1, dword ptr [eax + 4] */
    xm1.f[0] = xm1.f[0] + F32((eax + 0x4u), 0);
    /* D24B9: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* D24BC: lea ecx, [edi + 0x70] */
    ecx = (edi + 0x70u);
    /* D24BF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D24C0: mov ecx, dword ptr [eax + 0x22c4] */
    ecx = U32((eax + 0x22C4u), 0);
    /* D24C6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D24C7: push 0x557c40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C40u;
    /* D24CC: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* D24D0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D24D1: lea eax, [esp + 0x48] */
    eax = (esp + 0x48u);
    /* D24D5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D24D6: jmp 0xd269e */
    goto L_D269E;
L_D24DB: ;
    /* D24DB: mov eax, esi */
    eax = esi;
    /* D24DD: mov ecx, 0x421048 */
    ecx = 0x421048u;
    /* D24E2: call 0x18620 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00018620)(eax, ecx);
    /* D24E7: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* D24EA: jne 0xd26ca */
    if (CC_NE(fl)) goto L_D26CA;
    /* D24F0: movss xmm1, dword ptr [0x397270] */
    xm1.u[0] = U32(0x00397270u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D24F8: mov ecx, dword ptr [edi + 0x88] */
    ecx = U32((edi + 0x88u), 0);
    /* D24FE: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D2506: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* D250B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* D250D: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* D2513: movss xmm1, dword ptr [edi + 0xf4] */
    xm1.u[0] = U32((edi + 0xF4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D251B: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* D251D: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* D2521: addss xmm1, dword ptr [ecx + 4] */
    xm1.f[0] = xm1.f[0] + F32((ecx + 0x4u), 0);
    /* D2526: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* D2529: lea edx, [edi + 0x70] */
    edx = (edi + 0x70u);
    /* D252C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D252D: mov edx, dword ptr [ecx + 0x220] */
    edx = U32((ecx + 0x220u), 0);
    /* D2533: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D2534: push 0x557c40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C40u;
    /* D2539: lea eax, [esp + 0x4c] */
    eax = (esp + 0x4Cu);
    /* D253D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D253E: lea ecx, [esp + 0x48] */
    ecx = (esp + 0x48u);
    /* D2542: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D2543: jmp 0xd269e */
    goto L_D269E;
L_D2548: ;
    /* D2548: cmp eax, 0x55af34 */
    (void)lf_sub(&fl, eax, 0x55AF34u, 0xFFFFFFFFu, 0x80000000u);
    /* D254D: je 0xd255a */
    if (CC_E(fl)) goto L_D255A;
    /* D254F: cmp eax, 0x55af60 */
    (void)lf_sub(&fl, eax, 0x55AF60u, 0xFFFFFFFFu, 0x80000000u);
    /* D2554: jne 0xd26ca */
    if (CC_NE(fl)) goto L_D26CA;
L_D255A: ;
    /* D255A: mov al, byte ptr [ebx + 0x49b] */
    SET_LO8(eax, U8((ebx + 0x49Bu), 0));
    /* D2560: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* D2562: je 0xd2635 */
    if (CC_E(fl)) goto L_D2635;
    /* D2568: movss xmm1, dword ptr [0x397270] */
    xm1.u[0] = U32(0x00397270u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D2570: mov edx, dword ptr [0x4d2390] */
    edx = U32(0x004D2390u, 0);
    /* D2576: cmp edx, dword ptr [0x44ced4] */
    (void)lf_sub(&fl, edx, U32(0x0044CED4u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* D257C: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D2584: mov esi, dword ptr [edi + 0x8c] */
    esi = U32((edi + 0x8Cu), 0);
    /* D258A: movss xmm6, dword ptr [0x57142c] */
    xm6.u[0] = U32(0x0057142Cu, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* D2592: movss dword ptr [esp + 0x30], xmm1 */
    P_U32((esp + 0x30u), 0) = xm1.u[0];
    /* D2598: movss xmm1, dword ptr [edi + 0xf4] */
    xm1.u[0] = U32((edi + 0xF4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D25A0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* D25A2: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* D25A4: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* D25AA: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* D25B0: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* D25B4: jge 0xd25f6 */
    if (CC_GE(fl)) goto L_D25F6;
    /* D25B6: mov eax, dword ptr [edi + 0x88] */
    eax = U32((edi + 0x88u), 0);
    /* D25BC: addss xmm1, dword ptr [eax + 4] */
    xm1.f[0] = xm1.f[0] + F32((eax + 0x4u), 0);
    /* D25C1: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* D25C7: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* D25CA: lea ecx, [edi + 0x70] */
    ecx = (edi + 0x70u);
    /* D25CD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D25CE: mov ecx, dword ptr [eax + 0x22c8] */
    ecx = U32((eax + 0x22C8u), 0);
    /* D25D4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D25D5: push 0x557c40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C40u;
    /* D25DA: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* D25DE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D25DF: lea eax, [esp + 0x48] */
    eax = (esp + 0x48u);
    /* D25E3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D25E4: movss dword ptr [esp + 0x50], xmm1 */
    P_U32((esp + 0x50u), 0) = xm1.u[0];
    /* D25EA: call 0x1c2b50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_text_measure_xmm6)fn_001C2B50)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), xm6.f[0]);
    esp += 28;
    /* D25EF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* D25F0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D25F1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D25F2: mov esp, ebp */
    esp = ebp;
    /* D25F4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* D25F5: ret  */
    goto Lret;
L_D25F6: ;
    /* D25F6: mov ecx, dword ptr [edi + 0x88] */
    ecx = U32((edi + 0x88u), 0);
    /* D25FC: addss xmm1, dword ptr [ecx + 4] */
    xm1.f[0] = xm1.f[0] + F32((ecx + 0x4u), 0);
    /* D2601: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* D2606: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* D2609: lea edx, [edi + 0x70] */
    edx = (edi + 0x70u);
    /* D260C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D260D: mov edx, dword ptr [ecx + 0x22c4] */
    edx = U32((ecx + 0x22C4u), 0);
    /* D2613: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D2614: push 0x557c40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C40u;
    /* D2619: lea eax, [esp + 0x4c] */
    eax = (esp + 0x4Cu);
    /* D261D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D261E: lea ecx, [esp + 0x48] */
    ecx = (esp + 0x48u);
    /* D2622: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D2623: movss dword ptr [esp + 0x50], xmm1 */
    P_U32((esp + 0x50u), 0) = xm1.u[0];
    /* D2629: call 0x1c2b50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_text_measure_xmm6)fn_001C2B50)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), xm6.f[0]);
    esp += 28;
    /* D262E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* D262F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D2630: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D2631: mov esp, ebp */
    esp = ebp;
    /* D2633: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* D2634: ret  */
    goto Lret;
L_D2635: ;
    /* D2635: mov eax, esi */
    eax = esi;
    /* D2637: mov ecx, 0x421048 */
    ecx = 0x421048u;
    /* D263C: call 0x18620 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00018620)(eax, ecx);
    /* D2641: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* D2644: jne 0xd26ca */
    if (CC_NE(fl)) goto L_D26CA;
    /* D264A: movss xmm1, dword ptr [0x397270] */
    xm1.u[0] = U32(0x00397270u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D2652: mov edx, dword ptr [edi + 0x88] */
    edx = U32((edi + 0x88u), 0);
    /* D2658: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D2660: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* D2666: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* D2668: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* D266E: movss xmm1, dword ptr [edi + 0xf4] */
    xm1.u[0] = U32((edi + 0xF4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D2676: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* D2678: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* D267C: addss xmm1, dword ptr [edx + 4] */
    xm1.f[0] = xm1.f[0] + F32((edx + 0x4u), 0);
    /* D2681: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* D2684: lea eax, [edi + 0x70] */
    eax = (edi + 0x70u);
    /* D2687: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D2688: mov eax, dword ptr [edx + 0x220] */
    eax = U32((edx + 0x220u), 0);
    /* D268E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D268F: push 0x557c40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C40u;
    /* D2694: lea ecx, [esp + 0x4c] */
    ecx = (esp + 0x4Cu);
    /* D2698: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D2699: lea edx, [esp + 0x48] */
    edx = (esp + 0x48u);
    /* D269D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_D269E: ;
    /* D269E: mov esi, dword ptr [edi + 0x8c] */
    esi = U32((edi + 0x8Cu), 0);
    /* D26A4: movss xmm6, dword ptr [0x57142c] */
    xm6.u[0] = U32(0x0057142Cu, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* D26AC: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* D26B2: movss dword ptr [esp + 0x58], xmm0 */
    P_U32((esp + 0x58u), 0) = xm0.u[0];
    /* D26B8: movss dword ptr [esp + 0x50], xmm1 */
    P_U32((esp + 0x50u), 0) = xm1.u[0];
    /* D26BE: call 0x1c2b50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_text_measure_xmm6)fn_001C2B50)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), xm6.f[0]);
    esp += 28;
    /* D26C3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* D26C4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D26C5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D26C6: mov esp, ebp */
    esp = ebp;
    /* D26C8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* D26C9: ret  */
    goto Lret;
L_D26CA: ;
    /* D26CA: movss xmm1, dword ptr [0x397270] */
    xm1.u[0] = U32(0x00397270u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D26D2: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D26DA: mov eax, dword ptr [edi + 0x88] */
    eax = U32((edi + 0x88u), 0);
    /* D26E0: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* D26E6: mov esi, dword ptr [edi + 0x8c] */
    esi = U32((edi + 0x8Cu), 0);
    /* D26EC: movss xmm6, dword ptr [0x57142c] */
    xm6.u[0] = U32(0x0057142Cu, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* D26F4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* D26F6: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* D26FC: movss xmm1, dword ptr [edi + 0xf4] */
    xm1.u[0] = U32((edi + 0xF4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D2704: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* D2706: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* D270A: addss xmm1, dword ptr [eax + 4] */
    xm1.f[0] = xm1.f[0] + F32((eax + 0x4u), 0);
    /* D270F: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* D2712: lea ecx, [edi + 0x70] */
    ecx = (edi + 0x70u);
    /* D2715: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D2716: mov ecx, dword ptr [eax + 0x22c4] */
    ecx = U32((eax + 0x22C4u), 0);
    /* D271C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D271D: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* D2721: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D2722: lea eax, [esp + 0x4c] */
    eax = (esp + 0x4Cu);
    /* D2726: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D2727: lea ecx, [esp + 0x48] */
    ecx = (esp + 0x48u);
    /* D272B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D272C: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* D2732: movss dword ptr [esp + 0x58], xmm0 */
    P_U32((esp + 0x58u), 0) = xm0.u[0];
    /* D2738: movss dword ptr [esp + 0x50], xmm1 */
    P_U32((esp + 0x50u), 0) = xm1.u[0];
    /* D273E: call 0x1c2b50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_text_measure_xmm6)fn_001C2B50)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), xm6.f[0]);
    esp += 28;
    /* D2743: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D274B: lea edx, [edi + 0x118] */
    edx = (edi + 0x118u);
    /* D2751: mov dword ptr [edi + 0x108], edx */
    U32((edi + 0x108u), 0) = (uint32_t)(edx);
    /* D2757: mov edx, dword ptr [edi + 0x5dc] */
    edx = U32((edi + 0x5DCu), 0);
    /* D275D: lea eax, [edi + 0x154] */
    eax = (edi + 0x154u);
    /* D2763: lea ecx, [edi + 0x16c] */
    ecx = (edi + 0x16Cu);
    /* D2769: mov dword ptr [edi + 0x10c], eax */
    U32((edi + 0x10Cu), 0) = (uint32_t)(eax);
    /* D276F: mov dword ptr [edi + 0x110], ecx */
    U32((edi + 0x110u), 0) = (uint32_t)(ecx);
    /* D2775: mov dword ptr [edi + 0x114], edx */
    U32((edi + 0x114u), 0) = (uint32_t)(edx);
    /* D277B: lea eax, [edi + 0xf8] */
    eax = (edi + 0xF8u);
    /* D2781: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* D2787: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* D278B: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* D2791: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* D2795: mov dword ptr [esp + 0x38], eax */
    P_U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* D2799: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D279B: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* D279E: mov dword ptr [edi + 0x100], 5 */
    U32((edi + 0x100u), 0) = (uint32_t)(0x5u);
    /* D27A8: mov dword ptr [edi + 0x104], 2 */
    U32((edi + 0x104u), 0) = (uint32_t)(0x2u);
    /* D27B2: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* D27B4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D27B5: lea esi, [esp + 0x24] */
    esi = (esp + 0x24u);
    /* D27B9: call 0x1b5f60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001B5F60)(esi, P_U32(esp, 0));
    esp += 4;
    /* D27BE: call 0x1b6080 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B6080)(esi);
    /* D27C3: cvtsi2ss xmm0, dword ptr [0x571468] */
    xm0.f[0] = (float)(int32_t)U32(0x00571468u, 0);
    /* D27CB: lea eax, [edi + 0x11c] */
    eax = (edi + 0x11Cu);
    /* D27D1: mov ecx, 5 */
    ecx = 0x5u;
    /* D27D6: jmp 0xd27e0 */
    goto L_D27E0;
L_D27E0: ;
    /* D27E0: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* D27E3: movss dword ptr [eax - 4], xmm1 */
    U32((eax + 0xFFFFFFFCu), 0) = xm1.u[0];
    /* D27E8: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* D27EC: mov byte ptr [eax + 4], 0 */
    U8((eax + 0x4u), 0) = (uint8_t)(0x0u);
    /* D27F0: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* D27F3: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D27F4: jne 0xd27e0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_D27E0; }
    /* D27F6: lea eax, [edi + 0x158] */
    eax = (edi + 0x158u);
    /* D27FC: mov ecx, 2 */
    ecx = 0x2u;
    /* D2801: jmp 0xd2810 */
    goto L_D2810;
L_D2810: ;
    /* D2810: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* D2813: movss dword ptr [eax - 4], xmm0 */
    U32((eax + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* D2818: movss xmm0, dword ptr [0x3a2cec] */
    xm0.u[0] = U32(0x003A2CECu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D2820: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* D2824: mov byte ptr [eax + 4], 0 */
    U8((eax + 0x4u), 0) = (uint8_t)(0x0u);
    /* D2828: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* D282B: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D282C: jne 0xd2810 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_D2810; }
    /* D282E: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* D2833: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* D2836: mov edx, dword ptr [ecx + 0x2830] */
    edx = U32((ecx + 0x2830u), 0);
    /* D283C: mov dword ptr [edi + 0x514], edx */
    U32((edi + 0x514u), 0) = (uint32_t)(edx);
    /* D2842: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* D2847: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* D284A: mov edx, dword ptr [ecx + 0x2834] */
    edx = U32((ecx + 0x2834u), 0);
    /* D2850: mov dword ptr [edi + 0x518], edx */
    U32((edi + 0x518u), 0) = (uint32_t)(edx);
    /* D2856: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* D285B: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* D285E: mov edx, dword ptr [ecx + 0x2838] */
    edx = U32((ecx + 0x2838u), 0);
    /* D2864: mov dword ptr [edi + 0x51c], edx */
    U32((edi + 0x51Cu), 0) = (uint32_t)(edx);
    /* D286A: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* D286F: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* D2872: mov edx, dword ptr [ecx + 0x12f4] */
    edx = U32((ecx + 0x12F4u), 0);
    /* D2878: mov dword ptr [edi + 0x520], edx */
    U32((edi + 0x520u), 0) = (uint32_t)(edx);
    /* D287E: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* D2883: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* D2886: mov edx, dword ptr [ecx + 0x2840] */
    edx = U32((ecx + 0x2840u), 0);
    /* D288C: movzx ecx, word ptr [esp + 0x22] */
    ecx = P_U16((esp + 0x22u), 0);
    /* D2891: mov dword ptr [edi + 0x524], edx */
    U32((edi + 0x524u), 0) = (uint32_t)(edx);
    /* D2897: movzx edx, word ptr [esp + 0x24] */
    edx = P_U16((esp + 0x24u), 0);
    /* D289C: lea eax, [ebx + 8] */
    eax = (ebx + 0x8u);
    /* D289F: mov dword ptr [edi + 0x528], eax */
    U32((edi + 0x528u), 0) = (uint32_t)(eax);
    /* D28A5: movzx eax, word ptr [esp + 0x20] */
    eax = P_U16((esp + 0x20u), 0);
    /* D28AA: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* D28AE: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* D28B2: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* D28B7: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* D28BB: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* D28BF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D28C0: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* D28C3: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* D28C7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D28C8: mov edx, dword ptr [ecx + 0x2844] */
    edx = U32((ecx + 0x2844u), 0);
    /* D28CE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D28CF: lea esi, [edi + 0x53c] */
    esi = (edi + 0x53Cu);
    /* D28D5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D28D6: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* D28DA: call 0xd2e80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000D2E80)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* D28DF: mov dword ptr [edi + 0x52c], esi */
    U32((edi + 0x52Cu), 0) = (uint32_t)(esi);
    /* D28E5: fld dword ptr [ebx + 4] */
    fp[0] = x87_ld(xb_u2f(U32((ebx + 0x4u), 0)));
    /* D28E8: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* D28EB: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* D28F0: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* D28F2: mov ecx, 0xe10 */
    ecx = 0xE10u;
    /* D28F7: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* D28F9: lea esi, [edi + 0x564] */
    esi = (edi + 0x564u);
    /* D28FF: mov ecx, eax */
    ecx = eax;
    /* D2901: mov eax, 0x88888889 */
    eax = 0x88888889u;
    /* D2906: mul edx */
    { uint64_t lf_t = (uint64_t)eax * (uint64_t)edx; eax = (uint32_t)lf_t; edx = (uint32_t)(lf_t >> 32); fl.cf = fl.of = (edx != 0); }
    /* D2908: shr edx, 5 */
    edx = lf_shr(&fl, edx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* D290B: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* D290E: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* D2912: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* D2916: jne 0xd2948 */
    if (CC_NE(fl)) goto L_D2948;
    /* D2918: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D291A: jne 0xd2931 */
    if (CC_NE(fl)) goto L_D2931;
    /* D291C: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* D2921: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* D2924: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* D2928: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D2929: mov edx, dword ptr [ecx + 0x2848] */
    edx = U32((ecx + 0x2848u), 0);
    /* D292F: jmp 0xd2977 */
    goto L_D2977;
L_D2931: ;
    /* D2931: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* D2937: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* D293A: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* D293E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D293F: mov eax, dword ptr [edx + 0x284c] */
    eax = U32((edx + 0x284Cu), 0);
    /* D2945: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D2946: jmp 0xd2978 */
    goto L_D2978;
L_D2948: ;
    /* D2948: cmp edx, 1 */
    (void)lf_sub(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* D294B: jne 0xd2964 */
    if (CC_NE(fl)) goto L_D2964;
    /* D294D: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* D2953: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* D2956: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* D295A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D295B: mov ecx, dword ptr [eax + 0x2850] */
    ecx = U32((eax + 0x2850u), 0);
    /* D2961: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D2962: jmp 0xd2978 */
    goto L_D2978;
L_D2964: ;
    /* D2964: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* D2969: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* D296C: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* D2970: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D2971: mov edx, dword ptr [ecx + 0x2854] */
    edx = U32((ecx + 0x2854u), 0);
L_D2977: ;
    /* D2977: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_D2978: ;
    /* D2978: lea eax, [esp + 0x28] */
    eax = (esp + 0x28u);
    /* D297C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D297D: call 0xd2f80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D2F80)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* D2982: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* D2985: mov eax, ebx */
    eax = ebx;
    /* D2987: mov dword ptr [edi + 0x530], esi */
    U32((edi + 0x530u), 0) = (uint32_t)(esi);
    /* D298D: call 0x1bf70 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0001BF70)(eax);
    /* D2992: mov eax, dword ptr [0x44d51c] */
    eax = U32(0x0044D51Cu, 0);
    /* D2997: mov ecx, dword ptr [0x44d520] */
    ecx = U32(0x0044D520u, 0);
    /* D299D: mov bx, word ptr [0x3f7edc] */
    SET_LO16(ebx, U16(0x003F7EDCu, 0));
    /* D29A4: lea esi, [edi + 0x58c] */
    esi = (edi + 0x58Cu);
    /* D29AA: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* D29AC: mov eax, esi */
    eax = esi;
    /* D29AE: jns 0xd29b8 */
    if (CC_NS(fl)) goto L_D29B8;
    /* D29B0: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D29B2: mov word ptr [eax], bx */
    U16((eax), 0) = (uint16_t)(LO16(ebx));
    /* D29B5: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
L_D29B8: ;
    /* D29B8: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* D29BA: mov dx, word ptr [0x3f7ed0] */
    SET_LO16(edx, U16(0x003F7ED0u, 0));
    /* D29C1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D29C2: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* D29C4: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* D29C9: mov dword ptr [edi + 0x534], esi */
    U32((edi + 0x534u), 0) = (uint32_t)(esi);
    /* D29CF: mov ecx, dword ptr [0x44d57c] */
    ecx = U32(0x0044D57Cu, 0);
    /* D29D5: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* D29D8: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D29DA: lea esi, [edi + 0x5b4] */
    esi = (edi + 0x5B4u);
    /* D29E0: mov eax, esi */
    eax = esi;
    /* D29E2: jge 0xd29ec */
    if (CC_GE(fl)) goto L_D29EC;
    /* D29E4: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D29E6: mov word ptr [eax], bx */
    U16((eax), 0) = (uint16_t)(LO16(ebx));
    /* D29E9: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
L_D29EC: ;
    /* D29EC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* D29EE: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* D29F0: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* D29F5: movss xmm0, dword ptr [0x3a3984] */
    xm0.u[0] = U32(0x003A3984u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D29FD: mov dword ptr [edi + 0x538], esi */
    U32((edi + 0x538u), 0) = (uint32_t)(esi);
    /* D2A03: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* D2A06: lea ecx, [edi + 0x170] */
    ecx = (edi + 0x170u);
    /* D2A0C: lea edx, [edi + 0x528] */
    edx = (edi + 0x528u);
    /* D2A12: lea eax, [edi + 0x210] */
    eax = (edi + 0x210u);
    /* D2A18: mov esi, 5 */
    esi = 0x5u;
    /* D2A1D: lea ecx, [ecx] */
    ecx = (ecx);
L_D2A20: ;
    /* D2A20: mov ebx, dword ptr [0x408050] */
    ebx = U32(0x00408050u, 0);
    /* D2A26: movaps xmm1, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm1, (esp + 0x40u));
    /* D2A2B: mov dword ptr [eax + 0x10], ebx */
    U32((eax + 0x10u), 0) = (uint32_t)(ebx);
    /* D2A2E: mov ebx, dword ptr [0x408054] */
    ebx = U32(0x00408054u, 0);
    /* D2A34: mov dword ptr [eax + 0x14], ebx */
    U32((eax + 0x14u), 0) = (uint32_t)(ebx);
    /* D2A37: movaps xmmword ptr [eax], xmm1 */
    lf_store_ps((eax), &xm1);
    /* D2A3A: mov ebx, dword ptr [edx - 0x14] */
    ebx = U32((edx + 0xFFFFFFECu), 0);
    /* D2A3D: mov dword ptr [eax + 0x28], ebx */
    U32((eax + 0x28u), 0) = (uint32_t)(ebx);
    /* D2A40: movss dword ptr [eax + 0x20], xmm0 */
    U32((eax + 0x20u), 0) = xm0.u[0];
    /* D2A45: mov ebx, dword ptr [0x4d6540] */
    ebx = U32(0x004D6540u, 0);
    /* D2A4B: mov dword ptr [eax + 0x24], ebx */
    U32((eax + 0x24u), 0) = (uint32_t)(ebx);
    /* D2A4E: mov dword ptr [eax + 0x2c], 0 */
    U32((eax + 0x2Cu), 0) = (uint32_t)(0x0u);
    /* D2A55: mov ebx, dword ptr [0x408058] */
    ebx = U32(0x00408058u, 0);
    /* D2A5B: mov dword ptr [eax + 0x1a0], ebx */
    U32((eax + 0x1A0u), 0) = (uint32_t)(ebx);
    /* D2A61: mov ebx, dword ptr [0x40805c] */
    ebx = U32(0x0040805Cu, 0);
    /* D2A67: mov dword ptr [eax + 0x1a4], ebx */
    U32((eax + 0x1A4u), 0) = (uint32_t)(ebx);
    /* D2A6D: movaps xmmword ptr [eax + 0x190], xmm1 */
    lf_store_ps((eax + 0x190u), &xm1);
    /* D2A74: mov ebx, dword ptr [edx] */
    ebx = U32((edx), 0);
    /* D2A76: mov dword ptr [eax + 0x1b8], ebx */
    U32((eax + 0x1B8u), 0) = (uint32_t)(ebx);
    /* D2A7C: movss dword ptr [eax + 0x1b0], xmm0 */
    U32((eax + 0x1B0u), 0) = xm0.u[0];
    /* D2A84: mov ebx, dword ptr [0x4d6540] */
    ebx = U32(0x004D6540u, 0);
    /* D2A8A: mov dword ptr [eax + 0x1b4], ebx */
    U32((eax + 0x1B4u), 0) = (uint32_t)(ebx);
    /* D2A90: lea ebx, [eax - 0x20] */
    ebx = (eax + 0xFFFFFFE0u);
    /* D2A93: mov dword ptr [ecx + 4], ebx */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebx);
    /* D2A96: lea ebx, [eax + 0x170] */
    ebx = (eax + 0x170u);
    /* D2A9C: mov dword ptr [eax + 0x1bc], 0 */
    U32((eax + 0x1BCu), 0) = (uint32_t)(0x0u);
    /* D2AA6: mov dword ptr [ecx - 4], 0x1c3b10 */
    U32((ecx + 0xFFFFFFFCu), 0) = (uint32_t)(0x1C3B10u);
    /* D2AAD: mov dword ptr [ecx], 0x1c4b10 */
    U32((ecx), 0) = (uint32_t)(0x1C4B10u);
    /* D2AB3: mov dword ptr [ecx + 8], 0x1c3b10 */
    U32((ecx + 0x8u), 0) = (uint32_t)(0x1C3B10u);
    /* D2ABA: mov dword ptr [ecx + 0xc], 0x1c4b10 */
    U32((ecx + 0xCu), 0) = (uint32_t)(0x1C4B10u);
    /* D2AC1: mov dword ptr [ecx + 0x10], ebx */
    U32((ecx + 0x10u), 0) = (uint32_t)(ebx);
    /* D2AC4: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D2AC7: add ecx, 0x18 */
    ecx = lf_add(&fl, ecx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* D2ACA: add eax, 0x50 */
    eax = lf_add(&fl, eax, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* D2ACD: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D2ACE: jne 0xd2a20 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_D2A20; }
    /* D2AD4: mov eax, dword ptr [0x571468] */
    eax = U32(0x00571468u, 0);
    /* D2AD9: movss xmm0, dword ptr [0x3b1dd0] */
    xm0.u[0] = U32(0x003B1DD0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D2AE1: mov ecx, dword ptr [edi + 0x88] */
    ecx = U32((edi + 0x88u), 0);
    /* D2AE7: movsx edx, word ptr [0x554cc8] */
    edx = SX16(U16(0x00554CC8u, 0));
    /* D2AEE: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D2AF6: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* D2AFC: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* D2AFF: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* D2B03: mov eax, dword ptr [0x557e0c] */
    eax = U32(0x00557E0Cu, 0);
    /* D2B08: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* D2B0E: movss xmm0, dword ptr [0x397270] */
    xm0.u[0] = U32(0x00397270u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D2B16: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* D2B1C: movss xmm0, dword ptr [edi + 0xf4] */
    xm0.u[0] = U32((edi + 0xF4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D2B24: mov edi, dword ptr [0x557df4] */
    edi = U32(0x00557DF4u, 0);
    /* D2B2A: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D2B2D: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* D2B2F: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* D2B33: addss xmm0, dword ptr [ecx + 4] */
    xm0.f[0] = xm0.f[0] + F32((ecx + 0x4u), 0);
    /* D2B38: lea edx, [edx + eax + 0x14] */
    edx = (edx + eax + 0x14u);
    /* D2B3C: mov byte ptr [0x554cca], 1 */
    U8(0x00554CCAu, 0) = (uint8_t)(0x1u);
    /* D2B43: mov byte ptr [0x554ccb], 0 */
    U8(0x00554CCBu, 0) = (uint8_t)(0x0u);
    /* D2B4A: mov dword ptr [0x554cf0], 2 */
    U32(0x00554CF0u, 0) = (uint32_t)(0x2u);
    /* D2B54: mov dword ptr [0x554cdc], esi */
    U32(0x00554CDCu, 0) = (uint32_t)(esi);
    /* D2B5A: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* D2B5C: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* D2B5F: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* D2B61: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* D2B67: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* D2B6D: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* D2B73: jne 0xd2b79 */
    if (CC_NE(fl)) goto L_D2B79;
    /* D2B75: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* D2B77: jmp 0xd2b9a */
    goto L_D2B9A;
L_D2B79: ;
    /* D2B79: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* D2B7B: mov dword ptr [ecx + 0x10], ebx */
    U32((ecx + 0x10u), 0) = (uint32_t)(ebx);
    /* D2B7E: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D2B80: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* D2B82: je 0xd2b87 */
    if (CC_E(fl)) goto L_D2B87;
    /* D2B84: mov dword ptr [ecx + 4], esi */
    U32((ecx + 0x4u), 0) = (uint32_t)(esi);
L_D2B87: ;
    /* D2B87: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* D2B8A: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* D2B8C: jne 0xd2b92 */
    if (CC_NE(fl)) goto L_D2B92;
    /* D2B8E: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* D2B90: jmp 0xd2b97 */
    goto L_D2B97;
L_D2B92: ;
    /* D2B92: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D2B94: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_D2B97: ;
    /* D2B97: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_D2B9A: ;
    /* D2B9A: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* D2B9E: push 0x557d40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D40u;
    /* D2BA3: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* D2BA6: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* D2BAA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D2BAB: mov dword ptr [eax + 0x38], edi */
    U32((eax + 0x38u), 0) = (uint32_t)(edi);
    /* D2BAE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D2BAF: mov dword ptr [0x554ccc], eax */
    U32(0x00554CCCu, 0) = (uint32_t)(eax);
    /* D2BB4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D2BB5: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* D2BB9: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* D2BBD: call 0x1c3680 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001C3680)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* D2BC2: test byte ptr [0x554cf0], 1 */
    (void)lf_logic(&fl, U8(0x00554CF0u, 0) & 0x1u, 0xFFu, 0x80u);
    /* D2BC9: je 0xd2d9c */
    if (CC_E(fl)) goto L_D2D9C;
    /* D2BCF: movsx eax, word ptr [0x554cc8] */
    eax = SX16(U16(0x00554CC8u, 0));
    /* D2BD6: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* D2BDC: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D2BDF: lea edx, [eax + ecx + 4] */
    edx = (eax + ecx + 0x4u);
    /* D2BE3: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* D2BE5: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* D2BE8: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* D2BEA: jne 0xd2bf0 */
    if (CC_NE(fl)) goto L_D2BF0;
    /* D2BEC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* D2BEE: jmp 0xd2c11 */
    goto L_D2C11;
L_D2BF0: ;
    /* D2BF0: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* D2BF2: mov dword ptr [ecx + 0x10], ebx */
    U32((ecx + 0x10u), 0) = (uint32_t)(ebx);
    /* D2BF5: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D2BF7: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* D2BF9: je 0xd2bfe */
    if (CC_E(fl)) goto L_D2BFE;
    /* D2BFB: mov dword ptr [ecx + 4], esi */
    U32((ecx + 0x4u), 0) = (uint32_t)(esi);
L_D2BFE: ;
    /* D2BFE: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* D2C01: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* D2C03: jne 0xd2c09 */
    if (CC_NE(fl)) goto L_D2C09;
    /* D2C05: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* D2C07: jmp 0xd2c0e */
    goto L_D2C0E;
L_D2C09: ;
    /* D2C09: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D2C0B: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_D2C0E: ;
    /* D2C0E: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_D2C11: ;
    /* D2C11: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* D2C14: mov dword ptr [eax + 0x38], edi */
    U32((eax + 0x38u), 0) = (uint32_t)(edi);
    /* D2C17: test byte ptr [0x554cf0], 2 */
    (void)lf_logic(&fl, U8(0x00554CF0u, 0) & 0x2u, 0xFFu, 0x80u);
    /* D2C1E: mov dword ptr [0x554cd0], eax */
    U32(0x00554CD0u, 0) = (uint32_t)(eax);
    /* D2C23: je 0xd2cdf */
    if (CC_E(fl)) goto L_D2CDF;
    /* D2C29: mov ecx, dword ptr [0x554ccc] */
    ecx = U32(0x00554CCCu, 0);
    /* D2C2F: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D2C37: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* D2C3A: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* D2C3D: divss xmm1, dword ptr [ecx] */
    xm1.f[0] = xm1.f[0] / F32((ecx), 0);
    /* D2C41: divss xmm0, dword ptr [ecx + 4] */
    xm0.f[0] = xm0.f[0] / F32((ecx + 0x4u), 0);
    /* D2C46: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* D2C4C: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* D2C50: mov dword ptr [eax + 0x20], edx */
    U32((eax + 0x20u), 0) = (uint32_t)(edx);
    /* D2C53: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* D2C59: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* D2C5D: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D2C65: mov dword ptr [eax + 0x24], edx */
    U32((eax + 0x24u), 0) = (uint32_t)(edx);
    /* D2C68: mov dword ptr [eax + 0x28], 0x1f */
    U32((eax + 0x28u), 0) = (uint32_t)(0x1Fu);
    /* D2C6F: mov dword ptr [eax + 0x2c], esi */
    U32((eax + 0x2Cu), 0) = (uint32_t)(esi);
    /* D2C72: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D2C76: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* D2C7A: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* D2C80: movss xmm1, dword ptr [ecx + 4] */
    xm1.u[0] = U32((ecx + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D2C85: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* D2C89: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* D2C8D: movss xmm0, dword ptr [0x397270] */
    xm0.u[0] = U32(0x00397270u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D2C95: mov dword ptr [esp + 0x30], edx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* D2C99: subss xmm0, dword ptr [esp + 0x30] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x30u), 0);
    /* D2C9F: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* D2CA5: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* D2CA9: mov dword ptr [esp + 0x34], edx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edx);
    /* D2CAD: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* D2CB3: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* D2CB7: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D2CBD: subss xmm0, dword ptr [esp + 0x34] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x34u), 0);
    /* D2CC3: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* D2CC5: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* D2CCB: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* D2CCF: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* D2CD2: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* D2CD4: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* D2CD7: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
    /* D2CDA: jmp 0xd2d87 */
    goto L_D2D87;
L_D2CDF: ;
    /* D2CDF: movss xmm0, dword ptr [0x3b1d54] */
    xm0.u[0] = U32(0x003B1D54u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D2CE7: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D2CEF: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* D2CF5: movss xmm0, dword ptr [esp + 0x34] */
    xm0.u[0] = P_U32((esp + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D2CFB: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* D2CFF: divss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] / xm0.f[0];
    /* D2D03: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* D2D0B: mov dword ptr [eax + 0x20], edx */
    U32((eax + 0x20u), 0) = (uint32_t)(edx);
    /* D2D0E: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* D2D14: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* D2D18: movss xmm1, dword ptr [0x3a2cec] */
    xm1.u[0] = U32(0x003A2CECu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D2D20: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* D2D26: movss xmm0, dword ptr [0x397270] */
    xm0.u[0] = U32(0x00397270u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D2D2E: mov dword ptr [eax + 0x24], ecx */
    U32((eax + 0x24u), 0) = (uint32_t)(ecx);
    /* D2D31: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* D2D35: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* D2D3B: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* D2D3F: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* D2D43: subss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x18u), 0);
    /* D2D49: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* D2D4F: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D2D55: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* D2D59: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* D2D5D: subss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x1Cu), 0);
    /* D2D63: mov dword ptr [eax + 0x28], 0x1f */
    U32((eax + 0x28u), 0) = (uint32_t)(0x1Fu);
    /* D2D6A: mov dword ptr [eax + 0x2c], esi */
    U32((eax + 0x2Cu), 0) = (uint32_t)(esi);
    /* D2D6D: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* D2D73: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* D2D77: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* D2D79: mov edx, dword ptr [esp + 0x30] */
    edx = P_U32((esp + 0x30u), 0);
    /* D2D7D: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* D2D80: mov ecx, dword ptr [esp + 0x34] */
    ecx = P_U32((esp + 0x34u), 0);
    /* D2D84: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
L_D2D87: ;
    /* D2D87: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* D2D8A: movaps xmm0, xmmword ptr [0x557d50] */
    lf_load_ps(&xm0, 0x00557D50u);
    /* D2D91: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* D2D95: mov dword ptr [eax + 0x3c], 0xfb200 */
    U32((eax + 0x3Cu), 0) = (uint32_t)(0xFB200u);
L_D2D9C: ;
    /* D2D9C: push 0x554cc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x554CC0u;
    /* D2DA1: call 0xedac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000EDAC0)(P_U32(esp, 0));
    esp += 4;
    /* D2DA6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* D2DA7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D2DA8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D2DA9: mov esp, ebp */
    esp = ebp;
    /* D2DAB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* D2DAC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
