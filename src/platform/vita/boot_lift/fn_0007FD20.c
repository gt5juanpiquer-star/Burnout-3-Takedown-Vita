/* 0x0007FD20 — elevado automáticamente de 584 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00058BE0(void);
extern void fn_00080560(void);
extern void fn_000D0C80(void);
extern void fn_000D1830(void);
extern void fn_000D4AF0(void);
extern void fn_000D5ED0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0007FD20(uint32_t esi, uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2032);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(304), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 304 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_7FD20: ;
    /* 7FD20: mov al, byte ptr [0x556bea] */
    SET_LO8(eax, U8(0x00556BEAu, 0));
    /* 7FD25: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7FD28: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7FD2A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7FD2B: je 0x7fd37 */
    if (CC_E(fl)) goto L_7FD37;
    /* 7FD2D: mov ecx, 0x556be0 */
    ecx = 0x556BE0u;
    /* 7FD32: call 0xd1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D1830)(ecx);
L_7FD37: ;
    /* 7FD37: cmp edi, 0xf */
    (void)lf_sub(&fl, edi, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 7FD3A: ja 0x7ff63 */
    if (CC_A(fl)) goto L_7FF63;
    /* 7FD40: jmp dword ptr [edi*4 + 0x7ff68] */
    switch (edi) {
    case 0: goto L_7FD5F;
    case 1: goto L_7FF63;
    case 2: goto L_7FE61;
    case 3: goto L_7FD47;
    case 4: goto L_7FD8A;
    case 5: goto L_7FDB5;
    case 6: goto L_7FDFD;
    case 7: goto L_7FF63;
    case 8: goto L_7FF63;
    case 9: goto L_7FE1E;
    case 10: goto L_7FE49;
    case 11: goto L_7FE9F;
    case 12: goto L_7FF63;
    case 13: goto L_7FF18;
    case 14: goto L_7FEB7;
    case 15: goto L_7FF07;
    default: goto Lret;
    }
L_7FD47: ;
    /* 7FD47: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 7FD4C: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 7FD4F: mov edx, dword ptr [ecx + 0x218] */
    edx = U32((ecx + 0x218u), 0);
    /* 7FD55: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7FD57: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7FD59: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7FD5A: jmp 0x7ff2c */
    goto L_7FF2C;
L_7FD5F: ;
    /* 7FD5F: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 7FD64: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 7FD67: mov edx, dword ptr [ecx + 0x2304] */
    edx = U32((ecx + 0x2304u), 0);
    /* 7FD6D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7FD6F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7FD71: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7FD72: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7FD74: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 7FD76: mov ebx, 0x556be0 */
    ebx = 0x556BE0u;
    /* 7FD7B: call 0xd0c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000D0C80)(ecx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 7FD80: call 0x80560 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00080560)();
    /* 7FD85: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7FD86: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7FD89: ret  */
    goto Lret;
L_7FD8A: ;
    /* 7FD8A: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 7FD8F: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 7FD92: mov edx, dword ptr [ecx + 0x2300] */
    edx = U32((ecx + 0x2300u), 0);
    /* 7FD98: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7FD9A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7FD9C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7FD9D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7FD9F: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 7FDA1: mov ebx, 0x556be0 */
    ebx = 0x556BE0u;
    /* 7FDA6: call 0xd0c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000D0C80)(ecx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 7FDAB: call 0x80560 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00080560)();
    /* 7FDB0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7FDB1: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7FDB4: ret  */
    goto Lret;
L_7FDB5: ;
    /* 7FDB5: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 7FDBA: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 7FDBD: mov edx, dword ptr [ecx + 0x22ec] */
    edx = U32((ecx + 0x22ECu), 0);
    /* 7FDC3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7FDC5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7FDC7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7FDC8: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 7FDCA: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 7FDCC: mov ebx, 0x556be0 */
    ebx = 0x556BE0u;
    /* 7FDD1: call 0xd0c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000D0C80)(ecx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 7FDD6: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 7FDDB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7FDDD: je 0x7fe31 */
    if (CC_E(fl)) goto L_7FE31;
    /* 7FDDF: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 7FDE4: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
    /* 7FDE9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7FDEB: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 7FDED: mov edx, 3 */
    edx = 0x3u;
    /* 7FDF2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7FDF3: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 7FDF8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7FDF9: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7FDFC: ret  */
    goto Lret;
L_7FDFD: ;
    /* 7FDFD: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 7FE02: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 7FE05: mov edx, dword ptr [ecx + 0x22b8] */
    edx = U32((ecx + 0x22B8u), 0);
    /* 7FE0B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7FE0D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7FE0F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7FE10: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 7FE12: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 7FE14: mov ebx, 0x556be0 */
    ebx = 0x556BE0u;
    /* 7FE19: call 0xd0c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000D0C80)(ecx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
L_7FE1E: ;
    /* 7FE1E: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 7FE23: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7FE25: je 0x7fe31 */
    if (CC_E(fl)) goto L_7FE31;
    /* 7FE27: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 7FE2C: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
L_7FE31: ;
    /* 7FE31: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7FE33: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 7FE35: mov edx, 3 */
    edx = 0x3u;
    /* 7FE3A: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 7FE3F: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 7FE44: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7FE45: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7FE48: ret  */
    goto Lret;
L_7FE49: ;
    /* 7FE49: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 7FE4E: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 7FE51: mov edx, dword ptr [ecx + 0x22f8] */
    edx = U32((ecx + 0x22F8u), 0);
    /* 7FE57: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7FE59: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7FE5B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7FE5C: jmp 0x7ff2c */
    goto L_7FF2C;
L_7FE61: ;
    /* 7FE61: mov eax, dword ptr [0x4d2390] */
    eax = U32(0x004D2390u, 0);
    /* 7FE66: mov ecx, dword ptr [0x44ced4] */
    ecx = U32(0x0044CED4u, 0);
    /* 7FE6C: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 7FE72: mov dword ptr [0x44ced8], eax */
    U32(0x0044CED8u, 0) = (uint32_t)(eax);
    /* 7FE77: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7FE79: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 7FE7C: mov edx, dword ptr [esi + 0x10] */
    edx = U32((esi + 0x10u), 0);
    /* 7FE7F: mov dword ptr [esp + 8], ecx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ecx);
    /* 7FE83: mov ecx, dword ptr [eax + 0x214] */
    ecx = U32((eax + 0x214u), 0);
    /* 7FE89: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7FE8A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7FE8B: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 7FE8F: call 0x58be0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00058BE0)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 7FE94: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 7FE97: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7FE9A: jmp 0x7ff27 */
    goto L_7FF27;
L_7FE9F: ;
    /* 7FE9F: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 7FEA5: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 7FEA8: mov eax, dword ptr [edx + 0x220] */
    eax = U32((edx + 0x220u), 0);
    /* 7FEAE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7FEB0: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7FEB2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7FEB3: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 7FEB5: jmp 0x7ff2e */
    goto L_7FF2E;
L_7FEB7: ;
    /* 7FEB7: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 7FEBD: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 7FEC0: mov eax, dword ptr [edx + 0x22f0] */
    eax = U32((edx + 0x22F0u), 0);
    /* 7FEC6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7FEC8: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7FECA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7FECB: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7FECD: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 7FECF: mov ebx, 0x556be0 */
    ebx = 0x556BE0u;
    /* 7FED4: call 0xd0c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000D0C80)(ecx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 7FED9: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 7FEDE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7FEE0: je 0x7feec */
    if (CC_E(fl)) goto L_7FEEC;
    /* 7FEE2: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 7FEE7: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
L_7FEEC: ;
    /* 7FEEC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7FEEE: push 0x108 */
    esp -= 4;
    P_U32(esp, 0) = 0x108u;
    /* 7FEF3: mov edx, 3 */
    edx = 0x3u;
    /* 7FEF8: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 7FEFD: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 7FF02: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7FF03: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7FF06: ret  */
    goto Lret;
L_7FF07: ;
    /* 7FF07: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 7FF0D: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 7FF10: mov eax, dword ptr [edx + 0x22f4] */
    eax = U32((edx + 0x22F4u), 0);
    /* 7FF16: jmp 0x7ff27 */
    goto L_7FF27;
L_7FF18: ;
    /* 7FF18: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 7FF1E: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 7FF21: mov eax, dword ptr [edx + 0x3004] */
    eax = U32((edx + 0x3004u), 0);
L_7FF27: ;
    /* 7FF27: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7FF29: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7FF2B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
L_7FF2C: ;
    /* 7FF2C: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
L_7FF2E: ;
    /* 7FF2E: mov ebx, 0x556be0 */
    ebx = 0x556BE0u;
    /* 7FF33: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 7FF35: call 0xd0c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000D0C80)(ecx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 7FF3A: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 7FF3F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7FF41: je 0x7ff4d */
    if (CC_E(fl)) goto L_7FF4D;
    /* 7FF43: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 7FF48: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
L_7FF4D: ;
    /* 7FF4D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7FF4F: push 0x109 */
    esp -= 4;
    P_U32(esp, 0) = 0x109u;
    /* 7FF54: mov edx, 3 */
    edx = 0x3u;
    /* 7FF59: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 7FF5E: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_7FF63: ;
    /* 7FF63: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7FF64: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7FF67: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
