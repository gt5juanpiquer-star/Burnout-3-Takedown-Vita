/* 0x000AC560 — elevado automáticamente de 705 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000AC200(void);
extern void fn_000ACF00(void);
extern void fn_00141350(void);
extern void fn_00243C30(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000AC560(uint32_t eax)
{
    XB_COV(2399);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(272), esp;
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
    esp = lf_base + 272 - 4;
    P_U32(esp, 0) = 0;
L_AC560: ;
    /* AC560: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AC561: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AC562: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AC563: movsx edi, byte ptr [0x4af105] */
    edi = SX8(U8(0x004AF105u, 0));
    /* AC56A: imul edi, edi, 0x188 */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0x188u; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* AC570: mov esi, eax */
    esi = eax;
    /* AC572: mov al, byte ptr [0x554d0a] */
    SET_LO8(eax, U8(0x00554D0Au, 0));
    /* AC577: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* AC579: add edi, 0x4aeae4 */
    edi = lf_add(&fl, edi, 0x4AEAE4u, 0xFFFFFFFFu, 0x80000000u);
    /* AC57F: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* AC581: jne 0xac5bb */
    if (CC_NE(fl)) goto L_AC5BB;
    /* AC583: mov ecx, dword ptr [0x554ccc] */
    ecx = U32(0x00554CCCu, 0);
    /* AC589: lea eax, [esi + 0xca4] */
    eax = (esi + 0xCA4u);
    /* AC58F: mov byte ptr [0x554d0a], 1 */
    U8(0x00554D0Au, 0) = (uint8_t)(0x1u);
    /* AC596: mov byte ptr [0x554d0b], bl */
    U8(0x00554D0Bu, 0) = (uint8_t)(LO8(ebx));
    /* AC59C: mov dword ptr [0x554d0c], eax */
    U32(0x00554D0Cu, 0) = (uint32_t)(eax);
    /* AC5A1: mov dword ptr [0x554d18], 0xffffffff */
    U32(0x00554D18u, 0) = (uint32_t)(0xFFFFFFFFu);
    /* AC5AB: mov dword ptr [0x554d1c], 1 */
    U32(0x00554D1Cu, 0) = (uint32_t)(0x1u);
    /* AC5B5: mov dword ptr [0x554d10], ecx */
    U32(0x00554D10u, 0) = (uint32_t)(ecx);
L_AC5BB: ;
    /* AC5BB: mov al, byte ptr [0x57c647] */
    SET_LO8(eax, U8(0x0057C647u, 0));
    /* AC5C0: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* AC5C2: mov byte ptr [0x57c647], bl */
    U8(0x0057C647u, 0) = (uint8_t)(LO8(ebx));
    /* AC5C8: je 0xac5cf */
    if (CC_E(fl)) goto L_AC5CF;
    /* AC5CA: call 0xacf00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000ACF00)(esi);
L_AC5CF: ;
    /* AC5CF: cmp word ptr [edi + 0x28], bx */
    (void)lf_sub(&fl, U16((edi + 0x28u), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* AC5D3: je 0xac62b */
    if (CC_E(fl)) goto L_AC62B;
    /* AC5D5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* AC5D7: mov ax, word ptr [esi + 0xca4] */
    SET_LO16(eax, U16((esi + 0xCA4u), 0));
    /* AC5DE: cmp ax, bx */
    (void)lf_sub(&fl, LO16(eax), LO16(ebx), 0xFFFFu, 0x8000u);
    /* AC5E1: je 0xac62b */
    if (CC_E(fl)) goto L_AC62B;
    /* AC5E3: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* AC5E4: mov word ptr [esi + 0xca4], ax */
    U16((esi + 0xCA4u), 0) = (uint16_t)(LO16(eax));
    /* AC5EB: cmp byte ptr [0x411940], bl */
    (void)lf_sub(&fl, U8(0x00411940u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* AC5F1: jne 0xac62b */
    if (CC_NE(fl)) goto L_AC62B;
    /* AC5F3: cmp byte ptr [0x411930], bl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* AC5F9: mov byte ptr [0x411940], 1 */
    U8(0x00411940u, 0) = (uint8_t)(0x1u);
    /* AC600: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AC601: je 0xac60c */
    if (CC_E(fl)) goto L_AC60C;
    /* AC603: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* AC608: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* AC60A: jmp 0xac612 */
    goto L_AC612;
L_AC60C: ;
    /* AC60C: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* AC611: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_AC612: ;
    /* AC612: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* AC617: push 0x3f19999a */
    esp -= 4;
    P_U32(esp, 0) = 0x3F19999Au;
    /* AC61C: push 0xc87df1d0 */
    esp -= 4;
    P_U32(esp, 0) = 0xC87DF1D0u;
    /* AC621: push 0xc73e0000 */
    esp -= 4;
    P_U32(esp, 0) = 0xC73E0000u;
    /* AC626: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_AC62B: ;
    /* AC62B: cmp word ptr [edi + 0x34], bx */
    (void)lf_sub(&fl, U16((edi + 0x34u), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* AC62F: je 0xac6b7 */
    if (CC_E(fl)) goto L_AC6B7;
    /* AC635: movzx ecx, word ptr [esi + 0xca6] */
    ecx = U16((esi + 0xCA6u), 0);
    /* AC63C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* AC63E: mov ax, word ptr [esi + 0xca4] */
    SET_LO16(eax, U16((esi + 0xCA4u), 0));
    /* AC645: movzx edx, ax */
    edx = LO16(eax);
    /* AC648: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* AC649: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* AC64B: jge 0xac6b7 */
    if (CC_GE(fl)) goto L_AC6B7;
    /* AC64D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* AC64E: mov word ptr [esi + 0xca4], ax */
    U16((esi + 0xCA4u), 0) = (uint16_t)(LO16(eax));
    /* AC655: cmp byte ptr [0x411940], bl */
    (void)lf_sub(&fl, U8(0x00411940u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* AC65B: jne 0xac71b */
    if (CC_NE(fl)) goto L_AC71B;
    /* AC661: cmp byte ptr [0x411930], bl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* AC667: mov byte ptr [0x411940], 1 */
    U8(0x00411940u, 0) = (uint8_t)(0x1u);
    /* AC66E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AC66F: je 0xac696 */
    if (CC_E(fl)) goto L_AC696;
    /* AC671: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* AC676: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* AC678: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* AC67D: push 0x3f19999a */
    esp -= 4;
    P_U32(esp, 0) = 0x3F19999Au;
    /* AC682: push 0xc87df1d0 */
    esp -= 4;
    P_U32(esp, 0) = 0xC87DF1D0u;
    /* AC687: push 0xc73e0000 */
    esp -= 4;
    P_U32(esp, 0) = 0xC73E0000u;
    /* AC68C: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* AC691: jmp 0xac71b */
    goto L_AC71B;
L_AC696: ;
    /* AC696: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* AC69B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AC69C: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* AC6A1: push 0x3f19999a */
    esp -= 4;
    P_U32(esp, 0) = 0x3F19999Au;
    /* AC6A6: push 0xc87df1d0 */
    esp -= 4;
    P_U32(esp, 0) = 0xC87DF1D0u;
    /* AC6AB: push 0xc73e0000 */
    esp -= 4;
    P_U32(esp, 0) = 0xC73E0000u;
    /* AC6B0: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* AC6B5: jmp 0xac71b */
    goto L_AC71B;
L_AC6B7: ;
    /* AC6B7: cmp word ptr [edi + 0x40], bx */
    (void)lf_sub(&fl, U16((edi + 0x40u), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* AC6BB: je 0xac71b */
    if (CC_E(fl)) goto L_AC71B;
    /* AC6BD: cmp byte ptr [0x411941], bl */
    (void)lf_sub(&fl, U8(0x00411941u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* AC6C3: jne 0xac6f5 */
    if (CC_NE(fl)) goto L_AC6F5;
    /* AC6C5: cmp byte ptr [0x411930], bl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* AC6CB: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* AC6D2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AC6D3: je 0xac6d9 */
    if (CC_E(fl)) goto L_AC6D9;
    /* AC6D5: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* AC6D7: jmp 0xac6da */
    goto L_AC6DA;
L_AC6D9: ;
    /* AC6D9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_AC6DA: ;
    /* AC6DA: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* AC6DF: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* AC6E4: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* AC6E9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* AC6EB: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* AC6F0: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_AC6F5: ;
    /* AC6F5: movzx edx, byte ptr [esi + 0xca4] */
    edx = U8((esi + 0xCA4u), 0);
    /* AC6FC: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* AC6FF: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* AC701: add edx, 0x57c6a0 */
    edx = lf_add(&fl, edx, 0x57C6A0u, 0xFFFFFFFFu, 0x80000000u);
    /* AC707: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AC708: lea eax, [esi + 4] */
    eax = (esi + 0x4u);
    /* AC70B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AC70C: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* AC711: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* AC714: mov eax, esi */
    eax = esi;
    /* AC716: call 0xac200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000AC200)(eax);
L_AC71B: ;
    /* AC71B: cmp word ptr [edi + 0x58], bx */
    (void)lf_sub(&fl, U16((edi + 0x58u), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* AC71F: je 0xac7b2 */
    if (CC_E(fl)) goto L_AC7B2;
    /* AC725: cmp byte ptr [0x411942], bl */
    (void)lf_sub(&fl, U8(0x00411942u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* AC72B: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* AC733: mov dword ptr [0x557e28], 3 */
    U32(0x00557E28u, 0) = (uint32_t)(0x3u);
    /* AC73D: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* AC743: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* AC74B: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* AC755: jne 0xac81d */
    if (CC_NE(fl)) goto L_AC81D;
    /* AC75B: cmp byte ptr [0x411930], bl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* AC761: mov byte ptr [0x411942], 1 */
    U8(0x00411942u, 0) = (uint8_t)(0x1u);
    /* AC768: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AC769: je 0xac78f */
    if (CC_E(fl)) goto L_AC78F;
    /* AC76B: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* AC770: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* AC772: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* AC777: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* AC77C: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* AC781: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* AC786: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* AC78B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AC78C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AC78D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AC78E: ret  */
    goto Lret;
L_AC78F: ;
    /* AC78F: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* AC794: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AC795: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* AC79A: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* AC79F: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* AC7A4: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* AC7A9: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* AC7AE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AC7AF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AC7B0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AC7B1: ret  */
    goto Lret;
L_AC7B2: ;
    /* AC7B2: cmp word ptr [edi + 0x88], bx */
    (void)lf_sub(&fl, U16((edi + 0x88u), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* AC7B9: je 0xac81d */
    if (CC_E(fl)) goto L_AC81D;
    /* AC7BB: cmp byte ptr [0x411941], bl */
    (void)lf_sub(&fl, U8(0x00411941u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* AC7C1: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* AC7C9: mov dword ptr [0x557e28], 0x24 */
    U32(0x00557E28u, 0) = (uint32_t)(0x24u);
    /* AC7D3: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* AC7D9: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* AC7E1: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* AC7EB: jne 0xac81d */
    if (CC_NE(fl)) goto L_AC81D;
    /* AC7ED: cmp byte ptr [0x411930], bl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* AC7F3: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* AC7FA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AC7FB: je 0xac801 */
    if (CC_E(fl)) goto L_AC801;
    /* AC7FD: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* AC7FF: jmp 0xac802 */
    goto L_AC802;
L_AC801: ;
    /* AC801: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_AC802: ;
    /* AC802: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* AC807: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* AC80C: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* AC811: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* AC816: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* AC818: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_AC81D: ;
    /* AC81D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AC81E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AC81F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AC820: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
