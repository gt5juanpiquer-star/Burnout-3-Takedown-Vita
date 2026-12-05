/* 0x00089D10 — elevado automáticamente de 926 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000C95E0(void);
extern void fn_000F12A0(void);
extern void fn_000F21B0(void);
extern void fn_00141350(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00089D10(uint32_t ecx, uint32_t esi, uint32_t edi)
{
    XB_COV(2135);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
L_89D10: ;
    /* 89D10: mov eax, ecx */
    eax = ecx;
    /* 89D12: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 89D19: jne 0x89f58 */
    if (CC_NE(fl)) goto L_89F58;
    /* 89D1F: movsx ecx, byte ptr [0x4af105] */
    ecx = SX8(U8(0x004AF105u, 0));
    /* 89D26: imul ecx, ecx, 0x188 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x188u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 89D2C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 89D2D: add ecx, 0x4aeae4 */
    ecx = lf_add(&fl, ecx, 0x4AEAE4u, 0xFFFFFFFFu, 0x80000000u);
    /* 89D33: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 89D35: cmp word ptr [ecx + 0x40], bx */
    (void)lf_sub(&fl, U16((ecx + 0x40u), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 89D39: je 0x89e52 */
    if (CC_E(fl)) goto L_89E52;
    /* 89D3F: movzx ecx, word ptr [eax + 0xc] */
    ecx = U16((eax + 0xCu), 0);
    /* 89D43: mov edx, dword ptr [eax + 0x64] */
    edx = U32((eax + 0x64u), 0);
    /* 89D46: sub edx, ebx */
    edx = lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 89D48: mov dword ptr [eax + 0x68], ecx */
    U32((eax + 0x68u), 0) = (uint32_t)(ecx);
    /* 89D4B: je 0x89e01 */
    if (CC_E(fl)) goto L_89E01;
    /* 89D51: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 89D52: jne 0x89f57 */
    if (CC_NE(fl)) goto L_89F57;
    /* 89D58: sub ecx, ebx */
    ecx = lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 89D5A: mov edx, 1 */
    edx = 0x1u;
    /* 89D5F: je 0x89d75 */
    if (CC_E(fl)) goto L_89D75;
    /* 89D61: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 89D62: je 0x89d70 */
    if (CC_E(fl)) goto L_89D70;
    /* 89D64: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 89D65: jne 0x89d78 */
    if (CC_NE(fl)) goto L_89D78;
    /* 89D67: mov dword ptr [eax + 8], 2 */
    U32((eax + 0x8u), 0) = (uint32_t)(0x2u);
    /* 89D6E: jmp 0x89d78 */
    goto L_89D78;
L_89D70: ;
    /* 89D70: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* 89D73: jmp 0x89d78 */
    goto L_89D78;
L_89D75: ;
    /* 89D75: mov dword ptr [eax + 8], ebx */
    U32((eax + 0x8u), 0) = (uint32_t)(ebx);
L_89D78: ;
    /* 89D78: movsx eax, byte ptr [0x4af104] */
    eax = SX8(U8(0x004AF104u, 0));
    /* 89D7F: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 89D87: mov dword ptr [0x557e2c], eax */
    U32(0x00557E2Cu, 0) = (uint32_t)(eax);
    /* 89D8C: cmp byte ptr [0x411941], bl */
    (void)lf_sub(&fl, U8(0x00411941u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 89D92: mov dword ptr [0x557e28], ebx */
    U32(0x00557E28u, 0) = (uint32_t)(ebx);
    /* 89D98: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 89D9E: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 89DA6: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* 89DB0: jne 0x89f57 */
    if (CC_NE(fl)) goto L_89F57;
    /* 89DB6: cmp byte ptr [0x411930], bl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 89DBC: mov byte ptr [0x411941], dl */
    U8(0x00411941u, 0) = (uint8_t)(LO8(edx));
    /* 89DC2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 89DC3: je 0x89de3 */
    if (CC_E(fl)) goto L_89DE3;
    /* 89DC5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 89DC6: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 89DCB: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 89DD0: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 89DD5: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 89DDA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 89DDC: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 89DE1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 89DE2: ret  */
    goto Lret;
L_89DE3: ;
    /* 89DE3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 89DE4: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 89DE9: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 89DEE: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 89DF3: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 89DF8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 89DFA: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 89DFF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 89E00: ret  */
    goto Lret;
L_89E01: ;
    /* 89E01: sub ecx, ebx */
    ecx = lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 89E03: mov edx, 1 */
    edx = 0x1u;
    /* 89E08: je 0x89e3d */
    if (CC_E(fl)) goto L_89E3D;
    /* 89E0A: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 89E0B: je 0x89e29 */
    if (CC_E(fl)) goto L_89E29;
    /* 89E0D: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 89E0E: jne 0x89e40 */
    if (CC_NE(fl)) goto L_89E40;
    /* 89E10: mov dword ptr [eax + 4], 2 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x2u);
    /* 89E17: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 89E1A: mov dword ptr [eax + 0x68], ebx */
    U32((eax + 0x68u), 0) = (uint32_t)(ebx);
    /* 89E1D: mov dword ptr [eax + 0x6c], ecx */
    U32((eax + 0x6Cu), 0) = (uint32_t)(ecx);
    /* 89E20: mov dword ptr [eax + 0x64], edx */
    U32((eax + 0x64u), 0) = (uint32_t)(edx);
    /* 89E23: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 89E24: jmp 0x89f60 */
    goto L_89F60;
L_89E29: ;
    /* 89E29: mov ecx, edx */
    ecx = edx;
    /* 89E2B: mov dword ptr [eax + 0x68], ebx */
    U32((eax + 0x68u), 0) = (uint32_t)(ebx);
    /* 89E2E: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 89E31: mov dword ptr [eax + 0x6c], ecx */
    U32((eax + 0x6Cu), 0) = (uint32_t)(ecx);
    /* 89E34: mov dword ptr [eax + 0x64], edx */
    U32((eax + 0x64u), 0) = (uint32_t)(edx);
    /* 89E37: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 89E38: jmp 0x89f60 */
    goto L_89F60;
L_89E3D: ;
    /* 89E3D: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
L_89E40: ;
    /* 89E40: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 89E43: mov dword ptr [eax + 0x68], ebx */
    U32((eax + 0x68u), 0) = (uint32_t)(ebx);
    /* 89E46: mov dword ptr [eax + 0x6c], ecx */
    U32((eax + 0x6Cu), 0) = (uint32_t)(ecx);
    /* 89E49: mov dword ptr [eax + 0x64], edx */
    U32((eax + 0x64u), 0) = (uint32_t)(edx);
    /* 89E4C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 89E4D: jmp 0x89f60 */
    goto L_89F60;
L_89E52: ;
    /* 89E52: cmp word ptr [ecx + 0x28], bx */
    (void)lf_sub(&fl, U16((ecx + 0x28u), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 89E56: je 0x89e70 */
    if (CC_E(fl)) goto L_89E70;
    /* 89E58: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 89E5A: mov dx, word ptr [eax + 0xc] */
    SET_LO16(edx, U16((eax + 0xCu), 0));
    /* 89E5E: cmp dx, bx */
    (void)lf_sub(&fl, LO16(edx), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 89E61: je 0x89e70 */
    if (CC_E(fl)) goto L_89E70;
    /* 89E63: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 89E64: mov word ptr [eax + 0xc], dx */
    U16((eax + 0xCu), 0) = (uint16_t)(LO16(edx));
    /* 89E68: movzx edx, dx */
    edx = LO16(edx);
    /* 89E6B: mov dword ptr [eax + 0x68], edx */
    U32((eax + 0x68u), 0) = (uint32_t)(edx);
    /* 89E6E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 89E6F: ret  */
    goto Lret;
L_89E70: ;
    /* 89E70: cmp word ptr [ecx + 0x34], bx */
    (void)lf_sub(&fl, U16((ecx + 0x34u), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 89E74: je 0x89e99 */
    if (CC_E(fl)) goto L_89E99;
    /* 89E76: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 89E77: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 89E79: mov dx, word ptr [eax + 0xc] */
    SET_LO16(edx, U16((eax + 0xCu), 0));
    /* 89E7D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 89E7E: movzx edi, word ptr [eax + 0xe] */
    edi = U16((eax + 0xEu), 0);
    /* 89E82: movzx esi, dx */
    esi = LO16(edx);
    /* 89E85: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 89E86: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 89E88: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 89E89: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 89E8A: jge 0x89e99 */
    if (CC_GE(fl)) goto L_89E99;
    /* 89E8C: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 89E8D: mov word ptr [eax + 0xc], dx */
    U16((eax + 0xCu), 0) = (uint16_t)(LO16(edx));
    /* 89E91: movzx edx, dx */
    edx = LO16(edx);
    /* 89E94: mov dword ptr [eax + 0x68], edx */
    U32((eax + 0x68u), 0) = (uint32_t)(edx);
    /* 89E97: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 89E98: ret  */
    goto Lret;
L_89E99: ;
    /* 89E99: cmp word ptr [ecx + 0x58], bx */
    (void)lf_sub(&fl, U16((ecx + 0x58u), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 89E9D: je 0x89f57 */
    if (CC_E(fl)) goto L_89F57;
    /* 89EA3: mov ecx, dword ptr [eax + 0x64] */
    ecx = U32((eax + 0x64u), 0);
    /* 89EA6: sub ecx, ebx */
    ecx = lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 89EA8: je 0x89eea */
    if (CC_E(fl)) goto L_89EEA;
    /* 89EAA: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 89EAB: jne 0x89f57 */
    if (CC_NE(fl)) goto L_89F57;
    /* 89EB1: mov ecx, dword ptr [eax + 0x6c] */
    ecx = U32((eax + 0x6Cu), 0);
    /* 89EB4: sub ecx, ebx */
    ecx = lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 89EB6: je 0x89ede */
    if (CC_E(fl)) goto L_89EDE;
    /* 89EB8: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 89EB9: je 0x89ece */
    if (CC_E(fl)) goto L_89ECE;
    /* 89EBB: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 89EBC: jne 0x89ee1 */
    if (CC_NE(fl)) goto L_89EE1;
    /* 89EBE: mov dword ptr [eax + 0x64], ebx */
    U32((eax + 0x64u), 0) = (uint32_t)(ebx);
    /* 89EC1: mov dword ptr [eax + 0x68], 2 */
    U32((eax + 0x68u), 0) = (uint32_t)(0x2u);
    /* 89EC8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 89EC9: jmp 0x89f60 */
    goto L_89F60;
L_89ECE: ;
    /* 89ECE: mov dword ptr [eax + 0x64], ebx */
    U32((eax + 0x64u), 0) = (uint32_t)(ebx);
    /* 89ED1: mov dword ptr [eax + 0x68], 1 */
    U32((eax + 0x68u), 0) = (uint32_t)(0x1u);
    /* 89ED8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 89ED9: jmp 0x89f60 */
    goto L_89F60;
L_89EDE: ;
    /* 89EDE: mov dword ptr [eax + 0x68], ebx */
    U32((eax + 0x68u), 0) = (uint32_t)(ebx);
L_89EE1: ;
    /* 89EE1: mov dword ptr [eax + 0x64], ebx */
    U32((eax + 0x64u), 0) = (uint32_t)(ebx);
    /* 89EE4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 89EE5: jmp 0x89f60 */
    goto L_89F60;
L_89EEA: ;
    /* 89EEA: cmp byte ptr [0x411942], bl */
    (void)lf_sub(&fl, U8(0x00411942u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 89EF0: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 89EF8: mov dword ptr [0x557e28], 3 */
    U32(0x00557E28u, 0) = (uint32_t)(0x3u);
    /* 89F02: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 89F08: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 89F10: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* 89F1A: jne 0x89f57 */
    if (CC_NE(fl)) goto L_89F57;
    /* 89F1C: cmp byte ptr [0x411930], bl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 89F22: mov edx, 1 */
    edx = 0x1u;
    /* 89F27: mov byte ptr [0x411942], dl */
    U8(0x00411942u, 0) = (uint8_t)(LO8(edx));
    /* 89F2D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 89F2E: je 0x89f38 */
    if (CC_E(fl)) goto L_89F38;
    /* 89F30: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* 89F35: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 89F36: jmp 0x89f3e */
    goto L_89F3E;
L_89F38: ;
    /* 89F38: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* 89F3D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_89F3E: ;
    /* 89F3E: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 89F43: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 89F48: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 89F4D: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 89F52: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_89F57: ;
    /* 89F57: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_89F58: ;
    /* 89F58: ret  */
    goto Lret;
L_89F60: ;
    /* 89F60: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 89F61: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 89F62: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 89F63: mov edi, eax */
    edi = eax;
    /* 89F65: mov al, byte ptr [0x550dbe] */
    SET_LO8(eax, U8(0x00550DBEu, 0));
    /* 89F6A: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 89F6C: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 89F6E: je 0x89f7a */
    if (CC_E(fl)) goto L_89F7A;
    /* 89F70: mov ecx, 0x550db4 */
    ecx = 0x550DB4u;
    /* 89F75: call 0xf21b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000F21B0)(ecx);
L_89F7A: ;
    /* 89F7A: mov cx, word ptr [edi + 0x68] */
    SET_LO16(ecx, U16((edi + 0x68u), 0));
    /* 89F7E: lea eax, [edi + 0xc] */
    eax = (edi + 0xCu);
    /* 89F81: mov word ptr [eax], cx */
    U16((eax), 0) = (uint16_t)(LO16(ecx));
    /* 89F84: mov word ptr [eax + 2], 3 */
    U16((eax + 0x2u), 0) = (uint16_t)(0x3u);
    /* 89F8A: mov ecx, dword ptr [edi + 0x64] */
    ecx = U32((edi + 0x64u), 0);
    /* 89F8D: sub ecx, ebx */
    ecx = lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 89F8F: je 0x89fdc */
    if (CC_E(fl)) goto L_89FDC;
    /* 89F91: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 89F92: jne 0x8a024 */
    if (CC_NE(fl)) goto L_8A024;
    /* 89F98: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 89F9E: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* 89FA1: mov edx, dword ptr [ecx + 0x5ec] */
    edx = U32((ecx + 0x5ECu), 0);
    /* 89FA7: mov dword ptr [edi + 0x10], edx */
    U32((edi + 0x10u), 0) = (uint32_t)(edx);
    /* 89FAA: mov byte ptr [edi + 0x14], bl */
    U8((edi + 0x14u), 0) = (uint8_t)(LO8(ebx));
    /* 89FAD: mov byte ptr [edi + 0x15], bl */
    U8((edi + 0x15u), 0) = (uint8_t)(LO8(ebx));
    /* 89FB0: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 89FB6: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 89FB9: mov ecx, dword ptr [edx + 0x5f0] */
    ecx = U32((edx + 0x5F0u), 0);
    /* 89FBF: mov dword ptr [edi + 0x18], ecx */
    U32((edi + 0x18u), 0) = (uint32_t)(ecx);
    /* 89FC2: mov byte ptr [edi + 0x1c], bl */
    U8((edi + 0x1Cu), 0) = (uint8_t)(LO8(ebx));
    /* 89FC5: mov byte ptr [edi + 0x1d], bl */
    U8((edi + 0x1Du), 0) = (uint8_t)(LO8(ebx));
    /* 89FC8: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 89FCE: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* 89FD1: mov edx, dword ptr [ecx + 0x3160] */
    edx = U32((ecx + 0x3160u), 0);
    /* 89FD7: mov dword ptr [edi + 0x20], edx */
    U32((edi + 0x20u), 0) = (uint32_t)(edx);
    /* 89FDA: jmp 0x8a01e */
    goto L_8A01E;
L_89FDC: ;
    /* 89FDC: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 89FE2: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 89FE5: mov ecx, dword ptr [edx + 0x32c] */
    ecx = U32((edx + 0x32Cu), 0);
    /* 89FEB: mov dword ptr [edi + 0x10], ecx */
    U32((edi + 0x10u), 0) = (uint32_t)(ecx);
    /* 89FEE: mov byte ptr [edi + 0x14], bl */
    U8((edi + 0x14u), 0) = (uint8_t)(LO8(ebx));
    /* 89FF1: mov byte ptr [edi + 0x15], bl */
    U8((edi + 0x15u), 0) = (uint8_t)(LO8(ebx));
    /* 89FF4: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 89FFA: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* 89FFD: mov edx, dword ptr [ecx + 0x540] */
    edx = U32((ecx + 0x540u), 0);
    /* 8A003: mov dword ptr [edi + 0x18], edx */
    U32((edi + 0x18u), 0) = (uint32_t)(edx);
    /* 8A006: mov byte ptr [edi + 0x1c], bl */
    U8((edi + 0x1Cu), 0) = (uint8_t)(LO8(ebx));
    /* 8A009: mov byte ptr [edi + 0x1d], bl */
    U8((edi + 0x1Du), 0) = (uint8_t)(LO8(ebx));
    /* 8A00C: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 8A012: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 8A015: mov ecx, dword ptr [edx + 0x534] */
    ecx = U32((edx + 0x534u), 0);
    /* 8A01B: mov dword ptr [edi + 0x20], ecx */
    U32((edi + 0x20u), 0) = (uint32_t)(ecx);
L_8A01E: ;
    /* 8A01E: mov byte ptr [edi + 0x24], bl */
    U8((edi + 0x24u), 0) = (uint8_t)(LO8(ebx));
    /* 8A021: mov byte ptr [edi + 0x25], bl */
    U8((edi + 0x25u), 0) = (uint8_t)(LO8(ebx));
L_8A024: ;
    /* 8A024: mov edx, dword ptr [0x56ca14] */
    edx = U32(0x0056CA14u, 0);
    /* 8A02A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8A02B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8A02C: lea ecx, [edi + 0x10] */
    ecx = (edi + 0x10u);
    /* 8A02F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8A030: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8A031: push 0x42200000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42200000u;
    /* 8A036: push 0x41f00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41F00000u;
    /* 8A03B: push 0x43700000 */
    esp -= 4;
    P_U32(esp, 0) = 0x43700000u;
    /* 8A040: push 0x42a80000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42A80000u;
    /* 8A045: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 8A047: mov esi, 0x550db4 */
    esi = 0x550DB4u;
    /* 8A04C: call 0xf12a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_000F12A0)(ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;   /* ret 32 del llamado: stdcall limpia sus argumentos */
    /* 8A051: cmp dword ptr [edi + 0x64], 1 */
    (void)lf_sub(&fl, U32((edi + 0x64u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 8A055: mov eax, 0x283 */
    eax = 0x283u;
    /* 8A05A: jne 0x8a07c */
    if (CC_NE(fl)) goto L_8A07C;
    /* 8A05C: mov edi, dword ptr [edi + 0x6c] */
    edi = U32((edi + 0x6Cu), 0);
    /* 8A05F: sub edi, ebx */
    edi = lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 8A061: je 0x8a077 */
    if (CC_E(fl)) goto L_8A077;
    /* 8A063: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8A064: je 0x8a070 */
    if (CC_E(fl)) goto L_8A070;
    /* 8A066: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8A067: jne 0x8a07c */
    if (CC_NE(fl)) goto L_8A07C;
    /* 8A069: mov eax, 0x29d */
    eax = 0x29Du;
    /* 8A06E: jmp 0x8a07c */
    goto L_8A07C;
L_8A070: ;
    /* 8A070: mov eax, 0x290 */
    eax = 0x290u;
    /* 8A075: jmp 0x8a07c */
    goto L_8A07C;
L_8A077: ;
    /* 8A077: mov eax, 0xc9f */
    eax = 0xC9Fu;
L_8A07C: ;
    /* 8A07C: cmp byte ptr [0x550d92], bl */
    (void)lf_sub(&fl, U8(0x00550D92u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 8A082: je 0x8a08e */
    if (CC_E(fl)) goto L_8A08E;
    /* 8A084: mov word ptr [0x550dac], ax */
    U16(0x00550DACu, 0) = (uint16_t)(LO16(eax));
    /* 8A08A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8A08B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8A08C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8A08D: ret  */
    goto Lret;
L_8A08E: ;
    /* 8A08E: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 8A094: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* 8A097: mov edx, dword ptr [ecx + eax*4] */
    edx = U32((ecx + eax * 4), 0);
    /* 8A09A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8A09B: mov eax, 0xe */
    eax = 0xEu;
    /* 8A0A0: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 8A0A5: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 8A0AA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8A0AB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8A0AC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8A0AD: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
