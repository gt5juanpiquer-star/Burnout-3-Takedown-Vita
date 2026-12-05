// @difftest args=s0:ptr,s1:u32,s2:f32,s3:u32,xmm3:f32,s4:u32,s5:u32,s6:u32,s7:u32,s8:u32,s9:u32,s10:u32,s11:u32,s12:u32,s13:u32,eax:u32,ecx:ptr,edx:ptr,edi:ptr ret=f32 zonas=16 cases=1500 min=150 finitos=1
/* 0x001C1420 — elevado automáticamente de 493 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — +0x08 f32,f32 layout scale (FUN_001c1060 divides widths by +0x08) || `FUN_001c1060`/`FUN_001c0f50` look up `charmap[c & 0x7F]`, compare the */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"

float fn_001C1420(uint32_t a_s0, uint32_t a_s1, float a_s2, uint32_t a_s3, float xmm3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t edi)
{
    XB_COV(1064);
    XB_SIN_ENT("fn_001C1420"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    XMM xm0 = {{0}};
    XMM xm1 = {{0}};
    XMM xm2 = {{0}};
    XMM xm3 = {{0}};
    XMM xm4 = {{0}};
    XMM xm5 = {{0}};
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
    xm3.f[0] = xmm3;
    esp = lf_base + 256 - 60;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
    F32(esp, 12) = a_s2;
    U32(esp, 16) = a_s3;
    U32(esp, 20) = a_s4;
    U32(esp, 24) = a_s5;
    U32(esp, 28) = a_s6;
    U32(esp, 32) = a_s7;
    U32(esp, 36) = a_s8;
    U32(esp, 40) = a_s9;
    U32(esp, 44) = a_s10;
    U32(esp, 48) = a_s11;
    U32(esp, 52) = a_s12;
    U32(esp, 56) = a_s13;
    /* 1C1420: divss xmm3, dword ptr [edi + 8] */
    xm3.f[0] = xm3.f[0] / F32((edi + 0x8u), 0);
    /* 1C1425: mov ax, word ptr [edx] */
    SET_LO16(eax, U16((edx), 0));
    /* 1C1428: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 1C1429: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 1C142B: jmp 0x1c1430 */
    goto L_1C1430;
L_1C1430:
    /* 1C1430: cmp ax, 0x20 */
    (void)lf_sub(&fl, LO16(eax), 0x20u, 0xFFFFu, 0x8000u);
    /* 1C1434: je 0x1c143c */
    if (CC_E(fl)) goto L_1C143C;
    /* 1C1436: cmp ax, 0xa */
    (void)lf_sub(&fl, LO16(eax), 0xAu, 0xFFFFu, 0x8000u);
    /* 1C143A: jne 0x1c1457 */
    if (CC_NE(fl)) goto L_1C1457;
L_1C143C:
    /* 1C143C: mov ax, word ptr [edx + 2] */
    SET_LO16(eax, U16((edx + 0x2u), 0));
    /* 1C1440: add edx, 2 */
    edx = lf_add(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C1443: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 1C1446: jne 0x1c1430 */
    if (CC_NE(fl)) goto L_1C1430;
    /* 1C1448: mov eax, dword ptr [esp + 8] */
    eax = U32((esp + 0x8u), 0);
    /* 1C144C: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1C144F: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 1C1451: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 1C1453: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C1454: ret 8 */
    goto Lret;
L_1C1457:
    /* 1C1457: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 1C1459: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C145B: mov cx, word ptr [edx] */
    SET_LO16(ecx, U16((edx), 0));
    /* 1C145E: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 1C145F: mov eax, ecx */
    eax = ecx;
    /* 1C1461: and eax, 0x7f */
    eax = lf_logic(&fl, eax & 0x7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C1464: mov eax, dword ptr [edi + eax*4 + 0x20] */
    eax = U32((edi + eax * 4 + 0x20u), 0);
    /* 1C1468: cmp word ptr [eax + 0x1c], cx */
    (void)lf_sub(&fl, U16((eax + 0x1Cu), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 1C146C: je 0x1c147e */
    if (CC_E(fl)) goto L_1C147E;
    /* 1C146E: mov esi, dword ptr [edi + 0x1c] */
    esi = U32((edi + 0x1Cu), 0);
L_1C1471:
    /* 1C1471: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C1473: je 0x1c147e */
    if (CC_E(fl)) goto L_1C147E;
    /* 1C1475: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C1478: cmp word ptr [eax + 0x1c], cx */
    (void)lf_sub(&fl, U16((eax + 0x1Cu), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 1C147C: jne 0x1c1471 */
    if (CC_NE(fl)) goto L_1C1471;
L_1C147E:
    /* 1C147E: mov cx, word ptr [edx + 2] */
    SET_LO16(ecx, U16((edx + 0x2u), 0));
    /* 1C1482: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* 1C1485: subss xmm2, dword ptr [eax + 0x10] */
    xm2.f[0] = xm2.f[0] - F32((eax + 0x10u), 0);
    /* 1C148A: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C1490: add edx, 2 */
    edx = lf_add(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C1493: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 1C1494: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1C1496: test cx, cx */
    (void)lf_logic(&fl, LO16(ecx) & LO16(ecx), 0xFFFFu, 0x8000u);
    /* 1C1499: mov esi, eax */
    esi = eax;
    /* 1C149B: je 0x1c1548 */
    if (CC_E(fl)) goto L_1C1548;
L_1C14A1:
    /* 1C14A1: cmp cx, 0xa */
    (void)lf_sub(&fl, LO16(ecx), 0xAu, 0xFFFFu, 0x8000u);
    /* 1C14A5: je 0x1c158b */
    if (CC_E(fl)) goto L_1C158B;
    /* 1C14AB: cmp cx, 0x20 */
    (void)lf_sub(&fl, LO16(ecx), 0x20u, 0xFFFFu, 0x8000u);
    /* 1C14AF: jne 0x1c14cf */
    if (CC_NE(fl)) goto L_1C14CF;
    /* 1C14B1: movss xmm1, dword ptr [esi + 0x10] */
    xm1.u[0] = U32((esi + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C14B6: addss xmm1, dword ptr [esi + 8] */
    xm1.f[0] = xm1.f[0] + F32((esi + 0x8u), 0);
    /* 1C14BB: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* 1C14BF: comiss xmm1, xmm3 */
    lf_comiss(&fl, xm1.f[0], xm3.f[0]);
    /* 1C14C2: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* 1C14C4: jae 0x1c15b6 */
    if (CC_AE(fl)) goto L_1C15B6;
    /* 1C14CA: mov ebp, edx */
    ebp = edx;
    /* 1C14CC: movaps xmm0, xmm1 */
    xm0 = xm1;
L_1C14CF:
    /* 1C14CF: mov al, byte ptr [esp + 0x14] */
    SET_LO8(eax, U8((esp + 0x14u), 0));
    /* 1C14D3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1C14D5: je 0x1c14f1 */
    if (CC_E(fl)) goto L_1C14F1;
    /* 1C14D7: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1C14D9: jne 0x1c14f1 */
    if (CC_NE(fl)) goto L_1C14F1;
    /* 1C14DB: movss xmm1, dword ptr [esi + 0x10] */
    xm1.u[0] = U32((esi + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C14E0: addss xmm1, dword ptr [esi + 8] */
    xm1.f[0] = xm1.f[0] + F32((esi + 0x8u), 0);
    /* 1C14E5: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* 1C14E9: comiss xmm3, xmm1 */
    lf_comiss(&fl, xm3.f[0], xm1.f[0]);
    /* 1C14EC: jbe 0x1c14f1 */
    if (CC_BE(fl)) goto L_1C14F1;
    /* 1C14EE: movaps xmm0, xmm1 */
    xm0 = xm1;
L_1C14F1:
    /* 1C14F1: movss xmm1, dword ptr [esi + 0x18] */
    xm1.u[0] = U32((esi + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C14F6: mov eax, ecx */
    eax = ecx;
    /* 1C14F8: and eax, 0x7f */
    eax = lf_logic(&fl, eax & 0x7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C14FB: mov eax, dword ptr [edi + eax*4 + 0x20] */
    eax = U32((edi + eax * 4 + 0x20u), 0);
    /* 1C14FF: cmp word ptr [eax + 0x1c], cx */
    (void)lf_sub(&fl, U16((eax + 0x1Cu), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 1C1503: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* 1C1507: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1C150A: je 0x1c151d */
    if (CC_E(fl)) goto L_1C151D;
    /* 1C150C: mov esi, dword ptr [edi + 0x1c] */
    esi = U32((edi + 0x1Cu), 0);
    /* 1C150F: nop  */
L_1C1510:
    /* 1C1510: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C1512: je 0x1c151d */
    if (CC_E(fl)) goto L_1C151D;
    /* 1C1514: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C1517: cmp word ptr [eax + 0x1c], cx */
    (void)lf_sub(&fl, U16((eax + 0x1Cu), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 1C151B: jne 0x1c1510 */
    if (CC_NE(fl)) goto L_1C1510;
L_1C151D:
    /* 1C151D: mov cl, byte ptr [esp + 0x14] */
    SET_LO8(ecx, U8((esp + 0x14u), 0));
    /* 1C1521: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1C1523: mov esi, eax */
    esi = eax;
    /* 1C1525: je 0x1c1534 */
    if (CC_E(fl)) goto L_1C1534;
    /* 1C1527: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1C1529: jne 0x1c1534 */
    if (CC_NE(fl)) goto L_1C1534;
    /* 1C152B: comiss xmm2, xmm3 */
    lf_comiss(&fl, xm2.f[0], xm3.f[0]);
    /* 1C152E: jae 0x1c15cb */
    if (CC_AE(fl)) goto L_1C15CB;
L_1C1534:
    /* 1C1534: mov cx, word ptr [edx + 2] */
    SET_LO16(ecx, U16((edx + 0x2u), 0));
    /* 1C1538: add edx, 2 */
    edx = lf_add(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C153B: test cx, cx */
    (void)lf_logic(&fl, LO16(ecx) & LO16(ecx), 0xFFFFu, 0x8000u);
    /* 1C153E: jne 0x1c14a1 */
    if (CC_NE(fl)) goto L_1C14A1;
    /* 1C1544: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1C1546: jne 0x1c1554 */
    if (CC_NE(fl)) goto L_1C1554;
L_1C1548:
    /* 1C1548: mov al, byte ptr [esp + 0x14] */
    SET_LO8(eax, U8((esp + 0x14u), 0));
    /* 1C154C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1C154E: je 0x1c15f1 */
    if (CC_E(fl)) goto L_1C15F1;
L_1C1554:
    /* 1C1554: movss xmm1, dword ptr [esi + 0x10] */
    xm1.u[0] = U32((esi + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C1559: addss xmm1, dword ptr [esi + 8] */
    xm1.f[0] = xm1.f[0] + F32((esi + 0x8u), 0);
    /* 1C155E: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* 1C1562: comiss xmm1, xmm3 */
    lf_comiss(&fl, xm1.f[0], xm3.f[0]);
    /* 1C1565: jb 0x1c15f1 */
    if (CC_B(fl)) goto L_1C15F1;
    /* 1C156B: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1C156D: jne 0x1c15ba */
    if (CC_NE(fl)) goto L_1C15BA;
    /* 1C156F: mov al, byte ptr [esp + 0x14] */
    SET_LO8(eax, U8((esp + 0x14u), 0));
    /* 1C1573: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1C1575: je 0x1c1580 */
    if (CC_E(fl)) goto L_1C1580;
    /* 1C1577: mov eax, dword ptr [esp + 0x10] */
    eax = U32((esp + 0x10u), 0);
    /* 1C157B: add edx, -2 */
    edx = lf_add(&fl, edx, 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C157E: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
L_1C1580:
    /* 1C1580: mulss xmm0, dword ptr [edi + 8] */
    xm0.f[0] = xm0.f[0] * F32((edi + 0x8u), 0);
    /* 1C1585: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C1586: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C1587: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C1588: ret 8 */
    goto Lret;
L_1C158B:
    /* 1C158B: movss xmm1, dword ptr [esi + 0x10] */
    xm1.u[0] = U32((esi + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C1590: addss xmm1, dword ptr [esi + 8] */
    xm1.f[0] = xm1.f[0] + F32((esi + 0x8u), 0);
    /* 1C1595: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* 1C1599: comiss xmm1, xmm3 */
    lf_comiss(&fl, xm1.f[0], xm3.f[0]);
    /* 1C159C: jb 0x1c15a2 */
    if (CC_B(fl)) goto L_1C15A2;
    /* 1C159E: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1C15A0: jne 0x1c15ba */
    if (CC_NE(fl)) goto L_1C15BA;
L_1C15A2:
    /* 1C15A2: mov eax, dword ptr [esp + 0x10] */
    eax = U32((esp + 0x10u), 0);
    /* 1C15A6: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C15A7: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C15A8: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 1C15AB: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 1C15AD: mulss xmm0, dword ptr [edi + 8] */
    xm0.f[0] = xm0.f[0] * F32((edi + 0x8u), 0);
    /* 1C15B2: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C15B3: ret 8 */
    goto Lret;
L_1C15B6:
    /* 1C15B6: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1C15B8: je 0x1c1548 */
    if (CC_E(fl)) goto L_1C1548;
L_1C15BA:
    /* 1C15BA: mov ecx, dword ptr [esp + 0x10] */
    ecx = U32((esp + 0x10u), 0);
    /* 1C15BE: mov dword ptr [ecx], ebp */
    U32((ecx), 0) = (uint32_t)(ebp);
    /* 1C15C0: mulss xmm0, dword ptr [edi + 8] */
    xm0.f[0] = xm0.f[0] * F32((edi + 0x8u), 0);
    /* 1C15C5: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C15C6: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C15C7: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C15C8: ret 8 */
    goto Lret;
L_1C15CB:
    /* 1C15CB: subss xmm2, dword ptr [eax + 0x18] */
    xm2.f[0] = xm2.f[0] - F32((eax + 0x18u), 0);
    /* 1C15D0: addss xmm2, dword ptr [eax + 0x10] */
    xm2.f[0] = xm2.f[0] + F32((eax + 0x10u), 0);
    /* 1C15D5: addss xmm2, dword ptr [eax + 8] */
    xm2.f[0] = xm2.f[0] + F32((eax + 0x8u), 0);
    /* 1C15DA: mov eax, dword ptr [esp + 0x10] */
    eax = U32((esp + 0x10u), 0);
    /* 1C15DE: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C15DF: add edx, -2 */
    edx = lf_add(&fl, edx, 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C15E2: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C15E3: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 1C15E6: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 1C15E8: mulss xmm0, dword ptr [edi + 8] */
    xm0.f[0] = xm0.f[0] * F32((edi + 0x8u), 0);
    /* 1C15ED: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C15EE: ret 8 */
    goto Lret;
L_1C15F1:
    /* 1C15F1: mov ecx, dword ptr [esp + 0x10] */
    ecx = U32((esp + 0x10u), 0);
    /* 1C15F5: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 1C15F7: movss xmm0, dword ptr [esi + 0x10] */
    xm0.u[0] = U32((esi + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C15FC: addss xmm0, dword ptr [esi + 8] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x8u), 0);
    /* 1C1601: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C1602: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C1603: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 1C1607: mulss xmm0, dword ptr [edi + 8] */
    xm0.f[0] = xm0.f[0] * F32((edi + 0x8u), 0);
    /* 1C160C: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C160D: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
