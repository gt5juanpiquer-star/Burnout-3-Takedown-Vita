/* 0x00068820 — elevado automáticamente de 675 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_0007D030(void);
extern void fn_0007DBA0(void);
extern void fn_0007DEC0(void);
extern void fn_0007E1D0(void);
extern void fn_0007E290(void);
extern void fn_000D1830(void);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00068820(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1771);
    { extern void boot_log(const char *, ...); static unsigned nq; static uint32_t pv = 0xFFFFFFFFu, pe = 0xFFFFFFFFu; uint32_t sv = U32(0x55AF64u, 0); if (nq++ < 4 || sv != pv || a_s0 != pe || (nq % 3000) == 0) { pv = sv; pe = a_s0; { union { uint32_t u; float f; } w0, w1, w2, w3, w4; w0.u = U32(0x570AC8u, 0); w1.u = U32(0x570ACCu, 0); w2.u = U32(0x570B2Cu, 0); w3.u = U32(0x570BACu, 0); w4.u = U32(0x557D50u, 0); { float w[16]; int q; extern void boot_log(const char *, ...); for (q = 0; q < 16; q++) { union { uint32_t u; float f; } t; t.u = U32(0x571A90u + 4u * (uint32_t)q, 0); w[q] = t.f; } boot_log("LAYOUT2 571A90..: %g %g %g %g | %g %g %g %g | %g %g %g %g | %g %g %g %g", w[0], w[1], w[2], w[3], w[4], w[5], w[6], w[7], w[8], w[9], w[10], w[11], w[12], w[13], w[14], w[15]); } boot_log("LAYOUT 570AC8=%g 570ACC=%g 570B2C=%g 570BAC=%g 557D50=%g", w0.f, w1.f, w2.f, w3.f, w4.f); } boot_log("ST68820 #%u ev=%X a1=%X a2=%X [55AF64]=%X [55AF60]=%X 556BEA=%X 557E24=%X", nq, a_s0, a_s1, a_s2, sv, U32(0x55AF60u, 0), U8(0x556BEAu, 0), U32(0x557E24u, 0)); } } /* PGFN */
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
    esp = lf_base + 176 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_68820: ;
    /* 68820: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 68821: mov ebp, esp */
    ebp = esp;
    /* 68823: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 68826: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 68829: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 6882C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6882D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6882E: je 0x68ab1 */
    if (CC_E(fl)) goto L_68AB1;
    /* 68834: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 68835: je 0x68a8f */
    if (CC_E(fl)) goto L_68A8F;
    /* 6883B: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6883C: jne 0x68abb */
    if (CC_NE(fl)) goto L_68ABB;
    /* 68842: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 68845: add eax, -3 */
    eax = lf_add(&fl, eax, 0xFFFFFFFDu, 0xFFFFFFFFu, 0x80000000u);
    /* 68848: cmp eax, 0x39 */
    (void)lf_sub(&fl, eax, 0x39u, 0xFFFFFFFFu, 0x80000000u);
    /* 6884B: ja 0x68abb */
    if (CC_A(fl)) goto L_68ABB;
    /* 68851: movzx eax, byte ptr [eax + 0x68b18] */
    eax = U8((eax + 0x68B18u), 0);
    /* 68858: jmp dword ptr [eax*4 + 0x68ac4] */
    switch (eax) {
    case 0: goto L_6885F;
    case 1: goto L_688A2;
    case 2: goto L_68ABB;
    case 3: goto L_68A7D;
    case 4: goto L_68A6B;
    case 5: goto L_68940;
    case 6: goto L_68A26;
    case 7: goto L_68929;
    case 8: goto L_688C7;
    case 9: goto L_68957;
    case 10: goto L_68A54;
    case 11: goto L_68985;
    case 12: goto L_6896E;
    case 13: goto L_6899C;
    case 14: goto L_689B3;
    case 15: goto L_689CA;
    case 16: goto L_689E1;
    case 17: goto L_68A3D;
    case 18: goto L_68A0F;
    case 19: goto L_689F8;
    case 20: goto L_68ABB;
    default: goto Lret;
    }
L_6885F: ;
    /* 6885F: mov al, byte ptr [0x4d45fc] */
    SET_LO8(eax, U8(0x004D45FCu, 0));
    /* 68864: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 68866: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 68868: jne 0x68886 */
    if (CC_NE(fl)) goto L_68886;
    /* 6886A: push 0x94413fc1 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FC1u;
    /* 6886F: push 0x552cb1e0 */
    esp -= 4;
    P_U32(esp, 0) = 0x552CB1E0u;
    /* 68874: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 68879: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6887E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6887F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 68880: mov esp, ebp */
    esp = ebp;
    /* 68882: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 68883: ret 0x10 */
    goto Lret;
L_68886: ;
    /* 68886: push 0x94413e2e */
    esp -= 4;
    P_U32(esp, 0) = 0x94413E2Eu;
    /* 6888B: push 0xcd875c80 */
    esp -= 4;
    P_U32(esp, 0) = 0xCD875C80u;
    /* 68890: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 68895: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6889A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6889B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6889C: mov esp, ebp */
    esp = ebp;
    /* 6889E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6889F: ret 0x10 */
    goto Lret;
L_688A2: ;
    /* 688A2: push 0x94413fc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FC0u;
    /* 688A7: push 0x35b0f871 */
    esp -= 4;
    P_U32(esp, 0) = 0x35B0F871u;
    /* 688AC: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 688B1: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 688B3: mov byte ptr [0x4d45fc], 0 */
    U8(0x004D45FCu, 0) = (uint8_t)(0x0u);
    /* 688BA: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 688BF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 688C0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 688C1: mov esp, ebp */
    esp = ebp;
    /* 688C3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 688C4: ret 0x10 */
    goto Lret;
L_688C7: ;
    /* 688C7: mov eax, dword ptr [0x55af64] */
    eax = U32(0x0055AF64u, 0);
    /* 688CC: cmp eax, 0x10 */
    (void)lf_sub(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 688CF: ja 0x68abb */
    if (CC_A(fl)) goto L_68ABB;
    /* 688D5: movzx ecx, byte ptr [eax + 0x68b64] */
    ecx = U8((eax + 0x68B64u), 0);
    /* 688DC: jmp dword ptr [ecx*4 + 0x68b54] */
    switch (ecx) {
    case 0: goto L_688E3;
    case 1: goto L_68ABB;
    case 2: goto L_6890C;
    case 3: goto L_68ABB;
    default: goto Lret;
    }
L_688E3: ;
    /* 688E3: mov al, byte ptr [0x556bea] */
    SET_LO8(eax, U8(0x00556BEAu, 0));
    /* 688E8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 688EA: mov dword ptr [0x55af64], 2 */
    U32(0x0055AF64u, 0) = (uint32_t)(0x2u);
    /* 688F4: je 0x68abb */
    if (CC_E(fl)) goto L_68ABB;
    /* 688FA: mov ecx, 0x556be0 */
    ecx = 0x556BE0u;
    /* 688FF: call 0xd1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D1830)(ecx);
    /* 68904: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 68905: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 68906: mov esp, ebp */
    esp = ebp;
    /* 68908: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 68909: ret 0x10 */
    goto Lret;
L_6890C: ;
    /* 6890C: mov edi, 2 */
    edi = 0x2u;
    /* 68911: mov esi, 0x55af60 */
    esi = 0x55AF60u;
    /* 68916: mov dword ptr [0x55af64], edi */
    U32(0x0055AF64u, 0) = (uint32_t)(edi);
    /* 6891C: call 0x7dba0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_0007DBA0)(esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 68921: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 68922: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 68923: mov esp, ebp */
    esp = ebp;
    /* 68925: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 68926: ret 0x10 */
    goto Lret;
L_68929: ;
    /* 68929: mov eax, 0x30 */
    eax = 0x30u;
    /* 6892E: mov ecx, 0x55af60 */
    ecx = 0x55AF60u;
    /* 68933: call 0x7dec0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0007DEC0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84));
    /* 68938: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 68939: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6893A: mov esp, ebp */
    esp = ebp;
    /* 6893C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6893D: ret 0x10 */
    goto Lret;
L_68940: ;
    /* 68940: mov eax, 0x2e */
    eax = 0x2Eu;
    /* 68945: mov ecx, 0x55af60 */
    ecx = 0x55AF60u;
    /* 6894A: call 0x7dec0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0007DEC0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84));
    /* 6894F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 68950: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 68951: mov esp, ebp */
    esp = ebp;
    /* 68953: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 68954: ret 0x10 */
    goto Lret;
L_68957: ;
    /* 68957: mov eax, 0x32 */
    eax = 0x32u;
    /* 6895C: mov ecx, 0x55af60 */
    ecx = 0x55AF60u;
    /* 68961: call 0x7dec0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0007DEC0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84));
    /* 68966: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 68967: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 68968: mov esp, ebp */
    esp = ebp;
    /* 6896A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6896B: ret 0x10 */
    goto Lret;
L_6896E: ;
    /* 6896E: mov eax, 0x35 */
    eax = 0x35u;
    /* 68973: mov ecx, 0x55af60 */
    ecx = 0x55AF60u;
    /* 68978: call 0x7dec0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0007DEC0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84));
    /* 6897D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6897E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6897F: mov esp, ebp */
    esp = ebp;
    /* 68981: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 68982: ret 0x10 */
    goto Lret;
L_68985: ;
    /* 68985: mov eax, 0x34 */
    eax = 0x34u;
    /* 6898A: mov ecx, 0x55af60 */
    ecx = 0x55AF60u;
    /* 6898F: call 0x7dec0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0007DEC0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84));
    /* 68994: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 68995: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 68996: mov esp, ebp */
    esp = ebp;
    /* 68998: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 68999: ret 0x10 */
    goto Lret;
L_6899C: ;
    /* 6899C: mov eax, 0x36 */
    eax = 0x36u;
    /* 689A1: mov ecx, 0x55af60 */
    ecx = 0x55AF60u;
    /* 689A6: call 0x7dec0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0007DEC0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84));
    /* 689AB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 689AC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 689AD: mov esp, ebp */
    esp = ebp;
    /* 689AF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 689B0: ret 0x10 */
    goto Lret;
L_689B3: ;
    /* 689B3: mov eax, 0x37 */
    eax = 0x37u;
    /* 689B8: mov ecx, 0x55af60 */
    ecx = 0x55AF60u;
    /* 689BD: call 0x7dec0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0007DEC0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84));
    /* 689C2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 689C3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 689C4: mov esp, ebp */
    esp = ebp;
    /* 689C6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 689C7: ret 0x10 */
    goto Lret;
L_689CA: ;
    /* 689CA: mov eax, 0x38 */
    eax = 0x38u;
    /* 689CF: mov ecx, 0x55af60 */
    ecx = 0x55AF60u;
    /* 689D4: call 0x7dec0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0007DEC0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84));
    /* 689D9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 689DA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 689DB: mov esp, ebp */
    esp = ebp;
    /* 689DD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 689DE: ret 0x10 */
    goto Lret;
L_689E1: ;
    /* 689E1: mov eax, 0x39 */
    eax = 0x39u;
    /* 689E6: mov ecx, 0x55af60 */
    ecx = 0x55AF60u;
    /* 689EB: call 0x7dec0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0007DEC0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84));
    /* 689F0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 689F1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 689F2: mov esp, ebp */
    esp = ebp;
    /* 689F4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 689F5: ret 0x10 */
    goto Lret;
L_689F8: ;
    /* 689F8: mov eax, 0x3c */
    eax = 0x3Cu;
    /* 689FD: mov ecx, 0x55af60 */
    ecx = 0x55AF60u;
    /* 68A02: call 0x7dec0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0007DEC0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84));
    /* 68A07: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 68A08: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 68A09: mov esp, ebp */
    esp = ebp;
    /* 68A0B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 68A0C: ret 0x10 */
    goto Lret;
L_68A0F: ;
    /* 68A0F: mov eax, 0x3b */
    eax = 0x3Bu;
    /* 68A14: mov ecx, 0x55af60 */
    ecx = 0x55AF60u;
    /* 68A19: call 0x7dec0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0007DEC0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84));
    /* 68A1E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 68A1F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 68A20: mov esp, ebp */
    esp = ebp;
    /* 68A22: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 68A23: ret 0x10 */
    goto Lret;
L_68A26: ;
    /* 68A26: mov eax, 0x2f */
    eax = 0x2Fu;
    /* 68A2B: mov ecx, 0x55af60 */
    ecx = 0x55AF60u;
    /* 68A30: call 0x7dec0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0007DEC0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84));
    /* 68A35: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 68A36: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 68A37: mov esp, ebp */
    esp = ebp;
    /* 68A39: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 68A3A: ret 0x10 */
    goto Lret;
L_68A3D: ;
    /* 68A3D: mov eax, 0x3a */
    eax = 0x3Au;
    /* 68A42: mov ecx, 0x55af60 */
    ecx = 0x55AF60u;
    /* 68A47: call 0x7dec0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0007DEC0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84));
    /* 68A4C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 68A4D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 68A4E: mov esp, ebp */
    esp = ebp;
    /* 68A50: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 68A51: ret 0x10 */
    goto Lret;
L_68A54: ;
    /* 68A54: mov eax, 0x33 */
    eax = 0x33u;
    /* 68A59: mov ecx, 0x55af60 */
    ecx = 0x55AF60u;
    /* 68A5E: call 0x7dec0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0007DEC0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84));
    /* 68A63: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 68A64: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 68A65: mov esp, ebp */
    esp = ebp;
    /* 68A67: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 68A68: ret 0x10 */
    goto Lret;
L_68A6B: ;
    /* 68A6B: mov esi, 0x55af60 */
    esi = 0x55AF60u;
    /* 68A70: call 0x7e1d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0007E1D0)(esi);
    /* 68A75: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 68A76: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 68A77: mov esp, ebp */
    esp = ebp;
    /* 68A79: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 68A7A: ret 0x10 */
    goto Lret;
L_68A7D: ;
    /* 68A7D: mov eax, 0x55af60 */
    eax = 0x55AF60u;
    /* 68A82: call 0x7e290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0007E290)(eax);
    /* 68A87: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 68A88: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 68A89: mov esp, ebp */
    esp = ebp;
    /* 68A8B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 68A8C: ret 0x10 */
    goto Lret;
L_68A8F: ;
    /* 68A8F: mov ecx, dword ptr [0x3f9f74] */
    ecx = U32(0x003F9F74u, 0);
    /* 68A95: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 68A97: je 0x68abb */
    if (CC_E(fl)) goto L_68ABB;
    /* 68A99: mov eax, dword ptr [0x3f9f78] */
    eax = U32(0x003F9F78u, 0);
    /* 68A9E: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 68AA0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 68AA2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 68AA4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 68AA5: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 68AA7: call dword ptr [edx] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn4, U32((edx), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 68AA9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 68AAA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 68AAB: mov esp, ebp */
    esp = ebp;
    /* 68AAD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 68AAE: ret 0x10 */
    goto Lret;
L_68AB1: ;
    /* 68AB1: mov esi, 0x55af60 */
    esi = 0x55AF60u;
    /* 68AB6: call 0x7d030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0007D030)(esi);
L_68ABB: ;
    /* 68ABB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 68ABC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 68ABD: mov esp, ebp */
    esp = ebp;
    /* 68ABF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 68AC0: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
