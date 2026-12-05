/* 0x00076F00 — elevado automáticamente de 374 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00017920(void);
extern void fn_000770A0(void);
extern void fn_00077440(void);
extern void fn_00141350(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00076F00(uint32_t ecx)
{
    XB_COV(1943);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_76F00: ;
    /* 76F00: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 76F07: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 76F08: mov ebx, ecx */
    ebx = ecx;
    /* 76F0A: jne 0x77074 */
    if (CC_NE(fl)) goto L_77074;
    /* 76F10: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 76F11: movsx esi, byte ptr [0x4af105] */
    esi = SX8(U8(0x004AF105u, 0));
    /* 76F18: imul esi, esi, 0x188 */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0x188u; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 76F1E: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 76F20: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 76F25: add esi, 0x4aeae4 */
    esi = lf_add(&fl, esi, 0x4AEAE4u, 0xFFFFFFFFu, 0x80000000u);
    /* 76F2B: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* 76F30: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 76F32: je 0x76fc4 */
    if (CC_E(fl)) goto L_76FC4;
    /* 76F38: mov eax, ebx */
    eax = ebx;
    /* 76F3A: call 0x77440 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00077440)(eax);
    /* 76F3F: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 76F47: mov eax, 3 */
    eax = 0x3u;
    /* 76F4C: mov dword ptr [0x557e28], eax */
    U32(0x00557E28u, 0) = (uint32_t)(eax);
    /* 76F51: mov dword ptr [0x557e24], eax */
    U32(0x00557E24u, 0) = (uint32_t)(eax);
    /* 76F56: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* 76F5B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 76F5D: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 76F64: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 76F6C: jne 0x77073 */
    if (CC_NE(fl)) goto L_77073;
    /* 76F72: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 76F77: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 76F79: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* 76F80: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 76F82: je 0x76fa4 */
    if (CC_E(fl)) goto L_76FA4;
    /* 76F84: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 76F86: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 76F8B: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 76F90: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 76F95: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 76F9A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 76F9C: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 76FA1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 76FA2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 76FA3: ret  */
    goto Lret;
L_76FA4: ;
    /* 76FA4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 76FA6: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 76FAB: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 76FB0: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 76FB5: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 76FBA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 76FBC: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 76FC1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 76FC2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 76FC3: ret  */
    goto Lret;
L_76FC4: ;
    /* 76FC4: cmp word ptr [esi + 0x28], 0 */
    (void)lf_sub(&fl, U16((esi + 0x28u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 76FC9: je 0x76fe4 */
    if (CC_E(fl)) goto L_76FE4;
    /* 76FCB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 76FCD: mov ax, word ptr [ebx + 0xbc] */
    SET_LO16(eax, U16((ebx + 0xBCu), 0));
    /* 76FD4: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 76FD7: je 0x76fe4 */
    if (CC_E(fl)) goto L_76FE4;
    /* 76FD9: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 76FDA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 76FDB: mov word ptr [ebx + 0xbc], ax */
    U16((ebx + 0xBCu), 0) = (uint16_t)(LO16(eax));
    /* 76FE2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 76FE3: ret  */
    goto Lret;
L_76FE4: ;
    /* 76FE4: cmp word ptr [esi + 0x34], 0 */
    (void)lf_sub(&fl, U16((esi + 0x34u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 76FE9: je 0x7700e */
    if (CC_E(fl)) goto L_7700E;
    /* 76FEB: movzx edx, word ptr [ebx + 0xbe] */
    edx = U16((ebx + 0xBEu), 0);
    /* 76FF2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 76FF4: mov ax, word ptr [ebx + 0xbc] */
    SET_LO16(eax, U16((ebx + 0xBCu), 0));
    /* 76FFB: movzx ecx, ax */
    ecx = LO16(eax);
    /* 76FFE: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 76FFF: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 77001: jge 0x7700e */
    if (CC_GE(fl)) goto L_7700E;
    /* 77003: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 77004: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 77005: mov word ptr [ebx + 0xbc], ax */
    U16((ebx + 0xBCu), 0) = (uint16_t)(LO16(eax));
    /* 7700C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7700D: ret  */
    goto Lret;
L_7700E: ;
    /* 7700E: movzx eax, word ptr [ebx + 0xbc] */
    eax = U16((ebx + 0xBCu), 0);
    /* 77015: mov cl, byte ptr [ebx + eax*8 + 0xc4] */
    SET_LO8(ecx, U8((ebx + eax * 8 + 0xC4u), 0));
    /* 7701C: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 7701E: jne 0x77073 */
    if (CC_NE(fl)) goto L_77073;
    /* 77020: cmp word ptr [esi + 0x40], 0 */
    (void)lf_sub(&fl, U16((esi + 0x40u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 77025: je 0x7703d */
    if (CC_E(fl)) goto L_7703D;
    /* 77027: mov eax, dword ptr [ebx + eax*4 + 0x108] */
    eax = U32((ebx + eax * 4 + 0x108u), 0);
    /* 7702E: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 77030: mov ecx, eax */
    ecx = eax;
    /* 77032: call dword ptr [edx + 8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0x8u), 0))(ecx);
    /* 77035: call 0x770a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000770A0)(ebx);
    /* 7703A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7703B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7703C: ret  */
    goto Lret;
L_7703D: ;
    /* 7703D: cmp word ptr [esi + 0x10], 0 */
    (void)lf_sub(&fl, U16((esi + 0x10u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 77042: je 0x77059 */
    if (CC_E(fl)) goto L_77059;
    /* 77044: mov eax, dword ptr [ebx + eax*4 + 0x108] */
    eax = U32((ebx + eax * 4 + 0x108u), 0);
    /* 7704B: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 7704D: mov ecx, eax */
    ecx = eax;
    /* 7704F: call dword ptr [edx] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx), 0))(ecx);
    /* 77051: call 0x770a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000770A0)(ebx);
    /* 77056: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 77057: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 77058: ret  */
    goto Lret;
L_77059: ;
    /* 77059: cmp word ptr [esi + 0x1c], 0 */
    (void)lf_sub(&fl, U16((esi + 0x1Cu), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 7705E: je 0x77073 */
    if (CC_E(fl)) goto L_77073;
    /* 77060: mov eax, dword ptr [ebx + eax*4 + 0x108] */
    eax = U32((ebx + eax * 4 + 0x108u), 0);
    /* 77067: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 77069: mov ecx, eax */
    ecx = eax;
    /* 7706B: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0x4u), 0))(ecx);
    /* 7706E: call 0x770a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000770A0)(ebx);
L_77073: ;
    /* 77073: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_77074: ;
    /* 77074: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 77075: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
