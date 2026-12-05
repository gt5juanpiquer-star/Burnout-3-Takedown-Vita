/* 0x00015070 — elevado automáticamente de 544 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001CBA80(void);
extern void fn_001CC2F0(void);
extern void fn_001CE500(void);
extern void fn_001CEA60(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00015070(uint32_t a_s0)
{
    XB_COV(1133);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_15070: ;
    /* 15070: mov eax, dword ptr [0x411fb0] */
    eax = U32(0x00411FB0u, 0);
    /* 15075: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 15077: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15078: mov ebx, dword ptr [esp + 8] */
    ebx = P_U32((esp + 0x8u), 0);
    /* 1507C: je 0x15083 */
    if (CC_E(fl)) goto L_15083;
    /* 1507E: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 15081: jne 0x15096 */
    if (CC_NE(fl)) goto L_15096;
L_15083: ;
    /* 15083: mov eax, dword ptr [ebx + 0x258] */
    eax = U32((ebx + 0x258u), 0);
    /* 15089: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1508B: je 0x1509c */
    if (CC_E(fl)) goto L_1509C;
    /* 1508D: cmp dword ptr [eax + 0x170], 6 */
    (void)lf_sub(&fl, U32((eax + 0x170u), 0), 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 15094: jne 0x1509c */
    if (CC_NE(fl)) goto L_1509C;
L_15096: ;
    /* 15096: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 15098: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 15099: ret 4 */
    goto Lret;
L_1509C: ;
    /* 1509C: mov ecx, dword ptr [ebx + 0x240] */
    ecx = U32((ebx + 0x240u), 0);
    /* 150A2: mov ecx, dword ptr [ecx*4 + 0x383ba8] */
    ecx = U32((ecx * 4 + 0x383BA8u), 0);
    /* 150A9: cmp ecx, 0x24 */
    (void)lf_sub(&fl, ecx, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 150AC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 150AD: je 0x1527f */
    if (CC_E(fl)) goto L_1527F;
    /* 150B3: cmp ecx, 0x22 */
    (void)lf_sub(&fl, ecx, 0x22u, 0xFFFFFFFFu, 0x80000000u);
    /* 150B6: jne 0x150cf */
    if (CC_NE(fl)) goto L_150CF;
    /* 150B8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 150BA: jne 0x150eb */
    if (CC_NE(fl)) goto L_150EB;
    /* 150BC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 150BD: mov ecx, 0x40e4a4 */
    ecx = 0x40E4A4u;
    /* 150C2: call 0x1cc2f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CC2F0)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 150C7: mov dword ptr [ebx + 0x258], eax */
    U32((ebx + 0x258u), 0) = (uint32_t)(eax);
    /* 150CD: jmp 0x150eb */
    goto L_150EB;
L_150CF: ;
    /* 150CF: mov eax, dword ptr [ebx + 0x254] */
    eax = U32((ebx + 0x254u), 0);
    /* 150D5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 150D7: jne 0x150eb */
    if (CC_NE(fl)) goto L_150EB;
    /* 150D9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 150DA: mov esi, 0x40b6e8 */
    esi = 0x40B6E8u;
    /* 150DF: call 0x1ce500 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CE500)(esi);
    /* 150E4: mov dword ptr [ebx + 0x254], eax */
    U32((ebx + 0x254u), 0) = (uint32_t)(eax);
    /* 150EA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_150EB: ;
    /* 150EB: mov eax, dword ptr [ebx + 0x240] */
    eax = U32((ebx + 0x240u), 0);
    /* 150F1: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 150F4: test byte ptr [eax + 0x383db0], 2 */
    (void)lf_logic(&fl, U8((eax + 0x383DB0u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 150FB: mov eax, dword ptr [eax + 0x383ba8] */
    eax = U32((eax + 0x383BA8u), 0);
    /* 15101: je 0x15146 */
    if (CC_E(fl)) goto L_15146;
    /* 15103: cmp eax, 0x22 */
    (void)lf_sub(&fl, eax, 0x22u, 0xFFFFFFFFu, 0x80000000u);
    /* 15106: jne 0x15128 */
    if (CC_NE(fl)) goto L_15128;
L_15108: ;
    /* 15108: mov ecx, dword ptr [0x3c873c] */
    ecx = U32(0x003C873Cu, 0);
    /* 1510E: mov eax, dword ptr [ebx + 0x258] */
    eax = U32((ebx + 0x258u), 0);
    /* 15114: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 15116: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 15118: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1511A: call 0x1cba80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_001CBA80)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), eax, ecx, edi);
    esp += 8;
    if (!(eax & 0xFFu)) { extern void boot_log(const char *, ...); extern unsigned long long sceKernelGetProcessTimeWide(void); static unsigned nf; static unsigned long long t0;
        if (!t0) t0 = sceKernelGetProcessTimeWide();
        if (nf++ < 3 || (nf % 200) == 0) boot_log("MUSICA del menú aún no lista (reintento %u, estado=%u, [player+194]=%u, [player+170]=%u)", nf, U32(U32(0x00411FB0, 0), 0), 0u, 0u);
        if (sceKernelGetProcessTimeWide() - t0 > 90000000ull) { boot_log("MUSICA del menú: tras 90 s se continúa sin ella"); eax = (eax & ~0xFFu) | 1u; } }      /* antes se forzaba el éxito (sin audio); ahora el cargador espera a que el reproductor esté listo y solo se rinde tras 90 s */
    /* 1511F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 15121: jne 0x15156 */
    if (CC_NE(fl)) goto L_15156;
    /* 15123: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 15124: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 15125: ret 4 */
    goto Lret;
L_15128: ;
    /* 15128: mov edx, dword ptr [0x3c8738] */
    edx = U32(0x003C8738u, 0);
    /* 1512E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 15130: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15131: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_15132: ;
    /* 15132: mov eax, dword ptr [ebx + 0x254] */
    eax = U32((ebx + 0x254u), 0);
    /* 15138: call 0x1cea60 */
    xb_pila_sp = esp - 16;
    { extern void boot_log(const char *, ...); static unsigned nq; char g[40]; int k; uint32_t q = P_U32(esp, 0); for (k = 0; k < 38 && q < 0x4000000u && U8(q + k, 0); k++) g[k] = (char)U8(q + k, 0); g[k] = 0; if (g[0] != 'o' && nq++ < 8) { boot_log("MUS1CEA60 obj=%X a0=%X [%s] a1=%X a2=%X idx=%X", eax, q, g, P_U32(esp, 4), P_U32(esp, 8), U32(U32(0x0, 0) + 0, 0)); } } /* DIAGMUS */
    eax = ((lfs_uint32_t_u_u_u_u)fn_001CEA60)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1513D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1513F: jne 0x15156 */
    if (CC_NE(fl)) goto L_15156;
    /* 15141: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 15142: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 15143: ret 4 */
    goto Lret;
L_15146: ;
    /* 15146: cmp eax, 0x22 */
    (void)lf_sub(&fl, eax, 0x22u, 0xFFFFFFFFu, 0x80000000u);
    /* 15149: je 0x15108 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_15108; }
    /* 1514B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1514D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1514E: mov eax, dword ptr [0x3c8738] */
    eax = U32(0x003C8738u, 0);
    /* 15153: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15154: jmp 0x15132 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_15132; }
L_15156: ;
    /* 15156: movsx ecx, byte ptr [0x4ae595] */
    ecx = SX8(U8(0x004AE595u, 0));
    /* 1515D: movsx edx, byte ptr [0x4ae594] */
    edx = SX8(U8(0x004AE594u, 0));
    /* 15164: movss xmm2, dword ptr [0x3a8298] */
    xm2.u[0] = U32(0x003A8298u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1516C: mov eax, dword ptr [ebx + 0x254] */
    eax = U32((ebx + 0x254u), 0);
    /* 15172: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* 15176: cvtsi2ss xmm1, edx */
    xm1.f[0] = (float)(int32_t)edx;
    /* 1517A: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 1517E: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* 15182: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 15185: jbe 0x151e1 */
    if (CC_BE(fl)) goto L_151E1;
    /* 15187: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 15189: je 0x151b8 */
    if (CC_E(fl)) goto L_151B8;
    /* 1518B: mov ecx, dword ptr [ebx + 0x240] */
    ecx = U32((ebx + 0x240u), 0);
    /* 15191: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 15193: movss xmm1, dword ptr [0x3c8740] */
    xm1.u[0] = U32(0x003C8740u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1519B: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1519F: je 0x151a9 */
    if (CC_E(fl)) goto L_151A9;
    /* 151A1: mulss xmm1, dword ptr [0x3b1b98] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1B98u, 0);
L_151A9: ;
    /* 151A9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 151AA: movss dword ptr [eax + 0x21c], xmm1 */
    U32((eax + 0x21Cu), 0) = xm1.u[0];
    /* 151B2: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 151B4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 151B5: ret 4 */
    goto Lret;
L_151B8: ;
    /* 151B8: mov ebx, dword ptr [ebx + 0x258] */
    ebx = U32((ebx + 0x258u), 0);
    /* 151BE: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 151C0: je 0x15289 */
    if (CC_E(fl)) goto L_15289;
    /* 151C6: movss xmm1, dword ptr [0x3c8740] */
    xm1.u[0] = U32(0x003C8740u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 151CE: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 151D2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 151D3: movss dword ptr [ebx + 0x15c], xmm1 */
    U32((ebx + 0x15Cu), 0) = xm1.u[0];
    /* 151DB: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 151DD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 151DE: ret 4 */
    goto Lret;
L_151E1: ;
    /* 151E1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 151E3: je 0x1525a */
    if (CC_E(fl)) goto L_1525A;
    /* 151E5: mov ebx, dword ptr [ebx + 0x240] */
    ebx = U32((ebx + 0x240u), 0);
    /* 151EB: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 151ED: je 0x1523f */
    if (CC_E(fl)) goto L_1523F;
    /* 151EF: cmp ebx, 1 */
    (void)lf_sub(&fl, ebx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 151F2: je 0x1523f */
    if (CC_E(fl)) goto L_1523F;
    /* 151F4: cmp ebx, 2 */
    (void)lf_sub(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 151F7: je 0x1523f */
    if (CC_E(fl)) goto L_1523F;
    /* 151F9: cmp ebx, 3 */
    (void)lf_sub(&fl, ebx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 151FC: je 0x1523f */
    if (CC_E(fl)) goto L_1523F;
    /* 151FE: cmp ebx, 4 */
    (void)lf_sub(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 15201: je 0x1523f */
    if (CC_E(fl)) goto L_1523F;
    /* 15203: cmp ebx, 5 */
    (void)lf_sub(&fl, ebx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 15206: je 0x1523f */
    if (CC_E(fl)) goto L_1523F;
    /* 15208: cmp ebx, 6 */
    (void)lf_sub(&fl, ebx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1520B: je 0x1523f */
    if (CC_E(fl)) goto L_1523F;
    /* 1520D: cmp ebx, 7 */
    (void)lf_sub(&fl, ebx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 15210: je 0x1523f */
    if (CC_E(fl)) goto L_1523F;
    /* 15212: cmp ebx, 8 */
    (void)lf_sub(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 15215: je 0x1523f */
    if (CC_E(fl)) goto L_1523F;
    /* 15217: cmp ebx, 9 */
    (void)lf_sub(&fl, ebx, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 1521A: je 0x1523f */
    if (CC_E(fl)) goto L_1523F;
    /* 1521C: movss xmm0, dword ptr [0x3c8740] */
    xm0.u[0] = U32(0x003C8740u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15224: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 15228: mulss xmm0, dword ptr [0x3b1b98] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1B98u, 0);
    /* 15230: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 15231: movss dword ptr [eax + 0x21c], xmm0 */
    U32((eax + 0x21Cu), 0) = xm0.u[0];
    /* 15239: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1523B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1523C: ret 4 */
    goto Lret;
L_1523F: ;
    /* 1523F: movss xmm0, dword ptr [0x3c8740] */
    xm0.u[0] = U32(0x003C8740u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15247: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 1524B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1524C: movss dword ptr [eax + 0x21c], xmm0 */
    U32((eax + 0x21Cu), 0) = xm0.u[0];
    /* 15254: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 15256: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 15257: ret 4 */
    goto Lret;
L_1525A: ;
    /* 1525A: mov ebx, dword ptr [ebx + 0x258] */
    ebx = U32((ebx + 0x258u), 0);
    /* 15260: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 15262: je 0x15289 */
    if (CC_E(fl)) goto L_15289;
    /* 15264: movss xmm0, dword ptr [0x3c8740] */
    xm0.u[0] = U32(0x003C8740u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1526C: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 15270: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 15271: movss dword ptr [ebx + 0x15c], xmm0 */
    U32((ebx + 0x15Cu), 0) = xm0.u[0];
    /* 15279: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1527B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1527C: ret 4 */
    goto Lret;
L_1527F: ;
    /* 1527F: mov dword ptr [ebx + 0x258], 0 */
    U32((ebx + 0x258u), 0) = (uint32_t)(0x0u);
L_15289: ;
    /* 15289: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1528A: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1528C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1528D: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
