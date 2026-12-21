/* 0x00084860 — elevado automáticamente de 804 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00153C30(void);
extern void fn_001B3200(void);
extern void fn_001B3290(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint64_t (*lfs_u64_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00084860(uint32_t a_s0)
{
    XB_COV(2076);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_84860: ;
    /* 84860: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 84861: mov ebp, esp */
    ebp = esp;
    /* 84863: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 84866: sub esp, 0x64 */
    esp = lf_sub(&fl, esp, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 84869: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8486A: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 8486D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8486E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8486F: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 84871: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 84873: jmp 0x84880 */
    goto L_84880;
L_84875: ;
    /* 84875: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 84877: jmp 0x84880 */
    goto L_84880;
L_84880: ;
    /* 84880: mov eax, dword ptr [ebx + 0x938] */
    eax = U32((ebx + 0x938u), 0);
    /* 84886: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 84889: lea eax, [eax + edi - 1] */
    eax = (eax + edi + 0xFFFFFFFFu);
    /* 8488D: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 8488F: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 84893: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 84899: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 8489F: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 848A5: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 848AB: jl 0x84b11 */
    if (CC_L(fl)) goto L_84B11;
    /* 848B1: mov ecx, dword ptr [ebx + 0x9bc] */
    ecx = U32((ebx + 0x9BCu), 0);
    /* 848B7: cmp eax, dword ptr [ecx + 4] */
    (void)lf_sub(&fl, eax, U32((ecx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 848BA: jae 0x84b11 */
    if (CC_AE(fl)) goto L_84B11;
    /* 848C0: lea edx, [edi + edi*2] */
    edx = (edi + edi * 2);
    /* 848C3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 848C4: lea ecx, [eax + 1] */
    ecx = (eax + 0x1u);
    /* 848C7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 848C8: lea eax, [ebx + edx*2 + 4] */
    eax = (ebx + edx * 2 + 0x4u);
    /* 848CC: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 848D1: mov eax, dword ptr [ebx + 0x9bc] */
    eax = U32((ebx + 0x9BCu), 0);
    /* 848D7: mov cl, byte ptr [eax + 0x54] */
    SET_LO8(ecx, U8((eax + 0x54u), 0));
    /* 848DA: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 848DD: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 848DF: je 0x84a56 */
    if (CC_E(fl)) goto L_84A56;
    /* 848E5: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 848E9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 848EA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 848EB: lea esi, [esp + 0x60] */
    esi = (esp + 0x60u);
    /* 848EF: call 0x153c30 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u_u_u_u_u)fn_00153C30)(eax, ecx, esi, P_U32(esp, 0), P_U32(esp, 4)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp += 8;
    /* 848F4: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 848F9: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 848FC: mov edx, dword ptr [esp + 0x68] */
    edx = P_U32((esp + 0x68u), 0);
    /* 84900: mov eax, dword ptr [ecx + edx*4] */
    eax = U32((ecx + edx * 4), 0);
    /* 84903: mov dx, word ptr [eax] */
    SET_LO16(edx, U16((eax), 0));
    /* 84906: mov ecx, edi */
    ecx = edi;
    /* 84908: shl ecx, 8 */
    ecx = lf_shl(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 8490B: lea esi, [ecx + ebx + 0x110] */
    esi = (ecx + ebx + 0x110u);
    /* 84912: mov ecx, esi */
    ecx = esi;
    /* 84914: mov word ptr [ecx], dx */
    U16((ecx), 0) = (uint16_t)(LO16(edx));
    /* 84917: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 8491B: je 0x84933 */
    if (CC_E(fl)) goto L_84933;
    /* 8491D: lea ecx, [ecx] */
    ecx = (ecx);
L_84920: ;
    /* 84920: mov dx, word ptr [eax + 2] */
    SET_LO16(edx, U16((eax + 0x2u), 0));
    /* 84924: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 84927: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 8492A: mov word ptr [ecx], dx */
    U16((ecx), 0) = (uint16_t)(LO16(edx));
    /* 8492D: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 84931: jne 0x84920 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_84920; }
L_84933: ;
    /* 84933: mov eax, esi */
    eax = esi;
    /* 84935: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 84939: mov ecx, 0x3eb3a0 */
    ecx = 0x3EB3A0u;
    /* 8493E: je 0x84949 */
    if (CC_E(fl)) goto L_84949;
L_84940: ;
    /* 84940: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 84943: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 84947: jne 0x84940 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_84940; }
L_84949: ;
    /* 84949: mov dx, word ptr [0x3eb3a0] */
    SET_LO16(edx, U16(0x003EB3A0u, 0));
    /* 84950: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* 84953: cmp word ptr [0x3eb3a0], 0 */
    (void)lf_sub(&fl, U16(0x003EB3A0u, 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 8495B: je 0x84973 */
    if (CC_E(fl)) goto L_84973;
    /* 8495D: lea ecx, [ecx] */
    ecx = (ecx);
L_84960: ;
    /* 84960: mov dx, word ptr [ecx + 2] */
    SET_LO16(edx, U16((ecx + 0x2u), 0));
    /* 84964: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 84967: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 8496A: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* 8496D: cmp word ptr [ecx], 0 */
    (void)lf_sub(&fl, U16((ecx), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 84971: jne 0x84960 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_84960; }
L_84973: ;
    /* 84973: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 84978: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 8497B: mov edx, dword ptr [esp + 0x60] */
    edx = P_U32((esp + 0x60u), 0);
    /* 8497F: mov ecx, dword ptr [ecx + edx*4] */
    ecx = U32((ecx + edx * 4), 0);
    /* 84982: mov eax, esi */
    eax = esi;
    /* 84984: call 0x1b3200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001B3200)(eax, ecx);
    /* 84989: mov eax, esi */
    eax = esi;
    /* 8498B: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 8498F: mov ecx, 0x3eb3a0 */
    ecx = 0x3EB3A0u;
    /* 84994: je 0x8499f */
    if (CC_E(fl)) goto L_8499F;
L_84996: ;
    /* 84996: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 84999: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 8499D: jne 0x84996 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_84996; }
L_8499F: ;
    /* 8499F: mov dx, word ptr [0x3eb3a0] */
    SET_LO16(edx, U16(0x003EB3A0u, 0));
    /* 849A6: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* 849A9: cmp word ptr [0x3eb3a0], 0 */
    (void)lf_sub(&fl, U16(0x003EB3A0u, 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 849B1: je 0x849c6 */
    if (CC_E(fl)) goto L_849C6;
L_849B3: ;
    /* 849B3: mov dx, word ptr [ecx + 2] */
    SET_LO16(edx, U16((ecx + 0x2u), 0));
    /* 849B7: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 849BA: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 849BD: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* 849C0: cmp word ptr [ecx], 0 */
    (void)lf_sub(&fl, U16((ecx), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 849C4: jne 0x849b3 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_849B3; }
L_849C6: ;
    /* 849C6: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 849CB: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 849CE: mov edx, dword ptr [esp + 0x64] */
    edx = P_U32((esp + 0x64u), 0);
    /* 849D2: mov ecx, dword ptr [ecx + edx*4] */
    ecx = U32((ecx + edx * 4), 0);
    /* 849D5: mov eax, esi */
    eax = esi;
    /* 849D7: call 0x1b3200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001B3200)(eax, ecx);
    /* 849DC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 849DE: mov al, byte ptr [esp + 0x6c] */
    SET_LO8(eax, P_U8((esp + 0x6Cu), 0));
    /* 849E2: and eax, 7 */
    eax = lf_logic(&fl, eax & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 849E5: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 849E6: je 0x84a04 */
    if (CC_E(fl)) goto L_84A04;
    /* 849E8: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 849EB: je 0x849fd */
    if (CC_E(fl)) goto L_849FD;
    /* 849ED: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 849F0: je 0x849f9 */
    if (CC_E(fl)) goto L_849F9;
    /* 849F2: mov eax, 3 */
    eax = 0x3u;
    /* 849F7: jmp 0x84a09 */
    goto L_84A09;
L_849F9: ;
    /* 849F9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 849FB: jmp 0x84a09 */
    goto L_84A09;
L_849FD: ;
    /* 849FD: mov eax, 2 */
    eax = 0x2u;
    /* 84A02: jmp 0x84a09 */
    goto L_84A09;
L_84A04: ;
    /* 84A04: mov eax, 1 */
    eax = 0x1u;
L_84A09: ;
    /* 84A09: mov eax, dword ptr [eax*4 + 0x391c00] */
    eax = U32((eax * 4 + 0x391C00u), 0);
    /* 84A10: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 84A16: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 84A19: mov ecx, dword ptr [edx + eax*4] */
    ecx = U32((edx + eax * 4), 0);
    /* 84A1C: mov dx, word ptr [ecx] */
    SET_LO16(edx, U16((ecx), 0));
    /* 84A1F: lea eax, [edi + 0x16] */
    eax = (edi + 0x16u);
    /* 84A22: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 84A25: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 84A27: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* 84A2A: cmp word ptr [ecx], 0 */
    (void)lf_sub(&fl, U16((ecx), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 84A2E: je 0x84a43 */
    if (CC_E(fl)) goto L_84A43;
L_84A30: ;
    /* 84A30: mov dx, word ptr [ecx + 2] */
    SET_LO16(edx, U16((ecx + 0x2u), 0));
    /* 84A34: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 84A37: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 84A3A: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* 84A3D: cmp word ptr [ecx], 0 */
    (void)lf_sub(&fl, U16((ecx), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 84A41: jne 0x84a30 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_84A30; }
L_84A43: ;
    /* 84A43: cmp edi, 1 */
    (void)lf_sub(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 84A46: jne 0x84ab9 */
    if (CC_NE(fl)) goto L_84AB9;
    /* 84A48: movaps xmm0, xmmword ptr [0x557d50] */
    lf_load_ps(&xm0, 0x00557D50u);
    /* 84A4F: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 84A54: jmp 0x84ab9 */
    goto L_84AB9;
L_84A56: ;
    /* 84A56: mov si, word ptr [0x3eb3a0] */
    SET_LO16(esi, U16(0x003EB3A0u, 0));
    /* 84A5D: mov ecx, edi */
    ecx = edi;
    /* 84A5F: shl ecx, 8 */
    ecx = lf_shl(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 84A62: lea edx, [ecx + ebx] */
    edx = (ecx + ebx);
    /* 84A65: lea ecx, [edx + 0x110] */
    ecx = (edx + 0x110u);
    /* 84A6B: mov word ptr [ecx], si */
    U16((ecx), 0) = (uint16_t)(LO16(esi));
    /* 84A6E: cmp word ptr [0x3eb3a0], 0 */
    (void)lf_sub(&fl, U16(0x003EB3A0u, 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 84A76: mov eax, 0x3eb3a0 */
    eax = 0x3EB3A0u;
    /* 84A7B: je 0x84a91 */
    if (CC_E(fl)) goto L_84A91;
    /* 84A7D: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 84A7F: nop  */
L_84A80: ;
    /* 84A80: mov si, word ptr [eax + 2] */
    SET_LO16(esi, U16((eax + 0x2u), 0));
    /* 84A84: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 84A87: mov word ptr [ecx + eax], si */
    U16((ecx + eax), 0) = (uint16_t)(LO16(esi));
    /* 84A8B: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 84A8F: jne 0x84a80 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_84A80; }
L_84A91: ;
    /* 84A91: mov eax, dword ptr [ebx + 0x9bc] */
    eax = U32((ebx + 0x9BCu), 0);
    /* 84A97: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 84A9B: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 84A9D: add edx, 0x112 */
    edx = lf_add(&fl, edx, 0x112u, 0xFFFFFFFFu, 0x80000000u);
    /* 84AA3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 84AA4: lea esi, [esp + 0x60] */
    esi = (esp + 0x60u);
    /* 84AA8: call 0x153c30 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u_u_u_u_u)fn_00153C30)(eax, ecx, esi, P_U32(esp, 0), P_U32(esp, 4)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp += 8;
    /* 84AAD: lea edx, [edi + 0x16] */
    edx = (edi + 0x16u);
    /* 84AB0: shl edx, 6 */
    edx = lf_shl(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 84AB3: mov word ptr [edx + ebx], 0 */
    U16((edx + ebx), 0) = (uint16_t)(0x0u);
L_84AB9: ;
    /* 84AB9: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 84AC1: lea eax, [edi - 1] */
    eax = (edi + 0xFFFFFFFFu);
    /* 84AC4: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 84ACA: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 84AD0: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 84AD6: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 84ADA: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 84ADE: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 84ADF: xor eax, edx */
    eax = lf_logic(&fl, eax ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 84AE1: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 84AE3: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 84AE7: cvtsi2ss xmm1, dword ptr [esp + 0x1c] */
    xm1.f[0] = (float)(int32_t)P_U32((esp + 0x1Cu), 0);
    /* 84AED: mov eax, dword ptr [ebx + edi*4 + 0x92c] */
    eax = U32((ebx + edi * 4 + 0x92Cu), 0);
    /* 84AF4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 84AF6: mulss xmm1, dword ptr [0x3b1aa8] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1AA8u, 0);
    /* 84AFE: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 84B02: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 84B08: je 0x84b5c */
    if (CC_E(fl)) goto L_84B5C;
    /* 84B0A: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* 84B0F: jmp 0x84b58 */
    goto L_84B58;
L_84B11: ;
    /* 84B11: lea eax, [edi + 0x16] */
    eax = (edi + 0x16u);
    /* 84B14: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 84B17: mov edx, edi */
    edx = edi;
    /* 84B19: mov word ptr [eax + ebx], si */
    U16((eax + ebx), 0) = (uint16_t)(LO16(esi));
    /* 84B1D: mov eax, dword ptr [ebx + edi*4 + 0x92c] */
    eax = U32((ebx + edi * 4 + 0x92Cu), 0);
    /* 84B24: shl edx, 8 */
    edx = lf_shl(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 84B27: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 84B29: lea ecx, [edi + edi*2] */
    ecx = (edi + edi * 2);
    /* 84B2C: mov word ptr [ebx + ecx*2 + 4], si */
    U16((ebx + ecx * 2 + 0x4u), 0) = (uint16_t)(LO16(esi));
    /* 84B31: mov word ptr [edx + ebx + 0x110], si */
    U16((edx + ebx + 0x110u), 0) = (uint16_t)(LO16(esi));
    /* 84B39: je 0x84b5c */
    if (CC_E(fl)) goto L_84B5C;
    /* 84B3B: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 84B41: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 84B47: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 84B4D: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 84B53: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
L_84B58: ;
    /* 84B58: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
L_84B5C: ;
    /* 84B5C: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 84B61: lea ecx, [edi + 0x13] */
    ecx = (edi + 0x13u);
    /* 84B64: mov edx, edi */
    edx = edi;
    /* 84B66: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 84B69: shl edx, 6 */
    edx = lf_shl(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 84B6C: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 84B6D: cmp edi, 3 */
    (void)lf_sub(&fl, edi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 84B70: movaps xmmword ptr [ecx + ebx], xmm0 */
    lf_store_ps((ecx + ebx), &xm0);
    /* 84B74: movaps xmmword ptr [edx + ebx + 0x730], xmm0 */
    lf_store_ps((edx + ebx + 0x730u), &xm0);
    /* 84B7C: jl 0x84875 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_84875; }
    /* 84B82: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 84B83: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 84B84: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 84B85: mov esp, ebp */
    esp = ebp;
    /* 84B87: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 84B88: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
