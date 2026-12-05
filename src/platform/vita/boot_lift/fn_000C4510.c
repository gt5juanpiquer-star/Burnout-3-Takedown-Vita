/* 0x000C4510 — elevado automáticamente de 592 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0005AB20(void);
extern void fn_0005AC60(void);
extern void fn_001C6C10(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u_u_u_f_u_f)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float, uint32_t, float);

uint32_t fn_000C4510(uint32_t esi)
{
    XB_COV(2583);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 224 - 4;
    P_U32(esp, 0) = 0;
L_C4510: ;
    /* C4510: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C4511: mov ebp, esp */
    ebp = esp;
    /* C4513: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* C4516: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* C4519: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* C451C: mov byte ptr [esi + 0xa], 1 */
    U8((esi + 0xAu), 0) = (uint8_t)(0x1u);
    /* C4520: mov byte ptr [esi + 0xb], 0 */
    U8((esi + 0xBu), 0) = (uint8_t)(0x0u);
    /* C4524: mov ecx, dword ptr [0x557df4] */
    ecx = U32(0x00557DF4u, 0);
    /* C452A: movss dword ptr [esi + 0x18], xmm1 */
    U32((esi + 0x18u), 0) = xm1.u[0];
    /* C452F: mov edx, dword ptr [ecx + 0x40] */
    edx = U32((ecx + 0x40u), 0);
    /* C4532: mov eax, dword ptr [edx + 0x10] */
    eax = U32((edx + 0x10u), 0);
    /* C4535: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* C4537: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C4538: movsx ebx, word ptr [esi + 8] */
    ebx = SX16(U16((esi + 0x8u), 0));
    /* C453C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C453D: je 0xc4564 */
    if (CC_E(fl)) goto L_C4564;
    /* C453F: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* C4541: mov dword ptr [edx + 0x10], edi */
    U32((edx + 0x10u), 0) = (uint32_t)(edi);
    /* C4544: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* C4546: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* C4548: je 0xc4551 */
    if (CC_E(fl)) goto L_C4551;
    /* C454A: mov dword ptr [edx + 4], 0 */
    U32((edx + 0x4u), 0) = (uint32_t)(0x0u);
L_C4551: ;
    /* C4551: mov edx, dword ptr [ecx + 0x44] */
    edx = U32((ecx + 0x44u), 0);
    /* C4554: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* C4556: jne 0xc455c */
    if (CC_NE(fl)) goto L_C455C;
    /* C4558: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* C455A: jmp 0xc4561 */
    goto L_C4561;
L_C455C: ;
    /* C455C: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* C455E: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_C4561: ;
    /* C4561: mov dword ptr [ecx + 0x44], eax */
    U32((ecx + 0x44u), 0) = (uint32_t)(eax);
L_C4564: ;
    /* C4564: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C456C: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* C456F: mov dword ptr [eax + 0x48], ecx */
    U32((eax + 0x48u), 0) = (uint32_t)(ecx);
    /* C4572: movss dword ptr [eax], xmm1 */
    U32((eax), 0) = xm1.u[0];
    /* C4576: movss dword ptr [eax + 4], xmm1 */
    U32((eax + 0x4u), 0) = xm1.u[0];
    /* C457B: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* C4580: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
    /* C4585: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* C458A: movss dword ptr [eax + 0x14], xmm0 */
    U32((eax + 0x14u), 0) = xm0.u[0];
    /* C458F: movss dword ptr [eax + 0x18], xmm0 */
    U32((eax + 0x18u), 0) = xm0.u[0];
    /* C4594: movss dword ptr [eax + 0x1c], xmm0 */
    U32((eax + 0x1Cu), 0) = xm0.u[0];
    /* C4599: mov dword ptr [esi + 0x14], eax */
    U32((esi + 0x14u), 0) = (uint32_t)(eax);
    /* C459C: movss dword ptr [eax], xmm1 */
    U32((eax), 0) = xm1.u[0];
    /* C45A0: movss dword ptr [eax + 4], xmm1 */
    U32((eax + 0x4u), 0) = xm1.u[0];
    /* C45A5: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* C45AA: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
    /* C45AF: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* C45B4: movss dword ptr [eax + 0x14], xmm0 */
    U32((eax + 0x14u), 0) = xm0.u[0];
    /* C45B9: movss dword ptr [eax + 0x18], xmm0 */
    U32((eax + 0x18u), 0) = xm0.u[0];
    /* C45BE: movss dword ptr [eax + 0x1c], xmm0 */
    U32((eax + 0x1Cu), 0) = xm0.u[0];
    /* C45C3: movss xmm0, dword ptr [0x5708c8] */
    xm0.u[0] = U32(0x005708C8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C45CB: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* C45CE: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* C45D4: movss xmm0, dword ptr [0x3a1dc0] */
    xm0.u[0] = U32(0x003A1DC0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C45DC: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* C45E0: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* C45E2: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* C45E8: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* C45EC: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* C45EF: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* C45F2: movaps xmm0, xmmword ptr [0x4a3680] */
    lf_load_ps(&xm0, 0x004A3680u);
    /* C45F9: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* C45FD: mov ecx, dword ptr [0x46403c] */
    ecx = U32(0x0046403Cu, 0);
    /* C4603: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* C4605: je 0xc46a5 */
    if (CC_E(fl)) goto L_C46A5;
    /* C460B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* C460D: cmp word ptr [ecx], ax */
    (void)lf_sub(&fl, U16((ecx), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* C4610: je 0xc461a */
    if (CC_E(fl)) goto L_C461A;
L_C4612: ;
    /* C4612: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* C4613: cmp word ptr [ecx + eax*2], 0 */
    (void)lf_sub(&fl, U16((ecx + eax * 2), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* C4618: jne 0xc4612 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_C4612; }
L_C461A: ;
    /* C461A: mov edi, dword ptr [0x559638] */
    edi = U32(0x00559638u, 0);
    /* C4620: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* C4623: lea edx, [edi + eax*2] */
    edx = (edi + eax * 2);
    /* C4626: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* C4628: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C4629: mov eax, edi */
    eax = edi;
    /* C462B: mov dword ptr [0x559638], edx */
    U32(0x00559638u, 0) = (uint32_t)(edx);
    /* C4631: call 0x5ab20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0005AB20)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* C4636: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* C4639: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* C463C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C463D: mov eax, ebx */
    eax = ebx;
    /* C463F: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* C4644: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* C4649: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C4651: push 0x7f7fffff */
    esp -= 4;
    P_U32(esp, 0) = 0x7F7FFFFFu;
    /* C4656: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* C4658: push 0x42280000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42280000u;
    /* C465D: mov edx, eax */
    edx = eax;
    /* C465F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* C4661: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* C4663: mov dword ptr [esi + 0xc], edx */
    U32((esi + 0xCu), 0) = (uint32_t)(edx);
    /* C4666: mov ecx, dword ptr [0x464044] */
    ecx = U32(0x00464044u, 0);
    /* C466C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C466D: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* C4672: lea eax, [esp + 0x2c] */
    eax = (esp + 0x2Cu);
    /* C4676: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C4677: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* C467C: lea ecx, [esp + 0x38] */
    ecx = (esp + 0x38u);
    /* C4680: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C4681: mov ecx, edi */
    ecx = edi;
    /* C4683: mov edi, edx */
    edi = edx;
    /* C4685: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* C468B: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* C4691: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* C4697: movss dword ptr [esp + 0x40], xmm1 */
    P_U32((esp + 0x40u), 0) = xm1.u[0];
    /* C469D: call 0x5ac60 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_f_u_f)fn_0005AC60)(eax, ecx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_F32(esp, 24), P_U32(esp, 28), P_F32(esp, 32));
    esp += 36;
    /* C46A2: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
L_C46A5: ;
    /* C46A5: mov ecx, dword ptr [0x464040] */
    ecx = U32(0x00464040u, 0);
    /* C46AB: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* C46AD: je 0xc4758 */
    if (CC_E(fl)) goto L_C4758;
    /* C46B3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* C46B5: cmp word ptr [ecx], ax */
    (void)lf_sub(&fl, U16((ecx), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* C46B8: je 0xc46c8 */
    if (CC_E(fl)) goto L_C46C8;
    /* C46BA: lea ebx, [ebx] */
    ebx = (ebx);
L_C46C0: ;
    /* C46C0: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* C46C1: cmp word ptr [ecx + eax*2], 0 */
    (void)lf_sub(&fl, U16((ecx + eax * 2), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* C46C6: jne 0xc46c0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_C46C0; }
L_C46C8: ;
    /* C46C8: mov edi, dword ptr [0x559638] */
    edi = U32(0x00559638u, 0);
    /* C46CE: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* C46D1: lea edx, [edi + eax*2] */
    edx = (edi + eax * 2);
    /* C46D4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* C46D6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C46D7: mov eax, edi */
    eax = edi;
    /* C46D9: mov dword ptr [0x559638], edx */
    U32(0x00559638u, 0) = (uint32_t)(edx);
    /* C46DF: call 0x5ab20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0005AB20)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* C46E4: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* C46E7: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* C46EA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C46EB: mov eax, ebx */
    eax = ebx;
    /* C46ED: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* C46F2: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* C46F7: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C46FF: push 0x7f7fffff */
    esp -= 4;
    P_U32(esp, 0) = 0x7F7FFFFFu;
    /* C4704: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* C4706: push 0x41e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41E00000u;
    /* C470B: mov edx, eax */
    edx = eax;
    /* C470D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* C470F: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* C4711: mov dword ptr [esi + 0x10], edx */
    U32((esi + 0x10u), 0) = (uint32_t)(edx);
    /* C4714: mov ecx, dword ptr [0x464044] */
    ecx = U32(0x00464044u, 0);
    /* C471A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C471B: push 0x4a3680 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A3680u;
    /* C4720: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* C4724: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C4725: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* C472A: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* C472E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C472F: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* C4735: movss xmm0, dword ptr [0x3892c8] */
    xm0.u[0] = U32(0x003892C8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C473D: mov ecx, edi */
    ecx = edi;
    /* C473F: mov edi, edx */
    edi = edx;
    /* C4741: movss dword ptr [esp + 0x40], xmm1 */
    P_U32((esp + 0x40u), 0) = xm1.u[0];
    /* C4747: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* C474D: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* C4753: call 0x5ac60 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_f_u_f)fn_0005AC60)(eax, ecx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_F32(esp, 24), P_U32(esp, 28), P_F32(esp, 32));
    esp += 36;
L_C4758: ;
    /* C4758: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* C4759: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* C475B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* C475C: mov esp, ebp */
    esp = ebp;
    /* C475E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* C475F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
