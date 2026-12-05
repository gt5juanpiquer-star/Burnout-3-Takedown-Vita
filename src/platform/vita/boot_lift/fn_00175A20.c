/* 0x00175A20 — elevado automáticamente de 372 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00174390(void);
extern void fn_001752B0(void);
extern void fn_00175360(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00175A20(uint32_t edx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3540);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_175A20: ;
    /* 175A20: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 175A23: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 175A27: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 175A2B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 175A2C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 175A2D: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 175A2F: mov bp, word ptr [eax] */
    SET_LO16(ebp, U16((eax), 0));
    /* 175A32: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 175A33: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 175A34: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 175A35: mov esi, edx */
    esi = edx;
    /* 175A37: mov ebx, 0x10 */
    ebx = 0x10u;
    /* 175A3C: mov dword ptr [esp + 0x18], 0 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x0u);
    /* 175A44: mov edi, ebp */
    edi = ebp;
    /* 175A46: mov ecx, ebp */
    ecx = ebp;
    /* 175A48: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* 175A4C: call 0x174390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00174390)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 175A51: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 175A53: je 0x175b81 */
    if (CC_E(fl)) goto L_175B81;
    /* 175A59: lea esp, [esp] */
    esp = (esp);
L_175A60: ;
    /* 175A60: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 175A64: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 175A65: cmp ecx, 0x80 */
    (void)lf_sub(&fl, ecx, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 175A6B: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 175A6F: je 0x175b81 */
    if (CC_E(fl)) goto L_175B81;
    /* 175A75: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 175A77: je 0x175afe */
    if (CC_E(fl)) goto L_175AFE;
    /* 175A7D: cmp ebx, 8 */
    (void)lf_sub(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 175A80: je 0x175b81 */
    if (CC_E(fl)) goto L_175B81;
    /* 175A86: movzx eax, di */
    eax = LO16(edi);
    /* 175A89: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 175A8A: js 0x175aa1 */
    if (CC_S(fl)) goto L_175AA1;
    /* 175A8C: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 175A8F: movzx ecx, word ptr [edx + 0xc] */
    ecx = U16((edx + 0xCu), 0);
    /* 175A93: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 175A95: jge 0x175aa1 */
    if (CC_GE(fl)) goto L_175AA1;
    /* 175A97: mov edi, eax */
    edi = eax;
    /* 175A99: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* 175A9D: mov eax, esi */
    eax = esi;
    /* 175A9F: jmp 0x175aef */
    goto L_175AEF;
L_175AA1: ;
    /* 175AA1: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 175AA4: mov cl, byte ptr [edx + 0xe] */
    SET_LO8(ecx, U8((edx + 0xEu), 0));
    /* 175AA7: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 175AA9: je 0x175ac0 */
    if (CC_E(fl)) goto L_175AC0;
    /* 175AAB: mov ecx, edx */
    ecx = edx;
    /* 175AAD: movzx ecx, word ptr [ecx + 0xc] */
    ecx = U16((ecx + 0xCu), 0);
    /* 175AB1: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 175AB3: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 175AB4: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 175AB6: mov eax, esi */
    eax = esi;
    /* 175AB8: mov edi, edx */
    edi = edx;
    /* 175ABA: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* 175ABE: jmp 0x175aef */
    goto L_175AEF;
L_175AC0: ;
    /* 175AC0: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 175AC4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 175AC5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 175AC7: mov ecx, esi */
    ecx = esi;
    /* 175AC9: mov dword ptr [esp + 0x1c], edi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edi);
    /* 175ACD: call 0x175360 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00175360)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 175AD2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 175AD4: jne 0x175af7 */
    if (CC_NE(fl)) goto L_175AF7;
    /* 175AD6: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 175ADA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 175ADB: mov eax, 1 */
    eax = 0x1u;
    /* 175AE0: mov ecx, esi */
    ecx = esi;
    /* 175AE2: call 0x175360 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00175360)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 175AE7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 175AE9: je 0x175b81 */
    if (CC_E(fl)) goto L_175B81;
L_175AEF: ;
    /* 175AEF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 175AF1: je 0x175b81 */
    if (CC_E(fl)) goto L_175B81;
L_175AF7: ;
    /* 175AF7: mov ebx, 4 */
    ebx = 0x4u;
    /* 175AFC: jmp 0x175b67 */
    goto L_175B67;
L_175AFE: ;
    /* 175AFE: test al, 8 */
    (void)lf_logic(&fl, LO8(eax) & 0x8u, 0xFFu, 0x80u);
    /* 175B00: je 0x175b1e */
    if (CC_E(fl)) goto L_175B1E;
    /* 175B02: cmp ebx, 4 */
    (void)lf_sub(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 175B05: je 0x175b81 */
    if (CC_E(fl)) goto L_175B81;
    /* 175B07: or dl, 0xff */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) | 0xFFu, 0xFFu, 0x80u));
    /* 175B0A: lea edi, [esp + 0x10] */
    edi = (esp + 0x10u);
    /* 175B0E: call 0x1752b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001752B0)(edx, esi, edi);
    /* 175B13: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 175B15: je 0x175b81 */
    if (CC_E(fl)) goto L_175B81;
    /* 175B17: mov ebx, 8 */
    ebx = 0x8u;
    /* 175B1C: jmp 0x175b63 */
    goto L_175B63;
L_175B1E: ;
    /* 175B1E: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 175B20: je 0x175b40 */
    if (CC_E(fl)) goto L_175B40;
    /* 175B22: cmp ebx, 2 */
    (void)lf_sub(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 175B25: je 0x175b81 */
    if (CC_E(fl)) goto L_175B81;
    /* 175B27: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 175B2B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 175B2C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 175B2E: mov ecx, esi */
    ecx = esi;
    /* 175B30: call 0x175360 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00175360)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 175B35: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 175B37: je 0x175b81 */
    if (CC_E(fl)) goto L_175B81;
    /* 175B39: mov ebx, 1 */
    ebx = 0x1u;
    /* 175B3E: jmp 0x175b63 */
    goto L_175B63;
L_175B40: ;
    /* 175B40: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 175B42: je 0x175b6b */
    if (CC_E(fl)) goto L_175B6B;
    /* 175B44: cmp ebx, 1 */
    (void)lf_sub(&fl, ebx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 175B47: je 0x175b81 */
    if (CC_E(fl)) goto L_175B81;
    /* 175B49: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 175B4D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 175B4E: mov eax, 1 */
    eax = 0x1u;
    /* 175B53: mov ecx, esi */
    ecx = esi;
    /* 175B55: call 0x175360 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00175360)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 175B5A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 175B5C: je 0x175b81 */
    if (CC_E(fl)) goto L_175B81;
    /* 175B5E: mov ebx, 2 */
    ebx = 0x2u;
L_175B63: ;
    /* 175B63: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
L_175B67: ;
    /* 175B67: mov ebp, edi */
    ebp = edi;
    /* 175B69: mov esi, eax */
    esi = eax;
L_175B6B: ;
    /* 175B6B: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 175B6F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 175B70: mov ecx, ebp */
    ecx = ebp;
    /* 175B72: mov edx, esi */
    edx = esi;
    /* 175B74: call 0x174390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00174390)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 175B79: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 175B7B: jne 0x175a60 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_175A60; }
L_175B81: ;
    /* 175B81: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 175B85: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 175B86: mov eax, esi */
    eax = esi;
    /* 175B88: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 175B89: mov word ptr [ecx], bp */
    U16((ecx), 0) = (uint16_t)(LO16(ebp));
    /* 175B8C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 175B8D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 175B8E: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 175B91: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
