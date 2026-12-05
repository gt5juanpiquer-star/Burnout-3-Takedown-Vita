/* 0x002D1277 — elevado automáticamente de 641 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002D1277(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(7029);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_2D1277: ;
    /* 2D1277: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D1278: mov ebp, esp */
    ebp = esp;
    /* 2D127A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D127B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D127C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D127D: cmp dword ptr [ebp + 0x1c], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x1Cu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D1281: jne 0x2d1337 */
    if (CC_NE(fl)) goto L_2D1337;
    /* 2D1287: cmp dword ptr [ebp + 0x18], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x18u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D128B: jne 0x2d12cc */
    if (CC_NE(fl)) goto L_2D12CC;
    /* 2D128D: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2D1290: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 2D1293: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 2D1296: mov ebx, dword ptr [ebp + 0x14] */
    ebx = U32((ebp + 0x14u), 0);
    /* 2D1299: mov ecx, 8 */
    ecx = 0x8u;
    /* 2D129E: cmp ecx, 0x10 */
    (void)lf_sub(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D12A1: je 0x2d12b5 */
    if (CC_E(fl)) goto L_2D12B5;
L_2D12A3: ;
    /* 2D12A3: movq mm0, qword ptr [esi] */
    mmx[0] = ((uint64_t)U32((esi), 0) | ((uint64_t)U32((esi), 4) << 32));
    /* 2D12A6: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D12A8: movq qword ptr [edi], mm0 */
    U32((edi), 0) = (uint32_t)mmx[0]; U32((edi), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2D12AB: add edi, ebx */
    edi = lf_add(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D12AD: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D12AE: jne 0x2d12a3 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D12A3; }
    /* 2D12B0: jmp 0x2d14ef */
    goto L_2D14EF;
L_2D12B5: ;
    /* 2D12B5: movq mm0, qword ptr [esi] */
    mmx[0] = ((uint64_t)U32((esi), 0) | ((uint64_t)U32((esi), 4) << 32));
    /* 2D12B8: movq qword ptr [edi], mm0 */
    U32((edi), 0) = (uint32_t)mmx[0]; U32((edi), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2D12BB: movq mm0, qword ptr [esi + 8] */
    mmx[0] = ((uint64_t)U32((esi + 0x8u), 0) | ((uint64_t)U32((esi + 0x8u), 4) << 32));
    /* 2D12BF: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D12C1: movq qword ptr [edi + 8], mm0 */
    U32((edi + 0x8u), 0) = (uint32_t)mmx[0]; U32((edi + 0x8u), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2D12C5: add edi, ebx */
    edi = lf_add(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D12C7: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D12C8: jne 0x2d12b5 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D12B5; }
    /* 2D12CA: jmp 0x2d1332 */
    goto L_2D1332;
L_2D12CC: ;
    /* 2D12CC: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2D12CF: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 2D12D2: mov edx, 1 */
    edx = 0x1u;
    /* 2D12D7: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 2D12DA: mov ebx, dword ptr [ebp + 0x14] */
    ebx = U32((ebp + 0x14u), 0);
    /* 2D12DD: movq mm7, qword ptr [0x2d4af8] */
    mmx[7] = ((uint64_t)U32(0x002D4AF8u, 0) | ((uint64_t)U32(0x002D4AF8u, 4) << 32));
    /* 2D12E4: movq mm6, qword ptr [0x2d4af0] */
    mmx[6] = ((uint64_t)U32(0x002D4AF0u, 0) | ((uint64_t)U32(0x002D4AF0u, 4) << 32));
    /* 2D12EB: mov ecx, 8 */
    ecx = 0x8u;
    /* 2D12F0: cmp ecx, 0x10 */
    (void)lf_sub(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D12F3: je 0x2d130e */
    if (CC_E(fl)) goto L_2D130E;
L_2D12F5: ;
    /* 2D12F5: movq mm0, qword ptr [esi] */
    mmx[0] = ((uint64_t)U32((esi), 0) | ((uint64_t)U32((esi), 4) << 32));
    /* 2D12F8: movq mm1, qword ptr [esi + edx] */
    mmx[1] = ((uint64_t)U32((esi + edx), 0) | ((uint64_t)U32((esi + edx), 4) << 32));
    /* 2D12FC: pavgb mm0, mm1 */
    mmx[0] = lf_mm_pavgb(mmx[0], mmx[1]);
    /* 2D12FF: movq qword ptr [edi], mm0 */
    U32((edi), 0) = (uint32_t)mmx[0]; U32((edi), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2D1302: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D1304: add edi, ebx */
    edi = lf_add(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D1306: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D1307: jne 0x2d12f5 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D12F5; }
    /* 2D1309: jmp 0x2d14ef */
    goto L_2D14EF;
L_2D130E: ;
    /* 2D130E: movq mm0, qword ptr [esi] */
    mmx[0] = ((uint64_t)U32((esi), 0) | ((uint64_t)U32((esi), 4) << 32));
    /* 2D1311: movq mm1, qword ptr [esi + edx] */
    mmx[1] = ((uint64_t)U32((esi + edx), 0) | ((uint64_t)U32((esi + edx), 4) << 32));
    /* 2D1315: pavgb mm0, mm1 */
    mmx[0] = lf_mm_pavgb(mmx[0], mmx[1]);
    /* 2D1318: movq qword ptr [edi], mm0 */
    U32((edi), 0) = (uint32_t)mmx[0]; U32((edi), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2D131B: movq mm0, qword ptr [esi + 8] */
    mmx[0] = ((uint64_t)U32((esi + 0x8u), 0) | ((uint64_t)U32((esi + 0x8u), 4) << 32));
    /* 2D131F: movq mm1, qword ptr [esi + edx + 8] */
    mmx[1] = ((uint64_t)U32((esi + edx + 0x8u), 0) | ((uint64_t)U32((esi + edx + 0x8u), 4) << 32));
    /* 2D1324: pavgb mm0, mm1 */
    mmx[0] = lf_mm_pavgb(mmx[0], mmx[1]);
    /* 2D1327: movq qword ptr [edi + 8], mm0 */
    U32((edi + 0x8u), 0) = (uint32_t)mmx[0]; U32((edi + 0x8u), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2D132B: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D132D: add edi, ebx */
    edi = lf_add(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D132F: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D1330: jne 0x2d130e */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D130E; }
L_2D1332: ;
    /* 2D1332: jmp 0x2d14ef */
    goto L_2D14EF;
L_2D1337: ;
    /* 2D1337: cmp dword ptr [ebp + 0x18], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x18u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D133B: jne 0x2d13ae */
    if (CC_NE(fl)) goto L_2D13AE;
    /* 2D133D: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2D1340: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 2D1343: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 2D1346: mov edx, 1 */
    edx = 0x1u;
    /* 2D134B: imul edx, eax */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)eax; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D134E: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 2D1351: mov ebx, dword ptr [ebp + 0x14] */
    ebx = U32((ebp + 0x14u), 0);
    /* 2D1354: movq mm7, qword ptr [0x2d4af8] */
    mmx[7] = ((uint64_t)U32(0x002D4AF8u, 0) | ((uint64_t)U32(0x002D4AF8u, 4) << 32));
    /* 2D135B: movq mm6, qword ptr [0x2d4af0] */
    mmx[6] = ((uint64_t)U32(0x002D4AF0u, 0) | ((uint64_t)U32(0x002D4AF0u, 4) << 32));
    /* 2D1362: mov ecx, 8 */
    ecx = 0x8u;
    /* 2D1367: cmp ecx, 0x10 */
    (void)lf_sub(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D136A: je 0x2d1385 */
    if (CC_E(fl)) goto L_2D1385;
L_2D136C: ;
    /* 2D136C: movq mm0, qword ptr [esi] */
    mmx[0] = ((uint64_t)U32((esi), 0) | ((uint64_t)U32((esi), 4) << 32));
    /* 2D136F: movq mm1, qword ptr [esi + edx] */
    mmx[1] = ((uint64_t)U32((esi + edx), 0) | ((uint64_t)U32((esi + edx), 4) << 32));
    /* 2D1373: pavgb mm0, mm1 */
    mmx[0] = lf_mm_pavgb(mmx[0], mmx[1]);
    /* 2D1376: movq qword ptr [edi], mm0 */
    U32((edi), 0) = (uint32_t)mmx[0]; U32((edi), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2D1379: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D137B: add edi, ebx */
    edi = lf_add(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D137D: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D137E: jne 0x2d136c */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D136C; }
    /* 2D1380: jmp 0x2d14ef */
    goto L_2D14EF;
L_2D1385: ;
    /* 2D1385: movq mm0, qword ptr [esi] */
    mmx[0] = ((uint64_t)U32((esi), 0) | ((uint64_t)U32((esi), 4) << 32));
    /* 2D1388: movq mm1, qword ptr [esi + edx] */
    mmx[1] = ((uint64_t)U32((esi + edx), 0) | ((uint64_t)U32((esi + edx), 4) << 32));
    /* 2D138C: pavgb mm0, mm1 */
    mmx[0] = lf_mm_pavgb(mmx[0], mmx[1]);
    /* 2D138F: movq qword ptr [edi], mm0 */
    U32((edi), 0) = (uint32_t)mmx[0]; U32((edi), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2D1392: movq mm0, qword ptr [esi + 8] */
    mmx[0] = ((uint64_t)U32((esi + 0x8u), 0) | ((uint64_t)U32((esi + 0x8u), 4) << 32));
    /* 2D1396: movq mm1, qword ptr [esi + edx + 8] */
    mmx[1] = ((uint64_t)U32((esi + edx + 0x8u), 0) | ((uint64_t)U32((esi + edx + 0x8u), 4) << 32));
    /* 2D139B: pavgb mm0, mm1 */
    mmx[0] = lf_mm_pavgb(mmx[0], mmx[1]);
    /* 2D139E: movq qword ptr [edi + 8], mm0 */
    U32((edi + 0x8u), 0) = (uint32_t)mmx[0]; U32((edi + 0x8u), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2D13A2: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D13A4: add edi, ebx */
    edi = lf_add(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D13A6: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D13A7: jne 0x2d1385 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D1385; }
    /* 2D13A9: jmp 0x2d14ef */
    goto L_2D14EF;
L_2D13AE: ;
    /* 2D13AE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D13AF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D13B0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D13B1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D13B2: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2D13B5: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 2D13B8: mov eax, 1 */
    eax = 0x1u;
    /* 2D13BD: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2D13C0: jne 0x2d13c3 */
    if (CC_NE(fl)) goto L_2D13C3;
    /* 2D13C2: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_2D13C3: ;
    /* 2D13C3: mov eax, 1 */
    eax = 0x1u;
    /* 2D13C8: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 2D13CB: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2D13CE: jne 0x2d13d2 */
    if (CC_NE(fl)) goto L_2D13D2;
    /* 2D13D0: sub esi, edx */
    esi = lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
L_2D13D2: ;
    /* 2D13D2: mov dword ptr [esp + 8], esi */
    P_U32((esp + 0x8u), 0) = (uint32_t)(esi);
    /* 2D13D6: mov dword ptr [esp + 0xc], edi */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edi);
    /* 2D13DA: movq mm7, qword ptr [0x2d4ae8] */
    mmx[7] = ((uint64_t)U32(0x002D4AE8u, 0) | ((uint64_t)U32(0x002D4AE8u, 4) << 32));
    /* 2D13E1: movq mm6, qword ptr [0x2d4ae0] */
    mmx[6] = ((uint64_t)U32(0x002D4AE0u, 0) | ((uint64_t)U32(0x002D4AE0u, 4) << 32));
    /* 2D13E8: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 2D13EB: mov ebx, dword ptr [ebp + 0x14] */
    ebx = U32((ebp + 0x14u), 0);
    /* 2D13EE: mov dword ptr [esp + 4], ebp */
    P_U32((esp + 0x4u), 0) = (uint32_t)(ebp);
    /* 2D13F2: mov ebp, 8 */
    ebp = 0x8u;
    /* 2D13F7: movq mm0, qword ptr [esi] */
    mmx[0] = ((uint64_t)U32((esi), 0) | ((uint64_t)U32((esi), 4) << 32));
    /* 2D13FA: movq mm1, qword ptr [esi + 1] */
    mmx[1] = ((uint64_t)U32((esi + 0x1u), 0) | ((uint64_t)U32((esi + 0x1u), 4) << 32));
    /* 2D13FE: movq mm4, mm0 */
    mmx[4] = mmx[0];
    /* 2D1401: pand mm4, mm6 */
    mmx[4] &= mmx[6];
    /* 2D1404: pxor mm0, mm4 */
    mmx[0] ^= mmx[4];
    /* 2D1407: movq mm5, mm1 */
    mmx[5] = mmx[1];
    /* 2D140A: pand mm5, mm6 */
    mmx[5] &= mmx[6];
    /* 2D140D: pxor mm1, mm5 */
    mmx[1] ^= mmx[5];
    /* 2D1410: paddw mm4, mm5 */
    mmx[4] = lf_mm_paddw(mmx[4], mmx[5]);
    /* 2D1413: pavgb mm0, mm1 */
    mmx[0] = lf_mm_pavgb(mmx[0], mmx[1]);
L_2D1416: ;
    /* 2D1416: movq mm1, qword ptr [esi + edx] */
    mmx[1] = ((uint64_t)U32((esi + edx), 0) | ((uint64_t)U32((esi + edx), 4) << 32));
    /* 2D141A: movq mm3, qword ptr [esi + edx + 1] */
    mmx[3] = ((uint64_t)U32((esi + edx + 0x1u), 0) | ((uint64_t)U32((esi + edx + 0x1u), 4) << 32));
    /* 2D141F: movq mm7, mm1 */
    mmx[7] = mmx[1];
    /* 2D1422: pand mm7, mm6 */
    mmx[7] &= mmx[6];
    /* 2D1425: pxor mm1, mm7 */
    mmx[1] ^= mmx[7];
    /* 2D1428: movq mm5, mm3 */
    mmx[5] = mmx[3];
    /* 2D142B: pand mm5, mm6 */
    mmx[5] &= mmx[6];
    /* 2D142E: pxor mm3, mm5 */
    mmx[3] ^= mmx[5];
    /* 2D1431: paddw mm7, mm5 */
    mmx[7] = lf_mm_paddw(mmx[7], mmx[5]);
    /* 2D1434: paddw mm4, mm7 */
    mmx[4] = lf_mm_paddw(mmx[4], mmx[7]);
    /* 2D1437: paddw mm4, qword ptr [0x2d4ad8] */
    mmx[4] = lf_mm_paddw(mmx[4], ((uint64_t)U32(0x002D4AD8u, 0) | ((uint64_t)U32(0x002D4AD8u, 4) << 32)));
    /* 2D143E: psrlw mm4, 2 */
    mmx[4] = lf_mm_psrlw(mmx[4], 2);
    /* 2D1442: pand mm4, mm6 */
    mmx[4] &= mmx[6];
    /* 2D1445: pavgb mm1, mm3 */
    mmx[1] = lf_mm_pavgb(mmx[1], mmx[3]);
    /* 2D1448: movq mm2, mm1 */
    mmx[2] = mmx[1];
    /* 2D144B: pavgb mm0, mm1 */
    mmx[0] = lf_mm_pavgb(mmx[0], mmx[1]);
    /* 2D144E: paddw mm0, mm4 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[4]);
    /* 2D1451: movq qword ptr [edi], mm0 */
    U32((edi), 0) = (uint32_t)mmx[0]; U32((edi), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2D1454: movq mm0, mm2 */
    mmx[0] = mmx[2];
    /* 2D1457: movq mm4, mm7 */
    mmx[4] = mmx[7];
    /* 2D145A: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D145C: add edi, ebx */
    edi = lf_add(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D145E: dec ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_dec(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D145F: jne 0x2d1416 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D1416; }
    /* 2D1461: mov ebp, dword ptr [esp + 4] */
    ebp = P_U32((esp + 0x4u), 0);
    /* 2D1465: mov ebp, 8 */
    ebp = 0x8u;
    /* 2D146A: cmp ebp, 0x10 */
    (void)lf_sub(&fl, ebp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D146D: jne 0x2d14e7 */
    if (CC_NE(fl)) goto L_2D14E7;
    /* 2D146F: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 2D1473: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D1476: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* 2D147A: add edi, 8 */
    edi = lf_add(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D147D: movq mm0, qword ptr [esi] */
    mmx[0] = ((uint64_t)U32((esi), 0) | ((uint64_t)U32((esi), 4) << 32));
    /* 2D1480: movq mm1, qword ptr [esi + 1] */
    mmx[1] = ((uint64_t)U32((esi + 0x1u), 0) | ((uint64_t)U32((esi + 0x1u), 4) << 32));
    /* 2D1484: movq mm4, mm0 */
    mmx[4] = mmx[0];
    /* 2D1487: pand mm4, mm6 */
    mmx[4] &= mmx[6];
    /* 2D148A: pxor mm0, mm4 */
    mmx[0] ^= mmx[4];
    /* 2D148D: movq mm5, mm1 */
    mmx[5] = mmx[1];
    /* 2D1490: pand mm5, mm6 */
    mmx[5] &= mmx[6];
    /* 2D1493: pxor mm1, mm5 */
    mmx[1] ^= mmx[5];
    /* 2D1496: paddw mm4, mm5 */
    mmx[4] = lf_mm_paddw(mmx[4], mmx[5]);
    /* 2D1499: pavgb mm0, mm1 */
    mmx[0] = lf_mm_pavgb(mmx[0], mmx[1]);
L_2D149C: ;
    /* 2D149C: movq mm1, qword ptr [esi + edx] */
    mmx[1] = ((uint64_t)U32((esi + edx), 0) | ((uint64_t)U32((esi + edx), 4) << 32));
    /* 2D14A0: movq mm3, qword ptr [esi + edx + 1] */
    mmx[3] = ((uint64_t)U32((esi + edx + 0x1u), 0) | ((uint64_t)U32((esi + edx + 0x1u), 4) << 32));
    /* 2D14A5: movq mm7, mm1 */
    mmx[7] = mmx[1];
    /* 2D14A8: pand mm7, mm6 */
    mmx[7] &= mmx[6];
    /* 2D14AB: pxor mm1, mm7 */
    mmx[1] ^= mmx[7];
    /* 2D14AE: movq mm5, mm3 */
    mmx[5] = mmx[3];
    /* 2D14B1: pand mm5, mm6 */
    mmx[5] &= mmx[6];
    /* 2D14B4: pxor mm3, mm5 */
    mmx[3] ^= mmx[5];
    /* 2D14B7: paddw mm7, mm5 */
    mmx[7] = lf_mm_paddw(mmx[7], mmx[5]);
    /* 2D14BA: paddw mm4, mm7 */
    mmx[4] = lf_mm_paddw(mmx[4], mmx[7]);
    /* 2D14BD: paddw mm4, qword ptr [0x2d4ad8] */
    mmx[4] = lf_mm_paddw(mmx[4], ((uint64_t)U32(0x002D4AD8u, 0) | ((uint64_t)U32(0x002D4AD8u, 4) << 32)));
    /* 2D14C4: psrlw mm4, 2 */
    mmx[4] = lf_mm_psrlw(mmx[4], 2);
    /* 2D14C8: pand mm4, mm6 */
    mmx[4] &= mmx[6];
    /* 2D14CB: pavgb mm1, mm3 */
    mmx[1] = lf_mm_pavgb(mmx[1], mmx[3]);
    /* 2D14CE: movq mm2, mm1 */
    mmx[2] = mmx[1];
    /* 2D14D1: pavgb mm0, mm1 */
    mmx[0] = lf_mm_pavgb(mmx[0], mmx[1]);
    /* 2D14D4: paddw mm0, mm4 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[4]);
    /* 2D14D7: movq qword ptr [edi], mm0 */
    U32((edi), 0) = (uint32_t)mmx[0]; U32((edi), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2D14DA: movq mm0, mm2 */
    mmx[0] = mmx[2];
    /* 2D14DD: movq mm4, mm7 */
    mmx[4] = mmx[7];
    /* 2D14E0: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D14E2: add edi, ebx */
    edi = lf_add(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D14E4: dec ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_dec(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D14E5: jne 0x2d149c */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D149C; }
L_2D14E7: ;
    /* 2D14E7: mov ebp, dword ptr [esp + 4] */
    ebp = P_U32((esp + 0x4u), 0);
    /* 2D14EB: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 2D14EC: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 2D14ED: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 2D14EE: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
L_2D14EF: ;
    /* 2D14EF: emms  */
    /* 2D14F1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2D14F2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2D14F3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2D14F4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2D14F5: ret 0x18 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
