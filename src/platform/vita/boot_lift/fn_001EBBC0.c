/* 0x001EBBC0 — elevado automáticamente de 486 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E1AD0(void);
extern void fn_001E8760(void);
extern void fn_001EB220(void);
extern void fn_001EB5A0(void);
extern void fn_00208B80(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001EBBC0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10)
{
    XB_COV(4741);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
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
    esp = lf_base + 288 - 48;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
    P_U32(esp, 44) = a_s10;
L_1EBBC0: ;
    /* 1EBBC0: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBBC3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EBBC4: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EBBC5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EBBC6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EBBC7: mov edi, dword ptr [esp + 0x2c] */
    edi = P_U32((esp + 0x2Cu), 0);
    /* 1EBBCB: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBBCD: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBBCF: je 0x1ebd63 */
    if (CC_E(fl)) goto L_1EBD63;
    /* 1EBBD5: cmp dword ptr [edi], ebx */
    (void)lf_sub(&fl, U32((edi), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBBD7: je 0x1ebd7c */
    if (CC_E(fl)) goto L_1EBD7C;
    /* 1EBBDD: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 1EBBE1: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBBE3: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBBE5: je 0x1ebd9c */
    if (CC_E(fl)) goto L_1EBD9C;
    /* 1EBBEB: lea ecx, [esp + 0x34] */
    ecx = (esp + 0x34u);
    /* 1EBBEF: nop  */
L_1EBBF0: ;
    /* 1EBBF0: mov esi, dword ptr [ecx + 4] */
    esi = U32((ecx + 0x4u), 0);
    /* 1EBBF3: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBBF6: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EBBF7: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBBF9: jne 0x1ebbf0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1EBBF0; }
    /* 1EBBFB: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBBFD: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 1EBC01: je 0x1ebd9c */
    if (CC_E(fl)) goto L_1EBD9C;
    /* 1EBC07: mov ebp, dword ptr [edi + 4] */
    ebp = U32((edi + 0x4u), 0);
    /* 1EBC0A: lea ecx, [edx + ebp] */
    ecx = (edx + ebp);
    /* 1EBC0D: mov edx, dword ptr [0x759598] */
    edx = U32(0x00759598u, 0);
    /* 1EBC13: cmp ecx, dword ptr [edx + 0x759698] */
    (void)lf_sub(&fl, ecx, U32((edx + 0x759698u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1EBC19: mov dword ptr [esp + 0x1c], ebp */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ebp);
    /* 1EBC1D: jbe 0x1ebc49 */
    if (CC_BE(fl)) goto L_1EBC49;
    /* 1EBC1F: push 0x2a */
    esp -= 4;
    P_U32(esp, 0) = 0x2Au;
    /* 1EBC21: mov dword ptr [esp + 0x24], 1 */
    P_U32((esp + 0x24u), 0) = (uint32_t)(0x1u);
    /* 1EBC29: call 0x208b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00208B80)(P_U32(esp, 0));
    /* 1EBC2E: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* 1EBC32: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* 1EBC36: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EBC37: call 0x1e1ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E1AD0)(P_U32(esp, 0));
    /* 1EBC3C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBC3F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1EBC40: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EBC41: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1EBC42: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBC44: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1EBC45: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBC48: ret  */
    goto Lret;
L_1EBC49: ;
    /* 1EBC49: lea ecx, [esp + 0x34] */
    ecx = (esp + 0x34u);
    /* 1EBC4D: lea ebp, [ebp + ebp*4] */
    ebp = (ebp + ebp * 4);
    /* 1EBC51: mov dword ptr [esp + 0x14], ebx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ebx);
    /* 1EBC55: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 1EBC59: shl ebp, 3 */
    ebp = lf_shl(&fl, ebp, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBC5C: lea esp, [esp] */
    esp = (esp);
L_1EBC60: ;
    /* 1EBC60: mov esi, dword ptr [edi + 8] */
    esi = U32((edi + 0x8u), 0);
    /* 1EBC63: add esi, ebp */
    esi = lf_add(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBC65: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EBC66: call 0x1eb220 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001EB220)(esi, edi, P_U32(esp, 0));
    /* 1EBC6B: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBC6E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBC70: je 0x1ebd0d */
    if (CC_E(fl)) goto L_1EBD0D;
    /* 1EBC76: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBC78: je 0x1ebcd5 */
    if (CC_E(fl)) goto L_1EBCD5;
    /* 1EBC7A: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBC7C: je 0x1ebc87 */
    if (CC_E(fl)) goto L_1EBC87;
    /* 1EBC7E: cmp dword ptr [esi], 0 */
    (void)lf_sub(&fl, U32((esi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBC81: je 0x1ebc87 */
    if (CC_E(fl)) goto L_1EBC87;
    /* 1EBC83: mov edi, esi */
    edi = esi;
    /* 1EBC85: jmp 0x1ebc89 */
    goto L_1EBC89;
L_1EBC87: ;
    /* 1EBC87: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_1EBC89: ;
    /* 1EBC89: cmp dword ptr [ebx], 0 */
    (void)lf_sub(&fl, U32((ebx), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBC8C: je 0x1ebc9e */
    if (CC_E(fl)) goto L_1EBC9E;
    /* 1EBC8E: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 1EBC91: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBC93: jbe 0x1ebc9e */
    if (CC_BE(fl)) goto L_1EBC9E;
    /* 1EBC95: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 1EBC98: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1EBC9C: jmp 0x1ebcaa */
    goto L_1EBCAA;
L_1EBC9E: ;
    /* 1EBC9E: mov dword ptr [esp + 0x10], 0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x0u);
    /* 1EBCA6: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
L_1EBCAA: ;
    /* 1EBCAA: mov ebx, dword ptr [esp + 0x2c] */
    ebx = P_U32((esp + 0x2Cu), 0);
    /* 1EBCAE: cmp dword ptr [ebx], 0 */
    (void)lf_sub(&fl, U32((ebx), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBCB1: je 0x1ebd01 */
    if (CC_E(fl)) goto L_1EBD01;
    /* 1EBCB3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBCB5: je 0x1ebd01 */
    if (CC_E(fl)) goto L_1EBD01;
    /* 1EBCB7: cmp dword ptr [eax], -1 */
    (void)lf_sub(&fl, U32((eax), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBCBA: jne 0x1ebd01 */
    if (CC_NE(fl)) goto L_1EBD01;
    /* 1EBCBC: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBCBE: je 0x1ebd01 */
    if (CC_E(fl)) goto L_1EBD01;
    /* 1EBCC0: cmp dword ptr [edi], 0 */
    (void)lf_sub(&fl, U32((edi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBCC3: je 0x1ebd01 */
    if (CC_E(fl)) goto L_1EBD01;
    /* 1EBCC5: call 0x1eb5a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001EB5A0)(edx, ebx, edi);
    /* 1EBCCA: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBCCD: je 0x1ebcfd */
    if (CC_E(fl)) goto L_1EBCFD;
    /* 1EBCCF: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 1EBCD3: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
L_1EBCD5: ;
    /* 1EBCD5: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 1EBCD9: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 1EBCDD: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBCE0: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1EBCE4: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 1EBCE6: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EBCE7: add ebp, 0x28 */
    ebp = lf_add(&fl, ebp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBCEA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBCEC: mov ebx, esi */
    ebx = esi;
    /* 1EBCEE: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* 1EBCF2: je 0x1ebd0d */
    if (CC_E(fl)) goto L_1EBD0D;
    /* 1EBCF4: mov edi, dword ptr [esp + 0x2c] */
    edi = P_U32((esp + 0x2Cu), 0);
    /* 1EBCF8: jmp 0x1ebc60 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1EBC60; }
L_1EBCFD: ;
    /* 1EBCFD: mov ebx, dword ptr [esp + 0x2c] */
    ebx = P_U32((esp + 0x2Cu), 0);
L_1EBD01: ;
    /* 1EBD01: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EBD02: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EBD03: call 0x1e8760 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001E8760)(edx, P_U32(esp, 0), P_U32(esp, 4));
    /* 1EBD08: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBD0B: jmp 0x1ebd11 */
    goto L_1EBD11;
L_1EBD0D: ;
    /* 1EBD0D: mov ebx, dword ptr [esp + 0x2c] */
    ebx = P_U32((esp + 0x2Cu), 0);
L_1EBD11: ;
    /* 1EBD11: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 1EBD15: cmp edi, dword ptr [esp + 0x20] */
    (void)lf_sub(&fl, edi, P_U32((esp + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1EBD19: jne 0x1ebd33 */
    if (CC_NE(fl)) goto L_1EBD33;
    /* 1EBD1B: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* 1EBD1F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBD21: je 0x1ebd29 */
    if (CC_E(fl)) goto L_1EBD29;
    /* 1EBD23: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 1EBD27: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
L_1EBD29: ;
    /* 1EBD29: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1EBD2A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EBD2B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1EBD2C: mov eax, ebx */
    eax = ebx;
    /* 1EBD2E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1EBD2F: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBD32: ret  */
    goto Lret;
L_1EBD33: ;
    /* 1EBD33: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBD35: je 0x1ebd9c */
    if (CC_E(fl)) goto L_1EBD9C;
    /* 1EBD37: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 1EBD3B: lea eax, [edi + edx] */
    eax = (edi + edx);
    /* 1EBD3E: lea esi, [eax + eax*4] */
    esi = (eax + eax * 4);
    /* 1EBD41: shl esi, 3 */
    esi = lf_shl(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
L_1EBD44: ;
    /* 1EBD44: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 1EBD47: sub esi, 0x28 */
    esi = lf_sub(&fl, esi, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBD4A: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBD4C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EBD4D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EBD4E: call 0x1e8760 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001E8760)(edx, P_U32(esp, 0), P_U32(esp, 4));
    /* 1EBD53: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBD56: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EBD57: jne 0x1ebd44 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1EBD44; }
    /* 1EBD59: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1EBD5A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EBD5B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1EBD5C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBD5E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1EBD5F: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBD62: ret  */
    goto Lret;
L_1EBD63: ;
    /* 1EBD63: push 0x80000016 */
    esp -= 4;
    P_U32(esp, 0) = 0x80000016u;
    /* 1EBD68: mov dword ptr [esp + 0x24], 1 */
    P_U32((esp + 0x24u), 0) = (uint32_t)(0x1u);
    /* 1EBD70: call 0x208b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00208B80)(P_U32(esp, 0));
    /* 1EBD75: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* 1EBD79: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EBD7A: jmp 0x1ebd90 */
    goto L_1EBD90;
L_1EBD7C: ;
    /* 1EBD7C: push 0x34 */
    esp -= 4;
    P_U32(esp, 0) = 0x34u;
    /* 1EBD7E: mov dword ptr [esp + 0x24], 1 */
    P_U32((esp + 0x24u), 0) = (uint32_t)(0x1u);
    /* 1EBD86: call 0x208b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00208B80)(P_U32(esp, 0));
    /* 1EBD8B: lea edx, [esp + 0x24] */
    edx = (esp + 0x24u);
    /* 1EBD8F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_1EBD90: ;
    /* 1EBD90: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 1EBD94: call 0x1e1ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E1AD0)(P_U32(esp, 0));
    /* 1EBD99: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1EBD9C: ;
    /* 1EBD9C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1EBD9D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EBD9E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1EBD9F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBDA1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1EBDA2: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBDA5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
