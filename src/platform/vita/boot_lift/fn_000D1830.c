/* 0x000D1830 — elevado automáticamente de 529 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000ED540(void);
extern void fn_001C6C80(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000D1830(uint32_t ecx)
{
    XB_COV(2694);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_D1830: ;
    /* D1830: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D1831: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D1832: mov esi, ecx */
    esi = ecx;
    /* D1834: movsx ecx, word ptr [esi + 8] */
    ecx = SX16(U16((esi + 0x8u), 0));
    /* D1838: mov eax, dword ptr [esi + 0x88] */
    eax = U32((esi + 0x88u), 0);
    /* D183E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D183F: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D1841: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* D1846: mov byte ptr [esi + 0xa], bl */
    U8((esi + 0xAu), 0) = (uint8_t)(LO8(ebx));
    /* D1849: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* D184E: cmp byte ptr [esi + 0x90], 5 */
    (void)lf_sub(&fl, U8((esi + 0x90u), 0), 0x5u, 0xFFu, 0x80u);
    /* D1855: je 0xd186c */
    if (CC_E(fl)) goto L_D186C;
    /* D1857: movsx ecx, word ptr [esi + 8] */
    ecx = SX16(U16((esi + 0x8u), 0));
    /* D185B: mov eax, dword ptr [esi + 0x8c] */
    eax = U32((esi + 0x8Cu), 0);
    /* D1861: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D1862: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* D1867: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
L_D186C: ;
    /* D186C: mov eax, dword ptr [esi + 0x4c] */
    eax = U32((esi + 0x4Cu), 0);
    /* D186F: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D1871: je 0xd1885 */
    if (CC_E(fl)) goto L_D1885;
    /* D1873: movsx ecx, word ptr [esi + 8] */
    ecx = SX16(U16((esi + 0x8u), 0));
    /* D1877: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D1878: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* D187D: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* D1882: mov dword ptr [esi + 0x4c], ebx */
    U32((esi + 0x4Cu), 0) = (uint32_t)(ebx);
L_D1885: ;
    /* D1885: mov eax, dword ptr [esi + 0x38] */
    eax = U32((esi + 0x38u), 0);
    /* D1888: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D188A: je 0xd18d7 */
    if (CC_E(fl)) goto L_D18D7;
    /* D188C: movsx ecx, word ptr [esi + 8] */
    ecx = SX16(U16((esi + 0x8u), 0));
    /* D1890: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* D1896: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D1899: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* D189C: lea edx, [ecx + edx + 0x14] */
    edx = (ecx + edx + 0x14u);
    /* D18A0: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D18A2: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D18A4: je 0xd18ac */
    if (CC_E(fl)) goto L_D18AC;
    /* D18A6: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* D18A9: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
L_D18AC: ;
    /* D18AC: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* D18AF: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D18B1: je 0xd18bc */
    if (CC_E(fl)) goto L_D18BC;
    /* D18B3: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* D18B5: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* D18B7: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* D18BA: jmp 0xd18c1 */
    goto L_D18C1;
L_D18BC: ;
    /* D18BC: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D18BE: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_D18C1: ;
    /* D18C1: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* D18C3: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* D18C6: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D18C8: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D18CA: je 0xd18cf */
    if (CC_E(fl)) goto L_D18CF;
    /* D18CC: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_D18CF: ;
    /* D18CF: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* D18D1: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* D18D4: mov dword ptr [esi + 0x38], ebx */
    U32((esi + 0x38u), 0) = (uint32_t)(ebx);
L_D18D7: ;
    /* D18D7: mov eax, dword ptr [esi + 0x3c] */
    eax = U32((esi + 0x3Cu), 0);
    /* D18DA: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D18DC: je 0xd1929 */
    if (CC_E(fl)) goto L_D1929;
    /* D18DE: movsx ecx, word ptr [esi + 8] */
    ecx = SX16(U16((esi + 0x8u), 0));
    /* D18E2: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* D18E8: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D18EB: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* D18EE: lea edx, [ecx + edx + 0x14] */
    edx = (ecx + edx + 0x14u);
    /* D18F2: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D18F4: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D18F6: je 0xd18fe */
    if (CC_E(fl)) goto L_D18FE;
    /* D18F8: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* D18FB: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
L_D18FE: ;
    /* D18FE: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* D1901: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D1903: je 0xd190e */
    if (CC_E(fl)) goto L_D190E;
    /* D1905: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* D1907: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* D1909: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* D190C: jmp 0xd1913 */
    goto L_D1913;
L_D190E: ;
    /* D190E: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D1910: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_D1913: ;
    /* D1913: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* D1915: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* D1918: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D191A: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D191C: je 0xd1921 */
    if (CC_E(fl)) goto L_D1921;
    /* D191E: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_D1921: ;
    /* D1921: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* D1923: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* D1926: mov dword ptr [esi + 0x3c], ebx */
    U32((esi + 0x3Cu), 0) = (uint32_t)(ebx);
L_D1929: ;
    /* D1929: mov eax, dword ptr [esi + 0x40] */
    eax = U32((esi + 0x40u), 0);
    /* D192C: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D192E: je 0xd197b */
    if (CC_E(fl)) goto L_D197B;
    /* D1930: movsx ecx, word ptr [esi + 8] */
    ecx = SX16(U16((esi + 0x8u), 0));
    /* D1934: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* D193A: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D193D: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* D1940: lea edx, [ecx + edx + 0x14] */
    edx = (ecx + edx + 0x14u);
    /* D1944: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D1946: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D1948: je 0xd1950 */
    if (CC_E(fl)) goto L_D1950;
    /* D194A: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* D194D: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
L_D1950: ;
    /* D1950: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* D1953: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D1955: je 0xd1960 */
    if (CC_E(fl)) goto L_D1960;
    /* D1957: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* D1959: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* D195B: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* D195E: jmp 0xd1965 */
    goto L_D1965;
L_D1960: ;
    /* D1960: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D1962: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_D1965: ;
    /* D1965: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* D1967: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* D196A: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D196C: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D196E: je 0xd1973 */
    if (CC_E(fl)) goto L_D1973;
    /* D1970: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_D1973: ;
    /* D1973: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* D1975: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* D1978: mov dword ptr [esi + 0x40], ebx */
    U32((esi + 0x40u), 0) = (uint32_t)(ebx);
L_D197B: ;
    /* D197B: mov eax, dword ptr [esi + 0x44] */
    eax = U32((esi + 0x44u), 0);
    /* D197E: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D1980: je 0xd19cd */
    if (CC_E(fl)) goto L_D19CD;
    /* D1982: movsx ecx, word ptr [esi + 8] */
    ecx = SX16(U16((esi + 0x8u), 0));
    /* D1986: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* D198C: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D198F: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* D1992: lea edx, [ecx + edx + 0x14] */
    edx = (ecx + edx + 0x14u);
    /* D1996: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D1998: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D199A: je 0xd19a2 */
    if (CC_E(fl)) goto L_D19A2;
    /* D199C: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* D199F: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
L_D19A2: ;
    /* D19A2: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* D19A5: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D19A7: je 0xd19b2 */
    if (CC_E(fl)) goto L_D19B2;
    /* D19A9: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* D19AB: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* D19AD: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* D19B0: jmp 0xd19b7 */
    goto L_D19B7;
L_D19B2: ;
    /* D19B2: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D19B4: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_D19B7: ;
    /* D19B7: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* D19B9: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* D19BC: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D19BE: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D19C0: je 0xd19c5 */
    if (CC_E(fl)) goto L_D19C5;
    /* D19C2: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_D19C5: ;
    /* D19C5: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* D19C7: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* D19CA: mov dword ptr [esi + 0x44], ebx */
    U32((esi + 0x44u), 0) = (uint32_t)(ebx);
L_D19CD: ;
    /* D19CD: mov eax, dword ptr [esi + 0x48] */
    eax = U32((esi + 0x48u), 0);
    /* D19D0: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D19D2: je 0xd1a1f */
    if (CC_E(fl)) goto L_D1A1F;
    /* D19D4: movsx ecx, word ptr [esi + 8] */
    ecx = SX16(U16((esi + 0x8u), 0));
    /* D19D8: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* D19DE: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D19E1: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* D19E4: lea edx, [ecx + edx + 0x14] */
    edx = (ecx + edx + 0x14u);
    /* D19E8: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D19EA: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D19EC: je 0xd19f4 */
    if (CC_E(fl)) goto L_D19F4;
    /* D19EE: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* D19F1: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
L_D19F4: ;
    /* D19F4: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* D19F7: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D19F9: je 0xd1a04 */
    if (CC_E(fl)) goto L_D1A04;
    /* D19FB: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* D19FD: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* D19FF: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* D1A02: jmp 0xd1a09 */
    goto L_D1A09;
L_D1A04: ;
    /* D1A04: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D1A06: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_D1A09: ;
    /* D1A09: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* D1A0B: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* D1A0E: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D1A10: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D1A12: je 0xd1a17 */
    if (CC_E(fl)) goto L_D1A17;
    /* D1A14: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_D1A17: ;
    /* D1A17: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* D1A19: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* D1A1C: mov dword ptr [esi + 0x48], ebx */
    U32((esi + 0x48u), 0) = (uint32_t)(ebx);
L_D1A1F: ;
    /* D1A1F: cmp byte ptr [0x554cca], bl */
    (void)lf_sub(&fl, U8(0x00554CCAu, 0), LO8(ebx), 0xFFu, 0x80u);
    /* D1A25: je 0xd1a31 */
    if (CC_E(fl)) goto L_D1A31;
    /* D1A27: mov ecx, 0x554cc0 */
    ecx = 0x554CC0u;
    /* D1A2C: call 0xed540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000ED540)(ecx);
L_D1A31: ;
    /* D1A31: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* D1A32: mov dword ptr [esi + 0x88], ebx */
    U32((esi + 0x88u), 0) = (uint32_t)(ebx);
    /* D1A38: mov dword ptr [esi + 0x8c], ebx */
    U32((esi + 0x8Cu), 0) = (uint32_t)(ebx);
    /* D1A3E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D1A3F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D1A40: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
