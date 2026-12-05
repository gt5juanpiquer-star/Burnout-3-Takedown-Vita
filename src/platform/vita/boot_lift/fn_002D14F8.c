/* 0x002D14F8 — elevado automáticamente de 888 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002D14F8(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(7030);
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
    uint64_t mmx[8] = {0};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 128 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_2D14F8: ;
    /* 2D14F8: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D14F9: mov ebp, esp */
    ebp = esp;
    /* 2D14FB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D14FC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D14FD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D14FE: cmp dword ptr [ebp + 0x1c], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x1Cu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D1502: jne 0x2d1609 */
    if (CC_NE(fl)) goto L_2D1609;
    /* 2D1508: cmp dword ptr [ebp + 0x18], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x18u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D150C: jne 0x2d1550 */
    if (CC_NE(fl)) goto L_2D1550;
    /* 2D150E: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2D1511: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 2D1514: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 2D1517: mov ebx, dword ptr [ebp + 0x14] */
    ebx = U32((ebp + 0x14u), 0);
    /* 2D151A: mov ecx, 8 */
    ecx = 0x8u;
    /* 2D151F: cmp ecx, 0x10 */
    (void)lf_sub(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D1522: je 0x2d1536 */
    if (CC_E(fl)) goto L_2D1536;
L_2D1524: ;
    /* 2D1524: movq mm0, qword ptr [esi] */
    mmx[0] = ((uint64_t)U32((esi), 0) | ((uint64_t)U32((esi), 4) << 32));
    /* 2D1527: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D1529: movq qword ptr [edi], mm0 */
    U32((edi), 0) = (uint32_t)mmx[0]; U32((edi), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2D152C: add edi, ebx */
    edi = lf_add(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D152E: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D152F: jne 0x2d1524 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D1524; }
    /* 2D1531: jmp 0x2d1867 */
    goto L_2D1867;
L_2D1536: ;
    /* 2D1536: movq mm0, qword ptr [esi] */
    mmx[0] = ((uint64_t)U32((esi), 0) | ((uint64_t)U32((esi), 4) << 32));
    /* 2D1539: movq qword ptr [edi], mm0 */
    U32((edi), 0) = (uint32_t)mmx[0]; U32((edi), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2D153C: movq mm0, qword ptr [esi + 8] */
    mmx[0] = ((uint64_t)U32((esi + 0x8u), 0) | ((uint64_t)U32((esi + 0x8u), 4) << 32));
    /* 2D1540: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D1542: movq qword ptr [edi + 8], mm0 */
    U32((edi + 0x8u), 0) = (uint32_t)mmx[0]; U32((edi + 0x8u), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2D1546: add edi, ebx */
    edi = lf_add(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D1548: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D1549: jne 0x2d1536 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D1536; }
    /* 2D154B: jmp 0x2d1604 */
    goto L_2D1604;
L_2D1550: ;
    /* 2D1550: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2D1553: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 2D1556: mov edx, 1 */
    edx = 0x1u;
    /* 2D155B: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 2D155E: mov ebx, dword ptr [ebp + 0x14] */
    ebx = U32((ebp + 0x14u), 0);
    /* 2D1561: movq mm7, qword ptr [0x2d4af8] */
    mmx[7] = ((uint64_t)U32(0x002D4AF8u, 0) | ((uint64_t)U32(0x002D4AF8u, 4) << 32));
    /* 2D1568: movq mm6, qword ptr [0x2d4af0] */
    mmx[6] = ((uint64_t)U32(0x002D4AF0u, 0) | ((uint64_t)U32(0x002D4AF0u, 4) << 32));
    /* 2D156F: mov ecx, 8 */
    ecx = 0x8u;
    /* 2D1574: cmp ecx, 0x10 */
    (void)lf_sub(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D1577: je 0x2d15ac */
    if (CC_E(fl)) goto L_2D15AC;
L_2D1579: ;
    /* 2D1579: movq mm0, qword ptr [esi] */
    mmx[0] = ((uint64_t)U32((esi), 0) | ((uint64_t)U32((esi), 4) << 32));
    /* 2D157C: movq mm1, qword ptr [esi + edx] */
    mmx[1] = ((uint64_t)U32((esi + edx), 0) | ((uint64_t)U32((esi + edx), 4) << 32));
    /* 2D1580: movq mm5, mm0 */
    mmx[5] = mmx[0];
    /* 2D1583: pand mm5, mm1 */
    mmx[5] &= mmx[1];
    /* 2D1586: psrlw mm0, 1 */
    mmx[0] = lf_mm_psrlw(mmx[0], 1);
    /* 2D158A: psrlw mm1, 1 */
    mmx[1] = lf_mm_psrlw(mmx[1], 1);
    /* 2D158E: pand mm5, mm6 */
    mmx[5] &= mmx[6];
    /* 2D1591: pand mm0, mm7 */
    mmx[0] &= mmx[7];
    /* 2D1594: pand mm1, mm7 */
    mmx[1] &= mmx[7];
    /* 2D1597: paddw mm0, mm5 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[5]);
    /* 2D159A: paddw mm0, mm1 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[1]);
    /* 2D159D: movq qword ptr [edi], mm0 */
    U32((edi), 0) = (uint32_t)mmx[0]; U32((edi), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2D15A0: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D15A2: add edi, ebx */
    edi = lf_add(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D15A4: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D15A5: jne 0x2d1579 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D1579; }
    /* 2D15A7: jmp 0x2d1867 */
    goto L_2D1867;
L_2D15AC: ;
    /* 2D15AC: movq mm0, qword ptr [esi] */
    mmx[0] = ((uint64_t)U32((esi), 0) | ((uint64_t)U32((esi), 4) << 32));
    /* 2D15AF: movq mm1, qword ptr [esi + edx] */
    mmx[1] = ((uint64_t)U32((esi + edx), 0) | ((uint64_t)U32((esi + edx), 4) << 32));
    /* 2D15B3: movq mm5, mm0 */
    mmx[5] = mmx[0];
    /* 2D15B6: pand mm5, mm1 */
    mmx[5] &= mmx[1];
    /* 2D15B9: psrlw mm0, 1 */
    mmx[0] = lf_mm_psrlw(mmx[0], 1);
    /* 2D15BD: psrlw mm1, 1 */
    mmx[1] = lf_mm_psrlw(mmx[1], 1);
    /* 2D15C1: pand mm5, mm6 */
    mmx[5] &= mmx[6];
    /* 2D15C4: pand mm0, mm7 */
    mmx[0] &= mmx[7];
    /* 2D15C7: pand mm1, mm7 */
    mmx[1] &= mmx[7];
    /* 2D15CA: paddw mm0, mm5 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[5]);
    /* 2D15CD: paddw mm0, mm1 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[1]);
    /* 2D15D0: movq qword ptr [edi], mm0 */
    U32((edi), 0) = (uint32_t)mmx[0]; U32((edi), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2D15D3: movq mm0, qword ptr [esi + 8] */
    mmx[0] = ((uint64_t)U32((esi + 0x8u), 0) | ((uint64_t)U32((esi + 0x8u), 4) << 32));
    /* 2D15D7: movq mm1, qword ptr [esi + edx + 8] */
    mmx[1] = ((uint64_t)U32((esi + edx + 0x8u), 0) | ((uint64_t)U32((esi + edx + 0x8u), 4) << 32));
    /* 2D15DC: movq mm5, mm0 */
    mmx[5] = mmx[0];
    /* 2D15DF: pand mm5, mm1 */
    mmx[5] &= mmx[1];
    /* 2D15E2: psrlw mm0, 1 */
    mmx[0] = lf_mm_psrlw(mmx[0], 1);
    /* 2D15E6: psrlw mm1, 1 */
    mmx[1] = lf_mm_psrlw(mmx[1], 1);
    /* 2D15EA: pand mm5, mm6 */
    mmx[5] &= mmx[6];
    /* 2D15ED: pand mm0, mm7 */
    mmx[0] &= mmx[7];
    /* 2D15F0: pand mm1, mm7 */
    mmx[1] &= mmx[7];
    /* 2D15F3: paddw mm0, mm5 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[5]);
    /* 2D15F6: paddw mm0, mm1 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[1]);
    /* 2D15F9: movq qword ptr [edi + 8], mm0 */
    U32((edi + 0x8u), 0) = (uint32_t)mmx[0]; U32((edi + 0x8u), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2D15FD: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D15FF: add edi, ebx */
    edi = lf_add(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D1601: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D1602: jne 0x2d15ac */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D15AC; }
L_2D1604: ;
    /* 2D1604: jmp 0x2d1867 */
    goto L_2D1867;
L_2D1609: ;
    /* 2D1609: cmp dword ptr [ebp + 0x18], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x18u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D160D: jne 0x2d16d2 */
    if (CC_NE(fl)) goto L_2D16D2;
    /* 2D1613: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2D1616: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 2D1619: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 2D161C: mov edx, 1 */
    edx = 0x1u;
    /* 2D1621: imul edx, eax */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)eax; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D1624: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 2D1627: mov ebx, dword ptr [ebp + 0x14] */
    ebx = U32((ebp + 0x14u), 0);
    /* 2D162A: movq mm7, qword ptr [0x2d4af8] */
    mmx[7] = ((uint64_t)U32(0x002D4AF8u, 0) | ((uint64_t)U32(0x002D4AF8u, 4) << 32));
    /* 2D1631: movq mm6, qword ptr [0x2d4af0] */
    mmx[6] = ((uint64_t)U32(0x002D4AF0u, 0) | ((uint64_t)U32(0x002D4AF0u, 4) << 32));
    /* 2D1638: mov ecx, 8 */
    ecx = 0x8u;
    /* 2D163D: cmp ecx, 0x10 */
    (void)lf_sub(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D1640: je 0x2d1675 */
    if (CC_E(fl)) goto L_2D1675;
L_2D1642: ;
    /* 2D1642: movq mm0, qword ptr [esi] */
    mmx[0] = ((uint64_t)U32((esi), 0) | ((uint64_t)U32((esi), 4) << 32));
    /* 2D1645: movq mm1, qword ptr [esi + edx] */
    mmx[1] = ((uint64_t)U32((esi + edx), 0) | ((uint64_t)U32((esi + edx), 4) << 32));
    /* 2D1649: movq mm5, mm0 */
    mmx[5] = mmx[0];
    /* 2D164C: pand mm5, mm1 */
    mmx[5] &= mmx[1];
    /* 2D164F: psrlw mm0, 1 */
    mmx[0] = lf_mm_psrlw(mmx[0], 1);
    /* 2D1653: psrlw mm1, 1 */
    mmx[1] = lf_mm_psrlw(mmx[1], 1);
    /* 2D1657: pand mm5, mm6 */
    mmx[5] &= mmx[6];
    /* 2D165A: pand mm0, mm7 */
    mmx[0] &= mmx[7];
    /* 2D165D: pand mm1, mm7 */
    mmx[1] &= mmx[7];
    /* 2D1660: paddw mm0, mm5 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[5]);
    /* 2D1663: paddw mm0, mm1 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[1]);
    /* 2D1666: movq qword ptr [edi], mm0 */
    U32((edi), 0) = (uint32_t)mmx[0]; U32((edi), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2D1669: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D166B: add edi, ebx */
    edi = lf_add(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D166D: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D166E: jne 0x2d1642 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D1642; }
    /* 2D1670: jmp 0x2d1867 */
    goto L_2D1867;
L_2D1675: ;
    /* 2D1675: movq mm0, qword ptr [esi] */
    mmx[0] = ((uint64_t)U32((esi), 0) | ((uint64_t)U32((esi), 4) << 32));
    /* 2D1678: movq mm1, qword ptr [esi + edx] */
    mmx[1] = ((uint64_t)U32((esi + edx), 0) | ((uint64_t)U32((esi + edx), 4) << 32));
    /* 2D167C: movq mm5, mm0 */
    mmx[5] = mmx[0];
    /* 2D167F: pand mm5, mm1 */
    mmx[5] &= mmx[1];
    /* 2D1682: psrlw mm0, 1 */
    mmx[0] = lf_mm_psrlw(mmx[0], 1);
    /* 2D1686: psrlw mm1, 1 */
    mmx[1] = lf_mm_psrlw(mmx[1], 1);
    /* 2D168A: pand mm5, mm6 */
    mmx[5] &= mmx[6];
    /* 2D168D: pand mm0, mm7 */
    mmx[0] &= mmx[7];
    /* 2D1690: pand mm1, mm7 */
    mmx[1] &= mmx[7];
    /* 2D1693: paddw mm0, mm5 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[5]);
    /* 2D1696: paddw mm0, mm1 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[1]);
    /* 2D1699: movq qword ptr [edi], mm0 */
    U32((edi), 0) = (uint32_t)mmx[0]; U32((edi), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2D169C: movq mm0, qword ptr [esi + 8] */
    mmx[0] = ((uint64_t)U32((esi + 0x8u), 0) | ((uint64_t)U32((esi + 0x8u), 4) << 32));
    /* 2D16A0: movq mm1, qword ptr [esi + edx + 8] */
    mmx[1] = ((uint64_t)U32((esi + edx + 0x8u), 0) | ((uint64_t)U32((esi + edx + 0x8u), 4) << 32));
    /* 2D16A5: movq mm5, mm0 */
    mmx[5] = mmx[0];
    /* 2D16A8: pand mm5, mm1 */
    mmx[5] &= mmx[1];
    /* 2D16AB: psrlw mm0, 1 */
    mmx[0] = lf_mm_psrlw(mmx[0], 1);
    /* 2D16AF: psrlw mm1, 1 */
    mmx[1] = lf_mm_psrlw(mmx[1], 1);
    /* 2D16B3: pand mm5, mm6 */
    mmx[5] &= mmx[6];
    /* 2D16B6: pand mm0, mm7 */
    mmx[0] &= mmx[7];
    /* 2D16B9: pand mm1, mm7 */
    mmx[1] &= mmx[7];
    /* 2D16BC: paddw mm0, mm5 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[5]);
    /* 2D16BF: paddw mm0, mm1 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[1]);
    /* 2D16C2: movq qword ptr [edi + 8], mm0 */
    U32((edi + 0x8u), 0) = (uint32_t)mmx[0]; U32((edi + 0x8u), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2D16C6: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D16C8: add edi, ebx */
    edi = lf_add(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D16CA: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D16CB: jne 0x2d1675 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D1675; }
    /* 2D16CD: jmp 0x2d1867 */
    goto L_2D1867;
L_2D16D2: ;
    /* 2D16D2: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2D16D5: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 2D16D8: mov eax, 1 */
    eax = 0x1u;
    /* 2D16DD: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2D16E0: jne 0x2d16e3 */
    if (CC_NE(fl)) goto L_2D16E3;
    /* 2D16E2: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_2D16E3: ;
    /* 2D16E3: movq mm7, qword ptr [0x2d4ae8] */
    mmx[7] = ((uint64_t)U32(0x002D4AE8u, 0) | ((uint64_t)U32(0x002D4AE8u, 4) << 32));
    /* 2D16EA: movq mm6, qword ptr [0x2d4ae0] */
    mmx[6] = ((uint64_t)U32(0x002D4AE0u, 0) | ((uint64_t)U32(0x002D4AE0u, 4) << 32));
    /* 2D16F1: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 2D16F4: mov edx, 1 */
    edx = 0x1u;
    /* 2D16F9: imul edx, eax */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)eax; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D16FC: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 2D16FF: mov ebx, dword ptr [ebp + 0x14] */
    ebx = U32((ebp + 0x14u), 0);
    /* 2D1702: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D1703: mov ebp, 8 */
    ebp = 0x8u;
    /* 2D1708: cmp ebp, 0x10 */
    (void)lf_sub(&fl, ebp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D170B: je 0x2d1784 */
    if (CC_E(fl)) goto L_2D1784;
L_2D170D: ;
    /* 2D170D: movq mm0, qword ptr [esi] */
    mmx[0] = ((uint64_t)U32((esi), 0) | ((uint64_t)U32((esi), 4) << 32));
    /* 2D1710: movq mm4, mm0 */
    mmx[4] = mmx[0];
    /* 2D1713: pand mm4, mm6 */
    mmx[4] &= mmx[6];
    /* 2D1716: movq mm1, qword ptr [esi + 1] */
    mmx[1] = ((uint64_t)U32((esi + 0x1u), 0) | ((uint64_t)U32((esi + 0x1u), 4) << 32));
    /* 2D171A: movq mm5, mm1 */
    mmx[5] = mmx[1];
    /* 2D171D: pand mm5, mm6 */
    mmx[5] &= mmx[6];
    /* 2D1720: paddw mm4, mm5 */
    mmx[4] = lf_mm_paddw(mmx[4], mmx[5]);
    /* 2D1723: movq mm2, qword ptr [esi + edx] */
    mmx[2] = ((uint64_t)U32((esi + edx), 0) | ((uint64_t)U32((esi + edx), 4) << 32));
    /* 2D1727: movq mm5, mm2 */
    mmx[5] = mmx[2];
    /* 2D172A: pand mm5, mm6 */
    mmx[5] &= mmx[6];
    /* 2D172D: paddw mm4, mm5 */
    mmx[4] = lf_mm_paddw(mmx[4], mmx[5]);
    /* 2D1730: movq mm3, qword ptr [esi + edx + 1] */
    mmx[3] = ((uint64_t)U32((esi + edx + 0x1u), 0) | ((uint64_t)U32((esi + edx + 0x1u), 4) << 32));
    /* 2D1735: movq mm5, mm3 */
    mmx[5] = mmx[3];
    /* 2D1738: pand mm5, mm6 */
    mmx[5] &= mmx[6];
    /* 2D173B: paddw mm4, mm5 */
    mmx[4] = lf_mm_paddw(mmx[4], mmx[5]);
    /* 2D173E: paddw mm4, qword ptr [0x2d4af0] */
    mmx[4] = lf_mm_paddw(mmx[4], ((uint64_t)U32(0x002D4AF0u, 0) | ((uint64_t)U32(0x002D4AF0u, 4) << 32)));
    /* 2D1745: psrlw mm4, 2 */
    mmx[4] = lf_mm_psrlw(mmx[4], 2);
    /* 2D1749: pand mm4, mm6 */
    mmx[4] &= mmx[6];
    /* 2D174C: psrlw mm0, 2 */
    mmx[0] = lf_mm_psrlw(mmx[0], 2);
    /* 2D1750: pand mm0, mm7 */
    mmx[0] &= mmx[7];
    /* 2D1753: psrlw mm1, 2 */
    mmx[1] = lf_mm_psrlw(mmx[1], 2);
    /* 2D1757: pand mm1, mm7 */
    mmx[1] &= mmx[7];
    /* 2D175A: paddw mm0, mm1 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[1]);
    /* 2D175D: psrlw mm2, 2 */
    mmx[2] = lf_mm_psrlw(mmx[2], 2);
    /* 2D1761: pand mm2, mm7 */
    mmx[2] &= mmx[7];
    /* 2D1764: paddw mm0, mm2 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[2]);
    /* 2D1767: psrlw mm3, 2 */
    mmx[3] = lf_mm_psrlw(mmx[3], 2);
    /* 2D176B: pand mm3, mm7 */
    mmx[3] &= mmx[7];
    /* 2D176E: paddw mm0, mm3 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[3]);
    /* 2D1771: paddw mm0, mm4 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[4]);
    /* 2D1774: movq qword ptr [edi], mm0 */
    U32((edi), 0) = (uint32_t)mmx[0]; U32((edi), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2D1777: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D1779: add edi, ebx */
    edi = lf_add(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D177B: dec ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_dec(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D177C: jne 0x2d170d */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D170D; }
    /* 2D177E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2D177F: jmp 0x2d1867 */
    goto L_2D1867;
L_2D1784: ;
    /* 2D1784: movq mm0, qword ptr [esi] */
    mmx[0] = ((uint64_t)U32((esi), 0) | ((uint64_t)U32((esi), 4) << 32));
    /* 2D1787: movq mm4, mm0 */
    mmx[4] = mmx[0];
    /* 2D178A: pand mm4, mm6 */
    mmx[4] &= mmx[6];
    /* 2D178D: movq mm1, qword ptr [esi + 1] */
    mmx[1] = ((uint64_t)U32((esi + 0x1u), 0) | ((uint64_t)U32((esi + 0x1u), 4) << 32));
    /* 2D1791: movq mm5, mm1 */
    mmx[5] = mmx[1];
    /* 2D1794: pand mm5, mm6 */
    mmx[5] &= mmx[6];
    /* 2D1797: paddw mm4, mm5 */
    mmx[4] = lf_mm_paddw(mmx[4], mmx[5]);
    /* 2D179A: movq mm2, qword ptr [esi + edx] */
    mmx[2] = ((uint64_t)U32((esi + edx), 0) | ((uint64_t)U32((esi + edx), 4) << 32));
    /* 2D179E: movq mm5, mm2 */
    mmx[5] = mmx[2];
    /* 2D17A1: pand mm5, mm6 */
    mmx[5] &= mmx[6];
    /* 2D17A4: paddw mm4, mm5 */
    mmx[4] = lf_mm_paddw(mmx[4], mmx[5]);
    /* 2D17A7: movq mm3, qword ptr [esi + edx + 1] */
    mmx[3] = ((uint64_t)U32((esi + edx + 0x1u), 0) | ((uint64_t)U32((esi + edx + 0x1u), 4) << 32));
    /* 2D17AC: movq mm5, mm3 */
    mmx[5] = mmx[3];
    /* 2D17AF: pand mm5, mm6 */
    mmx[5] &= mmx[6];
    /* 2D17B2: paddw mm4, mm5 */
    mmx[4] = lf_mm_paddw(mmx[4], mmx[5]);
    /* 2D17B5: paddw mm4, qword ptr [0x2d4af0] */
    mmx[4] = lf_mm_paddw(mmx[4], ((uint64_t)U32(0x002D4AF0u, 0) | ((uint64_t)U32(0x002D4AF0u, 4) << 32)));
    /* 2D17BC: psrlw mm4, 2 */
    mmx[4] = lf_mm_psrlw(mmx[4], 2);
    /* 2D17C0: pand mm4, mm6 */
    mmx[4] &= mmx[6];
    /* 2D17C3: psrlw mm0, 2 */
    mmx[0] = lf_mm_psrlw(mmx[0], 2);
    /* 2D17C7: pand mm0, mm7 */
    mmx[0] &= mmx[7];
    /* 2D17CA: psrlw mm1, 2 */
    mmx[1] = lf_mm_psrlw(mmx[1], 2);
    /* 2D17CE: pand mm1, mm7 */
    mmx[1] &= mmx[7];
    /* 2D17D1: paddw mm0, mm1 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[1]);
    /* 2D17D4: psrlw mm2, 2 */
    mmx[2] = lf_mm_psrlw(mmx[2], 2);
    /* 2D17D8: pand mm2, mm7 */
    mmx[2] &= mmx[7];
    /* 2D17DB: paddw mm0, mm2 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[2]);
    /* 2D17DE: psrlw mm3, 2 */
    mmx[3] = lf_mm_psrlw(mmx[3], 2);
    /* 2D17E2: pand mm3, mm7 */
    mmx[3] &= mmx[7];
    /* 2D17E5: paddw mm0, mm3 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[3]);
    /* 2D17E8: paddw mm0, mm4 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[4]);
    /* 2D17EB: movq qword ptr [edi], mm0 */
    U32((edi), 0) = (uint32_t)mmx[0]; U32((edi), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2D17EE: movq mm0, qword ptr [esi + 8] */
    mmx[0] = ((uint64_t)U32((esi + 0x8u), 0) | ((uint64_t)U32((esi + 0x8u), 4) << 32));
    /* 2D17F2: movq mm4, mm0 */
    mmx[4] = mmx[0];
    /* 2D17F5: pand mm4, mm6 */
    mmx[4] &= mmx[6];
    /* 2D17F8: movq mm1, qword ptr [esi + 9] */
    mmx[1] = ((uint64_t)U32((esi + 0x9u), 0) | ((uint64_t)U32((esi + 0x9u), 4) << 32));
    /* 2D17FC: movq mm5, mm1 */
    mmx[5] = mmx[1];
    /* 2D17FF: pand mm5, mm6 */
    mmx[5] &= mmx[6];
    /* 2D1802: paddw mm4, mm5 */
    mmx[4] = lf_mm_paddw(mmx[4], mmx[5]);
    /* 2D1805: movq mm2, qword ptr [esi + edx + 8] */
    mmx[2] = ((uint64_t)U32((esi + edx + 0x8u), 0) | ((uint64_t)U32((esi + edx + 0x8u), 4) << 32));
    /* 2D180A: movq mm5, mm2 */
    mmx[5] = mmx[2];
    /* 2D180D: pand mm5, mm6 */
    mmx[5] &= mmx[6];
    /* 2D1810: paddw mm4, mm5 */
    mmx[4] = lf_mm_paddw(mmx[4], mmx[5]);
    /* 2D1813: movq mm3, qword ptr [esi + edx + 9] */
    mmx[3] = ((uint64_t)U32((esi + edx + 0x9u), 0) | ((uint64_t)U32((esi + edx + 0x9u), 4) << 32));
    /* 2D1818: movq mm5, mm3 */
    mmx[5] = mmx[3];
    /* 2D181B: pand mm5, mm6 */
    mmx[5] &= mmx[6];
    /* 2D181E: paddw mm4, mm5 */
    mmx[4] = lf_mm_paddw(mmx[4], mmx[5]);
    /* 2D1821: paddw mm4, qword ptr [0x2d4af0] */
    mmx[4] = lf_mm_paddw(mmx[4], ((uint64_t)U32(0x002D4AF0u, 0) | ((uint64_t)U32(0x002D4AF0u, 4) << 32)));
    /* 2D1828: psrlw mm4, 2 */
    mmx[4] = lf_mm_psrlw(mmx[4], 2);
    /* 2D182C: pand mm4, mm6 */
    mmx[4] &= mmx[6];
    /* 2D182F: psrlw mm0, 2 */
    mmx[0] = lf_mm_psrlw(mmx[0], 2);
    /* 2D1833: pand mm0, mm7 */
    mmx[0] &= mmx[7];
    /* 2D1836: psrlw mm1, 2 */
    mmx[1] = lf_mm_psrlw(mmx[1], 2);
    /* 2D183A: pand mm1, mm7 */
    mmx[1] &= mmx[7];
    /* 2D183D: paddw mm0, mm1 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[1]);
    /* 2D1840: psrlw mm2, 2 */
    mmx[2] = lf_mm_psrlw(mmx[2], 2);
    /* 2D1844: pand mm2, mm7 */
    mmx[2] &= mmx[7];
    /* 2D1847: paddw mm0, mm2 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[2]);
    /* 2D184A: psrlw mm3, 2 */
    mmx[3] = lf_mm_psrlw(mmx[3], 2);
    /* 2D184E: pand mm3, mm7 */
    mmx[3] &= mmx[7];
    /* 2D1851: paddw mm0, mm3 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[3]);
    /* 2D1854: paddw mm0, mm4 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[4]);
    /* 2D1857: movq qword ptr [edi + 8], mm0 */
    U32((edi + 0x8u), 0) = (uint32_t)mmx[0]; U32((edi + 0x8u), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2D185B: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D185D: add edi, ebx */
    edi = lf_add(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D185F: dec ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_dec(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D1860: jne 0x2d1784 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D1784; }
    /* 2D1866: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_2D1867: ;
    /* 2D1867: emms  */
    /* 2D1869: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2D186A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2D186B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2D186C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2D186D: ret 0x18 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
