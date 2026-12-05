// @difftest args=eax:ptr ret=void calls=fn_0013B5B0:s0|fn_0013F730:edi|fn_0013F950:s0|fn_00140530:s0:pop|fn_001462A0:s0:pop|fn_0014CBC0:ebx|fn_00152A60:esi|fn_00154190:eax|fn_00156310:s0|fn_0020A5B0:s0,s1 zonas=16 cases=1500 min=150 finitos=1
/* 0x0013F280 — elevado automáticamente de 652 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — elevado automáticamente de 652 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

void fn_0013F280(uint32_t eax)
{
    XB_COV(520);
    XB_SIN_ENT("fn_0013F280"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 4;
    U32(esp, 0) = 0;
    /* 13F280: sub esp, 0x3c */
    esp = lf_sub(&fl, esp, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 13F283: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 13F286: movss dword ptr [esp + 0x14], xmm0 */
    U32((esp + 0x14u), 0) = xm0.u[0];
    /* 13F28C: movss xmm0, dword ptr [0x3b219c] */
    xm0.u[0] = U32(0x003B219Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 13F294: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 13F295: movss dword ptr [esp + 0x1c], xmm0 */
    U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 13F29B: movss xmm0, dword ptr [0x3b2198] */
    xm0.u[0] = U32(0x003B2198u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 13F2A3: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 13F2A4: mov esi, dword ptr [0x4d5730] */
    esi = U32(0x004D5730u, 0);
    /* 13F2AA: movss dword ptr [esp + 0x24], xmm0 */
    U32((esp + 0x24u), 0) = xm0.u[0];
    /* 13F2B0: movss xmm0, dword ptr [0x3b1dc8] */
    xm0.u[0] = U32(0x003B1DC8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 13F2B8: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 13F2B9: mov edi, eax */
    edi = eax;
    /* 13F2BB: movss dword ptr [esp + 0x30], xmm0 */
    U32((esp + 0x30u), 0) = xm0.u[0];
    /* 13F2C1: movss xmm0, dword ptr [0x3844e8] */
    xm0.u[0] = U32(0x003844E8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 13F2C9: mov eax, 0xfffffc18 */
    eax = 0xFFFFFC18u;
    /* 13F2CE: movss dword ptr [esp + 0x38], xmm0 */
    U32((esp + 0x38u), 0) = xm0.u[0];
    /* 13F2D4: movss xmm0, dword ptr [0x3a2ce8] */
    xm0.u[0] = U32(0x003A2CE8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 13F2DC: mov dword ptr [esp + 0x18], eax */
    U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 13F2E0: mov dword ptr [esp + 0x1c], eax */
    U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 13F2E4: lea eax, [edi + 0x3440] */
    eax = (edi + 0x3440u);
    /* 13F2EA: movss dword ptr [esp + 0x3c], xmm0 */
    U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 13F2F0: movss dword ptr [esp + 0x40], xmm0 */
    U32((esp + 0x40u), 0) = xm0.u[0];
    /* 13F2F6: movss xmm0, dword ptr [0x3a37c8] */
    xm0.u[0] = U32(0x003A37C8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 13F2FE: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 13F300: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 13F301: mov dword ptr [esp + 0x30], 0xfffffda6 */
    U32((esp + 0x30u), 0) = (uint32_t)(0xFFFFFDA6u);
    /* 13F309: mov dword ptr [esp + 0x38], 0xc6 */
    U32((esp + 0x38u), 0) = (uint32_t)(0xC6u);
    /* 13F311: movss dword ptr [esp + 0x48], xmm0 */
    U32((esp + 0x48u), 0) = xm0.u[0];
    /* 13F317: mov byte ptr [esp + 0x13], bl */
    U8((esp + 0x13u), 0) = (uint8_t)(LO8(ebx));
    /* 13F31B: call 0x140530 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00140530)(U32(esp, 0));
    esp += 4;
    /* 13F320: cmp byte ptr [0x4d574c], bl */
    (void)lf_sub(&fl, U8(0x004D574Cu, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 13F326: je 0x13f337 */
    if (CC_E(fl)) goto L_13F337;
    /* 13F328: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 13F32A: je 0x13f337 */
    if (CC_E(fl)) goto L_13F337;
    /* 13F32C: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 13F32D: mov byte ptr [esp + 0x13], 1 */
    U8((esp + 0x13u), 0) = (uint8_t)(0x1u);
    /* 13F332: call 0x13f950 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0013F950)(U32(esp, 0));
    esp += 4;
L_13F337:
    /* 13F337: cmp dword ptr [0x4d573c], -1 */
    (void)lf_sub(&fl, U32(0x004D573Cu, 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 13F33E: jne 0x13f505 */
    if (CC_NE(fl)) goto L_13F505;
    /* 13F344: lea eax, [edi + 0x34c8] */
    eax = (edi + 0x34C8u);
    /* 13F34A: call 0x154190 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00154190)(eax);
    /* 13F34F: cmp byte ptr [esp + 0xf], bl */
    (void)lf_sub(&fl, U8((esp + 0xFu), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 13F353: je 0x13f505 */
    if (CC_E(fl)) goto L_13F505;
    /* 13F359: mov al, byte ptr [edi + 0x3d3c] */
    SET_LO8(eax, U8((edi + 0x3D3Cu), 0));
    /* 13F35F: cmp al, 0xa */
    (void)lf_sub(&fl, LO8(eax), 0xAu, 0xFFu, 0x80u);
    /* 13F361: ja 0x13f3ca */
    if (CC_A(fl)) goto L_13F3CA;
    /* 13F363: movzx edx, byte ptr [0x412244] */
    edx = U8(0x00412244u, 0);
    /* 13F36A: movzx ecx, al */
    ecx = LO8(eax);
    /* 13F36D: cvtsi2ss xmm1, ecx */
    xm1.f[0] = (float)(int32_t)ecx;
    /* 13F371: mulss xmm1, dword ptr [0x3a6d84] */
    xm1.f[0] = xm1.f[0] * F32(0x003A6D84u, 0);
    /* 13F379: movss dword ptr [0x3ec39c], xmm1 */
    U32(0x003EC39Cu, 0) = xm1.u[0];
    /* 13F381: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 13F385: mulss xmm0, dword ptr [0x3b1a6c] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A6Cu, 0);
    /* 13F38D: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 13F391: movss dword ptr [0x4a22b0], xmm1 */
    U32(0x004A22B0u, 0) = xm1.u[0];
    /* 13F399: movss dword ptr [0x40fe74], xmm0 */
    U32(0x0040FE74u, 0) = xm0.u[0];
    /* 13F3A1: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 13F3A4: mulss xmm1, dword ptr [0x39cfc0] */
    xm1.f[0] = xm1.f[0] * F32(0x0039CFC0u, 0);
    /* 13F3AC: mulss xmm0, dword ptr [0x3ec7f4] */
    xm0.f[0] = xm0.f[0] * F32(0x003EC7F4u, 0);
    /* 13F3B4: movss dword ptr [0x40fe78], xmm1 */
    U32(0x0040FE78u, 0) = xm1.u[0];
    /* 13F3BC: movss dword ptr [0x40fe7c], xmm0 */
    U32(0x0040FE7Cu, 0) = xm0.u[0];
    /* 13F3C4: inc byte ptr [edi + 0x3d3c] */
    { uint32_t lf_c = fl.cf;
      U8((edi + 0x3D3Cu), 0) = (uint8_t)(lf_inc(&fl, U8((edi + 0x3D3Cu), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
L_13F3CA:
    /* 13F3CA: mov ecx, dword ptr [esi + 0xa8] */
    ecx = U32((esi + 0xA8u), 0);
    /* 13F3D0: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 13F3D2: jle 0x13f48c */
    if (CC_LE(fl)) goto L_13F48C;
    /* 13F3D8: mov eax, 0x73b76e */
    eax = 0x73B76Eu;
    /* 13F3DD: lea ecx, [ecx] */
    ecx = (ecx);
L_13F3E0:
    /* 13F3E0: or bl, byte ptr [eax] */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) | U8((eax), 0), 0xFFu, 0x80u));
    /* 13F3E2: add eax, 0x27e0 */
    eax = lf_add(&fl, eax, 0x27E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 13F3E7: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 13F3E8: jne 0x13f3e0 */
    if (CC_NE(fl)) goto L_13F3E0;
    /* 13F3EA: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 13F3EB: call 0x13f950 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0013F950)(U32(esp, 0));
    esp += 4;
    /* 13F3F0: lea eax, [edi + 0x1a90] */
    eax = (edi + 0x1A90u);
    /* 13F3F6: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 13F3F7: call 0x1462a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001462A0)(U32(esp, 0));
    esp += 4;
    /* 13F3FC: lea ecx, [edi + 0x10] */
    ecx = (edi + 0x10u);
    /* 13F3FF: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 13F400: call 0x13b5b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0013B5B0)(U32(esp, 0));
    esp += 4;
    /* 13F405: lea ebx, [edi + 0x1150] */
    ebx = (edi + 0x1150u);
    /* 13F40B: call 0x14cbc0 */
    xb_pila_sp = esp - 16;
    (void)fn_0014CBC0(ebx);   /* (20-nov) CORREGIDO: la llamada era ((void (*)(uint32_t))fn_0014CBC0)(ebx) y la elevada solo recibe EBX: le llegaba EAX como objeto y los sonidos del coche (14CBC0 → 1509B0) escribían en otra estructura (0x40FF80+0x864 = entrada del gestor de 146240): voces con 1.0/datos de pista y bloqueos 1 de cada 3 carreras */
    /* 13F410: lea edx, [edi + 0x34c0] */
    edx = (edi + 0x34C0u);
    /* 13F416: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 13F417: call 0x156310 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00156310)(U32(esp, 0));
    esp += 4;
    /* 13F41C: movsx eax, byte ptr [0x73bf3c] */
    eax = SX8(U8(0x0073BF3Cu, 0));
    /* 13F423: lea esi, [edi + 0x3b00] */
    esi = (edi + 0x3B00u);
    /* 13F429: mov dword ptr [esi + 0x1a4], eax */
    U32((esi + 0x1A4u), 0) = (uint32_t)(eax);
    /* 13F42F: mov byte ptr [esi], 1 */
    U8((esi), 0) = (uint8_t)(0x1u);
    /* 13F432: call 0x152a60 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00152A60)(esi);
    /* 13F437: mov esi, dword ptr [0x73a570] */
    esi = U32(0x0073A570u, 0);
    /* 13F43D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13F43F: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 13F441: jle 0x13f481 */
    if (CC_LE(fl)) goto L_13F481;
    /* 13F443: mov edx, 0x73c9c0 */
    edx = 0x73C9C0u;
    /* 13F448: mov ebx, 0xffffec78 */
    ebx = 0xFFFFEC78u;
    /* 13F44D: lea ecx, [ecx] */
    ecx = (ecx);
L_13F450:
    /* 13F450: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 13F452: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 13F454: je 0x13f45f */
    if (CC_E(fl)) goto L_13F45F;
    /* 13F456: test byte ptr [ecx + 0x1161], 2 */
    (void)lf_logic(&fl, U8((ecx + 0x1161u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 13F45D: jne 0x13f479 */
    if (CC_NE(fl)) goto L_13F479;
L_13F45F:
    /* 13F45F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 13F460: add edx, 0x27e0 */
    edx = lf_add(&fl, edx, 0x27E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 13F466: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 13F468: mov dword ptr [esp + 0x18], ebx */
    U32((esp + 0x18u), 0) = (uint32_t)(ebx);
    /* 13F46C: jl 0x13f450 */
    if (CC_L(fl)) goto L_13F450;
    /* 13F46E: call 0x13f730 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0013F730)(edi);
    /* 13F473: mov eax, dword ptr [esp + 0x18] */
    eax = U32((esp + 0x18u), 0);
    /* 13F477: jmp 0x13f49b */
    goto L_13F49B;
L_13F479:
    /* 13F479: mov dword ptr [esp + 0x18], 0xfffff63c */
    U32((esp + 0x18u), 0) = (uint32_t)(0xFFFFF63Cu);
L_13F481:
    /* 13F481: call 0x13f730 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0013F730)(edi);
    /* 13F486: mov eax, dword ptr [esp + 0x18] */
    eax = U32((esp + 0x18u), 0);
    /* 13F48A: jmp 0x13f49b */
    goto L_13F49B;
L_13F48C:
    /* 13F48C: mov eax, 0xffffd8f0 */
    eax = 0xFFFFD8F0u;
    /* 13F491: mov dword ptr [esp + 0x18], eax */
    U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 13F495: mov byte ptr [edi + 0x3b00], bl */
    U8((edi + 0x3B00u), 0) = (uint8_t)(LO8(ebx));
L_13F49B:
    /* 13F49B: mov ecx, dword ptr [0x3ec620] */
    ecx = U32(0x003EC620u, 0);
    /* 13F4A1: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 13F4A3: mov dword ptr [esp + 0x10], eax */
    U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 13F4A7: mov eax, dword ptr [esp + 0x10] */
    eax = U32((esp + 0x10u), 0);
    /* 13F4AB: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 13F4AC: xor eax, edx */
    eax = lf_logic(&fl, eax ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 13F4AE: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 13F4B0: mov dword ptr [esp + 0x14], eax */
    U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 13F4B4: cmp dword ptr [esp + 0x14], 0x12c */
    (void)lf_sub(&fl, U32((esp + 0x14u), 0), 0x12Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 13F4BC: jl 0x13f4dc */
    if (CC_L(fl)) goto L_13F4DC;
    /* 13F4BE: cmp dword ptr [esp + 0x18], ecx */
    (void)lf_sub(&fl, U32((esp + 0x18u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 13F4C2: jle 0x13f4cc */
    if (CC_LE(fl)) goto L_13F4CC;
    /* 13F4C4: add ecx, 0x12c */
    ecx = lf_add(&fl, ecx, 0x12Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 13F4CA: jmp 0x13f4d2 */
    goto L_13F4D2;
L_13F4CC:
    /* 13F4CC: sub ecx, 0x12c */
    ecx = lf_sub(&fl, ecx, 0x12Cu, 0xFFFFFFFFu, 0x80000000u);
L_13F4D2:
    /* 13F4D2: mov dword ptr [0x3ec620], ecx */
    U32(0x003EC620u, 0) = (uint32_t)(ecx);
    /* 13F4D8: mov dword ptr [esp + 0x18], ecx */
    U32((esp + 0x18u), 0) = (uint32_t)(ecx);
L_13F4DC:
    /* 13F4DC: mov ecx, dword ptr [esp + 0x18] */
    ecx = U32((esp + 0x18u), 0);
    /* 13F4E0: cmp ecx, dword ptr [0x3ec624] */
    (void)lf_sub(&fl, ecx, U32(0x003EC624u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 13F4E6: je 0x13f505 */
    if (CC_E(fl)) goto L_13F505;
    /* 13F4E8: mov eax, dword ptr [0x40e4dc] */
    eax = U32(0x0040E4DCu, 0);
    /* 13F4ED: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 13F4F1: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 13F4F2: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 13F4F3: call 0x20a5b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0020A5B0)(U32(esp, 0), U32(esp, 4));
    /* 13F4F8: mov ecx, dword ptr [esp + 0x20] */
    ecx = U32((esp + 0x20u), 0);
    /* 13F4FC: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 13F4FF: mov dword ptr [0x3ec624], ecx */
    U32(0x003EC624u, 0) = (uint32_t)(ecx);
L_13F505:
    /* 13F505: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 13F506: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 13F507: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 13F508: add esp, 0x3c */
    esp = lf_add(&fl, esp, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 13F50B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

