/* 0x000FE290 — elevado automáticamente de 624 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_00063870(void);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000FE290(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(2963);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_FE290: ;
    /* FE290: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* FE293: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FE294: mov ebx, dword ptr [esp + 0x38] */
    ebx = P_U32((esp + 0x38u), 0);
    /* FE298: mov al, byte ptr [ebx + 0x30dec] */
    SET_LO8(eax, U8((ebx + 0x30DECu), 0));
    /* FE29E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* FE2A0: je 0xfe2bb */
    if (CC_E(fl)) goto L_FE2BB;
    /* FE2A2: movss xmm0, dword ptr [ebx + 0x30de4] */
    xm0.u[0] = U32((ebx + 0x30DE4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FE2AA: movss xmm1, dword ptr [ebx + 0x30d98] */
    xm1.u[0] = U32((ebx + 0x30D98u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* FE2B2: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* FE2B5: jae 0xfe4fb */
    if (CC_AE(fl)) goto L_FE4FB;
L_FE2BB: ;
    /* FE2BB: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* FE2BF: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* FE2C1: test cl, 1 */
    (void)lf_logic(&fl, LO8(ecx) & 0x1u, 0xFFu, 0x80u);
    /* FE2C4: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FE2C5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FE2C6: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* FE2C9: je 0xfe318 */
    if (CC_E(fl)) goto L_FE318;
    /* FE2CB: mov edx, dword ptr [eax + 0x18] */
    edx = U32((eax + 0x18u), 0);
    /* FE2CE: movss xmm0, dword ptr [eax + 0x14] */
    xm0.u[0] = U32((eax + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FE2D3: mov ebp, dword ptr [eax + 0x10] */
    ebp = U32((eax + 0x10u), 0);
    /* FE2D6: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* FE2DA: mov edx, dword ptr [eax + 0x1c] */
    edx = U32((eax + 0x1Cu), 0);
    /* FE2DD: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* FE2E1: mov edx, dword ptr [eax + 0x20] */
    edx = U32((eax + 0x20u), 0);
    /* FE2E4: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* FE2E8: mov edx, dword ptr [eax + 0x24] */
    edx = U32((eax + 0x24u), 0);
    /* FE2EB: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* FE2EF: mov edx, dword ptr [eax + 0x28] */
    edx = U32((eax + 0x28u), 0);
    /* FE2F2: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* FE2F6: mov edx, dword ptr [eax + 0x2c] */
    edx = U32((eax + 0x2Cu), 0);
    /* FE2F9: mov dword ptr [esp + 0x28], edx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* FE2FD: mov edx, dword ptr [eax + 0x30] */
    edx = U32((eax + 0x30u), 0);
    /* FE300: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* FE304: mov edx, dword ptr [eax + 0x34] */
    edx = U32((eax + 0x34u), 0);
    /* FE307: and cl, 0xfe */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0xFEu, 0xFFu, 0x80u));
    /* FE30A: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* FE310: mov dword ptr [esp + 0x30], edx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* FE314: mov byte ptr [eax], cl */
    U8((eax), 0) = (uint8_t)(LO8(ecx));
    /* FE316: jmp 0xfe322 */
    goto L_FE322;
L_FE318: ;
    /* FE318: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* FE31C: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_FE322: ;
    /* FE322: mov al, byte ptr [ebx + 0x30dec] */
    SET_LO8(eax, U8((ebx + 0x30DECu), 0));
    /* FE328: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* FE32A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FE32B: je 0xfe350 */
    if (CC_E(fl)) goto L_FE350;
    /* FE32D: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* FE32F: lea ecx, [ebx + 0x30da0] */
    ecx = (ebx + 0x30DA0u);
L_FE335: ;
    /* FE335: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* FE337: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* FE339: je 0xfe4f8 */
    if (CC_E(fl)) goto L_FE4F8;
    /* FE33F: cmp eax, dword ptr [ebx + 0x30de8] */
    (void)lf_sub(&fl, eax, U32((ebx + 0x30DE8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* FE345: je 0xfe350 */
    if (CC_E(fl)) goto L_FE350;
    /* FE347: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* FE348: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* FE34B: cmp edx, 8 */
    (void)lf_sub(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* FE34E: jl 0xfe335 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_FE335; }
L_FE350: ;
    /* FE350: movss xmm1, dword ptr [ebx + 0x30d98] */
    xm1.u[0] = U32((ebx + 0x30D98u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* FE358: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* FE35B: jbe 0xfe3d2 */
    if (CC_BE(fl)) goto L_FE3D2;
    /* FE35D: mov eax, dword ptr [0x557e30] */
    eax = U32(0x00557E30u, 0);
    /* FE362: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* FE364: je 0xfe370 */
    if (CC_E(fl)) goto L_FE370;
    /* FE366: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* FE36B: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
L_FE370: ;
    /* FE370: push 0x94413fa7 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FA7u;
    /* FE375: push 0x37aaa797 */
    esp -= 4;
    P_U32(esp, 0) = 0x37AAA797u;
    /* FE37A: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* FE37F: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* FE381: mov byte ptr [0x567be1], 0 */
    U8(0x00567BE1u, 0) = (uint8_t)(0x0u);
    /* FE388: mov byte ptr [0x567be2], 0 */
    U8(0x00567BE2u, 0) = (uint8_t)(0x0u);
    /* FE38F: mov dword ptr [0x4d4610], 0xf8506bd2 */
    U32(0x004D4610u, 0) = (uint32_t)(0xF8506BD2u);
    /* FE399: mov dword ptr [0x4d4614], 0x94414018 */
    U32(0x004D4614u, 0) = (uint32_t)(0x94414018u);
    /* FE3A3: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* FE3A8: cmp dword ptr [0x4d5778], 5 */
    (void)lf_sub(&fl, U32(0x004D5778u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* FE3AF: jne 0xfe3c5 */
    if (CC_NE(fl)) goto L_FE3C5;
    /* FE3B1: mov dword ptr [0x4d5734], 0x4d43c8 */
    U32(0x004D5734u, 0) = (uint32_t)(0x4D43C8u);
    /* FE3BB: mov dword ptr [0x4d5774], 6 */
    U32(0x004D5774u, 0) = (uint32_t)(0x6u);
L_FE3C5: ;
    /* FE3C5: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FE3CB: mov byte ptr [0x567be2], 0 */
    U8(0x00567BE2u, 0) = (uint8_t)(0x0u);
L_FE3D2: ;
    /* FE3D2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* FE3D4: or ecx, 0xffffffff */
    ecx = lf_logic(&fl, ecx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_FE3D7: ;
    /* FE3D7: cmp dword ptr [esp + eax*4 + 0x18], ecx */
    (void)lf_sub(&fl, U32((esp + eax * 4 + 0x18u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* FE3DB: je 0xfe3e5 */
    if (CC_E(fl)) goto L_FE3E5;
    /* FE3DD: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* FE3DE: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* FE3E1: jl 0xfe3d7 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_FE3D7; }
    /* FE3E3: jmp 0xfe3e9 */
    goto L_FE3E9;
L_FE3E5: ;
    /* FE3E5: mov dword ptr [esp + eax*4 + 0x18], esi */
    U32((esp + eax * 4 + 0x18u), 0) = (uint32_t)(esi);
L_FE3E9: ;
    /* FE3E9: mov eax, dword ptr [0x572d58] */
    eax = U32(0x00572D58u, 0);
    /* FE3EE: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* FE3F0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* FE3F2: jle 0xfe4e3 */
    if (CC_LE(fl)) goto L_FE4E3;
    /* FE3F8: mov esi, dword ptr [0x4a2144] */
    esi = U32(0x004A2144u, 0);
    /* FE3FE: mov bl, 0xb */
    SET_LO8(ebx, 0xBu);
L_FE400: ;
    /* FE400: mov eax, dword ptr [edi*4 + 0x572d38] */
    eax = U32((edi * 4 + 0x572D38u), 0);
    /* FE407: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* FE409: je 0xfe4d1 */
    if (CC_E(fl)) goto L_FE4D1;
    /* FE40F: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* FE412: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_FE414: ;
    /* FE414: cmp dword ptr [esp + ecx*4 + 0x18], edx */
    (void)lf_sub(&fl, U32((esp + ecx * 4 + 0x18u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* FE418: je 0xfe4d1 */
    if (CC_E(fl)) goto L_FE4D1;
    /* FE41E: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* FE41F: cmp ecx, 8 */
    (void)lf_sub(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* FE422: jl 0xfe414 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_FE414; }
    /* FE424: test byte ptr [eax + 0xbd0], 1 */
    (void)lf_logic(&fl, U8((eax + 0xBD0u), 0) & 0x1u, 0xFFu, 0x80u);
    /* FE42B: jne 0xfe4d1 */
    if (CC_NE(fl)) goto L_FE4D1;
    /* FE431: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* FE435: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* FE439: mov dword ptr [eax + 0xbe0], ebp */
    U32((eax + 0xBE0u), 0) = (uint32_t)(ebp);
    /* FE43F: movss dword ptr [eax + 0xbe4], xmm0 */
    U32((eax + 0xBE4u), 0) = xm0.u[0];
    /* FE447: mov dword ptr [eax + 0xbe8], ecx */
    U32((eax + 0xBE8u), 0) = (uint32_t)(ecx);
    /* FE44D: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* FE451: mov dword ptr [eax + 0xbec], edx */
    U32((eax + 0xBECu), 0) = (uint32_t)(edx);
    /* FE457: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* FE45B: mov dword ptr [eax + 0xbf0], ecx */
    U32((eax + 0xBF0u), 0) = (uint32_t)(ecx);
    /* FE461: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* FE465: mov dword ptr [eax + 0xbf4], edx */
    U32((eax + 0xBF4u), 0) = (uint32_t)(edx);
    /* FE46B: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* FE46F: mov dword ptr [eax + 0xbf8], ecx */
    U32((eax + 0xBF8u), 0) = (uint32_t)(ecx);
    /* FE475: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* FE479: mov dword ptr [eax + 0xbfc], edx */
    U32((eax + 0xBFCu), 0) = (uint32_t)(edx);
    /* FE47F: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* FE483: mov dword ptr [eax + 0xc00], ecx */
    U32((eax + 0xC00u), 0) = (uint32_t)(ecx);
    /* FE489: mov ecx, esi */
    ecx = esi;
    /* FE48B: cmp cx, 0xffff */
    (void)lf_sub(&fl, LO16(ecx), 0xFFFFu, 0xFFFFu, 0x8000u);
    /* FE490: mov dword ptr [eax + 0xc04], edx */
    U32((eax + 0xC04u), 0) = (uint32_t)(edx);
    /* FE496: jne 0xfe49a */
    if (CC_NE(fl)) goto L_FE49A;
    /* FE498: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_FE49A: ;
    /* FE49A: mov dl, byte ptr [eax + 0xbd0] */
    SET_LO8(edx, U8((eax + 0xBD0u), 0));
    /* FE4A0: test dl, 2 */
    (void)lf_logic(&fl, LO8(edx) & 0x2u, 0xFFu, 0x80u);
    /* FE4A3: je 0xfe4ae */
    if (CC_E(fl)) goto L_FE4AE;
    /* FE4A5: and dl, 0xfd */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0xFDu, 0xFFu, 0x80u));
    /* FE4A8: mov byte ptr [eax + 0xbd0], dl */
    U8((eax + 0xBD0u), 0) = (uint8_t)(LO8(edx));
L_FE4AE: ;
    /* FE4AE: mov word ptr [eax + 0xbdc], cx */
    U16((eax + 0xBDCu), 0) = (uint16_t)(LO16(ecx));
    /* FE4B5: mov cl, byte ptr [eax + 0xbd0] */
    SET_LO8(ecx, U8((eax + 0xBD0u), 0));
    /* FE4BB: or cl, 1 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) | 0x1u, 0xFFu, 0x80u));
    /* FE4BE: mov byte ptr [eax + 0xbd3], bl */
    U8((eax + 0xBD3u), 0) = (uint8_t)(LO8(ebx));
    /* FE4C4: mov byte ptr [eax + 0xbd2], 1 */
    U8((eax + 0xBD2u), 0) = (uint8_t)(0x1u);
    /* FE4CB: mov byte ptr [eax + 0xbd0], cl */
    U8((eax + 0xBD0u), 0) = (uint8_t)(LO8(ecx));
L_FE4D1: ;
    /* FE4D1: mov eax, dword ptr [0x572d58] */
    eax = U32(0x00572D58u, 0);
    /* FE4D6: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* FE4D7: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* FE4D9: jl 0xfe400 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_FE400; }
    /* FE4DF: mov ebx, dword ptr [esp + 0x44] */
    ebx = P_U32((esp + 0x44u), 0);
L_FE4E3: ;
    /* FE4E3: mov dword ptr [ebx + 0x30de8], ebp */
    U32((ebx + 0x30DE8u), 0) = (uint32_t)(ebp);
    /* FE4E9: movss dword ptr [ebx + 0x30de4], xmm0 */
    U32((ebx + 0x30DE4u), 0) = xm0.u[0];
    /* FE4F1: mov byte ptr [ebx + 0x30dec], 1 */
    U8((ebx + 0x30DECu), 0) = (uint8_t)(0x1u);
L_FE4F8: ;
    /* FE4F8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* FE4F9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* FE4FA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_FE4FB: ;
    /* FE4FB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* FE4FC: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* FE4FF: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
