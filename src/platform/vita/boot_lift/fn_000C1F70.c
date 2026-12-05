/* 0x000C1F70 — elevado automáticamente de 645 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000C19D0(void);
extern void fn_001C4E20(void);
extern void fn_001C6C10(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000C1F70(uint32_t eax, uint32_t a_s0)
{
    XB_COV(2568);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_C1F70: ;
    /* C1F70: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C1F71: mov ebp, esp */
    ebp = esp;
    /* C1F73: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* C1F76: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C1F77: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C1F78: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C1F79: mov esi, dword ptr [0x557df4] */
    esi = U32(0x00557DF4u, 0);
    /* C1F7F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C1F80: mov edi, eax */
    edi = eax;
    /* C1F82: movsx eax, word ptr [edi + 8] */
    eax = SX16(U16((edi + 0x8u), 0));
    /* C1F86: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C1F88: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C1F89: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* C1F8E: mov byte ptr [edi + 0xa], 1 */
    U8((edi + 0xAu), 0) = (uint8_t)(0x1u);
    /* C1F92: mov byte ptr [edi + 0xb], bl */
    U8((edi + 0xBu), 0) = (uint8_t)(LO8(ebx));
    /* C1F95: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* C1F9A: mov dword ptr [edi + 0x864], eax */
    U32((edi + 0x864u), 0) = (uint32_t)(eax);
    /* C1FA0: movsx eax, word ptr [edi + 8] */
    eax = SX16(U16((edi + 0x8u), 0));
    /* C1FA4: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* C1FA5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C1FA6: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* C1FAB: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* C1FB0: mov dword ptr [edi + 0x860], eax */
    U32((edi + 0x860u), 0) = (uint32_t)(eax);
    /* C1FB6: mov ecx, dword ptr [esi + 0x40] */
    ecx = U32((esi + 0x40u), 0);
    /* C1FB9: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* C1FBC: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C1FBE: jne 0xc1fc4 */
    if (CC_NE(fl)) goto L_C1FC4;
    /* C1FC0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* C1FC2: jmp 0xc1fe5 */
    goto L_C1FE5;
L_C1FC4: ;
    /* C1FC4: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* C1FC6: mov dword ptr [ecx + 0x10], edx */
    U32((ecx + 0x10u), 0) = (uint32_t)(edx);
    /* C1FC9: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* C1FCB: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C1FCD: je 0xc1fd2 */
    if (CC_E(fl)) goto L_C1FD2;
    /* C1FCF: mov dword ptr [ecx + 4], ebx */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebx);
L_C1FD2: ;
    /* C1FD2: mov ecx, dword ptr [esi + 0x44] */
    ecx = U32((esi + 0x44u), 0);
    /* C1FD5: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C1FD7: jne 0xc1fdd */
    if (CC_NE(fl)) goto L_C1FDD;
    /* C1FD9: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* C1FDB: jmp 0xc1fe2 */
    goto L_C1FE2;
L_C1FDD: ;
    /* C1FDD: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* C1FDF: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_C1FE2: ;
    /* C1FE2: mov dword ptr [esi + 0x44], eax */
    U32((esi + 0x44u), 0) = (uint32_t)(eax);
L_C1FE5: ;
    /* C1FE5: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C1FED: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* C1FF0: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* C1FF3: mov dword ptr [eax + 0x48], esi */
    U32((eax + 0x48u), 0) = (uint32_t)(esi);
    /* C1FF6: movss dword ptr [eax], xmm1 */
    U32((eax), 0) = xm1.u[0];
    /* C1FFA: movss dword ptr [eax + 4], xmm1 */
    U32((eax + 0x4u), 0) = xm1.u[0];
    /* C1FFF: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* C2004: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
    /* C2009: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* C200E: movss dword ptr [eax + 0x14], xmm0 */
    U32((eax + 0x14u), 0) = xm0.u[0];
    /* C2013: movss dword ptr [eax + 0x18], xmm0 */
    U32((eax + 0x18u), 0) = xm0.u[0];
    /* C2018: movss dword ptr [eax + 0x1c], xmm0 */
    U32((eax + 0x1Cu), 0) = xm0.u[0];
    /* C201D: mov dword ptr [edi + 0x868], eax */
    U32((edi + 0x868u), 0) = (uint32_t)(eax);
    /* C2023: movss dword ptr [eax], xmm1 */
    U32((eax), 0) = xm1.u[0];
    /* C2027: movss dword ptr [eax + 4], xmm1 */
    U32((eax + 0x4u), 0) = xm1.u[0];
    /* C202C: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* C2031: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
    /* C2036: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* C203B: movss dword ptr [eax + 0x14], xmm0 */
    U32((eax + 0x14u), 0) = xm0.u[0];
    /* C2040: movss dword ptr [eax + 0x18], xmm0 */
    U32((eax + 0x18u), 0) = xm0.u[0];
    /* C2045: movss dword ptr [eax + 0x1c], xmm0 */
    U32((eax + 0x1Cu), 0) = xm0.u[0];
    /* C204A: movsx eax, word ptr [edi + 8] */
    eax = SX16(U16((edi + 0x8u), 0));
    /* C204E: mov ecx, dword ptr [edi + 0x868] */
    ecx = U32((edi + 0x868u), 0);
    /* C2054: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* C205A: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* C205D: mov dword ptr [eax + edx + 0x1c], ecx */
    U32((eax + edx + 0x1Cu), 0) = (uint32_t)(ecx);
    /* C2061: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* C2064: call 0xc19d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_000C19D0)(eax, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* C2069: movss xmm0, dword ptr [0x3a82f4] */
    xm0.u[0] = U32(0x003A82F4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C2071: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C2079: lea ecx, [edi + 0xa8] */
    ecx = (edi + 0xA8u);
    /* C207F: lea edx, [edi + 0xc0] */
    edx = (edi + 0xC0u);
    /* C2085: lea eax, [edi + 0x30] */
    eax = (edi + 0x30u);
    /* C2088: mov dword ptr [edi + 0x24], ecx */
    U32((edi + 0x24u), 0) = (uint32_t)(ecx);
    /* C208B: mov ecx, dword ptr [edi + 0x858] */
    ecx = U32((edi + 0x858u), 0);
    /* C2091: mov dword ptr [edi + 0x28], edx */
    U32((edi + 0x28u), 0) = (uint32_t)(edx);
    /* C2094: mov edx, dword ptr [edi + 0x85c] */
    edx = U32((edi + 0x85Cu), 0);
    /* C209A: movss dword ptr [edi + 0xac], xmm0 */
    U32((edi + 0xACu), 0) = xm0.u[0];
    /* C20A2: movss dword ptr [edi + 0xb4], xmm0 */
    U32((edi + 0xB4u), 0) = xm0.u[0];
    /* C20AA: movss dword ptr [edi + 0xb8], xmm0 */
    U32((edi + 0xB8u), 0) = xm0.u[0];
    /* C20B2: movss xmm0, dword ptr [0x3b1b54] */
    xm0.u[0] = U32(0x003B1B54u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C20BA: mov dword ptr [edi + 0x20], eax */
    U32((edi + 0x20u), 0) = (uint32_t)(eax);
    /* C20BD: mov dword ptr [edi + 0x10], ecx */
    U32((edi + 0x10u), 0) = (uint32_t)(ecx);
    /* C20C0: movss dword ptr [eax], xmm1 */
    U32((eax), 0) = xm1.u[0];
    /* C20C4: mov dword ptr [edi + 0x18], 0xa */
    U32((edi + 0x18u), 0) = (uint32_t)(0xAu);
    /* C20CB: mov dword ptr [edi + 0x1c], 2 */
    U32((edi + 0x1Cu), 0) = (uint32_t)(0x2u);
    /* C20D2: mov dword ptr [edi + 0x2c], ebx */
    U32((edi + 0x2Cu), 0) = (uint32_t)(ebx);
    /* C20D5: mov dword ptr [edi + 0x14], edx */
    U32((edi + 0x14u), 0) = (uint32_t)(edx);
    /* C20D8: mov byte ptr [edi + 0xb0], 1 */
    U8((edi + 0xB0u), 0) = (uint8_t)(0x1u);
    /* C20DF: mov byte ptr [edi + 0xbc], 1 */
    U8((edi + 0xBCu), 0) = (uint8_t)(0x1u);
    /* C20E6: movss dword ptr [edi + 0x34], xmm0 */
    U32((edi + 0x34u), 0) = xm0.u[0];
    /* C20EB: mov byte ptr [edi + 0x38], bl */
    U8((edi + 0x38u), 0) = (uint8_t)(LO8(ebx));
    /* C20EE: lea eax, [edi + 0x40] */
    eax = (edi + 0x40u);
    /* C20F1: mov ecx, 9 */
    ecx = 0x9u;
    /* C20F6: jmp 0xc2100 */
    goto L_C2100;
L_C2100: ;
    /* C2100: movss dword ptr [eax - 4], xmm1 */
    U32((eax + 0xFFFFFFFCu), 0) = xm1.u[0];
    /* C2105: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* C2109: mov byte ptr [eax + 4], bl */
    U8((eax + 0x4u), 0) = (uint8_t)(LO8(ebx));
    /* C210C: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* C210F: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* C2110: jne 0xc2100 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_C2100; }
    /* C2112: lea edx, [edi + 0x818] */
    edx = (edi + 0x818u);
    /* C2118: lea eax, [edi + 0x1f0] */
    eax = (edi + 0x1F0u);
    /* C211E: lea ecx, [edi + 0xd0] */
    ecx = (edi + 0xD0u);
    /* C2124: mov dword ptr [esp + 0xc], 0xa */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0xAu);
    /* C212C: lea esp, [esp] */
    esp = (esp);
L_C2130: ;
    /* C2130: movaps xmm1, xmmword ptr [0x557c40] */
    lf_load_ps(&xm1, 0x00557C40u);
    /* C2137: movaps xmmword ptr [eax - 0x20], xmm1 */
    lf_store_ps((eax + 0xFFFFFFE0u), &xm1);
    /* C213B: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* C213F: mov esi, dword ptr [0x4d6548] */
    esi = U32(0x004D6548u, 0);
    /* C2145: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* C2148: mov esi, dword ptr [edx - 0x28] */
    esi = U32((edx + 0xFFFFFFD8u), 0);
    /* C214B: mov dword ptr [eax + 8], esi */
    U32((eax + 0x8u), 0) = (uint32_t)(esi);
    /* C214E: mov dword ptr [eax + 0xc], ebx */
    U32((eax + 0xCu), 0) = (uint32_t)(ebx);
    /* C2151: movaps xmm1, xmmword ptr [0x557c40] */
    lf_load_ps(&xm1, 0x00557C40u);
    /* C2158: movaps xmmword ptr [eax + 0x300], xmm1 */
    lf_store_ps((eax + 0x300u), &xm1);
    /* C215F: movss dword ptr [eax + 0x320], xmm0 */
    U32((eax + 0x320u), 0) = xm0.u[0];
    /* C2167: mov esi, dword ptr [0x4d6548] */
    esi = U32(0x004D6548u, 0);
    /* C216D: mov dword ptr [eax + 0x324], esi */
    U32((eax + 0x324u), 0) = (uint32_t)(esi);
    /* C2173: mov esi, dword ptr [edx] */
    esi = U32((edx), 0);
    /* C2175: mov dword ptr [eax + 0x328], esi */
    U32((eax + 0x328u), 0) = (uint32_t)(esi);
    /* C217B: mov dword ptr [eax + 0x32c], ebx */
    U32((eax + 0x32Cu), 0) = (uint32_t)(ebx);
    /* C2181: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_C2183: ;
    /* C2183: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C2185: jne 0xc219d */
    if (CC_NE(fl)) goto L_C219D;
    /* C2187: lea ebx, [eax - 0x40] */
    ebx = (eax + 0xFFFFFFC0u);
    /* C218A: mov dword ptr [ecx - 0x10], 0x1c3b10 */
    U32((ecx + 0xFFFFFFF0u), 0) = (uint32_t)(0x1C3B10u);
    /* C2191: mov dword ptr [ecx - 0xc], 0x1c4b10 */
    U32((ecx + 0xFFFFFFF4u), 0) = (uint32_t)(0x1C4B10u);
    /* C2198: mov dword ptr [ecx - 8], ebx */
    U32((ecx + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
    /* C219B: jmp 0xc21b8 */
    goto L_C21B8;
L_C219D: ;
    /* C219D: cmp esi, 1 */
    (void)lf_sub(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* C21A0: jne 0xc21ba */
    if (CC_NE(fl)) goto L_C21BA;
    /* C21A2: lea ebx, [eax + 0x2e0] */
    ebx = (eax + 0x2E0u);
    /* C21A8: mov dword ptr [ecx - 4], 0x1c3b10 */
    U32((ecx + 0xFFFFFFFCu), 0) = (uint32_t)(0x1C3B10u);
    /* C21AF: mov dword ptr [ecx], 0x1c4b10 */
    U32((ecx), 0) = (uint32_t)(0x1C4B10u);
    /* C21B5: mov dword ptr [ecx + 4], ebx */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebx);
L_C21B8: ;
    /* C21B8: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_C21BA: ;
    /* C21BA: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* C21BB: cmp esi, 2 */
    (void)lf_sub(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* C21BE: jl 0xc2183 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_C2183; }
    /* C21C0: mov esi, dword ptr [edx - 0x28] */
    esi = U32((edx + 0xFFFFFFD8u), 0);
    /* C21C3: mov word ptr [esi], 0x20 */
    U16((esi), 0) = (uint16_t)(0x20u);
    /* C21C8: mov esi, dword ptr [edx] */
    esi = U32((edx), 0);
    /* C21CA: mov word ptr [esi], 0x20 */
    U16((esi), 0) = (uint16_t)(0x20u);
    /* C21CF: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* C21D3: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* C21D6: add eax, 0x50 */
    eax = lf_add(&fl, eax, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* C21D9: add ecx, 0x18 */
    ecx = lf_add(&fl, ecx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* C21DC: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* C21DD: mov dword ptr [esp + 0xc], esi */
    P_U32((esp + 0xCu), 0) = (uint32_t)(esi);
    /* C21E1: jne 0xc2130 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_C2130; }
    /* C21E7: mov esi, dword ptr [edi + 0x860] */
    esi = U32((edi + 0x860u), 0);
    /* C21ED: call 0x1c4e20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C4E20)(esi);
    /* C21F2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* C21F3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* C21F4: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* C21F6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* C21F7: mov esp, ebp */
    esp = ebp;
    /* C21F9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* C21FA: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
