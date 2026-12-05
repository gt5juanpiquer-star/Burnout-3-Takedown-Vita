/* 0x00072EC0 — elevado automáticamente de 655 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __rwXbCameraClear [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000731E0(void);
extern void fn_00073260(void);
extern void fn_000B5A10(void);
extern void fn_000B6C40(void);
extern void fn_000B6C80(void);
extern void fn_000CAAA0(void);
extern void fn_00141350(void);
extern void fn_00168100(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00072EC0(uint32_t ecx)
{
    XB_COV(1910);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 192 - 4;
    P_U32(esp, 0) = 0;
L_72EC0: ;
    /* 72EC0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 72EC1: mov ebp, esp */
    ebp = esp;
    /* 72EC3: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 72EC6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 72EC7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 72EC8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 72EC9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 72ECA: movsx edi, byte ptr [0x4af105] */
    edi = SX8(U8(0x004AF105u, 0));
    /* 72ED1: imul edi, edi, 0x188 */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0x188u; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 72ED7: mov esi, ecx */
    esi = ecx;
    /* 72ED9: mov al, byte ptr [esi + 0x176] */
    SET_LO8(eax, U8((esi + 0x176u), 0));
    /* 72EDF: add edi, 0x4aeae4 */
    edi = lf_add(&fl, edi, 0x4AEAE4u, 0xFFFFFFFFu, 0x80000000u);
    /* 72EE5: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 72EE7: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 72EE9: jne 0x72f5b */
    if (CC_NE(fl)) goto L_72F5B;
    /* 72EEB: cmp word ptr [edi + 0x40], bx */
    (void)lf_sub(&fl, U16((edi + 0x40u), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 72EEF: je 0x72f5b */
    if (CC_E(fl)) goto L_72F5B;
    /* 72EF1: mov al, byte ptr [esi + 0x174] */
    SET_LO8(eax, U8((esi + 0x174u), 0));
    /* 72EF7: movzx edx, byte ptr [esi + 0x175] */
    edx = U8((esi + 0x175u), 0);
    /* 72EFE: movzx ecx, al */
    ecx = LO8(eax);
    /* 72F01: sub ecx, 2 */
    ecx = lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 72F04: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 72F06: jge 0x72f5b */
    if (CC_GE(fl)) goto L_72F5B;
    /* 72F08: sub al, 2 */
    SET_LO8(eax, lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u));
    /* 72F0A: mov byte ptr [esi + 0x175], al */
    U8((esi + 0x175u), 0) = (uint8_t)(LO8(eax));
    /* 72F10: mov eax, 0x556758 */
    eax = 0x556758u;
    /* 72F15: call 0xb6c40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000B6C40)(eax);
    /* 72F1A: mov eax, 0x556758 */
    eax = 0x556758u;
    /* 72F1F: call 0xb6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000B6C80)(eax);
    /* 72F24: mov eax, dword ptr [0x73bce8] */
    eax = U32(0x0073BCE8u, 0);
    /* 72F29: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 72F2A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 72F2B: push 0x550ff8 */
    esp -= 4;
    P_U32(esp, 0) = 0x550FF8u;
    /* 72F30: mov dword ptr [esi + 0x160], ebx */
    U32((esi + 0x160u), 0) = (uint32_t)(ebx);
    /* 72F36: call 0xcaaa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CAAA0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 72F3B: cmp byte ptr [esi + 0x178], bl */
    (void)lf_sub(&fl, U8((esi + 0x178u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 72F41: je 0x72f5b */
    if (CC_E(fl)) goto L_72F5B;
    /* 72F43: mov eax, dword ptr [0x73e4c8] */
    eax = U32(0x0073E4C8u, 0);
    /* 72F48: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 72F4A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 72F4B: push 0x550ff8 */
    esp -= 4;
    P_U32(esp, 0) = 0x550FF8u;
    /* 72F50: mov dword ptr [esi + 0x164], ebx */
    U32((esi + 0x164u), 0) = (uint32_t)(ebx);
    /* 72F56: call 0xcaaa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CAAA0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_72F5B: ;
    /* 72F5B: movzx eax, byte ptr [esi + 0x176] */
    eax = U8((esi + 0x176u), 0);
    /* 72F62: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 72F64: je 0x73019 */
    if (CC_E(fl)) goto L_73019;
    /* 72F6A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 72F6B: je 0x72ffe */
    if (CC_E(fl)) goto L_72FFE;
    /* 72F71: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 72F72: jne 0x73148 */
    if (CC_NE(fl)) goto L_73148;
    /* 72F78: cmp byte ptr [esi + 0x177], bl */
    (void)lf_sub(&fl, U8((esi + 0x177u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 72F7E: jne 0x73148 */
    if (CC_NE(fl)) goto L_73148;
    /* 72F84: cmp byte ptr [0x411941], bl */
    (void)lf_sub(&fl, U8(0x00411941u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 72F8A: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 72F92: mov dword ptr [0x557e28], 0x40 */
    U32(0x00557E28u, 0) = (uint32_t)(0x40u);
    /* 72F9C: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 72FA2: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 72FAA: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* 72FB4: jne 0x72fe6 */
    if (CC_NE(fl)) goto L_72FE6;
    /* 72FB6: cmp byte ptr [0x411930], bl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 72FBC: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* 72FC3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 72FC4: je 0x72fca */
    if (CC_E(fl)) goto L_72FCA;
    /* 72FC6: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 72FC8: jmp 0x72fcb */
    goto L_72FCB;
L_72FCA: ;
    /* 72FCA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_72FCB: ;
    /* 72FCB: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 72FD0: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 72FD5: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 72FDA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 72FDC: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 72FE1: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_72FE6: ;
    /* 72FE6: mov eax, 0x556758 */
    eax = 0x556758u;
    /* 72FEB: call 0xb6c40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000B6C40)(eax);
    /* 72FF0: mov byte ptr [esi + 0x177], 1 */
    U8((esi + 0x177u), 0) = (uint8_t)(0x1u);
    /* 72FF7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 72FF8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 72FF9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 72FFA: mov esp, ebp */
    esp = ebp;
    /* 72FFC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 72FFD: ret  */
    goto Lret;
L_72FFE: ;
    /* 72FFE: call 0x731e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000731E0)(esi);
    /* 73003: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 73005: je 0x73148 */
    if (CC_E(fl)) goto L_73148;
L_7300B: ;
    /* 7300B: mov byte ptr [esi + 0x176], 2 */
    U8((esi + 0x176u), 0) = (uint8_t)(0x2u);
    /* 73012: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 73013: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 73014: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 73015: mov esp, ebp */
    esp = ebp;
    /* 73017: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 73018: ret  */
    goto Lret;
L_73019: ;
    /* 73019: cmp word ptr [edi + 0x40], bx */
    (void)lf_sub(&fl, U16((edi + 0x40u), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 7301D: je 0x73026 */
    if (CC_E(fl)) goto L_73026;
    /* 7301F: mov byte ptr [esi + 0x177], 1 */
    U8((esi + 0x177u), 0) = (uint8_t)(0x1u);
L_73026: ;
    /* 73026: cmp byte ptr [esi + 0x177], bl */
    (void)lf_sub(&fl, U8((esi + 0x177u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7302C: jne 0x73045 */
    if (CC_NE(fl)) goto L_73045;
    /* 7302E: call 0x168100 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00168100)();
    /* 73033: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 73035: jne 0x73045 */
    if (CC_NE(fl)) goto L_73045;
    /* 73037: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 73039: mov ecx, esi */
    ecx = esi;
    /* 7303B: call dword ptr [eax + 8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x8u), 0))(ecx);
    /* 7303E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7303F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 73040: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 73041: mov esp, ebp */
    esp = ebp;
    /* 73043: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 73044: ret  */
    goto Lret;
L_73045: ;
    /* 73045: mov eax, dword ptr [0x5a9db8] */
    eax = U32(0x005A9DB8u, 0);
    /* 7304A: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 7304C: jne 0x7307a */
    if (CC_NE(fl)) goto L_7307A;
    /* 7304E: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 73051: movss dword ptr [0x5a9db0], xmm0 */
    U32(0x005A9DB0u, 0) = xm0.u[0];
    /* 73059: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 73061: mov dword ptr [0x5a9db8], 1 */
    U32(0x005A9DB8u, 0) = (uint32_t)(0x1u);
    /* 7306B: movss dword ptr [0x5a9db4], xmm0 */
    U32(0x005A9DB4u, 0) = xm0.u[0];
    /* 73073: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 73074: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 73075: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 73076: mov esp, ebp */
    esp = ebp;
    /* 73078: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 73079: ret  */
    goto Lret;
L_7307A: ;
    /* 7307A: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 7307D: jne 0x730a0 */
    if (CC_NE(fl)) goto L_730A0;
    /* 7307F: movss xmm0, dword ptr [0x5a9db4] */
    xm0.u[0] = U32(0x005A9DB4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 73087: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* 7308F: movss xmm1, dword ptr [0x5a9db0] */
    xm1.u[0] = U32(0x005A9DB0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 73097: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 7309A: jbe 0x73148 */
    if (CC_BE(fl)) goto L_73148;
L_730A0: ;
    /* 730A0: cmp byte ptr [0x5a3b09], bl */
    (void)lf_sub(&fl, U8(0x005A3B09u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 730A6: jne 0x7300b */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_7300B; }
    /* 730AC: mov byte ptr [esi + 0x176], 1 */
    U8((esi + 0x176u), 0) = (uint8_t)(0x1u);
    /* 730B3: mov byte ptr [esi + 0x177], bl */
    U8((esi + 0x177u), 0) = (uint8_t)(LO8(ebx));
    /* 730B9: cmp byte ptr [0x73a50b], bl */
    (void)lf_sub(&fl, U8(0x0073A50Bu, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 730BF: je 0x730ca */
    if (CC_E(fl)) goto L_730CA;
    /* 730C1: mov eax, 1 */
    eax = 0x1u;
    /* 730C6: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 730C8: jmp 0x730d1 */
    goto L_730D1;
L_730CA: ;
    /* 730CA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 730CC: mov edi, 1 */
    edi = 0x1u;
L_730D1: ;
    /* 730D1: imul eax, eax, 0x27e0 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x27E0u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 730D7: mov eax, dword ptr [eax + 0x73bcd4] */
    eax = U32((eax + 0x73BCD4u), 0);
    /* 730DD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 730DE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 730DF: push 0x550ff8 */
    esp -= 4;
    P_U32(esp, 0) = 0x550FF8u;
    /* 730E4: mov dword ptr [esi + 0x160], ebx */
    U32((esi + 0x160u), 0) = (uint32_t)(ebx);
    /* 730EA: call 0xcaaa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CAAA0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 730EF: cmp byte ptr [esi + 0x178], bl */
    (void)lf_sub(&fl, U8((esi + 0x178u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 730F5: je 0x73116 */
    if (CC_E(fl)) goto L_73116;
    /* 730F7: imul edi, edi, 0x27e0 */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0x27E0u; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 730FD: mov edi, dword ptr [edi + 0x73bcd4] */
    edi = U32((edi + 0x73BCD4u), 0);
    /* 73103: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 73105: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 73106: push 0x550ff8 */
    esp -= 4;
    P_U32(esp, 0) = 0x550FF8u;
    /* 7310B: mov dword ptr [esi + 0x164], ebx */
    U32((esi + 0x164u), 0) = (uint32_t)(ebx);
    /* 73111: call 0xcaaa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CAAA0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_73116: ;
    /* 73116: mov edi, 0x556758 */
    edi = 0x556758u;
    /* 7311B: call 0xb5a10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000B5A10)(edi);
    /* 73120: mov eax, esi */
    eax = esi;
    /* 73122: call 0x73260 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00073260)(eax);
    /* 73127: mov edx, dword ptr [0x4cfee0] */
    edx = U32(0x004CFEE0u, 0);
    /* 7312D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7312E: push 0x19 */
    esp -= 4;
    P_U32(esp, 0) = 0x19u;
    /* 73130: mov ecx, 0x4cfee0 */
    ecx = 0x4CFEE0u;
    /* 73135: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((edx + 0xCu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 73138: mov eax, dword ptr [0x4d0b30] */
    eax = U32(0x004D0B30u, 0);
    /* 7313D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7313E: push 0x19 */
    esp -= 4;
    P_U32(esp, 0) = 0x19u;
    /* 73140: mov ecx, 0x4d0b30 */
    ecx = 0x4D0B30u;
    /* 73145: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((eax + 0xCu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_73148: ;
    /* 73148: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 73149: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7314A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7314B: mov esp, ebp */
    esp = ebp;
    /* 7314D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7314E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
