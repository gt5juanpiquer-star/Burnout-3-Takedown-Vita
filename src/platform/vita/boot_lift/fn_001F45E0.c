/* 0x001F45E0 — elevado automáticamente de 398 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001DD640(void);
extern void fn_001ED970(void);
extern void fn_001F4100(void);
extern void fn_001F4380(void);
extern void fn_001F4510(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001F45E0(uint32_t a_s0)
{
    XB_COV(4885);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1F45E0: ;
    /* 1F45E0: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F45E3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F45E4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F45E5: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 1F45E9: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 1F45EC: mov ebx, dword ptr [eax + 8] */
    ebx = U32((eax + 0x8u), 0);
    /* 1F45EF: test bl, 0x20 */
    (void)lf_logic(&fl, LO8(ebx) & 0x20u, 0xFFu, 0x80u);
    /* 1F45F2: je 0x1f475c */
    if (CC_E(fl)) goto L_1F475C;
    /* 1F45F8: mov eax, dword ptr [0x759664] */
    eax = U32(0x00759664u, 0);
    /* 1F45FD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F45FF: je 0x1f475c */
    if (CC_E(fl)) goto L_1F475C;
    /* 1F4605: mov ecx, ebx */
    ecx = ebx;
    /* 1F4607: shr ecx, 4 */
    ecx = lf_shr(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F460A: and ecx, 1 */
    ecx = lf_logic(&fl, ecx & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F460D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F460E: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 1F4612: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1F4614: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4615: mov dword ptr [esp + 0x1c], 0 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x0u);
    /* 1F461D: call 0x1f4100 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001F4100)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1F4622: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4625: test bl, 0x10 */
    (void)lf_logic(&fl, LO8(ebx) & 0x10u, 0xFFu, 0x80u);
    /* 1F4628: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 1F462C: je 0x1f4744 */
    if (CC_E(fl)) goto L_1F4744;
    /* 1F4632: mov cx, word ptr [0x75966a] */
    SET_LO16(ecx, U16(0x0075966Au, 0));
    /* 1F4639: inc cx */
    { uint32_t lf_c = fl.cf;
      SET_LO16(ecx, lf_inc(&fl, LO16(ecx), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 1F463B: add esi, 0x64 */
    esi = lf_add(&fl, esi, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F463E: mov word ptr [0x75966a], cx */
    U16(0x0075966Au, 0) = (uint16_t)(LO16(ecx));
    /* 1F4645: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1F4647: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4649: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* 1F464D: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 1F4651: je 0x1f4744 */
    if (CC_E(fl)) goto L_1F4744;
    /* 1F4657: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4658: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4659: lea esp, [esp] */
    esp = (esp);
L_1F4660: ;
    /* 1F4660: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1F4664: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 1F4667: mov ebp, dword ptr [eax + 0x40] */
    ebp = U32((eax + 0x40u), 0);
    /* 1F466A: lea ebx, [eax + 0x40] */
    ebx = (eax + 0x40u);
    /* 1F466D: cmp ebp, ebx */
    (void)lf_sub(&fl, ebp, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F466F: je 0x1f4730 */
    if (CC_E(fl)) goto L_1F4730;
L_1F4675: ;
    /* 1F4675: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 1F4678: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F467A: je 0x1f471a */
    if (CC_E(fl)) goto L_1F471A;
    /* 1F4680: cmp word ptr [edi + 0x3c], cx */
    (void)lf_sub(&fl, U16((edi + 0x3Cu), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 1F4684: je 0x1f471a */
    if (CC_E(fl)) goto L_1F471A;
    /* 1F468A: test byte ptr [edi + 2], 1 */
    (void)lf_logic(&fl, U8((edi + 0x2u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 1F468E: je 0x1f471a */
    if (CC_E(fl)) goto L_1F471A;
    /* 1F4694: mov word ptr [edi + 0x3c], cx */
    U16((edi + 0x3Cu), 0) = (uint16_t)(LO16(ecx));
    /* 1F4698: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 1F469B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F469C: call 0x1dd640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DD640)(P_U32(esp, 0));
    /* 1F46A1: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 1F46A5: mov esi, eax */
    esi = eax;
    /* 1F46A7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F46A8: add esi, 0x30 */
    esi = lf_add(&fl, esi, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F46AB: call 0x1ed970 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001ED970)(P_U32(esp, 0));
    /* 1F46B0: movss xmm1, dword ptr [eax + 4] */
    xm1.u[0] = U32((eax + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F46B5: subss xmm1, dword ptr [esi + 4] */
    xm1.f[0] = xm1.f[0] - F32((esi + 0x4u), 0);
    /* 1F46BA: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F46BE: subss xmm0, dword ptr [esi] */
    xm0.f[0] = xm0.f[0] - F32((esi), 0);
    /* 1F46C2: movss xmm2, dword ptr [eax + 8] */
    xm2.u[0] = U32((eax + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1F46C7: subss xmm2, dword ptr [esi + 8] */
    xm2.f[0] = xm2.f[0] - F32((esi + 0x8u), 0);
    /* 1F46CC: movss xmm3, dword ptr [eax + 0xc] */
    xm3.u[0] = U32((eax + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1F46D1: addss xmm3, dword ptr [edi + 0x14] */
    xm3.f[0] = xm3.f[0] + F32((edi + 0x14u), 0);
    /* 1F46D6: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 1F46D9: mulss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] * xm1.f[0];
    /* 1F46DD: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1F46E0: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1F46E4: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 1F46E7: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 1F46EB: addss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] + xm1.f[0];
    /* 1F46EF: addss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    /* 1F46F3: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 1F46F6: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F46F9: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 1F46FD: comiss xmm0, xmm4 */
    lf_comiss(&fl, xm0.f[0], xm4.f[0]);
    /* 1F4700: jbe 0x1f471a */
    if (CC_BE(fl)) goto L_1F471A;
    /* 1F4702: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 1F4706: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4707: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4708: call 0x1f4380 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001F4380)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1F470D: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 1F4711: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4714: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4716: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
L_1F471A: ;
    /* 1F471A: mov ebp, dword ptr [ebp] */
    ebp = U32((ebp), 0);
    /* 1F471D: cmp ebp, ebx */
    (void)lf_sub(&fl, ebp, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F471F: mov cx, word ptr [0x75966a] */
    SET_LO16(ecx, U16(0x0075966Au, 0));
    /* 1F4726: jne 0x1f4675 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1F4675; }
    /* 1F472C: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
L_1F4730: ;
    /* 1F4730: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 1F4734: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 1F4736: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4738: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1F473C: jne 0x1f4660 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1F4660; }
    /* 1F4742: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F4743: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_1F4744: ;
    /* 1F4744: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1F4748: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1F474C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F474D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F474E: call 0x1f4510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001F4510)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1F4753: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4756: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F4757: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1F4758: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F475B: ret  */
    goto Lret;
L_1F475C: ;
    /* 1F475C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F475E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F4760: call 0x1f4510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001F4510)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1F4765: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4768: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F4769: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1F476A: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F476D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
