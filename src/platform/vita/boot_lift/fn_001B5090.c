/* 0x001B5090 — elevado automáticamente de 475 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B52A0(void);
extern void fn_001B5360(void);
extern void fn_001D0190(void);
extern void fn_001D1CEB(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_001B5090(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(3845);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 40;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
L_1B5090: ;
    /* 1B5090: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B5091: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B5092: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5094: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5096: mov esi, ecx */
    esi = ecx;
    /* 1B5098: je 0x1b50c1 */
    if (CC_E(fl)) goto L_1B50C1;
    /* 1B509A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B509B: je 0x1b50bd */
    if (CC_E(fl)) goto L_1B50BD;
    /* 1B509D: mov eax, dword ptr [esi + 0xbfc] */
    eax = U32((esi + 0xBFCu), 0);
L_1B50A3: ;
    /* 1B50A3: mov dword ptr [eax + 0x134], 0xd */
    U32((eax + 0x134u), 0) = (uint32_t)(0xDu);
L_1B50AD: ;
    /* 1B50AD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B50AE: mov dword ptr [esi], 0xd */
    U32((esi), 0) = (uint32_t)(0xDu);
    /* 1B50B4: mov eax, 0xd */
    eax = 0xDu;
    /* 1B50B9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B50BA: ret 4 */
    goto Lret;
L_1B50BD: ;
    /* 1B50BD: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B50BF: jmp 0x1b50c6 */
    goto L_1B50C6;
L_1B50C1: ;
    /* 1B50C1: mov ecx, 1 */
    ecx = 0x1u;
L_1B50C6: ;
    /* 1B50C6: mov eax, dword ptr [esi + 0xbfc] */
    eax = U32((esi + 0xBFCu), 0);
    /* 1B50CC: mov edx, dword ptr [eax + 0x130] */
    edx = U32((eax + 0x130u), 0);
    /* 1B50D2: cmp edx, 0xb */
    (void)lf_sub(&fl, edx, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B50D5: ja 0x1b50a3 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_1B50A3; }
    /* 1B50D7: jmp dword ptr [edx*4 + 0x1b526c] */
    switch (edx) {
    case 0: goto L_1B5223;
    case 1: goto L_1B5168;
    case 2: goto L_1B50A3;
    case 3: goto L_1B50A3;
    case 4: goto L_1B50DE;
    case 5: goto L_1B5139;
    case 6: goto L_1B50A3;
    case 7: goto L_1B512C;
    case 8: goto L_1B512C;
    case 9: goto L_1B50A3;
    case 10: goto L_1B50A3;
    case 11: goto L_1B51E0;
    default: goto Lret;
    }
L_1B50DE: ;
    /* 1B50DE: call 0x1d1ceb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CEB)();
    /* 1B50E3: cmp eax, 0x3e4 */
    (void)lf_sub(&fl, eax, 0x3E4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B50E8: jne 0x1b510d */
    if (CC_NE(fl)) goto L_1B510D;
    /* 1B50EA: mov ecx, dword ptr [esi + 0xbfc] */
    ecx = U32((esi + 0xBFCu), 0);
    /* 1B50F0: mov dword ptr [ecx + 0x130], 4 */
    U32((ecx + 0x130u), 0) = (uint32_t)(0x4u);
    /* 1B50FA: mov eax, dword ptr [esi + 0xbfc] */
    eax = U32((esi + 0xBFCu), 0);
    /* 1B5100: mov eax, dword ptr [eax + 0x130] */
    eax = U32((eax + 0x130u), 0);
    /* 1B5106: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B5107: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 1B5109: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B510A: ret 4 */
    goto Lret;
L_1B510D: ;
    /* 1B510D: mov edx, dword ptr [esi + 0xbfc] */
    edx = U32((esi + 0xBFCu), 0);
    /* 1B5113: mov dword ptr [edx + 0x130], edi */
    U32((edx + 0x130u), 0) = (uint32_t)(edi);
    /* 1B5119: mov eax, dword ptr [esi + 0xbfc] */
    eax = U32((esi + 0xBFCu), 0);
    /* 1B511F: mov eax, dword ptr [eax + 0x130] */
    eax = U32((eax + 0x130u), 0);
    /* 1B5125: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B5126: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 1B5128: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B5129: ret 4 */
    goto Lret;
L_1B512C: ;
    /* 1B512C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B512D: call 0x1b52a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001B52A0)(esi, P_U32(esp, 0));
    esp += 4;
    /* 1B5132: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B5133: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 1B5135: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B5136: ret 4 */
    goto Lret;
L_1B5139: ;
    /* 1B5139: call 0x1d1ceb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CEB)();
    /* 1B513E: cmp eax, 0x3e4 */
    (void)lf_sub(&fl, eax, 0x3E4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5143: jne 0x1b510d */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1B510D; }
    /* 1B5145: mov ecx, dword ptr [esi + 0xbfc] */
    ecx = U32((esi + 0xBFCu), 0);
    /* 1B514B: mov dword ptr [ecx + 0x130], 5 */
    U32((ecx + 0x130u), 0) = (uint32_t)(0x5u);
    /* 1B5155: mov eax, dword ptr [esi + 0xbfc] */
    eax = U32((esi + 0xBFCu), 0);
    /* 1B515B: mov eax, dword ptr [eax + 0x130] */
    eax = U32((eax + 0x130u), 0);
    /* 1B5161: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B5162: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 1B5164: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B5165: ret 4 */
    goto Lret;
L_1B5168: ;
    /* 1B5168: push 0x3ab18c */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB18Cu;
    /* 1B516D: call 0x1d0190 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D0190)(P_U32(esp, 0));
    esp += 4;
    /* 1B5172: mov edx, dword ptr [esi + 0xbfc] */
    edx = U32((esi + 0xBFCu), 0);
    /* 1B5178: mov ecx, eax */
    ecx = eax;
    /* 1B517A: mov dword ptr [edx + 0x130], edi */
    U32((edx + 0x130u), 0) = (uint32_t)(edi);
    /* 1B5180: cmp dword ptr [esi + 0xc0c], edi */
    (void)lf_sub(&fl, U32((esi + 0xC0Cu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5186: ja 0x1b51af */
    if (CC_A(fl)) goto L_1B51AF;
    /* 1B5188: mov eax, dword ptr [esi + 0xc08] */
    eax = U32((esi + 0xC08u), 0);
    /* 1B518E: cmp eax, 0x7fffffff */
    (void)lf_sub(&fl, eax, 0x7FFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5193: ja 0x1b51af */
    if (CC_A(fl)) goto L_1B51AF;
    /* 1B5195: mov edx, dword ptr [esi + 0xbfc] */
    edx = U32((esi + 0xBFCu), 0);
    /* 1B519B: mov dword ptr [edx + 0x150], eax */
    U32((edx + 0x150u), 0) = (uint32_t)(eax);
    /* 1B51A1: mov eax, dword ptr [esi + 0xbfc] */
    eax = U32((esi + 0xBFCu), 0);
    /* 1B51A7: mov eax, dword ptr [eax + 0x150] */
    eax = U32((eax + 0x150u), 0);
    /* 1B51AD: jmp 0x1b51c4 */
    goto L_1B51C4;
L_1B51AF: ;
    /* 1B51AF: mov edx, dword ptr [esi + 0xbfc] */
    edx = U32((esi + 0xBFCu), 0);
    /* 1B51B5: mov dword ptr [edx + 0x150], 0x7fffffff */
    U32((edx + 0x150u), 0) = (uint32_t)(0x7FFFFFFFu);
    /* 1B51BF: mov eax, 0x7fffffff */
    eax = 0x7FFFFFFFu;
L_1B51C4: ;
    /* 1B51C4: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 1B51C5: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 1B51C7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B51C8: mov dword ptr [esi + 0xc10], eax */
    U32((esi + 0xC10u), 0) = (uint32_t)(eax);
    /* 1B51CE: mov eax, dword ptr [esi + 0xbfc] */
    eax = U32((esi + 0xBFCu), 0);
    /* 1B51D4: mov eax, dword ptr [eax + 0x130] */
    eax = U32((eax + 0x130u), 0);
    /* 1B51DA: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 1B51DC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B51DD: ret 4 */
    goto Lret;
L_1B51E0: ;
    /* 1B51E0: mov dword ptr [eax + 0x130], edi */
    U32((eax + 0x130u), 0) = (uint32_t)(edi);
    /* 1B51E6: mov eax, dword ptr [esi + 0xbfc] */
    eax = U32((esi + 0xBFCu), 0);
    /* 1B51EC: mov ecx, dword ptr [eax + 0x134] */
    ecx = U32((eax + 0x134u), 0);
    /* 1B51F2: cmp ecx, 9 */
    (void)lf_sub(&fl, ecx, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B51F5: je 0x1b50ad */
    if (CC_E(fl)) { XB_PUNTO(); goto L_1B50AD; }
    /* 1B51FB: cmp ecx, 0xc */
    (void)lf_sub(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B51FE: je 0x1b50ad */
    if (CC_E(fl)) { XB_PUNTO(); goto L_1B50AD; }
    /* 1B5204: mov ecx, dword ptr [eax + 0x14c] */
    ecx = U32((eax + 0x14Cu), 0);
    /* 1B520A: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 1B520E: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 1B5210: mov eax, dword ptr [esi + 0xbfc] */
    eax = U32((esi + 0xBFCu), 0);
    /* 1B5216: mov eax, dword ptr [eax + 0x130] */
    eax = U32((eax + 0x130u), 0);
    /* 1B521C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B521D: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 1B521F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B5220: ret 4 */
    goto Lret;
L_1B5223: ;
    /* 1B5223: mov dword ptr [eax + 0x130], 1 */
    U32((eax + 0x130u), 0) = (uint32_t)(0x1u);
    /* 1B522D: mov eax, esi */
    eax = esi;
    /* 1B522F: call 0x1b5360 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B5360)(eax);
    /* 1B5234: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5236: jne 0x1b5258 */
    if (CC_NE(fl)) goto L_1B5258;
    /* 1B5238: mov ecx, dword ptr [esi + 0xbfc] */
    ecx = U32((esi + 0xBFCu), 0);
    /* 1B523E: mov dword ptr [ecx + 0x134], 0xd */
    U32((ecx + 0x134u), 0) = (uint32_t)(0xDu);
    /* 1B5248: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B5249: mov dword ptr [esi], 0xd */
    U32((esi), 0) = (uint32_t)(0xDu);
    /* 1B524F: mov eax, 0xd */
    eax = 0xDu;
    /* 1B5254: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B5255: ret 4 */
    goto Lret;
L_1B5258: ;
    /* 1B5258: mov edx, dword ptr [esi + 0xbfc] */
    edx = U32((esi + 0xBFCu), 0);
    /* 1B525E: mov eax, dword ptr [edx + 0x130] */
    eax = U32((edx + 0x130u), 0);
    /* 1B5264: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B5265: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 1B5267: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B5268: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
