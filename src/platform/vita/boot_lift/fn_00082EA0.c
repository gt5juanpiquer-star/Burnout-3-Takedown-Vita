/* 0x00082EA0 — elevado automáticamente de 850 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00020E40(void);
extern void fn_00083220(void);
extern void fn_00141350(void);
extern void fn_00141740(void);
extern void fn_00141E40(void);
extern void fn_00142060(void);
extern void fn_001B45D0(void);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00082EA0(uint32_t ecx)
{
    XB_COV(2067);
    { extern void boot_log(const char *, ...); static unsigned nl; if (nl++ < 4 || (nl % 5000) == 0) boot_log("FNLOG3 fn_00082EA0 #%u 4D4604=%X 557E24=%X", nl, U32(0x4D4604,0), U32(0x557E24,0)); }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 4;
    P_U32(esp, 0) = 0;
L_82EA0: ;
    /* 82EA0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 82EA1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 82EA2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 82EA3: mov esi, ecx */
    esi = ecx;
    /* 82EA5: movzx eax, word ptr [esi + 4] */
    eax = U16((esi + 0x4u), 0);
    /* 82EA9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 82EAA: mov edi, dword ptr [esi + eax*4 + 0x44] */
    edi = U32((esi + eax * 4 + 0x44u), 0);
    /* 82EAE: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 82EB0: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 82EB2: mov ebp, 3 */
    ebp = 0x3u;
    /* 82EB7: jne 0x82ed1 */
    if (CC_NE(fl)) goto L_82ED1;
    /* 82EB9: cmp dword ptr [esi + 0x50], ebp */
    (void)lf_sub(&fl, U32((esi + 0x50u), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 82EBC: push 0x411930 */
    esp -= 4;
    P_U32(esp, 0) = 0x411930u;
    /* 82EC1: je 0x82eca */
    if (CC_E(fl)) goto L_82ECA;
    /* 82EC3: call 0x142060 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00142060)(P_U32(esp, 0));
    esp += 4;
    /* 82EC8: jmp 0x82edb */
    goto L_82EDB;
L_82ECA: ;
    /* 82ECA: call 0x141e40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141E40)(P_U32(esp, 0));
    esp += 4;
    /* 82ECF: jmp 0x82edb */
    goto L_82EDB;
L_82ED1: ;
    /* 82ED1: mov dword ptr [0x411978], 1 */
    U32(0x00411978u, 0) = (uint32_t)(0x1u);
L_82EDB: ;
    /* 82EDB: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 82EE2: jne 0x831ed */
    if (CC_NE(fl)) goto L_831ED;
    /* 82EE8: cmp dword ptr [esi + 0x50], ebp */
    (void)lf_sub(&fl, U32((esi + 0x50u), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 82EEB: je 0x82efc */
    if (CC_E(fl)) goto L_82EFC;
    /* 82EED: mov al, byte ptr [0x5a3b09] */
    SET_LO8(eax, U8(0x005A3B09u, 0));
    /* 82EF2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 82EF4: jne 0x82efc */
    if (CC_NE(fl)) goto L_82EFC;
    /* 82EF6: mov bl, byte ptr [0x4d573c] */
    SET_LO8(ebx, U8(0x004D573Cu, 0));
L_82EFC: ;
    /* 82EFC: movsx ecx, bl */
    ecx = SX8(LO8(ebx));
    /* 82EFF: movsx ecx, byte ptr [ecx + 0x4af105] */
    ecx = SX8(U8((ecx + 0x4AF105u), 0));
    /* 82F06: imul ecx, ecx, 0x188 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x188u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 82F0C: add ecx, 0x4aeae4 */
    ecx = lf_add(&fl, ecx, 0x4AEAE4u, 0xFFFFFFFFu, 0x80000000u);
    /* 82F12: cmp word ptr [ecx + 0x28], 0 */
    (void)lf_sub(&fl, U16((ecx + 0x28u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 82F17: je 0x82f2e */
    if (CC_E(fl)) goto L_82F2E;
    /* 82F19: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 82F1B: mov ax, word ptr [esi + 4] */
    SET_LO16(eax, U16((esi + 0x4u), 0));
    /* 82F1F: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 82F22: je 0x82f2e */
    if (CC_E(fl)) goto L_82F2E;
    /* 82F24: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 82F25: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 82F26: mov word ptr [esi + 4], ax */
    U16((esi + 0x4u), 0) = (uint16_t)(LO16(eax));
    /* 82F2A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 82F2B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 82F2C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 82F2D: ret  */
    goto Lret;
L_82F2E: ;
    /* 82F2E: cmp word ptr [ecx + 0x34], 0 */
    (void)lf_sub(&fl, U16((ecx + 0x34u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 82F33: je 0x82f51 */
    if (CC_E(fl)) goto L_82F51;
    /* 82F35: movzx ebx, word ptr [esi + 6] */
    ebx = U16((esi + 0x6u), 0);
    /* 82F39: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 82F3B: mov ax, word ptr [esi + 4] */
    SET_LO16(eax, U16((esi + 0x4u), 0));
    /* 82F3F: movzx edx, ax */
    edx = LO16(eax);
    /* 82F42: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 82F43: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 82F45: jge 0x82f51 */
    if (CC_GE(fl)) goto L_82F51;
    /* 82F47: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 82F48: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 82F49: mov word ptr [esi + 4], ax */
    U16((esi + 0x4u), 0) = (uint16_t)(LO16(eax));
    /* 82F4D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 82F4E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 82F4F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 82F50: ret  */
    goto Lret;
L_82F51: ;
    /* 82F51: cmp word ptr [ecx + 0x10], 0 */
    (void)lf_sub(&fl, U16((ecx + 0x10u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 82F56: je 0x82fde */
    if (CC_E(fl)) goto L_82FDE;
    /* 82F5C: mov eax, edi */
    eax = edi;
    /* 82F5E: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 82F61: je 0x82f96 */
    if (CC_E(fl)) goto L_82F96;
    /* 82F63: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 82F64: je 0x82f84 */
    if (CC_E(fl)) goto L_82F84;
    /* 82F66: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 82F67: jne 0x82fb0 */
    if (CC_NE(fl)) goto L_82FB0;
    /* 82F69: mov al, byte ptr [0x4ae599] */
    SET_LO8(eax, U8(0x004AE599u, 0));
    /* 82F6E: mov cl, al */
    SET_LO8(ecx, LO8(eax));
    /* 82F70: dec al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_dec(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 82F72: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 82F74: mov byte ptr [0x4ae599], al */
    U8(0x004AE599u, 0) = (uint8_t)(LO8(eax));
    /* 82F79: jne 0x82fa6 */
    if (CC_NE(fl)) goto L_82FA6;
    /* 82F7B: mov byte ptr [0x4ae599], 1 */
    U8(0x004AE599u, 0) = (uint8_t)(0x1u);
    /* 82F82: jmp 0x82fa6 */
    goto L_82FA6;
L_82F84: ;
    /* 82F84: mov al, byte ptr [0x4ae595] */
    SET_LO8(eax, U8(0x004AE595u, 0));
    /* 82F89: cmp al, 5 */
    (void)lf_sub(&fl, LO8(eax), 0x5u, 0xFFu, 0x80u);
    /* 82F8B: jl 0x82fb0 */
    if (CC_L(fl)) goto L_82FB0;
    /* 82F8D: add al, 0xfb */
    SET_LO8(eax, lf_add(&fl, LO8(eax), 0xFBu, 0xFFu, 0x80u));
    /* 82F8F: mov byte ptr [0x4ae595], al */
    U8(0x004AE595u, 0) = (uint8_t)(LO8(eax));
    /* 82F94: jmp 0x82fa6 */
    goto L_82FA6;
L_82F96: ;
    /* 82F96: mov al, byte ptr [0x4ae594] */
    SET_LO8(eax, U8(0x004AE594u, 0));
    /* 82F9B: cmp al, 5 */
    (void)lf_sub(&fl, LO8(eax), 0x5u, 0xFFu, 0x80u);
    /* 82F9D: jle 0x82fb0 */
    if (CC_LE(fl)) goto L_82FB0;
    /* 82F9F: add al, 0xfb */
    SET_LO8(eax, lf_add(&fl, LO8(eax), 0xFBu, 0xFFu, 0x80u));
    /* 82FA1: mov byte ptr [0x4ae594], al */
    U8(0x004AE594u, 0) = (uint8_t)(LO8(eax));
L_82FA6: ;
    /* 82FA6: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 82FAB: call 0x141740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141740)(eax);
L_82FB0: ;
    /* 82FB0: movzx ecx, word ptr [esi + 4] */
    ecx = U16((esi + 0x4u), 0);
    /* 82FB4: mov eax, esi */
    eax = esi;
    /* 82FB6: call 0x83220 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00083220)(eax, ecx);
    /* 82FBB: mov ecx, dword ptr [0x567534] */
    ecx = U32(0x00567534u, 0);
    /* 82FC1: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 82FC3: je 0x831ed */
    if (CC_E(fl)) goto L_831ED;
    /* 82FC9: mov eax, dword ptr [0x567538] */
    eax = U32(0x00567538u, 0);
    /* 82FCE: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 82FD0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 82FD2: push 0x4b */
    esp -= 4;
    P_U32(esp, 0) = 0x4Bu;
    /* 82FD4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 82FD5: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 82FD7: call dword ptr [edx] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn4, U32((edx), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 82FD9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 82FDA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 82FDB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 82FDC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 82FDD: ret  */
    goto Lret;
L_82FDE: ;
    /* 82FDE: cmp word ptr [ecx + 0x1c], 0 */
    (void)lf_sub(&fl, U16((ecx + 0x1Cu), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 82FE3: je 0x83046 */
    if (CC_E(fl)) goto L_83046;
    /* 82FE5: movzx eax, word ptr [esi + 4] */
    eax = U16((esi + 0x4u), 0);
    /* 82FE9: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 82FEC: je 0x83026 */
    if (CC_E(fl)) goto L_83026;
    /* 82FEE: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 82FEF: je 0x8300d */
    if (CC_E(fl)) goto L_8300D;
    /* 82FF1: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 82FF2: jne 0x82fb0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_82FB0; }
    /* 82FF4: mov al, byte ptr [0x4ae599] */
    SET_LO8(eax, U8(0x004AE599u, 0));
    /* 82FF9: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 82FFB: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 82FFD: mov byte ptr [0x4ae599], al */
    U8(0x004AE599u, 0) = (uint8_t)(LO8(eax));
    /* 83002: jle 0x82fa6 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_82FA6; }
    /* 83004: mov byte ptr [0x4ae599], 0 */
    U8(0x004AE599u, 0) = (uint8_t)(0x0u);
    /* 8300B: jmp 0x82fa6 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_82FA6; }
L_8300D: ;
    /* 8300D: mov al, byte ptr [0x4ae595] */
    SET_LO8(eax, U8(0x004AE595u, 0));
    /* 83012: add al, 5 */
    SET_LO8(eax, lf_add(&fl, LO8(eax), 0x5u, 0xFFu, 0x80u));
    /* 83014: cmp al, 0x64 */
    (void)lf_sub(&fl, LO8(eax), 0x64u, 0xFFu, 0x80u);
    /* 83016: mov byte ptr [0x4ae595], al */
    U8(0x004AE595u, 0) = (uint8_t)(LO8(eax));
    /* 8301B: jle 0x82fa6 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_82FA6; }
    /* 8301D: mov byte ptr [0x4ae595], 0x64 */
    U8(0x004AE595u, 0) = (uint8_t)(0x64u);
    /* 83024: jmp 0x82fb0 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_82FB0; }
L_83026: ;
    /* 83026: mov al, byte ptr [0x4ae594] */
    SET_LO8(eax, U8(0x004AE594u, 0));
    /* 8302B: add al, 5 */
    SET_LO8(eax, lf_add(&fl, LO8(eax), 0x5u, 0xFFu, 0x80u));
    /* 8302D: cmp al, 0x64 */
    (void)lf_sub(&fl, LO8(eax), 0x64u, 0xFFu, 0x80u);
    /* 8302F: mov byte ptr [0x4ae594], al */
    U8(0x004AE594u, 0) = (uint8_t)(LO8(eax));
    /* 83034: jle 0x82fa6 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_82FA6; }
    /* 8303A: mov byte ptr [0x4ae594], 0x64 */
    U8(0x004AE594u, 0) = (uint8_t)(0x64u);
    /* 83041: jmp 0x82fb0 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_82FB0; }
L_83046: ;
    /* 83046: cmp word ptr [ecx + 0x4c], 0 */
    (void)lf_sub(&fl, U16((ecx + 0x4Cu), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 8304B: je 0x830b8 */
    if (CC_E(fl)) goto L_830B8;
    /* 8304D: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 83055: mov byte ptr [esi + 0x54], 1 */
    U8((esi + 0x54u), 0) = (uint8_t)(0x1u);
    /* 83059: movsx ecx, byte ptr [0x4af104] */
    ecx = SX8(U8(0x004AF104u, 0));
    /* 83060: mov al, byte ptr [0x411942] */
    SET_LO8(eax, U8(0x00411942u, 0));
    /* 83065: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 83067: mov dword ptr [0x557e28], 1 */
    U32(0x00557E28u, 0) = (uint32_t)(0x1u);
    /* 83071: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 83078: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 83080: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* 8308A: mov dword ptr [0x557e2c], ecx */
    U32(0x00557E2Cu, 0) = (uint32_t)(ecx);
    /* 83090: jne 0x831ed */
    if (CC_NE(fl)) goto L_831ED;
    /* 83096: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 8309B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8309D: mov byte ptr [0x411942], 1 */
    U8(0x00411942u, 0) = (uint8_t)(0x1u);
    /* 830A4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 830A6: je 0x831cd */
    if (CC_E(fl)) goto L_831CD;
    /* 830AC: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* 830B1: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 830B3: jmp 0x831d4 */
    goto L_831D4;
L_830B8: ;
    /* 830B8: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 830BA: call 0x20e40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00020E40)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 830BF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 830C1: je 0x83169 */
    if (CC_E(fl)) goto L_83169;
    /* 830C7: mov eax, dword ptr [esi + 0x50] */
    eax = U32((esi + 0x50u), 0);
    /* 830CA: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 830D2: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 830D4: mov al, byte ptr [0x411942] */
    SET_LO8(eax, U8(0x00411942u, 0));
    /* 830D9: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* 830E3: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 830EB: jne 0x83135 */
    if (CC_NE(fl)) goto L_83135;
    /* 830ED: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 830EF: movsx edx, byte ptr [0x4af104] */
    edx = SX8(U8(0x004AF104u, 0));
    /* 830F6: mov dword ptr [0x557e28], 1 */
    U32(0x00557E28u, 0) = (uint32_t)(0x1u);
    /* 83100: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 83107: mov dword ptr [0x557e2c], edx */
    U32(0x00557E2Cu, 0) = (uint32_t)(edx);
    /* 8310D: jne 0x831ed */
    if (CC_NE(fl)) goto L_831ED;
    /* 83113: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 83118: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8311A: mov byte ptr [0x411942], 1 */
    U8(0x00411942u, 0) = (uint8_t)(0x1u);
    /* 83121: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 83123: je 0x831cd */
    if (CC_E(fl)) goto L_831CD;
    /* 83129: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* 8312E: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 83130: jmp 0x831d4 */
    goto L_831D4;
L_83135: ;
    /* 83135: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 83137: mov dword ptr [0x557e28], 6 */
    U32(0x00557E28u, 0) = (uint32_t)(0x6u);
    /* 83141: mov byte ptr [0x55963f], 1 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x1u);
    /* 83148: jne 0x831ed */
    if (CC_NE(fl)) goto L_831ED;
    /* 8314E: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 83153: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 83155: mov byte ptr [0x411942], 1 */
    U8(0x00411942u, 0) = (uint8_t)(0x1u);
    /* 8315C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8315E: je 0x831cd */
    if (CC_E(fl)) goto L_831CD;
    /* 83160: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* 83165: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 83167: jmp 0x831d4 */
    goto L_831D4;
L_83169: ;
    /* 83169: cmp word ptr [ecx + 0x58], 0 */
    (void)lf_sub(&fl, U16((ecx + 0x58u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 8316E: je 0x831ed */
    if (CC_E(fl)) goto L_831ED;
    /* 83170: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 83172: push 0x4a */
    esp -= 4;
    P_U32(esp, 0) = 0x4Au;
    /* 83174: mov ecx, 0x567530 */
    ecx = 0x567530u;
    /* 83179: mov byte ptr [esi + 0x54], 1 */
    U8((esi + 0x54u), 0) = (uint8_t)(0x1u);
    /* 8317D: call 0x1b45d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B45D0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 83182: mov al, byte ptr [0x411942] */
    SET_LO8(eax, U8(0x00411942u, 0));
    /* 83187: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 83189: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 83191: mov dword ptr [0x557e28], ebp */
    U32(0x00557E28u, 0) = (uint32_t)(ebp);
    /* 83197: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 8319E: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 831A6: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* 831B0: jne 0x831ed */
    if (CC_NE(fl)) goto L_831ED;
    /* 831B2: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 831B7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 831B9: mov byte ptr [0x411942], 1 */
    U8(0x00411942u, 0) = (uint8_t)(0x1u);
    /* 831C0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 831C2: je 0x831cd */
    if (CC_E(fl)) goto L_831CD;
    /* 831C4: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* 831C9: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 831CB: jmp 0x831d4 */
    goto L_831D4;
L_831CD: ;
    /* 831CD: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* 831D2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_831D4: ;
    /* 831D4: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 831D9: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 831DE: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 831E3: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 831E8: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_831ED: ;
    /* 831ED: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 831EE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 831EF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 831F0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 831F1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
