/* 0x0008C010 — elevado automáticamente de 706 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0008A3D0(void);
extern void fn_0008B730(void);
extern void fn_0008C2E0(void);
extern void fn_000ECF60(void);
extern void fn_000EDAC0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0008C010(uint32_t a_s0)
{
    XB_COV(2159);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_8C010: ;
    /* 8C010: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8C011: mov ebp, esp */
    ebp = esp;
    /* 8C013: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 8C016: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 8C019: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8C01A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8C01B: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 8C01E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8C01F: call 0x8a3d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0008A3D0)();
    /* 8C024: mov eax, dword ptr [0x73a54c] */
    eax = U32(0x0073A54Cu, 0);
    /* 8C029: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8C02A: mov dword ptr [0x56dbd8], eax */
    U32(0x0056DBD8u, 0) = (uint32_t)(eax);
    /* 8C02F: call 0x8b730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0008B730)();
    /* 8C034: movss xmm0, dword ptr [0x3b2138] */
    xm0.u[0] = U32(0x003B2138u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 8C03C: movss xmm1, dword ptr [0x3a1dc0] */
    xm1.u[0] = U32(0x003A1DC0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 8C044: movss xmm2, dword ptr [0x396114] */
    xm2.u[0] = U32(0x00396114u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 8C04C: mov eax, dword ptr [0x56dbdc] */
    eax = U32(0x0056DBDCu, 0);
    /* 8C051: movss dword ptr [0x467db0], xmm0 */
    U32(0x00467DB0u, 0) = xm0.u[0];
    /* 8C059: movss xmm0, dword ptr [0x3b2498] */
    xm0.u[0] = U32(0x003B2498u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 8C061: movss dword ptr [0x467dac], xmm0 */
    U32(0x00467DACu, 0) = xm0.u[0];
    /* 8C069: movss xmm0, dword ptr [0x3b1c44] */
    xm0.u[0] = U32(0x003B1C44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 8C071: mov edx, 2 */
    edx = 0x2u;
    /* 8C076: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 8C078: movss dword ptr [0x467dbc], xmm0 */
    U32(0x00467DBCu, 0) = xm0.u[0];
    /* 8C080: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 8C083: movss dword ptr [0x467dc8], xmm1 */
    U32(0x00467DC8u, 0) = xm1.u[0];
    /* 8C08B: movss xmm1, dword ptr [0x3b1a54] */
    xm1.u[0] = U32(0x003B1A54u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 8C093: movss dword ptr [0x467dd4], xmm2 */
    U32(0x00467DD4u, 0) = xm2.u[0];
    /* 8C09B: movss xmm2, dword ptr [0x3b1ba4] */
    xm2.u[0] = U32(0x003B1BA4u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 8C0A3: movss dword ptr [0x467db8], xmm0 */
    U32(0x00467DB8u, 0) = xm0.u[0];
    /* 8C0AB: movss dword ptr [0x467dc4], xmm1 */
    U32(0x00467DC4u, 0) = xm1.u[0];
    /* 8C0B3: movss dword ptr [0x467dd0], xmm1 */
    U32(0x00467DD0u, 0) = xm1.u[0];
    /* 8C0BB: movss dword ptr [0x467de0], xmm2 */
    U32(0x00467DE0u, 0) = xm2.u[0];
    /* 8C0C3: movss dword ptr [0x467ddc], xmm1 */
    U32(0x00467DDCu, 0) = xm1.u[0];
    /* 8C0CB: jle 0x8c200 */
    if (CC_LE(fl)) goto L_8C200;
    /* 8C0D1: mov esi, dword ptr [0x56dc4c] */
    esi = U32(0x0056DC4Cu, 0);
    /* 8C0D7: mov edi, dword ptr [0x56dc48] */
    edi = U32(0x0056DC48u, 0);
    /* 8C0DD: movss xmm1, dword ptr [0x56dc50] */
    xm1.u[0] = U32(0x0056DC50u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 8C0E5: movaps xmm2, xmmword ptr [0x56dc30] */
    lf_load_ps(&xm2, 0x0056DC30u);
    /* 8C0EC: movaps xmm3, xmmword ptr [0x56dc10] */
    lf_load_ps(&xm3, 0x0056DC10u);
    /* 8C0F3: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 8C0F9: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 8C0FF: nop  */
L_8C100: ;
    /* 8C100: mov ebx, dword ptr [0x56dc20] */
    ebx = U32(0x0056DC20u, 0);
    /* 8C106: lea ecx, [edx + edx*4] */
    ecx = (edx + edx * 4);
    /* 8C109: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 8C10C: cmp edx, 3 */
    (void)lf_sub(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 8C10F: lea eax, [ecx + 0x56cc10] */
    eax = (ecx + 0x56CC10u);
    /* 8C115: mov dword ptr [eax + 0x10], ebx */
    U32((eax + 0x10u), 0) = (uint32_t)(ebx);
    /* 8C118: mov ebx, dword ptr [0x56dc24] */
    ebx = U32(0x0056DC24u, 0);
    /* 8C11E: mov dword ptr [eax + 0x14], ebx */
    U32((eax + 0x14u), 0) = (uint32_t)(ebx);
    /* 8C121: mov ebx, dword ptr [0x56dc28] */
    ebx = U32(0x0056DC28u, 0);
    /* 8C127: mov dword ptr [eax + 0x18], ebx */
    U32((eax + 0x18u), 0) = (uint32_t)(ebx);
    /* 8C12A: mov ebx, dword ptr [0x56dc2c] */
    ebx = U32(0x0056DC2Cu, 0);
    /* 8C130: mov dword ptr [eax + 0x1c], ebx */
    U32((eax + 0x1Cu), 0) = (uint32_t)(ebx);
    /* 8C133: mov ebx, dword ptr [0x56dc40] */
    ebx = U32(0x0056DC40u, 0);
    /* 8C139: movaps xmmword ptr [eax], xmm3 */
    lf_store_ps((eax), &xm3);
    /* 8C13C: movaps xmmword ptr [eax + 0x20], xmm2 */
    lf_store_ps((eax + 0x20u), &xm2);
    /* 8C140: mov dword ptr [eax + 0x30], ebx */
    U32((eax + 0x30u), 0) = (uint32_t)(ebx);
    /* 8C143: mov ebx, dword ptr [0x56dc44] */
    ebx = U32(0x0056DC44u, 0);
    /* 8C149: mov dword ptr [eax + 0x34], ebx */
    U32((eax + 0x34u), 0) = (uint32_t)(ebx);
    /* 8C14C: mov ebx, dword ptr [0x56dc54] */
    ebx = U32(0x0056DC54u, 0);
    /* 8C152: mov dword ptr [eax + 0x44], ebx */
    U32((eax + 0x44u), 0) = (uint32_t)(ebx);
    /* 8C155: mov ebx, dword ptr [0x56dc58] */
    ebx = U32(0x0056DC58u, 0);
    /* 8C15B: mov dword ptr [eax + 0x48], ebx */
    U32((eax + 0x48u), 0) = (uint32_t)(ebx);
    /* 8C15E: mov ebx, dword ptr [0x56dc5c] */
    ebx = U32(0x0056DC5Cu, 0);
    /* 8C164: mov dword ptr [eax + 0x38], edi */
    U32((eax + 0x38u), 0) = (uint32_t)(edi);
    /* 8C167: mov dword ptr [eax + 0x3c], esi */
    U32((eax + 0x3Cu), 0) = (uint32_t)(esi);
    /* 8C16A: movss dword ptr [eax + 0x40], xmm1 */
    U32((eax + 0x40u), 0) = xm1.u[0];
    /* 8C16F: mov dword ptr [eax + 0x4c], ebx */
    U32((eax + 0x4Cu), 0) = (uint32_t)(ebx);
    /* 8C172: jne 0x8c18b */
    if (CC_NE(fl)) goto L_8C18B;
    /* 8C174: mov ebx, dword ptr [0x4d56ec] */
    ebx = U32(0x004D56ECu, 0);
    /* 8C17A: mov ebx, dword ptr [ebx + 0xc] */
    ebx = U32((ebx + 0xCu), 0);
    /* 8C17D: mov ebx, dword ptr [ebx + 0xb9c] */
    ebx = U32((ebx + 0xB9Cu), 0);
    /* 8C183: mov dword ptr [0x56cd48], ebx */
    U32(0x0056CD48u, 0) = (uint32_t)(ebx);
    /* 8C189: jmp 0x8c1b1 */
    goto L_8C1B1;
L_8C18B: ;
    /* 8C18B: cmp edx, 4 */
    (void)lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 8C18E: jne 0x8c1a7 */
    if (CC_NE(fl)) goto L_8C1A7;
    /* 8C190: mov ebx, dword ptr [0x4d56ec] */
    ebx = U32(0x004D56ECu, 0);
    /* 8C196: mov ebx, dword ptr [ebx + 0xc] */
    ebx = U32((ebx + 0xCu), 0);
    /* 8C199: mov ebx, dword ptr [ebx + 0xbac] */
    ebx = U32((ebx + 0xBACu), 0);
    /* 8C19F: mov dword ptr [0x56cd98], ebx */
    U32(0x0056CD98u, 0) = (uint32_t)(ebx);
    /* 8C1A5: jmp 0x8c1b1 */
    goto L_8C1B1;
L_8C1A7: ;
    /* 8C1A7: mov dword ptr [ecx + 0x56cc58], 0 */
    U32((ecx + 0x56CC58u), 0) = (uint32_t)(0x0u);
L_8C1B1: ;
    /* 8C1B1: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
    /* 8C1B5: mov dword ptr [ecx + 0x56cc40], ebx */
    U32((ecx + 0x56CC40u), 0) = (uint32_t)(ebx);
    /* 8C1BB: mov ebx, dword ptr [esp + 0x1c] */
    ebx = P_U32((esp + 0x1Cu), 0);
    /* 8C1BF: mov dword ptr [ecx + 0x56cc44], ebx */
    U32((ecx + 0x56CC44u), 0) = (uint32_t)(ebx);
    /* 8C1C5: mov ebx, dword ptr [ecx + 0x56cc58] */
    ebx = U32((ecx + 0x56CC58u), 0);
    /* 8C1CB: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 8C1CD: je 0x8c1ef */
    if (CC_E(fl)) goto L_8C1EF;
    /* 8C1CF: lea ecx, [edx + edx*2] */
    ecx = (edx + edx * 2);
    /* 8C1D2: shl ecx, 2 */
    ecx = lf_shl(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 8C1D5: mov dword ptr [ecx + 0x467b20], 0x1c3e40 */
    U32((ecx + 0x467B20u), 0) = (uint32_t)(0x1C3E40u);
    /* 8C1DF: mov dword ptr [ecx + 0x467b28], eax */
    U32((ecx + 0x467B28u), 0) = (uint32_t)(eax);
    /* 8C1E5: mov dword ptr [ecx + 0x467b24], 0x1c4c10 */
    U32((ecx + 0x467B24u), 0) = (uint32_t)(0x1C4C10u);
L_8C1EF: ;
    /* 8C1EF: mov eax, dword ptr [0x56dbdc] */
    eax = U32(0x0056DBDCu, 0);
    /* 8C1F4: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8C1F5: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8C1F7: jl 0x8c100 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_8C100; }
    /* 8C1FD: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
L_8C200: ;
    /* 8C200: movss xmm1, dword ptr [0x56e3c8] */
    xm1.u[0] = U32(0x0056E3C8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 8C208: movss xmm2, dword ptr [0x56e360] */
    xm2.u[0] = U32(0x0056E360u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 8C210: movss xmm3, dword ptr [0x56e1a4] */
    xm3.u[0] = U32(0x0056E1A4u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 8C218: movss xmm4, dword ptr [0x56e3c0] */
    xm4.u[0] = U32(0x0056E3C0u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 8C220: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 8C226: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 8C22A: push 0x467af8 */
    esp -= 4;
    P_U32(esp, 0) = 0x467AF8u;
    /* 8C22F: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* 8C235: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 8C239: mov dword ptr [esi + 8], ecx */
    U32((esi + 0x8u), 0) = (uint32_t)(ecx);
    /* 8C23C: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 8C242: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 8C246: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 8C24C: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 8C250: push 0x56dbd0 */
    esp -= 4;
    P_U32(esp, 0) = 0x56DBD0u;
    /* 8C255: mov dword ptr [esi + 0xc], edx */
    U32((esi + 0xCu), 0) = (uint32_t)(edx);
    /* 8C258: movss dword ptr [esp + 0x20], xmm3 */
    P_U32((esp + 0x20u), 0) = xm3.u[0];
    /* 8C25E: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 8C262: mov dword ptr [esi + 0x14], ecx */
    U32((esi + 0x14u), 0) = (uint32_t)(ecx);
    /* 8C265: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8C267: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* 8C26B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8C26C: mov dword ptr [esi + 0x10], eax */
    U32((esi + 0x10u), 0) = (uint32_t)(eax);
    /* 8C26F: movss dword ptr [esp + 0x2c], xmm4 */
    P_U32((esp + 0x2Cu), 0) = xm4.u[0];
    /* 8C275: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 8C279: mov dword ptr [esi + 0x18], edx */
    U32((esi + 0x18u), 0) = (uint32_t)(edx);
    /* 8C27C: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* 8C280: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8C281: mov dword ptr [esi + 0x1c], eax */
    U32((esi + 0x1Cu), 0) = (uint32_t)(eax);
    /* 8C284: push 0x554cc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x554CC0u;
    /* 8C289: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8C28B: lea ecx, [esp + 0x40] */
    ecx = (esp + 0x40u);
    /* 8C28F: movss dword ptr [esp + 0x40], xmm3 */
    P_U32((esp + 0x40u), 0) = xm3.u[0];
    /* 8C295: movss dword ptr [esp + 0x44], xmm4 */
    P_U32((esp + 0x44u), 0) = xm4.u[0];
    /* 8C29B: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 8C2A1: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 8C2A7: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* 8C2AD: movss dword ptr [esp + 0x3c], xmm2 */
    P_U32((esp + 0x3Cu), 0) = xm2.u[0];
    /* 8C2B3: call 0xecf60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_000ECF60)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 8C2B8: push 0x554cc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x554CC0u;
    /* 8C2BD: call 0xedac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000EDAC0)(P_U32(esp, 0));
    esp += 4;
    /* 8C2C2: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 8C2C4: call 0x8c2e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0008C2E0)();
    esp += 4;   /* ret 4 del llamado: stdcall limpia sus argumentos */
    /* 8C2C9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8C2CA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8C2CB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8C2CC: mov esp, ebp */
    esp = ebp;
    /* 8C2CE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8C2CF: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
