/* 0x001D1387 — elevado automáticamente de 237 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: ReadFile [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1D41(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn9)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001D1387(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(4260);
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
    esp = lf_base + 240 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_1D1387: ;
    /* 1D1387: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D1388: mov ebp, esp */
    ebp = esp;
    /* 1D138A: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D138D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D138E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D138F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D1390: mov edi, dword ptr [ebp + 0x14] */
    edi = U32((ebp + 0x14u), 0);
    /* 1D1393: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1395: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1397: je 0x1d139b */
    if (CC_E(fl)) goto L_1D139B;
    /* 1D1399: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
L_1D139B: ;
    /* 1D139B: mov esi, dword ptr [ebp + 0x18] */
    esi = U32((ebp + 0x18u), 0);
    /* 1D139E: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D13A0: je 0x1d140a */
    if (CC_E(fl)) goto L_1D140A;
    /* 1D13A2: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 1D13A5: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 1D13A8: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 1D13AB: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 1D13AE: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 1D13B1: lea ecx, [ebp - 0x10] */
    ecx = (ebp + 0xFFFFFFF0u);
    /* 1D13B4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D13B5: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D13B8: mov ecx, eax */
    ecx = eax;
    /* 1D13BA: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D13BD: and cl, 1 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x1u, 0xFFu, 0x80u));
    /* 1D13C0: neg cl */
    SET_LO8(ecx, lf_neg(&fl, LO8(ecx), 0xFFu, 0x80u));
    /* 1D13C2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D13C3: mov edi, 0x103 */
    edi = 0x103u;
    /* 1D13C8: mov dword ptr [esi], edi */
    U32((esi), 0) = (uint32_t)(edi);
    /* 1D13CA: sbb ecx, ecx */
    ecx = lf_sbb(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D13CC: not ecx */
    ecx = ~ecx;
    /* 1D13CE: and ecx, esi */
    ecx = lf_logic(&fl, ecx & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D13D0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D13D1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D13D2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D13D3: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D13D6: call dword ptr [0x36bb98] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn9, U32(0x0036BB98u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 36;
    /* 1D13DC: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D13DE: jl 0x1d13f5 */
    if (CC_L(fl)) goto L_1D13F5;
    /* 1D13E0: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D13E2: je 0x1d13f5 */
    if (CC_E(fl)) goto L_1D13F5;
    /* 1D13E4: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 1D13E7: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D13E9: je 0x1d13f0 */
    if (CC_E(fl)) goto L_1D13F0;
    /* 1D13EB: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 1D13EE: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
L_1D13F0: ;
    /* 1D13F0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D13F2: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D13F3: jmp 0x1d146d */
    goto L_1D146D;
L_1D13F5: ;
    /* 1D13F5: mov ecx, 0xc0000011 */
    ecx = 0xC0000011u;
    /* 1D13FA: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D13FC: jne 0x1d1465 */
    if (CC_NE(fl)) goto L_1D1465;
    /* 1D13FE: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 1D1401: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1403: je 0x1d1407 */
    if (CC_E(fl)) goto L_1D1407;
    /* 1D1405: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
L_1D1407: ;
    /* 1D1407: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D1408: jmp 0x1d1466 */
    goto L_1D1466;
L_1D140A: ;
    /* 1D140A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D140B: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D140E: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 1D1411: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D1414: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D1415: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D1416: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D1417: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D1418: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D141B: call dword ptr [0x36bb98] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn9, U32(0x0036BB98u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 36;
    /* 1D1421: cmp eax, 0x103 */
    (void)lf_sub(&fl, eax, 0x103u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1426: jne 0x1d143a */
    if (CC_NE(fl)) goto L_1D143A;
    /* 1D1428: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D1429: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D142A: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D142D: call dword ptr [0x36bbe8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BBE8u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D1433: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1435: jl 0x1d1445 */
    if (CC_L(fl)) goto L_1D1445;
    /* 1D1437: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
L_1D143A: ;
    /* 1D143A: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D143C: jl 0x1d1445 */
    if (CC_L(fl)) goto L_1D1445;
    /* 1D143E: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 1D1441: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 1D1443: jmp 0x1d13f0 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1D13F0; }
L_1D1445: ;
    /* 1D1445: cmp eax, 0xc0000011 */
    (void)lf_sub(&fl, eax, 0xC0000011u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D144A: jne 0x1d1450 */
    if (CC_NE(fl)) goto L_1D1450;
    /* 1D144C: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
    /* 1D144E: jmp 0x1d13f0 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1D13F0; }
L_1D1450: ;
    /* 1D1450: mov ecx, eax */
    ecx = eax;
    /* 1D1452: and ecx, 0xc0000000 */
    ecx = lf_logic(&fl, ecx & 0xC0000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1458: cmp ecx, 0x80000000 */
    (void)lf_sub(&fl, ecx, 0x80000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D145E: jne 0x1d1465 */
    if (CC_NE(fl)) goto L_1D1465;
    /* 1D1460: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 1D1463: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
L_1D1465: ;
    /* 1D1465: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
L_1D1466: ;
    /* 1D1466: call 0x1d1d41 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D41)(P_U32(esp, 0));
    esp += 4;
    /* 1D146B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_1D146D: ;
    /* 1D146D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1D146E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D146F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1D1470: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 1D1471: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
