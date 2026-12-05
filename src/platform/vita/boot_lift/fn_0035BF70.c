/* 0x0035BF70 — elevado automáticamente de 403 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_003579E8(void);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0035BF70(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(8658);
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
    esp = lf_base + 128 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_35BF70: ;
    /* 35BF70: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BF73: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 35BF77: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35BF78: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35BF79: mov eax, ecx */
    eax = ecx;
    /* 35BF7B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35BF7C: and eax, 3 */
    eax = lf_logic(&fl, eax & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BF7F: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BF82: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35BF83: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 35BF87: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 35BF8B: call 0x3579e8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_003579E8)();
    /* 35BF90: mov edi, dword ptr [0x35feec] */
    edi = U32(0x0035FEECu, 0);
    /* 35BF96: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 35BF98: mov esi, eax */
    esi = eax;
    /* 35BF9A: jne 0x35bfb1 */
    if (CC_NE(fl)) goto L_35BFB1;
    /* 35BF9C: push 0x35feec */
    esp -= 4;
    P_U32(esp, 0) = 0x35FEECu;
    /* 35BFA1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35BFA2: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 35BFA4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35BFA5: call dword ptr [0x36bcf4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn4, U32(0x0036BCF4u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 35BFAB: mov edi, dword ptr [0x35feec] */
    edi = U32(0x0035FEECu, 0);
L_35BFB1: ;
    /* 35BFB1: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 35BFB3: mov ecx, eax */
    ecx = eax;
    /* 35BFB5: mov edx, edi */
    edx = edi;
    /* 35BFB7: mov ebx, edi */
    ebx = edi;
    /* 35BFB9: mov ebp, edi */
    ebp = edi;
    /* 35BFBB: and ecx, 0xff */
    ecx = lf_logic(&fl, ecx & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 35BFC1: and edx, 0xff */
    edx = lf_logic(&fl, edx & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 35BFC7: and ebx, 0xc00000 */
    ebx = lf_logic(&fl, ebx & 0xC00000u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BFCD: and ebp, 0xe0000 */
    ebp = lf_logic(&fl, ebp & 0xE0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BFD3: mov dword ptr [esp + 0x10], ebp */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebp);
    /* 35BFD7: jmp 0x35bfe0 */
    goto L_35BFE0;
L_35BFD9: ;
    /* 35BFD9: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* 35BFDD: lea ecx, [ecx] */
    ecx = (ecx);
L_35BFE0: ;
    /* 35BFE0: cmp edx, 4 */
    (void)lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BFE3: jne 0x35bfec */
    if (CC_NE(fl)) goto L_35BFEC;
    /* 35BFE5: test eax, 0x60000 */
    (void)lf_logic(&fl, eax & 0x60000u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BFEA: jne 0x35bffb */
    if (CC_NE(fl)) goto L_35BFFB;
L_35BFEC: ;
    /* 35BFEC: test eax, 0x10000 */
    (void)lf_logic(&fl, eax & 0x10000u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BFF1: je 0x35bffb */
    if (CC_E(fl)) goto L_35BFFB;
    /* 35BFF3: test edi, 0x10000 */
    (void)lf_logic(&fl, edi & 0x10000u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BFF9: je 0x35c01e */
    if (CC_E(fl)) goto L_35C01E;
L_35BFFB: ;
    /* 35BFFB: test ebx, eax */
    (void)lf_logic(&fl, ebx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 35BFFD: je 0x35c01e */
    if (CC_E(fl)) goto L_35C01E;
    /* 35BFFF: cmp edx, 4 */
    (void)lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 35C002: jne 0x35c00f */
    if (CC_NE(fl)) goto L_35C00F;
    /* 35C004: test ebp, eax */
    (void)lf_logic(&fl, ebp & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 35C006: jne 0x35c00f */
    if (CC_NE(fl)) goto L_35C00F;
    /* 35C008: test eax, 0xe0000 */
    (void)lf_logic(&fl, eax & 0xE0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 35C00D: jne 0x35c01e */
    if (CC_NE(fl)) goto L_35C01E;
L_35C00F: ;
    /* 35C00F: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 35C013: mov ebp, eax */
    ebp = eax;
    /* 35C015: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35C016: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 35C018: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 35C01C: je 0x35c03f */
    if (CC_E(fl)) goto L_35C03F;
L_35C01E: ;
    /* 35C01E: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 35C021: add esi, 0xc */
    esi = lf_add(&fl, esi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 35C024: mov ebp, eax */
    ebp = eax;
    /* 35C026: and ebp, 0xff */
    ebp = lf_logic(&fl, ebp & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 35C02C: cmp ebp, ecx */
    (void)lf_sub(&fl, ebp, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 35C02E: je 0x35bfd9 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_35BFD9; }
    /* 35C030: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 35C031: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 35C032: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 35C033: mov eax, 0x8876086c */
    eax = 0x8876086Cu;
    /* 35C038: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 35C039: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 35C03C: ret 0xc */
    goto Lret;
L_35C03F: ;
    /* 35C03F: movzx ecx, word ptr [esi + 4] */
    ecx = U16((esi + 0x4u), 0);
    /* 35C043: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 35C047: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 35C049: movzx edx, word ptr [esi + 6] */
    edx = U16((esi + 0x6u), 0);
    /* 35C04D: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 35C050: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 35C052: and ecx, 0x400000 */
    ecx = lf_logic(&fl, ecx & 0x400000u, 0xFFFFFFFFu, 0x80000000u);
    /* 35C058: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 35C05A: sbb ecx, ecx */
    ecx = lf_sbb(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 35C05C: and ecx, 0xa */
    ecx = lf_logic(&fl, ecx & 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 35C05F: add ecx, 0x32 */
    ecx = lf_add(&fl, ecx, 0x32u, 0xFFFFFFFFu, 0x80000000u);
    /* 35C062: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 35C065: mov esi, dword ptr [esi] */
    esi = U32((esi), 0);
    /* 35C067: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 35C069: test esi, 0x10000 */
    (void)lf_logic(&fl, esi & 0x10000u, 0xFFFFFFFFu, 0x80000000u);
    /* 35C06F: je 0x35c076 */
    if (CC_E(fl)) goto L_35C076;
    /* 35C071: mov ecx, 0x10 */
    ecx = 0x10u;
L_35C076: ;
    /* 35C076: test esi, 0x200000 */
    (void)lf_logic(&fl, esi & 0x200000u, 0xFFFFFFFFu, 0x80000000u);
    /* 35C07C: je 0x35c083 */
    if (CC_E(fl)) goto L_35C083;
    /* 35C07E: or ecx, 0x20 */
    ecx = lf_logic(&fl, ecx | 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 35C081: jmp 0x35c096 */
    goto L_35C096;
L_35C083: ;
    /* 35C083: test esi, 0x1000000 */
    (void)lf_logic(&fl, esi & 0x1000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 35C089: je 0x35c093 */
    if (CC_E(fl)) goto L_35C093;
    /* 35C08B: or ecx, 0xa0 */
    ecx = lf_logic(&fl, ecx | 0xA0u, 0xFFFFFFFFu, 0x80000000u);
    /* 35C091: jmp 0x35c096 */
    goto L_35C096;
L_35C093: ;
    /* 35C093: or ecx, 0x40 */
    ecx = lf_logic(&fl, ecx | 0x40u, 0xFFFFFFFFu, 0x80000000u);
L_35C096: ;
    /* 35C096: test esi, 0x2000000 */
    (void)lf_logic(&fl, esi & 0x2000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 35C09C: je 0x35c0a4 */
    if (CC_E(fl)) goto L_35C0A4;
    /* 35C09E: or ecx, 0x100 */
    ecx = lf_logic(&fl, ecx | 0x100u, 0xFFFFFFFFu, 0x80000000u);
L_35C0A4: ;
    /* 35C0A4: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* 35C0A7: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 35C0AB: cmp ecx, 3 */
    (void)lf_sub(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 35C0AE: ja 0x35c0f7 */
    if (CC_A(fl)) goto L_35C0F7;
    /* 35C0B0: jmp dword ptr [ecx*4 + 0x35c104] */
    switch (ecx) {
    case 0: goto L_35C0B7;
    case 1: goto L_35C0CA;
    case 2: goto L_35C0DD;
    case 3: goto L_35C0F0;
    default: goto Lret;
    }
L_35C0B7: ;
    /* 35C0B7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 35C0B8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 35C0B9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 35C0BA: mov dword ptr [eax + 0x10], 0x1e */
    U32((eax + 0x10u), 0) = (uint32_t)(0x1Eu);
    /* 35C0C1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 35C0C3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 35C0C4: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 35C0C7: ret 0xc */
    goto Lret;
L_35C0CA: ;
    /* 35C0CA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 35C0CB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 35C0CC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 35C0CD: mov dword ptr [eax + 0x10], 0x11 */
    U32((eax + 0x10u), 0) = (uint32_t)(0x11u);
    /* 35C0D4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 35C0D6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 35C0D7: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 35C0DA: ret 0xc */
    goto Lret;
L_35C0DD: ;
    /* 35C0DD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 35C0DE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 35C0DF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 35C0E0: mov dword ptr [eax + 0x10], 0x1c */
    U32((eax + 0x10u), 0) = (uint32_t)(0x1Cu);
    /* 35C0E7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 35C0E9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 35C0EA: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 35C0ED: ret 0xc */
    goto Lret;
L_35C0F0: ;
    /* 35C0F0: mov dword ptr [eax + 0x10], 0x12 */
    U32((eax + 0x10u), 0) = (uint32_t)(0x12u);
L_35C0F7: ;
    /* 35C0F7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 35C0F8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 35C0F9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 35C0FA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 35C0FC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 35C0FD: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 35C100: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
