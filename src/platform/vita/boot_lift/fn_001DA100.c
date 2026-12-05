/* 0x001DA100 — elevado automáticamente de 1017 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D9F80(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001DA100(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4434);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1DA100: ;
    /* 1DA100: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DA101: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DA102: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DA103: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 1DA107: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DA108: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA10A: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA10C: je 0x1da455 */
    if (CC_E(fl)) goto L_1DA455;
    /* 1DA112: mov eax, dword ptr [esi + 0x50] */
    eax = U32((esi + 0x50u), 0);
    /* 1DA115: mov ecx, dword ptr [0x41ae88] */
    ecx = U32(0x0041AE88u, 0);
    /* 1DA11B: mov edx, eax */
    edx = eax;
    /* 1DA11D: shr edx, 8 */
    edx = lf_shr(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA120: shr eax, 0xc */
    eax = lf_shr(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA123: and edx, 0xf */
    edx = lf_logic(&fl, edx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA126: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA129: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA12B: mov edi, dword ptr [esi + 0x50] */
    edi = U32((esi + 0x50u), 0);
    /* 1DA12E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DA12F: mov ebp, 1 */
    ebp = 0x1u;
    /* 1DA134: jle 0x1da14e */
    if (CC_LE(fl)) goto L_1DA14E;
    /* 1DA136: movzx ebx, byte ptr [ecx + esi] */
    ebx = U8((ecx + esi), 0);
    /* 1DA13A: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA13C: cmp ebx, ebp */
    (void)lf_sub(&fl, ebx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA13E: setg cl */
    SET_LO8(ecx, (CC_G(fl) ? 1u : 0u));
    /* 1DA141: and edi, 0xff */
    edi = lf_logic(&fl, edi & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA147: shl ecx, 3 */
    ecx = lf_shl(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA14A: or edi, ecx */
    edi = lf_logic(&fl, edi | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA14C: jmp 0x1da156 */
    goto L_1DA156;
L_1DA14E: ;
    /* 1DA14E: mov ebx, ebp */
    ebx = ebp;
    /* 1DA150: and edi, 0xff */
    edi = lf_logic(&fl, edi & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
L_1DA156: ;
    /* 1DA156: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 1DA15A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA15C: mov dword ptr [esp + 0x10], ebx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebx);
    /* 1DA160: jne 0x1da2dd */
    if (CC_NE(fl)) goto L_1DA2DD;
    /* 1DA166: cmp edx, dword ptr [0x41ae64] */
    (void)lf_sub(&fl, edx, U32(0x0041AE64u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1DA16C: je 0x1da1b3 */
    if (CC_E(fl)) goto L_1DA1B3;
    /* 1DA16E: mov ecx, dword ptr [0x75dd20] */
    ecx = U32(0x0075DD20u, 0);
    /* 1DA174: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA176: mov ecx, dword ptr [0x75dd00] */
    ecx = U32(0x0075DD00u, 0);
    /* 1DA17C: jne 0x1da19a */
    if (CC_NE(fl)) goto L_1DA19A;
    /* 1DA17E: mov ebx, ecx */
    ebx = ecx;
    /* 1DA180: shl ebx, 4 */
    ebx = lf_shl(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA183: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DA184: mov dword ptr [0x75dd20], ebp */
    U32(0x0075DD20u, 0) = (uint32_t)(ebp);
    /* 1DA18A: mov dword ptr [ebx + 0x75d660], 0 */
    U32((ebx + 0x75D660u), 0) = (uint32_t)(0x0u);
    /* 1DA194: mov dword ptr [0x75dd00], ecx */
    U32(0x0075DD00u, 0) = (uint32_t)(ecx);
L_1DA19A: ;
    /* 1DA19A: mov ebx, dword ptr [edx*4 + 0x36c824] */
    ebx = U32((edx * 4 + 0x36C824u), 0);
    /* 1DA1A1: mov dword ptr [0x75db00], ebx */
    U32(0x0075DB00u, 0) = (uint32_t)(ebx);
    /* 1DA1A7: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* 1DA1AB: mov dword ptr [0x41ae64], edx */
    U32(0x0041AE64u, 0) = (uint32_t)(edx);
    /* 1DA1B1: jmp 0x1da1b9 */
    goto L_1DA1B9;
L_1DA1B3: ;
    /* 1DA1B3: mov ecx, dword ptr [0x75dd00] */
    ecx = U32(0x0075DD00u, 0);
L_1DA1B9: ;
    /* 1DA1B9: cmp eax, dword ptr [0x41ae68] */
    (void)lf_sub(&fl, eax, U32(0x0041AE68u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1DA1BF: je 0x1da1f5 */
    if (CC_E(fl)) goto L_1DA1F5;
    /* 1DA1C1: mov edx, dword ptr [0x75dd30] */
    edx = U32(0x0075DD30u, 0);
    /* 1DA1C7: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA1C9: jne 0x1da1e3 */
    if (CC_NE(fl)) goto L_1DA1E3;
    /* 1DA1CB: mov edx, ecx */
    edx = ecx;
    /* 1DA1CD: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA1D0: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DA1D1: mov dword ptr [0x75dd30], ebp */
    U32(0x0075DD30u, 0) = (uint32_t)(ebp);
    /* 1DA1D7: mov dword ptr [edx + 0x75d660], ebp */
    U32((edx + 0x75D660u), 0) = (uint32_t)(ebp);
    /* 1DA1DD: mov dword ptr [0x75dd00], ecx */
    U32(0x0075DD00u, 0) = (uint32_t)(ecx);
L_1DA1E3: ;
    /* 1DA1E3: mov edx, dword ptr [eax*4 + 0x36c824] */
    edx = U32((eax * 4 + 0x36C824u), 0);
    /* 1DA1EA: mov dword ptr [0x75db10], edx */
    U32(0x0075DB10u, 0) = (uint32_t)(edx);
    /* 1DA1F0: mov dword ptr [0x41ae68], eax */
    U32(0x0041AE68u, 0) = (uint32_t)(eax);
L_1DA1F5: ;
    /* 1DA1F5: cmp edi, dword ptr [0x41ae60] */
    (void)lf_sub(&fl, edi, U32(0x0041AE60u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1DA1FB: je 0x1da295 */
    if (CC_E(fl)) goto L_1DA295;
    /* 1DA201: mov eax, dword ptr [0x75dd60] */
    eax = U32(0x0075DD60u, 0);
    /* 1DA206: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA208: jne 0x1da226 */
    if (CC_NE(fl)) goto L_1DA226;
    /* 1DA20A: mov eax, ecx */
    eax = ecx;
    /* 1DA20C: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA20F: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DA210: mov dword ptr [0x75dd60], ebp */
    U32(0x0075DD60u, 0) = (uint32_t)(ebp);
    /* 1DA216: mov dword ptr [eax + 0x75d660], 4 */
    U32((eax + 0x75D660u), 0) = (uint32_t)(0x4u);
    /* 1DA220: mov dword ptr [0x75dd00], ecx */
    U32(0x0075DD00u, 0) = (uint32_t)(ecx);
L_1DA226: ;
    /* 1DA226: mov edx, dword ptr [0x75dd50] */
    edx = U32(0x0075DD50u, 0);
    /* 1DA22C: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA22E: mov eax, dword ptr [edi*8 + 0x36c868] */
    eax = U32((edi * 8 + 0x36C868u), 0);
    /* 1DA235: mov dword ptr [0x75db40], eax */
    U32(0x0075DB40u, 0) = (uint32_t)(eax);
    /* 1DA23A: jne 0x1da258 */
    if (CC_NE(fl)) goto L_1DA258;
    /* 1DA23C: mov edx, ecx */
    edx = ecx;
    /* 1DA23E: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA241: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DA242: mov dword ptr [0x75dd50], ebp */
    U32(0x0075DD50u, 0) = (uint32_t)(ebp);
    /* 1DA248: mov dword ptr [edx + 0x75d660], 3 */
    U32((edx + 0x75D660u), 0) = (uint32_t)(0x3u);
    /* 1DA252: mov dword ptr [0x75dd00], ecx */
    U32(0x0075DD00u, 0) = (uint32_t)(ecx);
L_1DA258: ;
    /* 1DA258: mov dword ptr [0x75db30], eax */
    U32(0x0075DB30u, 0) = (uint32_t)(eax);
    /* 1DA25D: mov eax, dword ptr [0x75dd70] */
    eax = U32(0x0075DD70u, 0);
    /* 1DA262: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA264: jne 0x1da282 */
    if (CC_NE(fl)) goto L_1DA282;
    /* 1DA266: mov eax, ecx */
    eax = ecx;
    /* 1DA268: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA26B: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DA26C: mov dword ptr [0x75dd70], ebp */
    U32(0x0075DD70u, 0) = (uint32_t)(ebp);
    /* 1DA272: mov dword ptr [eax + 0x75d660], 5 */
    U32((eax + 0x75D660u), 0) = (uint32_t)(0x5u);
    /* 1DA27C: mov dword ptr [0x75dd00], ecx */
    U32(0x0075DD00u, 0) = (uint32_t)(ecx);
L_1DA282: ;
    /* 1DA282: mov edx, dword ptr [edi*8 + 0x36c86c] */
    edx = U32((edi * 8 + 0x36C86Cu), 0);
    /* 1DA289: mov dword ptr [0x75db50], edx */
    U32(0x0075DB50u, 0) = (uint32_t)(edx);
    /* 1DA28F: mov dword ptr [0x41ae60], edi */
    U32(0x0041AE60u, 0) = (uint32_t)(edi);
L_1DA295: ;
    /* 1DA295: cmp ebx, dword ptr [0x41ae6c] */
    (void)lf_sub(&fl, ebx, U32(0x0041AE6Cu, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1DA29B: je 0x1da2ce */
    if (CC_E(fl)) goto L_1DA2CE;
    /* 1DA29D: mov eax, dword ptr [0x75dda0] */
    eax = U32(0x0075DDA0u, 0);
    /* 1DA2A2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA2A4: jne 0x1da2c2 */
    if (CC_NE(fl)) goto L_1DA2C2;
    /* 1DA2A6: mov eax, ecx */
    eax = ecx;
    /* 1DA2A8: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA2AB: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DA2AC: mov dword ptr [0x75dda0], ebp */
    U32(0x0075DDA0u, 0) = (uint32_t)(ebp);
    /* 1DA2B2: mov dword ptr [eax + 0x75d660], 8 */
    U32((eax + 0x75D660u), 0) = (uint32_t)(0x8u);
    /* 1DA2BC: mov dword ptr [0x75dd00], ecx */
    U32(0x0075DD00u, 0) = (uint32_t)(ecx);
L_1DA2C2: ;
    /* 1DA2C2: mov dword ptr [0x75db80], ebx */
    U32(0x0075DB80u, 0) = (uint32_t)(ebx);
    /* 1DA2C8: mov dword ptr [0x41ae6c], ebx */
    U32(0x0041AE6Cu, 0) = (uint32_t)(ebx);
L_1DA2CE: ;
    /* 1DA2CE: mov edi, dword ptr [esi] */
    edi = U32((esi), 0);
    /* 1DA2D0: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA2D2: call 0x1d9f80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D9F80)(ecx, edi);
    /* 1DA2D7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_1DA2D8: ;
    /* 1DA2D8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1DA2D9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DA2DA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1DA2DB: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1DA2DC: ret  */
    goto Lret;
L_1DA2DD: ;
    /* 1DA2DD: cmp dword ptr [ecx*4 + 0x75dd20], 0 */
    (void)lf_sub(&fl, U32((ecx * 4 + 0x75DD20u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA2E5: jne 0x1da313 */
    if (CC_NE(fl)) goto L_1DA313;
    /* 1DA2E7: mov esi, dword ptr [ecx*4 + 0x75dd00] */
    esi = U32((ecx * 4 + 0x75DD00u), 0);
    /* 1DA2EE: lea ebx, [ecx + esi*4] */
    ebx = (ecx + esi * 4);
    /* 1DA2F1: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DA2F2: mov dword ptr [ebx*4 + 0x75d660], 0 */
    U32((ebx * 4 + 0x75D660u), 0) = (uint32_t)(0x0u);
    /* 1DA2FD: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* 1DA301: mov dword ptr [ecx*4 + 0x75dd00], esi */
    U32((ecx * 4 + 0x75DD00u), 0) = (uint32_t)(esi);
    /* 1DA308: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 1DA30C: mov dword ptr [ecx*4 + 0x75dd20], ebp */
    U32((ecx * 4 + 0x75DD20u), 0) = (uint32_t)(ebp);
L_1DA313: ;
    /* 1DA313: mov edx, dword ptr [edx*4 + 0x36c824] */
    edx = U32((edx * 4 + 0x36C824u), 0);
    /* 1DA31A: mov dword ptr [ecx*4 + 0x75db00], edx */
    U32((ecx * 4 + 0x75DB00u), 0) = (uint32_t)(edx);
    /* 1DA321: mov edx, dword ptr [ecx*4 + 0x75dd30] */
    edx = U32((ecx * 4 + 0x75DD30u), 0);
    /* 1DA328: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA32A: jne 0x1da350 */
    if (CC_NE(fl)) goto L_1DA350;
    /* 1DA32C: mov edx, dword ptr [ecx*4 + 0x75dd00] */
    edx = U32((ecx * 4 + 0x75DD00u), 0);
    /* 1DA333: lea ebx, [ecx + edx*4] */
    ebx = (ecx + edx * 4);
    /* 1DA336: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DA337: mov dword ptr [ebx*4 + 0x75d660], ebp */
    U32((ebx * 4 + 0x75D660u), 0) = (uint32_t)(ebp);
    /* 1DA33E: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* 1DA342: mov dword ptr [ecx*4 + 0x75dd30], ebp */
    U32((ecx * 4 + 0x75DD30u), 0) = (uint32_t)(ebp);
    /* 1DA349: mov dword ptr [ecx*4 + 0x75dd00], edx */
    U32((ecx * 4 + 0x75DD00u), 0) = (uint32_t)(edx);
L_1DA350: ;
    /* 1DA350: mov eax, dword ptr [eax*4 + 0x36c824] */
    eax = U32((eax * 4 + 0x36C824u), 0);
    /* 1DA357: mov dword ptr [ecx*4 + 0x75db10], eax */
    U32((ecx * 4 + 0x75DB10u), 0) = (uint32_t)(eax);
    /* 1DA35E: mov eax, dword ptr [ecx*4 + 0x75dd60] */
    eax = U32((ecx * 4 + 0x75DD60u), 0);
    /* 1DA365: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA367: jne 0x1da38d */
    if (CC_NE(fl)) goto L_1DA38D;
    /* 1DA369: mov eax, dword ptr [ecx*4 + 0x75dd00] */
    eax = U32((ecx * 4 + 0x75DD00u), 0);
    /* 1DA370: lea edx, [ecx + eax*4] */
    edx = (ecx + eax * 4);
    /* 1DA373: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DA374: mov dword ptr [ecx*4 + 0x75dd60], ebp */
    U32((ecx * 4 + 0x75DD60u), 0) = (uint32_t)(ebp);
    /* 1DA37B: mov dword ptr [edx*4 + 0x75d660], 4 */
    U32((edx * 4 + 0x75D660u), 0) = (uint32_t)(0x4u);
    /* 1DA386: mov dword ptr [ecx*4 + 0x75dd00], eax */
    U32((ecx * 4 + 0x75DD00u), 0) = (uint32_t)(eax);
L_1DA38D: ;
    /* 1DA38D: mov eax, dword ptr [ecx*4 + 0x75dd50] */
    eax = U32((ecx * 4 + 0x75DD50u), 0);
    /* 1DA394: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA396: mov edx, dword ptr [edi*8 + 0x36c868] */
    edx = U32((edi * 8 + 0x36C868u), 0);
    /* 1DA39D: mov dword ptr [ecx*4 + 0x75db40], edx */
    U32((ecx * 4 + 0x75DB40u), 0) = (uint32_t)(edx);
    /* 1DA3A4: jne 0x1da3ce */
    if (CC_NE(fl)) goto L_1DA3CE;
    /* 1DA3A6: mov eax, dword ptr [ecx*4 + 0x75dd00] */
    eax = U32((ecx * 4 + 0x75DD00u), 0);
    /* 1DA3AD: lea ebx, [ecx + eax*4] */
    ebx = (ecx + eax * 4);
    /* 1DA3B0: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DA3B1: mov dword ptr [ebx*4 + 0x75d660], 3 */
    U32((ebx * 4 + 0x75D660u), 0) = (uint32_t)(0x3u);
    /* 1DA3BC: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* 1DA3C0: mov dword ptr [ecx*4 + 0x75dd50], ebp */
    U32((ecx * 4 + 0x75DD50u), 0) = (uint32_t)(ebp);
    /* 1DA3C7: mov dword ptr [ecx*4 + 0x75dd00], eax */
    U32((ecx * 4 + 0x75DD00u), 0) = (uint32_t)(eax);
L_1DA3CE: ;
    /* 1DA3CE: mov eax, dword ptr [ecx*4 + 0x75dd70] */
    eax = U32((ecx * 4 + 0x75DD70u), 0);
    /* 1DA3D5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA3D7: mov dword ptr [ecx*4 + 0x75db30], edx */
    U32((ecx * 4 + 0x75DB30u), 0) = (uint32_t)(edx);
    /* 1DA3DE: jne 0x1da404 */
    if (CC_NE(fl)) goto L_1DA404;
    /* 1DA3E0: mov eax, dword ptr [ecx*4 + 0x75dd00] */
    eax = U32((ecx * 4 + 0x75DD00u), 0);
    /* 1DA3E7: lea edx, [ecx + eax*4] */
    edx = (ecx + eax * 4);
    /* 1DA3EA: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DA3EB: mov dword ptr [ecx*4 + 0x75dd70], ebp */
    U32((ecx * 4 + 0x75DD70u), 0) = (uint32_t)(ebp);
    /* 1DA3F2: mov dword ptr [edx*4 + 0x75d660], 5 */
    U32((edx * 4 + 0x75D660u), 0) = (uint32_t)(0x5u);
    /* 1DA3FD: mov dword ptr [ecx*4 + 0x75dd00], eax */
    U32((ecx * 4 + 0x75DD00u), 0) = (uint32_t)(eax);
L_1DA404: ;
    /* 1DA404: mov eax, dword ptr [edi*8 + 0x36c86c] */
    eax = U32((edi * 8 + 0x36C86Cu), 0);
    /* 1DA40B: mov dword ptr [ecx*4 + 0x75db50], eax */
    U32((ecx * 4 + 0x75DB50u), 0) = (uint32_t)(eax);
    /* 1DA412: mov eax, dword ptr [ecx*4 + 0x75dda0] */
    eax = U32((ecx * 4 + 0x75DDA0u), 0);
    /* 1DA419: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA41B: jne 0x1da441 */
    if (CC_NE(fl)) goto L_1DA441;
    /* 1DA41D: mov eax, dword ptr [ecx*4 + 0x75dd00] */
    eax = U32((ecx * 4 + 0x75DD00u), 0);
    /* 1DA424: lea edx, [ecx + eax*4] */
    edx = (ecx + eax * 4);
    /* 1DA427: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DA428: mov dword ptr [ecx*4 + 0x75dda0], ebp */
    U32((ecx * 4 + 0x75DDA0u), 0) = (uint32_t)(ebp);
    /* 1DA42F: mov dword ptr [edx*4 + 0x75d660], 8 */
    U32((edx * 4 + 0x75D660u), 0) = (uint32_t)(0x8u);
    /* 1DA43A: mov dword ptr [ecx*4 + 0x75dd00], eax */
    U32((ecx * 4 + 0x75DD00u), 0) = (uint32_t)(eax);
L_1DA441: ;
    /* 1DA441: mov dword ptr [ecx*4 + 0x75db80], ebx */
    U32((ecx * 4 + 0x75DB80u), 0) = (uint32_t)(ebx);
    /* 1DA448: mov edi, dword ptr [esi] */
    edi = U32((esi), 0);
    /* 1DA44A: call 0x1d9f80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D9F80)(ecx, edi);
    /* 1DA44F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1DA450: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1DA451: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DA452: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1DA453: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1DA454: ret  */
    goto Lret;
L_1DA455: ;
    /* 1DA455: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 1DA459: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA45B: jne 0x1da4ed */
    if (CC_NE(fl)) goto L_1DA4ED;
    /* 1DA461: cmp dword ptr [0x41ae5c], edi */
    (void)lf_sub(&fl, U32(0x0041AE5Cu, 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA467: je 0x1da2d8 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_1DA2D8; }
    /* 1DA46D: cmp dword ptr [0x41ae4c], edi */
    (void)lf_sub(&fl, U32(0x0041AE4Cu, 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA473: mov dword ptr [0x75df30], edi */
    U32(0x0075DF30u, 0) = (uint32_t)(edi);
    /* 1DA479: je 0x1da4e2 */
    if (CC_E(fl)) goto L_1DA4E2;
    /* 1DA47B: cmp dword ptr [0x41ae48], edi */
    (void)lf_sub(&fl, U32(0x0041AE48u, 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA481: jne 0x1da4dc */
    if (CC_NE(fl)) goto L_1DA4DC;
    /* 1DA483: cmp dword ptr [0x75e02c], edi */
    (void)lf_sub(&fl, U32(0x0075E02Cu, 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA489: mov ebp, 1 */
    ebp = 0x1u;
    /* 1DA48E: jne 0x1da4ac */
    if (CC_NE(fl)) goto L_1DA4AC;
    /* 1DA490: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 1DA495: mov dword ptr [eax*4 + 0x75e1e0], 0x3b */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Bu);
    /* 1DA4A0: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DA4A1: mov dword ptr [0x75e02c], ebp */
    U32(0x0075E02Cu, 0) = (uint32_t)(ebp);
    /* 1DA4A7: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_1DA4AC: ;
    /* 1DA4AC: cmp dword ptr [0x75e030], edi */
    (void)lf_sub(&fl, U32(0x0075E030u, 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA4B2: mov dword ptr [0x75d94c], edi */
    U32(0x0075D94Cu, 0) = (uint32_t)(edi);
    /* 1DA4B8: jne 0x1da4d6 */
    if (CC_NE(fl)) goto L_1DA4D6;
    /* 1DA4BA: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 1DA4BF: mov dword ptr [eax*4 + 0x75e1e0], 0x3c */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Cu);
    /* 1DA4CA: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DA4CB: mov dword ptr [0x75e030], ebp */
    U32(0x0075E030u, 0) = (uint32_t)(ebp);
    /* 1DA4D1: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_1DA4D6: ;
    /* 1DA4D6: mov dword ptr [0x75d950], edi */
    U32(0x0075D950u, 0) = (uint32_t)(edi);
L_1DA4DC: ;
    /* 1DA4DC: mov dword ptr [0x41ae4c], edi */
    U32(0x0041AE4Cu, 0) = (uint32_t)(edi);
L_1DA4E2: ;
    /* 1DA4E2: mov dword ptr [0x41ae5c], edi */
    U32(0x0041AE5Cu, 0) = (uint32_t)(edi);
    /* 1DA4E8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1DA4E9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DA4EA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1DA4EB: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1DA4EC: ret  */
    goto Lret;
L_1DA4ED: ;
    /* 1DA4ED: mov dword ptr [eax*4 + 0x75df30], edi */
    U32((eax * 4 + 0x75DF30u), 0) = (uint32_t)(edi);
    /* 1DA4F4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1DA4F5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DA4F6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1DA4F7: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1DA4F8: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
