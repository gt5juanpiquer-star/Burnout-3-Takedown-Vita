// @difftest args=s0:ptr ret=void calls=fn_00141350:eax,s0,s1,s2,s3,s4,s5:pop|fn_00141950:eax|fn_001419B0:eax|fn_001419E0:eax|fn_00141CE0:edi,s0:pop|fn_001CC7A0:eax,edi|fn_001CD160:esi zonas=16 cases=1500 min=150 finitos=1 mascara=fn_001CC7A0.1:0
/* 0x00140530 — elevado automáticamente de 647 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — elevado automáticamente de 647 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_f)(uint32_t, float);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

void fn_00140530(uint32_t a_s0)
{
    XB_COV(529);
    XB_SIN_ENT("fn_00140530"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(272), esp;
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
    esp = lf_base + 272 - 8;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    /* 140530: movsx ecx, word ptr [0x4a1fa2] */
    ecx = SX16(U16(0x004A1FA2u, 0));
    /* 140537: mov eax, dword ptr [0x4a1fa0] */
    eax = U32(0x004A1FA0u, 0);
    /* 14053C: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 14053F: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 140541: mov ecx, dword ptr [0x4a1fa4] */
    ecx = U32(0x004A1FA4u, 0);
    /* 140547: sub esp, 0x48 */
    esp = lf_sub(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 14054A: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 14054C: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 14054D: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 14054F: mov dword ptr [0x4a1fa0], eax */
    U32(0x004A1FA0u, 0) = (uint32_t)(eax);
    /* 140554: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 140559: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 14055A: mov ebp, dword ptr [esp + 0x54] */
    ebp = U32((esp + 0x54u), 0);
    /* 14055E: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 140560: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 140562: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 140563: mov dword ptr [0x4a1fa4], ecx */
    U32(0x004A1FA4u, 0) = (uint32_t)(ecx);
    /* 140569: je 0x140594 */
    if (CC_E(fl)) goto L_140594;
    /* 14056B: cmp dword ptr [eax + 0x1b8], 0x4d4fe8 */
    (void)lf_sub(&fl, U32((eax + 0x1B8u), 0), 0x4D4FE8u, 0xFFFFFFFFu, 0x80000000u);
    /* 140575: jne 0x140594 */
    if (CC_NE(fl)) goto L_140594;
    /* 140577: movss xmm0, dword ptr [0x73b920] */
    xm0.u[0] = U32(0x0073B920u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14057F: subss xmm0, dword ptr [0x73b65c] */
    xm0.f[0] = xm0.f[0] - F32(0x0073B65Cu, 0);
    /* 140587: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 140588: mov edi, ebp */
    edi = ebp;
    /* 14058A: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 14058F: call 0x141ce0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_f)fn_00141CE0)(edi, F32(esp, 0));
    esp += 4;
L_140594:
    /* 140594: mov eax, dword ptr [ebp + 0x50] */
    eax = U32((ebp + 0x50u), 0);
    /* 140597: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 140599: je 0x14059f */
    if (CC_E(fl)) goto L_14059F;
    /* 14059B: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 14059C: mov dword ptr [ebp + 0x50], eax */
    U32((ebp + 0x50u), 0) = (uint32_t)(eax);
L_14059F:
    /* 14059F: mov eax, dword ptr [ebp + 0x54] */
    eax = U32((ebp + 0x54u), 0);
    /* 1405A2: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1405A4: je 0x1405aa */
    if (CC_E(fl)) goto L_1405AA;
    /* 1405A6: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1405A7: mov dword ptr [ebp + 0x54], eax */
    U32((ebp + 0x54u), 0) = (uint32_t)(eax);
L_1405AA:
    /* 1405AA: mov al, byte ptr [ebp + 0x69] */
    SET_LO8(eax, U8((ebp + 0x69u), 0));
    /* 1405AD: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 1405AF: jbe 0x1405b6 */
    if (CC_BE(fl)) goto L_1405B6;
    /* 1405B1: dec al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_dec(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1405B3: mov byte ptr [ebp + 0x69], al */
    U8((ebp + 0x69u), 0) = (uint8_t)(LO8(eax));
L_1405B6:
    /* 1405B6: mov al, byte ptr [ebp + 0x68] */
    SET_LO8(eax, U8((ebp + 0x68u), 0));
    /* 1405B9: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 1405BB: je 0x1405e2 */
    if (CC_E(fl)) goto L_1405E2;
    /* 1405BD: dec al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_dec(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1405BF: mov byte ptr [ebp + 0x68], al */
    U8((ebp + 0x68u), 0) = (uint8_t)(LO8(eax));
    /* 1405C2: jne 0x1405e2 */
    if (CC_NE(fl)) goto L_1405E2;
    /* 1405C4: mov eax, dword ptr [ebp + 0x7c] */
    eax = U32((ebp + 0x7Cu), 0);
    /* 1405C7: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 1405C8: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 1405C9: push 0x3f800000 */
    esp -= 4;
    U32(esp, 0) = 0x3F800000u;
    /* 1405CE: push 0x3f800000 */
    esp -= 4;
    U32(esp, 0) = 0x3F800000u;
    /* 1405D3: push 0xa4f3b88d */
    esp -= 4;
    U32(esp, 0) = 0xA4F3B88Du;
    /* 1405D8: push 0xdab40000 */
    esp -= 4;
    U32(esp, 0) = 0xDAB40000u;
    /* 1405DD: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20));
    esp += 24;
L_1405E2:
    /* 1405E2: mov al, byte ptr [ebp + 0x6a] */
    SET_LO8(eax, U8((ebp + 0x6Au), 0));
    /* 1405E5: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 1405E7: je 0x1405ee */
    if (CC_E(fl)) goto L_1405EE;
    /* 1405E9: dec al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_dec(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1405EB: mov byte ptr [ebp + 0x6a], al */
    U8((ebp + 0x6Au), 0) = (uint8_t)(LO8(eax));
L_1405EE:
    /* 1405EE: mov al, byte ptr [ebp + 0x6b] */
    SET_LO8(eax, U8((ebp + 0x6Bu), 0));
    /* 1405F1: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 1405F3: je 0x1405fa */
    if (CC_E(fl)) goto L_1405FA;
    /* 1405F5: dec al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_dec(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1405F7: mov byte ptr [ebp + 0x6b], al */
    U8((ebp + 0x6Bu), 0) = (uint8_t)(LO8(eax));
L_1405FA:
    /* 1405FA: mov al, byte ptr [ebp + 0x6c] */
    SET_LO8(eax, U8((ebp + 0x6Cu), 0));
    /* 1405FD: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 1405FF: je 0x140606 */
    if (CC_E(fl)) goto L_140606;
    /* 140601: dec al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_dec(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 140603: mov byte ptr [ebp + 0x6c], al */
    U8((ebp + 0x6Cu), 0) = (uint8_t)(LO8(eax));
L_140606:
    /* 140606: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 140609: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 14060B: je 0x140611 */
    if (CC_E(fl)) goto L_140611;
    /* 14060D: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 14060E: mov dword ptr [ebp + 0x14], eax */
    U32((ebp + 0x14u), 0) = (uint32_t)(eax);
L_140611:
    /* 140611: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 140619: comiss xmm0, dword ptr [ebp + 0x1c] */
    lf_comiss(&fl, xm0.f[0], F32((ebp + 0x1Cu), 0));
    /* 14061D: jbe 0x140631 */
    if (CC_BE(fl)) goto L_140631;
    /* 14061F: movss xmm0, dword ptr [ebp + 0x1c] */
    xm0.u[0] = U32((ebp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 140624: addss xmm0, dword ptr [0x3a6d7c] */
    xm0.f[0] = xm0.f[0] + F32(0x003A6D7Cu, 0);
    /* 14062C: movss dword ptr [ebp + 0x1c], xmm0 */
    U32((ebp + 0x1Cu), 0) = xm0.u[0];
L_140631:
    /* 140631: mov eax, dword ptr [ebp + 0x48] */
    eax = U32((ebp + 0x48u), 0);
    /* 140634: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 140636: je 0x140713 */
    if (CC_E(fl)) goto L_140713;
    /* 14063C: movss xmm0, dword ptr [0x3b1a7c] */
    xm0.u[0] = U32(0x003B1A7Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 140644: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 140647: movss xmm2, dword ptr [0x3b1a80] */
    xm2.u[0] = U32(0x003B1A80u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 14064F: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 140650: movss dword ptr [esp + 0xc], xmm0 */
    U32((esp + 0xCu), 0) = xm0.u[0];
    /* 140656: movss dword ptr [esp + 0x10], xmm0 */
    U32((esp + 0x10u), 0) = xm0.u[0];
    /* 14065C: movss dword ptr [esp + 0x14], xmm0 */
    U32((esp + 0x14u), 0) = xm0.u[0];
    /* 140662: movss dword ptr [esp + 0x34], xmm0 */
    U32((esp + 0x34u), 0) = xm0.u[0];
    /* 140668: movss xmm0, dword ptr [0x3b1a78] */
    xm0.u[0] = U32(0x003B1A78u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 140670: movss dword ptr [esp + 0x44], xmm0 */
    U32((esp + 0x44u), 0) = xm0.u[0];
    /* 140676: movss xmm0, dword ptr [0x3b1a74] */
    xm0.u[0] = U32(0x003B1A74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14067E: mov dword ptr [ebp + 0x48], eax */
    U32((ebp + 0x48u), 0) = (uint32_t)(eax);
    /* 140681: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 140684: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 140686: movss dword ptr [esp + 0x48], xmm0 */
    U32((esp + 0x48u), 0) = xm0.u[0];
    /* 14068C: movss xmm0, dword ptr [ebp + 0x1c] */
    xm0.u[0] = U32((ebp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 140691: movss dword ptr [esp + 0x18], xmm1 */
    U32((esp + 0x18u), 0) = xm1.u[0];
    /* 140697: movss dword ptr [esp + 0x1c], xmm1 */
    U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 14069D: movss dword ptr [esp + 0x20], xmm1 */
    U32((esp + 0x20u), 0) = xm1.u[0];
    /* 1406A3: mov dword ptr [esp + 0x24], ebx */
    U32((esp + 0x24u), 0) = (uint32_t)(ebx);
    /* 1406A7: movss dword ptr [esp + 0x2c], xmm2 */
    U32((esp + 0x2Cu), 0) = xm2.u[0];
    /* 1406AD: movss dword ptr [esp + 0x30], xmm2 */
    U32((esp + 0x30u), 0) = xm2.u[0];
    /* 1406B3: movss dword ptr [esp + 0x40], xmm1 */
    U32((esp + 0x40u), 0) = xm1.u[0];
    /* 1406B9: mov dword ptr [esp + 0x4c], 0xffffffff */
    U32((esp + 0x4Cu), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 1406C1: mov byte ptr [esp + 0x50], bl */
    U8((esp + 0x50u), 0) = (uint8_t)(LO8(ebx));
    /* 1406C5: mov byte ptr [esp + 0x51], bl */
    U8((esp + 0x51u), 0) = (uint8_t)(LO8(ebx));
    /* 1406C9: mov byte ptr [esp + 0x52], bl */
    U8((esp + 0x52u), 0) = (uint8_t)(LO8(ebx));
    /* 1406CD: movss dword ptr [esp + 0x28], xmm0 */
    U32((esp + 0x28u), 0) = xm0.u[0];
    /* 1406D3: je 0x1406de */
    if (CC_E(fl)) goto L_1406DE;
    /* 1406D5: lea edi, [esp + 0xc] */
    edi = (esp + 0xCu);
    /* 1406D9: call 0x1cc7a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001CC7A0)(eax, edi);
L_1406DE:
    /* 1406DE: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1406E1: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1406E3: je 0x1406ee */
    if (CC_E(fl)) goto L_1406EE;
    /* 1406E5: lea edi, [esp + 0xc] */
    edi = (esp + 0xCu);
    /* 1406E9: call 0x1cc7a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001CC7A0)(eax, edi);
L_1406EE:
    /* 1406EE: cmp dword ptr [ebp + 0x48], ebx */
    (void)lf_sub(&fl, U32((ebp + 0x48u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1406F1: jne 0x140713 */
    if (CC_NE(fl)) goto L_140713;
    /* 1406F3: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 1406F4: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 1406F7: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1406F9: je 0x140703 */
    if (CC_E(fl)) goto L_140703;
    /* 1406FB: call 0x1cd160 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001CD160)(esi);
    /* 140700: mov dword ptr [ebp + 8], ebx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ebx);
L_140703:
    /* 140703: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 140706: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 140708: je 0x140712 */
    if (CC_E(fl)) goto L_140712;
    /* 14070A: call 0x1cd160 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001CD160)(esi);
    /* 14070F: mov dword ptr [ebp + 0xc], ebx */
    U32((ebp + 0xCu), 0) = (uint32_t)(ebx);
L_140712:
    /* 140712: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
L_140713:
    /* 140713: mov byte ptr [ebp + 0x10], bl */
    U8((ebp + 0x10u), 0) = (uint8_t)(LO8(ebx));
    /* 140716: mov byte ptr [ebp + 0x11], bl */
    U8((ebp + 0x11u), 0) = (uint8_t)(LO8(ebx));
    /* 140719: mov byte ptr [ebp + 0x12], bl */
    U8((ebp + 0x12u), 0) = (uint8_t)(LO8(ebx));
    /* 14071C: cmp dword ptr [0x4d5730], 0x4d43c8 */
    (void)lf_sub(&fl, U32(0x004D5730u, 0), 0x4D43C8u, 0xFFFFFFFFu, 0x80000000u);
    /* 140726: jne 0x1407ae */
    if (CC_NE(fl)) goto L_1407AE;
    /* 14072C: mov eax, dword ptr [0x567534] */
    eax = U32(0x00567534u, 0);
    /* 140731: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 140733: je 0x1407ae */
    if (CC_E(fl)) goto L_1407AE;
    /* 140735: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 140738: cmp ecx, 0xf8506afe */
    (void)lf_sub(&fl, ecx, 0xF8506AFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 14073E: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 140741: jne 0x1407ae */
    if (CC_NE(fl)) goto L_1407AE;
    /* 140743: cmp eax, 0x94414018 */
    (void)lf_sub(&fl, eax, 0x94414018u, 0xFFFFFFFFu, 0x80000000u);
    /* 140748: jne 0x1407ae */
    if (CC_NE(fl)) goto L_1407AE;
    /* 14074A: mov eax, dword ptr [ebp + 0x70] */
    eax = U32((ebp + 0x70u), 0);
    /* 14074D: mov ecx, dword ptr [0x572d58] */
    ecx = U32(0x00572D58u, 0);
    /* 140753: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 140755: je 0x1407ae */
    if (CC_E(fl)) goto L_1407AE;
    /* 140757: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 14075A: jne 0x140768 */
    if (CC_NE(fl)) goto L_140768;
    /* 14075C: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 14075D: mov dword ptr [ebp + 0x70], ecx */
    U32((ebp + 0x70u), 0) = (uint32_t)(ecx);
    /* 140760: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 140761: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 140762: add esp, 0x48 */
    esp = lf_add(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 140765: ret 4 */
    goto Lret;
L_140768:
    /* 140768: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 14076A: mov eax, ebp */
    eax = ebp;
    /* 14076C: jge 0x1407a0 */
    if (CC_GE(fl)) goto L_1407A0;
    /* 14076E: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 140770: jne 0x140789 */
    if (CC_NE(fl)) goto L_140789;
    /* 140772: call 0x141950 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00141950)(eax);
    /* 140777: mov edx, dword ptr [0x572d58] */
    edx = U32(0x00572D58u, 0);
    /* 14077D: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 14077E: mov dword ptr [ebp + 0x70], edx */
    U32((ebp + 0x70u), 0) = (uint32_t)(edx);
    /* 140781: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 140782: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 140783: add esp, 0x48 */
    esp = lf_add(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 140786: ret 4 */
    goto Lret;
L_140789:
    /* 140789: call 0x1419e0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001419E0)(eax);
    /* 14078E: mov edx, dword ptr [0x572d58] */
    edx = U32(0x00572D58u, 0);
    /* 140794: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 140795: mov dword ptr [ebp + 0x70], edx */
    U32((ebp + 0x70u), 0) = (uint32_t)(edx);
    /* 140798: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 140799: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 14079A: add esp, 0x48 */
    esp = lf_add(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 14079D: ret 4 */
    goto Lret;
L_1407A0:
    /* 1407A0: call 0x1419b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001419B0)(eax);
    /* 1407A5: mov edx, dword ptr [0x572d58] */
    edx = U32(0x00572D58u, 0);
    /* 1407AB: mov dword ptr [ebp + 0x70], edx */
    U32((ebp + 0x70u), 0) = (uint32_t)(edx);
L_1407AE:
    /* 1407AE: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1407AF: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1407B0: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1407B1: add esp, 0x48 */
    esp = lf_add(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 1407B4: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
