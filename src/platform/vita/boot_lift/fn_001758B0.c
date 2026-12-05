/* 0x001758B0 — elevado automáticamente de 354 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — alternate fallback. `FUN_00175570` applies them in priority `4,8,1,2` and || `FUN_00174960` → `FUN_00175570` ribbon walk, and uses the selected A/B/C */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00174390(void);
extern void fn_00175220(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001758B0(uint32_t edx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3539);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1758B0: ;
    /* 1758B0: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1758B3: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1758B7: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1758BB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1758BC: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1758BD: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1758BF: mov bp, word ptr [eax] */
    SET_LO16(ebp, U16((eax), 0));
    /* 1758C2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1758C3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1758C4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1758C5: mov esi, edx */
    esi = edx;
    /* 1758C7: mov ebx, 0x10 */
    ebx = 0x10u;
    /* 1758CC: mov dword ptr [esp + 0x18], 0 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x0u);
    /* 1758D4: mov edi, ebp */
    edi = ebp;
    /* 1758D6: mov ecx, ebp */
    ecx = ebp;
    /* 1758D8: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* 1758DC: call 0x174390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00174390)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 1758E1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1758E3: je 0x1759ff */
    if (CC_E(fl)) goto L_1759FF;
    /* 1758E9: lea esp, [esp] */
    esp = (esp);
L_1758F0: ;
    /* 1758F0: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 1758F4: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1758F5: cmp ecx, 0x80 */
    (void)lf_sub(&fl, ecx, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 1758FB: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 1758FF: je 0x1759ff */
    if (CC_E(fl)) goto L_1759FF;
    /* 175905: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 175907: je 0x175935 */
    if (CC_E(fl)) goto L_175935;
    /* 175909: cmp ebx, 8 */
    (void)lf_sub(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 17590C: je 0x1759ff */
    if (CC_E(fl)) goto L_1759FF;
    /* 175912: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 175914: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 175918: mov ecx, esi */
    ecx = esi;
    /* 17591A: call 0x175220 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_00175220)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 4;
    /* 17591F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 175921: je 0x1759ff */
    if (CC_E(fl)) goto L_1759FF;
    /* 175927: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 17592B: mov ebx, 4 */
    ebx = 0x4u;
    /* 175930: jmp 0x1759e5 */
    goto L_1759E5;
L_175935: ;
    /* 175935: test al, 8 */
    (void)lf_logic(&fl, LO8(eax) & 0x8u, 0xFFu, 0x80u);
    /* 175937: je 0x175965 */
    if (CC_E(fl)) goto L_175965;
    /* 175939: cmp ebx, 4 */
    (void)lf_sub(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 17593C: je 0x1759ff */
    if (CC_E(fl)) goto L_1759FF;
    /* 175942: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 175944: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 175948: mov ecx, esi */
    ecx = esi;
    /* 17594A: call 0x175220 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_00175220)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 4;
    /* 17594F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 175951: je 0x1759ff */
    if (CC_E(fl)) goto L_1759FF;
    /* 175957: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 17595B: mov ebx, 8 */
    ebx = 0x8u;
    /* 175960: jmp 0x1759e5 */
    goto L_1759E5;
L_175965: ;
    /* 175965: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 175967: je 0x1759a8 */
    if (CC_E(fl)) goto L_1759A8;
    /* 175969: cmp ebx, 2 */
    (void)lf_sub(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 17596C: je 0x1759ff */
    if (CC_E(fl)) goto L_1759FF;
    /* 175972: movzx eax, di */
    eax = LO16(edi);
    /* 175975: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 175978: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 17597B: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 17597E: lea eax, [ecx + edx*2] */
    eax = (ecx + edx * 2);
    /* 175981: mov cl, byte ptr [eax + 4] */
    SET_LO8(ecx, U8((eax + 0x4u), 0));
    /* 175984: cmp cl, 0xff */
    (void)lf_sub(&fl, LO8(ecx), 0xFFu, 0xFFu, 0x80u);
    /* 175987: je 0x1759ff */
    if (CC_E(fl)) goto L_1759FF;
    /* 175989: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 17598B: mov di, word ptr [eax + 6] */
    SET_LO16(edi, U16((eax + 0x6u), 0));
    /* 17598F: movzx eax, cl */
    eax = LO8(ecx);
    /* 175992: lea eax, [eax*8 + 0x60eddc] */
    eax = (eax * 8 + 0x60EDDCu);
    /* 175999: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17599B: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* 17599F: je 0x1759ff */
    if (CC_E(fl)) goto L_1759FF;
    /* 1759A1: mov ebx, 1 */
    ebx = 0x1u;
    /* 1759A6: jmp 0x1759e5 */
    goto L_1759E5;
L_1759A8: ;
    /* 1759A8: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 1759AA: je 0x1759e9 */
    if (CC_E(fl)) goto L_1759E9;
    /* 1759AC: cmp ebx, 1 */
    (void)lf_sub(&fl, ebx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1759AF: je 0x1759ff */
    if (CC_E(fl)) goto L_1759FF;
    /* 1759B1: movzx eax, di */
    eax = LO16(edi);
    /* 1759B4: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 1759B7: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1759BA: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 1759BD: lea eax, [ecx + edx*2] */
    eax = (ecx + edx * 2);
    /* 1759C0: mov cl, byte ptr [eax + 5] */
    SET_LO8(ecx, U8((eax + 0x5u), 0));
    /* 1759C3: cmp cl, 0xff */
    (void)lf_sub(&fl, LO8(ecx), 0xFFu, 0xFFu, 0x80u);
    /* 1759C6: je 0x1759ff */
    if (CC_E(fl)) goto L_1759FF;
    /* 1759C8: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1759CA: mov di, word ptr [eax + 8] */
    SET_LO16(edi, U16((eax + 0x8u), 0));
    /* 1759CE: movzx eax, cl */
    eax = LO8(ecx);
    /* 1759D1: lea eax, [eax*8 + 0x60eddc] */
    eax = (eax * 8 + 0x60EDDCu);
    /* 1759D8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1759DA: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* 1759DE: je 0x1759ff */
    if (CC_E(fl)) goto L_1759FF;
    /* 1759E0: mov ebx, 2 */
    ebx = 0x2u;
L_1759E5: ;
    /* 1759E5: mov ebp, edi */
    ebp = edi;
    /* 1759E7: mov esi, eax */
    esi = eax;
L_1759E9: ;
    /* 1759E9: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 1759ED: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1759EE: mov ecx, ebp */
    ecx = ebp;
    /* 1759F0: mov edx, esi */
    edx = esi;
    /* 1759F2: call 0x174390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00174390)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 1759F7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1759F9: jne 0x1758f0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1758F0; }
L_1759FF: ;
    /* 1759FF: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 175A03: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 175A04: mov word ptr [eax], bp */
    U16((eax), 0) = (uint16_t)(LO16(ebp));
    /* 175A07: mov eax, esi */
    eax = esi;
    /* 175A09: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 175A0A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 175A0B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 175A0C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 175A0F: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
