// @difftest args=eax:k00500000 ret=void calls=fn_0014D130:edi|fn_001CA1A0:eax,ebx|fn_001FB490:s0,s1|fn_001FB4D0:s0,s1:u8 zonas=16 cases=1500 min=150 finitos=1
/* 0x0014D200 — elevado automáticamente de 547 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — elevado automáticamente de 547 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef uint8_t (*lfs_uint8_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

void fn_0014D200(uint32_t eax)
{
    XB_COV(586);
    XB_SIN_ENT("fn_0014D200"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 4;
    U32(esp, 0) = 0;
    /* 14D200: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 14D201: movss xmm0, dword ptr [0x3a6d84] */
    xm0.u[0] = U32(0x003A6D84u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14D209: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 14D20A: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 14D20B: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 14D20C: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 14D20D: mov edi, eax */
    edi = eax;
    /* 14D20F: mov eax, dword ptr [edi + 0x20] */
    eax = U32((edi + 0x20u), 0);
    /* 14D212: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 14D214: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 14D216: je 0x14d229 */
    if (CC_E(fl)) goto L_14D229;
    /* 14D218: or byte ptr [eax + 0x37], 4 */
    U8((eax + 0x37u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0x37u), 0) | 0x4u, 0xFFu, 0x80u));
    /* 14D21C: movss dword ptr [eax + 0x28], xmm0 */
    U32((eax + 0x28u), 0) = xm0.u[0];
    /* 14D221: movss dword ptr [eax + 0x24], xmm0 */
    U32((eax + 0x24u), 0) = xm0.u[0];
    /* 14D226: mov dword ptr [edi + 0x20], ebx */
    U32((edi + 0x20u), 0) = (uint32_t)(ebx);
L_14D229:
    /* 14D229: mov eax, dword ptr [edi + 0x24] */
    eax = U32((edi + 0x24u), 0);
    /* 14D22C: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 14D22E: je 0x14d241 */
    if (CC_E(fl)) goto L_14D241;
    /* 14D230: or byte ptr [eax + 0x37], 4 */
    U8((eax + 0x37u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0x37u), 0) | 0x4u, 0xFFu, 0x80u));
    /* 14D234: movss dword ptr [eax + 0x28], xmm0 */
    U32((eax + 0x28u), 0) = xm0.u[0];
    /* 14D239: movss dword ptr [eax + 0x24], xmm0 */
    U32((eax + 0x24u), 0) = xm0.u[0];
    /* 14D23E: mov dword ptr [edi + 0x24], ebx */
    U32((edi + 0x24u), 0) = (uint32_t)(ebx);
L_14D241:
    /* 14D241: mov eax, dword ptr [edi + 0x60] */
    eax = U32((edi + 0x60u), 0);
    /* 14D244: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 14D246: mov dword ptr [edi + 0x30], ebx */
    U32((edi + 0x30u), 0) = (uint32_t)(ebx);
    /* 14D249: mov dword ptr [edi + 0x34], ebx */
    U32((edi + 0x34u), 0) = (uint32_t)(ebx);
    /* 14D24C: je 0x14d25f */
    if (CC_E(fl)) goto L_14D25F;
    /* 14D24E: or byte ptr [eax + 0x37], 4 */
    U8((eax + 0x37u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0x37u), 0) | 0x4u, 0xFFu, 0x80u));
    /* 14D252: movss dword ptr [eax + 0x28], xmm0 */
    U32((eax + 0x28u), 0) = xm0.u[0];
    /* 14D257: movss dword ptr [eax + 0x24], xmm0 */
    U32((eax + 0x24u), 0) = xm0.u[0];
    /* 14D25C: mov dword ptr [edi + 0x60], ebx */
    U32((edi + 0x60u), 0) = (uint32_t)(ebx);
L_14D25F:
    /* 14D25F: mov eax, dword ptr [edi + 0x64] */
    eax = U32((edi + 0x64u), 0);
    /* 14D262: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 14D264: je 0x14d277 */
    if (CC_E(fl)) goto L_14D277;
    /* 14D266: or byte ptr [eax + 0x37], 4 */
    U8((eax + 0x37u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0x37u), 0) | 0x4u, 0xFFu, 0x80u));
    /* 14D26A: movss dword ptr [eax + 0x28], xmm0 */
    U32((eax + 0x28u), 0) = xm0.u[0];
    /* 14D26F: movss dword ptr [eax + 0x24], xmm0 */
    U32((eax + 0x24u), 0) = xm0.u[0];
    /* 14D274: mov dword ptr [edi + 0x64], ebx */
    U32((edi + 0x64u), 0) = (uint32_t)(ebx);
L_14D277:
    /* 14D277: mov eax, dword ptr [edi + 0xa0] */
    eax = U32((edi + 0xA0u), 0);
    /* 14D27D: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 14D27F: mov dword ptr [edi + 0x70], ebx */
    U32((edi + 0x70u), 0) = (uint32_t)(ebx);
    /* 14D282: mov dword ptr [edi + 0x74], ebx */
    U32((edi + 0x74u), 0) = (uint32_t)(ebx);
    /* 14D285: je 0x14d29b */
    if (CC_E(fl)) goto L_14D29B;
    /* 14D287: or byte ptr [eax + 0x37], 4 */
    U8((eax + 0x37u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0x37u), 0) | 0x4u, 0xFFu, 0x80u));
    /* 14D28B: movss dword ptr [eax + 0x28], xmm0 */
    U32((eax + 0x28u), 0) = xm0.u[0];
    /* 14D290: movss dword ptr [eax + 0x24], xmm0 */
    U32((eax + 0x24u), 0) = xm0.u[0];
    /* 14D295: mov dword ptr [edi + 0xa0], ebx */
    U32((edi + 0xA0u), 0) = (uint32_t)(ebx);
L_14D29B:
    /* 14D29B: mov eax, dword ptr [edi + 0xa4] */
    eax = U32((edi + 0xA4u), 0);
    /* 14D2A1: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 14D2A3: je 0x14d2b9 */
    if (CC_E(fl)) goto L_14D2B9;
    /* 14D2A5: or byte ptr [eax + 0x37], 4 */
    U8((eax + 0x37u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0x37u), 0) | 0x4u, 0xFFu, 0x80u));
    /* 14D2A9: movss dword ptr [eax + 0x28], xmm0 */
    U32((eax + 0x28u), 0) = xm0.u[0];
    /* 14D2AE: movss dword ptr [eax + 0x24], xmm0 */
    U32((eax + 0x24u), 0) = xm0.u[0];
    /* 14D2B3: mov dword ptr [edi + 0xa4], ebx */
    U32((edi + 0xA4u), 0) = (uint32_t)(ebx);
L_14D2B9:
    /* 14D2B9: mov eax, dword ptr [edi + 0xe0] */
    eax = U32((edi + 0xE0u), 0);
    /* 14D2BF: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 14D2C1: mov dword ptr [edi + 0xb0], ebx */
    U32((edi + 0xB0u), 0) = (uint32_t)(ebx);
    /* 14D2C7: mov dword ptr [edi + 0xb4], ebx */
    U32((edi + 0xB4u), 0) = (uint32_t)(ebx);
    /* 14D2CD: je 0x14d2e3 */
    if (CC_E(fl)) goto L_14D2E3;
    /* 14D2CF: or byte ptr [eax + 0x37], 4 */
    U8((eax + 0x37u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0x37u), 0) | 0x4u, 0xFFu, 0x80u));
    /* 14D2D3: movss dword ptr [eax + 0x28], xmm0 */
    U32((eax + 0x28u), 0) = xm0.u[0];
    /* 14D2D8: movss dword ptr [eax + 0x24], xmm0 */
    U32((eax + 0x24u), 0) = xm0.u[0];
    /* 14D2DD: mov dword ptr [edi + 0xe0], ebx */
    U32((edi + 0xE0u), 0) = (uint32_t)(ebx);
L_14D2E3:
    /* 14D2E3: mov eax, dword ptr [edi + 0xe4] */
    eax = U32((edi + 0xE4u), 0);
    /* 14D2E9: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 14D2EB: je 0x14d301 */
    if (CC_E(fl)) goto L_14D301;
    /* 14D2ED: or byte ptr [eax + 0x37], 4 */
    U8((eax + 0x37u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0x37u), 0) | 0x4u, 0xFFu, 0x80u));
    /* 14D2F1: movss dword ptr [eax + 0x28], xmm0 */
    U32((eax + 0x28u), 0) = xm0.u[0];
    /* 14D2F6: movss dword ptr [eax + 0x24], xmm0 */
    U32((eax + 0x24u), 0) = xm0.u[0];
    /* 14D2FB: mov dword ptr [edi + 0xe4], ebx */
    U32((edi + 0xE4u), 0) = (uint32_t)(ebx);
L_14D301:
    /* 14D301: mov eax, dword ptr [edi + 0x120] */
    eax = U32((edi + 0x120u), 0);
    /* 14D307: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 14D309: mov dword ptr [edi + 0xf0], ebx */
    U32((edi + 0xF0u), 0) = (uint32_t)(ebx);
    /* 14D30F: mov dword ptr [edi + 0xf4], ebx */
    U32((edi + 0xF4u), 0) = (uint32_t)(ebx);
    /* 14D315: je 0x14d32b */
    if (CC_E(fl)) goto L_14D32B;
    /* 14D317: or byte ptr [eax + 0x37], 4 */
    U8((eax + 0x37u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0x37u), 0) | 0x4u, 0xFFu, 0x80u));
    /* 14D31B: movss dword ptr [eax + 0x28], xmm0 */
    U32((eax + 0x28u), 0) = xm0.u[0];
    /* 14D320: movss dword ptr [eax + 0x24], xmm0 */
    U32((eax + 0x24u), 0) = xm0.u[0];
    /* 14D325: mov dword ptr [edi + 0x120], ebx */
    U32((edi + 0x120u), 0) = (uint32_t)(ebx);
L_14D32B:
    /* 14D32B: mov eax, dword ptr [edi + 0x124] */
    eax = U32((edi + 0x124u), 0);
    /* 14D331: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 14D333: je 0x14d349 */
    if (CC_E(fl)) goto L_14D349;
    /* 14D335: or byte ptr [eax + 0x37], 4 */
    U8((eax + 0x37u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0x37u), 0) | 0x4u, 0xFFu, 0x80u));
    /* 14D339: movss dword ptr [eax + 0x28], xmm0 */
    U32((eax + 0x28u), 0) = xm0.u[0];
    /* 14D33E: movss dword ptr [eax + 0x24], xmm0 */
    U32((eax + 0x24u), 0) = xm0.u[0];
    /* 14D343: mov dword ptr [edi + 0x124], ebx */
    U32((edi + 0x124u), 0) = (uint32_t)(ebx);
L_14D349:
    /* 14D349: mov eax, dword ptr [edi + 0x160] */
    eax = U32((edi + 0x160u), 0);
    /* 14D34F: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 14D351: mov dword ptr [edi + 0x130], ebx */
    U32((edi + 0x130u), 0) = (uint32_t)(ebx);
    /* 14D357: mov dword ptr [edi + 0x134], ebx */
    U32((edi + 0x134u), 0) = (uint32_t)(ebx);
    /* 14D35D: je 0x14d373 */
    if (CC_E(fl)) goto L_14D373;
    /* 14D35F: or byte ptr [eax + 0x37], 4 */
    U8((eax + 0x37u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0x37u), 0) | 0x4u, 0xFFu, 0x80u));
    /* 14D363: movss dword ptr [eax + 0x28], xmm0 */
    U32((eax + 0x28u), 0) = xm0.u[0];
    /* 14D368: movss dword ptr [eax + 0x24], xmm0 */
    U32((eax + 0x24u), 0) = xm0.u[0];
    /* 14D36D: mov dword ptr [edi + 0x160], ebx */
    U32((edi + 0x160u), 0) = (uint32_t)(ebx);
L_14D373:
    /* 14D373: mov eax, dword ptr [edi + 0x164] */
    eax = U32((edi + 0x164u), 0);
    /* 14D379: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 14D37B: je 0x14d391 */
    if (CC_E(fl)) goto L_14D391;
    /* 14D37D: or byte ptr [eax + 0x37], 4 */
    U8((eax + 0x37u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0x37u), 0) | 0x4u, 0xFFu, 0x80u));
    /* 14D381: movss dword ptr [eax + 0x28], xmm0 */
    U32((eax + 0x28u), 0) = xm0.u[0];
    /* 14D386: movss dword ptr [eax + 0x24], xmm0 */
    U32((eax + 0x24u), 0) = xm0.u[0];
    /* 14D38B: mov dword ptr [edi + 0x164], ebx */
    U32((edi + 0x164u), 0) = (uint32_t)(ebx);
L_14D391:
    /* 14D391: mov dword ptr [edi + 0x170], ebx */
    U32((edi + 0x170u), 0) = (uint32_t)(ebx);
    /* 14D397: mov dword ptr [edi + 0x174], ebx */
    U32((edi + 0x174u), 0) = (uint32_t)(ebx);
    /* 14D39D: mov eax, dword ptr [edi + 0x880] */
    eax = U32((edi + 0x880u), 0);
    /* 14D3A3: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 14D3A5: je 0x14d3bd */
    if (CC_E(fl)) goto L_14D3BD;
    /* 14D3A7: mov ebx, 0x40bbc4 */
    ebx = 0x40BBC4u;
    /* 14D3AC: call 0x1ca1a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001CA1A0)(eax, ebx);
    /* 14D3B1: mov dword ptr [edi + 0x880], 0 */
    U32((edi + 0x880u), 0) = (uint32_t)(0x0u);
    /* 14D3BB: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_14D3BD:
    /* 14D3BD: lea ebp, [edi + 0x91c] */
    ebp = (edi + 0x91Cu);
    /* 14D3C3: mov dword ptr [esp + 0x10], 4 */
    U32((esp + 0x10u), 0) = (uint32_t)(0x4u);
    /* 14D3CB: jmp 0x14d3d0 */
    goto L_14D3D0;
L_14D3D0:
    /* 14D3D0: mov esi, dword ptr [ebp] */
    esi = U32((ebp), 0);
    /* 14D3D3: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 14D3D5: je 0x14d401 */
    if (CC_E(fl)) goto L_14D401;
    /* 14D3D7: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 14D3DA: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 14D3DB: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 14D3DC: call 0x1fb490 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001FB490)(U32(esp, 0), U32(esp, 4));
    /* 14D3E1: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 14D3E4: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 14D3E5: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 14D3E6: call 0x1fb4d0 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u_u)fn_001FB4D0)(U32(esp, 0), U32(esp, 4)));
    /* 14D3EB: mov al, byte ptr [esi + 0x37] */
    SET_LO8(eax, U8((esi + 0x37u), 0));
    /* 14D3EE: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 14D3F1: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 14D3F4: and al, 1 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u));
    /* 14D3F6: mov byte ptr [esi + 0x34], bl */
    U8((esi + 0x34u), 0) = (uint8_t)(LO8(ebx));
    /* 14D3F9: movss dword ptr [esi + 0x30], xmm0 */
    U32((esi + 0x30u), 0) = xm0.u[0];
    /* 14D3FE: mov byte ptr [esi + 0x37], al */
    U8((esi + 0x37u), 0) = (uint8_t)(LO8(eax));
L_14D401:
    /* 14D401: mov eax, dword ptr [esp + 0x10] */
    eax = U32((esp + 0x10u), 0);
    /* 14D405: mov dword ptr [ebp], ebx */
    U32((ebp), 0) = (uint32_t)(ebx);
    /* 14D408: mov dword ptr [ebp + 0x10], ebx */
    U32((ebp + 0x10u), 0) = (uint32_t)(ebx);
    /* 14D40B: add ebp, 4 */
    ebp = lf_add(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 14D40E: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 14D40F: mov dword ptr [esp + 0x10], eax */
    U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 14D413: jne 0x14d3d0 */
    if (CC_NE(fl)) goto L_14D3D0;
    /* 14D415: call 0x14d130 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0014D130)(edi);
    /* 14D41A: mov dword ptr [edi], 0x18 */
    U32((edi), 0) = (uint32_t)(0x18u);
    /* 14D420: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 14D421: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 14D422: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 14D423: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 14D424: pop ecx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 14D425: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
