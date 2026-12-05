/* 0x00069960 — elevado automáticamente de 356 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_0007C0F0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00069960(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1792);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_69960: ;
    /* 69960: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 69964: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 69967: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 69968: mov esi, ecx */
    esi = ecx;
    /* 6996A: je 0x69ab6 */
    if (CC_E(fl)) goto L_69AB6;
    /* 69970: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 69973: je 0x69a99 */
    if (CC_E(fl)) goto L_69A99;
    /* 69979: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 6997C: jne 0x699c7 */
    if (CC_NE(fl)) goto L_699C7;
    /* 6997E: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 69982: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 69983: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 69984: je 0x699cb */
    if (CC_E(fl)) goto L_699CB;
    /* 69986: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 69989: jne 0x699c6 */
    if (CC_NE(fl)) goto L_699C6;
    /* 6998B: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 6998E: mov edi, 1 */
    edi = 0x1u;
    /* 69993: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 69995: jne 0x699b0 */
    if (CC_NE(fl)) goto L_699B0;
    /* 69997: push 0x94413e52 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413E52u;
    /* 6999C: push 0xc3bf9caa */
    esp -= 4;
    P_U32(esp, 0) = 0xC3BF9CAAu;
    /* 699A1: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 699A6: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 699AB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 699AC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 699AD: ret 0x10 */
    goto Lret;
L_699B0: ;
    /* 699B0: push 0x94413fc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FC0u;
    /* 699B5: push 0x35b0f871 */
    esp -= 4;
    P_U32(esp, 0) = 0x35B0F871u;
    /* 699BA: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 699BC: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 699C1: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
L_699C6: ;
    /* 699C6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_699C7: ;
    /* 699C7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 699C8: ret 0x10 */
    goto Lret;
L_699CB: ;
    /* 699CB: mov eax, dword ptr [0x559a44] */
    eax = U32(0x00559A44u, 0);
    /* 699D0: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 699D3: ja 0x699b0 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_699B0; }
    /* 699D5: jmp dword ptr [eax*4 + 0x69ac4] */
    switch (eax) {
    case 0: goto L_699DC;
    case 1: goto L_699F7;
    case 2: goto L_69A12;
    case 3: goto L_69A2D;
    case 4: goto L_69A48;
    case 5: goto L_69A63;
    case 6: goto L_69A7E;
    default: goto Lret;
    }
L_699DC: ;
    /* 699DC: push 0x94413fc1 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FC1u;
    /* 699E1: push 0x552cb98f */
    esp -= 4;
    P_U32(esp, 0) = 0x552CB98Fu;
    /* 699E6: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 699E8: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 699ED: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 699F2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 699F3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 699F4: ret 0x10 */
    goto Lret;
L_699F7: ;
    /* 699F7: push 0x94413fc1 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FC1u;
    /* 699FC: push 0x5f6d9400 */
    esp -= 4;
    P_U32(esp, 0) = 0x5F6D9400u;
    /* 69A01: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 69A03: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 69A08: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 69A0D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 69A0E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 69A0F: ret 0x10 */
    goto Lret;
L_69A12: ;
    /* 69A12: push 0x94413fc1 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FC1u;
    /* 69A17: push 0x5f5a6380 */
    esp -= 4;
    P_U32(esp, 0) = 0x5F5A6380u;
    /* 69A1C: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 69A1E: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 69A23: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 69A28: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 69A29: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 69A2A: ret 0x10 */
    goto Lret;
L_69A2D: ;
    /* 69A2D: push 0x94413fc1 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FC1u;
    /* 69A32: push 0x552cb1e0 */
    esp -= 4;
    P_U32(esp, 0) = 0x552CB1E0u;
    /* 69A37: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 69A39: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 69A3E: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 69A43: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 69A44: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 69A45: ret 0x10 */
    goto Lret;
L_69A48: ;
    /* 69A48: push 0x94413fc1 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FC1u;
    /* 69A4D: push 0x65859b62 */
    esp -= 4;
    P_U32(esp, 0) = 0x65859B62u;
    /* 69A52: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 69A54: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 69A59: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 69A5E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 69A5F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 69A60: ret 0x10 */
    goto Lret;
L_69A63: ;
    /* 69A63: push 0x94413fc1 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FC1u;
    /* 69A68: push 0x6d891965 */
    esp -= 4;
    P_U32(esp, 0) = 0x6D891965u;
    /* 69A6D: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 69A6F: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 69A74: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 69A79: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 69A7A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 69A7B: ret 0x10 */
    goto Lret;
L_69A7E: ;
    /* 69A7E: push 0x94413fc1 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FC1u;
    /* 69A83: push 0x12f8bda7 */
    esp -= 4;
    P_U32(esp, 0) = 0x12F8BDA7u;
    /* 69A88: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 69A8A: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 69A8F: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 69A94: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 69A95: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 69A96: ret 0x10 */
    goto Lret;
L_69A99: ;
    /* 69A99: push 0x559a40 */
    esp -= 4;
    P_U32(esp, 0) = 0x559A40u;
    /* 69A9E: call 0x7c0f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0007C0F0)(P_U32(esp, 0));
    esp += 4;
    /* 69AA3: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 69AA7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 69AA9: je 0x699c7 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_699C7; }
    /* 69AAF: mov dword ptr [esi + 0x18], eax */
    U32((esi + 0x18u), 0) = (uint32_t)(eax);
    /* 69AB2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 69AB3: ret 0x10 */
    goto Lret;
L_69AB6: ;
    /* 69AB6: mov dword ptr [0x559a44], 0 */
    U32(0x00559A44u, 0) = (uint32_t)(0x0u);
    /* 69AC0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 69AC1: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
