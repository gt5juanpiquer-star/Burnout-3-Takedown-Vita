/* 0x00068B80 — elevado automáticamente de 582 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_000188A0(void);
extern void fn_0007E420(void);
extern void fn_0007E9B0(void);
extern void fn_000D0C80(void);
extern void fn_000D1830(void);
extern void fn_000D5ED0(void);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00068B80(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1773);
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
L_68B80: ;
    /* 68B80: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 68B81: mov ebp, esp */
    ebp = esp;
    /* 68B83: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 68B86: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 68B87: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 68B8A: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 68B8D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 68B8E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 68B8F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 68B90: je 0x68db3 */
    if (CC_E(fl)) goto L_68DB3;
    /* 68B96: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 68B97: je 0x68d90 */
    if (CC_E(fl)) goto L_68D90;
    /* 68B9D: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 68B9E: jne 0x68dbd */
    if (CC_NE(fl)) goto L_68DBD;
    /* 68BA4: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 68BA7: add eax, -3 */
    eax = lf_add(&fl, eax, 0xFFFFFFFDu, 0xFFFFFFFFu, 0x80000000u);
    /* 68BAA: cmp eax, 0x37 */
    (void)lf_sub(&fl, eax, 0x37u, 0xFFFFFFFFu, 0x80000000u);
    /* 68BAD: ja 0x68dbd */
    if (CC_A(fl)) goto L_68DBD;
    /* 68BB3: movzx eax, byte ptr [eax + 0x68e00] */
    eax = U8((eax + 0x68E00u), 0);
    /* 68BBA: jmp dword ptr [eax*4 + 0x68dc8] */
    switch (eax) {
    case 0: goto L_68BC1;
    case 1: goto L_68C06;
    case 2: goto L_68CD0;
    case 3: goto L_68CE8;
    case 4: goto L_68C3B;
    case 5: goto L_68C23;
    case 6: goto L_68CB8;
    case 7: goto L_68D78;
    case 8: goto L_68D00;
    case 9: goto L_68D18;
    case 10: goto L_68D30;
    case 11: goto L_68D48;
    case 12: goto L_68D60;
    case 13: goto L_68DBD;
    default: goto Lret;
    }
L_68BC1: ;
    /* 68BC1: mov al, byte ptr [0x4d45fc] */
    SET_LO8(eax, U8(0x004D45FCu, 0));
    /* 68BC6: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 68BC8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 68BCA: jne 0x68be9 */
    if (CC_NE(fl)) goto L_68BE9;
    /* 68BCC: push 0x94413fc1 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FC1u;
    /* 68BD1: push 0x552cb1e0 */
    esp -= 4;
    P_U32(esp, 0) = 0x552CB1E0u;
    /* 68BD6: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 68BDB: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 68BE0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 68BE1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 68BE2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 68BE3: mov esp, ebp */
    esp = ebp;
    /* 68BE5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 68BE6: ret 0x10 */
    goto Lret;
L_68BE9: ;
    /* 68BE9: push 0x94413e2e */
    esp -= 4;
    P_U32(esp, 0) = 0x94413E2Eu;
    /* 68BEE: push 0xcd875c80 */
    esp -= 4;
    P_U32(esp, 0) = 0xCD875C80u;
    /* 68BF3: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 68BF8: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 68BFD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 68BFE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 68BFF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 68C00: mov esp, ebp */
    esp = ebp;
    /* 68C02: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 68C03: ret 0x10 */
    goto Lret;
L_68C06: ;
    /* 68C06: push 0x94413fc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FC0u;
    /* 68C0B: push 0x35b0f871 */
    esp -= 4;
    P_U32(esp, 0) = 0x35B0F871u;
    /* 68C10: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 68C15: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 68C17: mov byte ptr [0x4d45fc], 0 */
    U8(0x004D45FCu, 0) = (uint8_t)(0x0u);
    /* 68C1E: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
L_68C23: ;
    /* 68C23: mov ecx, 0x31 */
    ecx = 0x31u;
    /* 68C28: mov esi, 0x55af28 */
    esi = 0x55AF28u;
    /* 68C2D: call 0x7e9b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0007E9B0)(ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 68C32: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 68C33: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 68C34: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 68C35: mov esp, ebp */
    esp = ebp;
    /* 68C37: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 68C38: ret 0x10 */
    goto Lret;
L_68C3B: ;
    /* 68C3B: mov eax, dword ptr [0x55af2c] */
    eax = U32(0x0055AF2Cu, 0);
    /* 68C40: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 68C41: cmp eax, 7 */
    (void)lf_sub(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 68C44: ja 0x68dbd */
    if (CC_A(fl)) goto L_68DBD;
    /* 68C4A: movzx ecx, byte ptr [eax + 0x68e44] */
    ecx = U8((eax + 0x68E44u), 0);
    /* 68C51: jmp dword ptr [ecx*4 + 0x68e38] */
    switch (ecx) {
    case 0: goto L_68DBD;
    case 1: goto L_68C58;
    case 2: goto L_68DBD;
    default: goto Lret;
    }
L_68C58: ;
    /* 68C58: mov al, byte ptr [0x556bea] */
    SET_LO8(eax, U8(0x00556BEAu, 0));
    /* 68C5D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 68C5F: je 0x68c6b */
    if (CC_E(fl)) goto L_68C6B;
    /* 68C61: mov ecx, 0x556be0 */
    ecx = 0x556BE0u;
    /* 68C66: call 0xd1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D1830)(ecx);
L_68C6B: ;
    /* 68C6B: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 68C71: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 68C74: mov ecx, dword ptr [eax + 0x2304] */
    ecx = U32((eax + 0x2304u), 0);
    /* 68C7A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 68C7C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 68C7E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 68C7F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 68C81: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 68C83: mov ebx, 0x556be0 */
    ebx = 0x556BE0u;
    /* 68C88: call 0xd0c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000D0C80)(ecx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 68C8D: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 68C92: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 68C94: je 0x68ca0 */
    if (CC_E(fl)) goto L_68CA0;
    /* 68C96: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 68C9B: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
L_68CA0: ;
    /* 68CA0: mov dword ptr [0x55af2c], 1 */
    U32(0x0055AF2Cu, 0) = (uint32_t)(0x1u);
    /* 68CAA: call 0x188a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000188A0)();
    /* 68CAF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 68CB0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 68CB1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 68CB2: mov esp, ebp */
    esp = ebp;
    /* 68CB4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 68CB5: ret 0x10 */
    goto Lret;
L_68CB8: ;
    /* 68CB8: mov ecx, 0x32 */
    ecx = 0x32u;
    /* 68CBD: mov esi, 0x55af28 */
    esi = 0x55AF28u;
    /* 68CC2: call 0x7e9b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0007E9B0)(ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 68CC7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 68CC8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 68CC9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 68CCA: mov esp, ebp */
    esp = ebp;
    /* 68CCC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 68CCD: ret 0x10 */
    goto Lret;
L_68CD0: ;
    /* 68CD0: mov ecx, 0x2e */
    ecx = 0x2Eu;
    /* 68CD5: mov esi, 0x55af28 */
    esi = 0x55AF28u;
    /* 68CDA: call 0x7e9b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0007E9B0)(ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 68CDF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 68CE0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 68CE1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 68CE2: mov esp, ebp */
    esp = ebp;
    /* 68CE4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 68CE5: ret 0x10 */
    goto Lret;
L_68CE8: ;
    /* 68CE8: mov ecx, 0x2f */
    ecx = 0x2Fu;
    /* 68CED: mov esi, 0x55af28 */
    esi = 0x55AF28u;
    /* 68CF2: call 0x7e9b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0007E9B0)(ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 68CF7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 68CF8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 68CF9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 68CFA: mov esp, ebp */
    esp = ebp;
    /* 68CFC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 68CFD: ret 0x10 */
    goto Lret;
L_68D00: ;
    /* 68D00: mov ecx, 0x36 */
    ecx = 0x36u;
    /* 68D05: mov esi, 0x55af28 */
    esi = 0x55AF28u;
    /* 68D0A: call 0x7e9b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0007E9B0)(ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 68D0F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 68D10: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 68D11: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 68D12: mov esp, ebp */
    esp = ebp;
    /* 68D14: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 68D15: ret 0x10 */
    goto Lret;
L_68D18: ;
    /* 68D18: mov ecx, 0x37 */
    ecx = 0x37u;
    /* 68D1D: mov esi, 0x55af28 */
    esi = 0x55AF28u;
    /* 68D22: call 0x7e9b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0007E9B0)(ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 68D27: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 68D28: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 68D29: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 68D2A: mov esp, ebp */
    esp = ebp;
    /* 68D2C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 68D2D: ret 0x10 */
    goto Lret;
L_68D30: ;
    /* 68D30: mov ecx, 0x38 */
    ecx = 0x38u;
    /* 68D35: mov esi, 0x55af28 */
    esi = 0x55AF28u;
    /* 68D3A: call 0x7e9b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0007E9B0)(ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 68D3F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 68D40: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 68D41: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 68D42: mov esp, ebp */
    esp = ebp;
    /* 68D44: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 68D45: ret 0x10 */
    goto Lret;
L_68D48: ;
    /* 68D48: mov ecx, 0x39 */
    ecx = 0x39u;
    /* 68D4D: mov esi, 0x55af28 */
    esi = 0x55AF28u;
    /* 68D52: call 0x7e9b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0007E9B0)(ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 68D57: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 68D58: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 68D59: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 68D5A: mov esp, ebp */
    esp = ebp;
    /* 68D5C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 68D5D: ret 0x10 */
    goto Lret;
L_68D60: ;
    /* 68D60: mov ecx, 0x3a */
    ecx = 0x3Au;
    /* 68D65: mov esi, 0x55af28 */
    esi = 0x55AF28u;
    /* 68D6A: call 0x7e9b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0007E9B0)(ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 68D6F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 68D70: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 68D71: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 68D72: mov esp, ebp */
    esp = ebp;
    /* 68D74: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 68D75: ret 0x10 */
    goto Lret;
L_68D78: ;
    /* 68D78: mov ecx, 0x33 */
    ecx = 0x33u;
    /* 68D7D: mov esi, 0x55af28 */
    esi = 0x55AF28u;
    /* 68D82: call 0x7e9b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0007E9B0)(ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 68D87: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 68D88: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 68D89: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 68D8A: mov esp, ebp */
    esp = ebp;
    /* 68D8C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 68D8D: ret 0x10 */
    goto Lret;
L_68D90: ;
    /* 68D90: mov ecx, dword ptr [0x3f9f74] */
    ecx = U32(0x003F9F74u, 0);
    /* 68D96: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 68D98: je 0x68dbd */
    if (CC_E(fl)) goto L_68DBD;
    /* 68D9A: mov eax, dword ptr [0x3f9f78] */
    eax = U32(0x003F9F78u, 0);
    /* 68D9F: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 68DA1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 68DA3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 68DA5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 68DA6: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 68DA8: call dword ptr [edx] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn4, U32((edx), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 68DAA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 68DAB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 68DAC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 68DAD: mov esp, ebp */
    esp = ebp;
    /* 68DAF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 68DB0: ret 0x10 */
    goto Lret;
L_68DB3: ;
    /* 68DB3: mov esi, 0x55af28 */
    esi = 0x55AF28u;
    /* 68DB8: call 0x7e420 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0007E420)(esi);
L_68DBD: ;
    /* 68DBD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 68DBE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 68DBF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 68DC0: mov esp, ebp */
    esp = ebp;
    /* 68DC2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 68DC3: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
