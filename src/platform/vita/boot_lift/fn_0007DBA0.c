/* 0x0007DBA0 — elevado automáticamente de 725 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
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

uint32_t fn_0007DBA0(uint32_t esi, uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2013);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(352), esp;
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
    esp = lf_base + 352 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_7DBA0: ;
    /* 7DBA0: mov al, byte ptr [0x556bea] */
    SET_LO8(eax, U8(0x00556BEAu, 0));
    /* 7DBA5: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7DBA8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7DBAA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7DBAB: je 0x7dbb7 */
    if (CC_E(fl)) goto L_7DBB7;
    /* 7DBAD: mov ecx, 0x556be0 */
    ecx = 0x556BE0u;
    /* 7DBB2: call 0xd1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D1830)(ecx);
L_7DBB7: ;
    /* 7DBB7: cmp edi, 0xf */
    (void)lf_sub(&fl, edi, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 7DBBA: ja 0x7ddac */
    if (CC_A(fl)) goto L_7DDAC;
    /* 7DBC0: jmp dword ptr [edi*4 + 0x7de78] */
    switch (edi) {
    case 0: goto L_7DC27;
    case 1: goto L_7DBC7;
    case 2: goto L_7DDAC;
    case 3: goto L_7DC52;
    case 4: goto L_7DC7D;
    case 5: goto L_7DCD6;
    case 6: goto L_7DBDF;
    case 7: goto L_7DC0F;
    case 8: goto L_7DD22;
    case 9: goto L_7DD37;
    case 10: goto L_7DBF7;
    case 11: goto L_7DDAC;
    case 12: goto L_7DCF7;
    case 13: goto L_7DDAC;
    case 14: goto L_7DDB1;
    case 15: goto L_7DE1B;
    default: goto Lret;
    }
L_7DBC7: ;
    /* 7DBC7: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 7DBCC: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 7DBCF: mov edx, dword ptr [ecx + 0x2310] */
    edx = U32((ecx + 0x2310u), 0);
    /* 7DBD5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7DBD7: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7DBD9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7DBDA: jmp 0x7dd75 */
    goto L_7DD75;
L_7DBDF: ;
    /* 7DBDF: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 7DBE4: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 7DBE7: mov edx, dword ptr [ecx + 0x22f0] */
    edx = U32((ecx + 0x22F0u), 0);
    /* 7DBED: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7DBEF: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7DBF1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7DBF2: jmp 0x7dd75 */
    goto L_7DD75;
L_7DBF7: ;
    /* 7DBF7: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 7DBFC: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 7DBFF: mov edx, dword ptr [ecx + 0x218] */
    edx = U32((ecx + 0x218u), 0);
    /* 7DC05: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7DC07: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7DC09: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7DC0A: jmp 0x7dd75 */
    goto L_7DD75;
L_7DC0F: ;
    /* 7DC0F: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 7DC14: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 7DC17: mov edx, dword ptr [ecx + 0x22f4] */
    edx = U32((ecx + 0x22F4u), 0);
    /* 7DC1D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7DC1F: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7DC21: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7DC22: jmp 0x7dd75 */
    goto L_7DD75;
L_7DC27: ;
    /* 7DC27: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 7DC2C: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 7DC2F: mov edx, dword ptr [ecx + 0x2304] */
    edx = U32((ecx + 0x2304u), 0);
    /* 7DC35: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7DC37: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7DC39: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7DC3A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7DC3C: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 7DC3E: mov ebx, 0x556be0 */
    ebx = 0x556BE0u;
    /* 7DC43: call 0xd0c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000D0C80)(ecx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 7DC48: call 0x80560 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00080560)();
    /* 7DC4D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7DC4E: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7DC51: ret  */
    goto Lret;
L_7DC52: ;
    /* 7DC52: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 7DC57: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 7DC5A: mov edx, dword ptr [ecx + 0x2300] */
    edx = U32((ecx + 0x2300u), 0);
    /* 7DC60: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7DC62: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7DC64: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7DC65: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7DC67: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 7DC69: mov ebx, 0x556be0 */
    ebx = 0x556BE0u;
    /* 7DC6E: call 0xd0c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000D0C80)(ecx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 7DC73: call 0x80560 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00080560)();
    /* 7DC78: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7DC79: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7DC7C: ret  */
    goto Lret;
L_7DC7D: ;
    /* 7DC7D: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 7DC82: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 7DC85: mov edx, dword ptr [ecx + 0x22ec] */
    edx = U32((ecx + 0x22ECu), 0);
    /* 7DC8B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7DC8D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7DC8F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7DC90: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 7DC92: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 7DC94: mov ebx, 0x556be0 */
    ebx = 0x556BE0u;
    /* 7DC99: call 0xd0c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000D0C80)(ecx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 7DC9E: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 7DCA3: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 7DCA5: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 7DCA7: je 0x7dcb3 */
    if (CC_E(fl)) goto L_7DCB3;
    /* 7DCA9: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 7DCAE: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
L_7DCB3: ;
    /* 7DCB3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7DCB4: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 7DCB6: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 7DCBB: mov edx, 3 */
    edx = 0x3u;
    /* 7DCC0: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 7DCC5: mov byte ptr [0x567a01], bl */
    U8(0x00567A01u, 0) = (uint8_t)(LO8(ebx));
    /* 7DCCB: mov byte ptr [0x567a02], bl */
    U8(0x00567A02u, 0) = (uint8_t)(LO8(ebx));
    /* 7DCD1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7DCD2: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7DCD5: ret  */
    goto Lret;
L_7DCD6: ;
    /* 7DCD6: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 7DCDB: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 7DCDE: mov edx, dword ptr [ecx + 0x22b8] */
    edx = U32((ecx + 0x22B8u), 0);
    /* 7DCE4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7DCE6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7DCE8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7DCE9: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 7DCEB: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 7DCED: mov ebx, 0x556be0 */
    ebx = 0x556BE0u;
    /* 7DCF2: call 0xd0c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000D0C80)(ecx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
L_7DCF7: ;
    /* 7DCF7: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 7DCFC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7DCFE: je 0x7dd0a */
    if (CC_E(fl)) goto L_7DD0A;
    /* 7DD00: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 7DD05: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
L_7DD0A: ;
    /* 7DD0A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7DD0C: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 7DD0E: mov edx, 3 */
    edx = 0x3u;
    /* 7DD13: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 7DD18: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 7DD1D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7DD1E: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7DD21: ret  */
    goto Lret;
L_7DD22: ;
    /* 7DD22: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 7DD27: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 7DD2A: mov edx, dword ptr [ecx + 0x22f8] */
    edx = U32((ecx + 0x22F8u), 0);
    /* 7DD30: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7DD32: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7DD34: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7DD35: jmp 0x7dd75 */
    goto L_7DD75;
L_7DD37: ;
    /* 7DD37: mov eax, dword ptr [0x4d2390] */
    eax = U32(0x004D2390u, 0);
    /* 7DD3C: mov ecx, dword ptr [0x44ced4] */
    ecx = U32(0x0044CED4u, 0);
    /* 7DD42: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 7DD48: mov dword ptr [0x44ced8], eax */
    U32(0x0044CED8u, 0) = (uint32_t)(eax);
    /* 7DD4D: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7DD4F: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 7DD52: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 7DD55: mov dword ptr [esp + 8], ecx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ecx);
    /* 7DD59: mov ecx, dword ptr [eax + 0x214] */
    ecx = U32((eax + 0x214u), 0);
    /* 7DD5F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7DD60: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7DD61: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 7DD65: call 0x58be0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00058BE0)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 7DD6A: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 7DD6D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7DD70: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7DD72: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7DD74: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
L_7DD75: ;
    /* 7DD75: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7DD77: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 7DD79: mov ebx, 0x556be0 */
    ebx = 0x556BE0u;
    /* 7DD7E: call 0xd0c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000D0C80)(ecx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 7DD83: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 7DD88: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7DD8A: je 0x7dd96 */
    if (CC_E(fl)) goto L_7DD96;
    /* 7DD8C: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 7DD91: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
L_7DD96: ;
    /* 7DD96: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7DD98: push 0x109 */
    esp -= 4;
    P_U32(esp, 0) = 0x109u;
    /* 7DD9D: mov edx, 3 */
    edx = 0x3u;
    /* 7DDA2: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 7DDA7: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_7DDAC: ;
    /* 7DDAC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7DDAD: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7DDB0: ret  */
    goto Lret;
L_7DDB1: ;
    /* 7DDB1: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 7DDB7: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 7DDBA: mov eax, dword ptr [edx + 0x220] */
    eax = U32((edx + 0x220u), 0);
    /* 7DDC0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7DDC2: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7DDC4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7DDC5: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 7DDC7: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 7DDC9: mov ebx, 0x556be0 */
    ebx = 0x556BE0u;
    /* 7DDCE: call 0xd0c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000D0C80)(ecx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 7DDD3: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 7DDD8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7DDDA: je 0x7dde6 */
    if (CC_E(fl)) goto L_7DDE6;
    /* 7DDDC: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 7DDE1: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
L_7DDE6: ;
    /* 7DDE6: cmp dword ptr [esi + 4], 0x12 */
    (void)lf_sub(&fl, U32((esi + 0x4u), 0), 0x12u, 0xFFFFFFFFu, 0x80000000u);
    /* 7DDEA: mov edx, 3 */
    edx = 0x3u;
    /* 7DDEF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7DDF1: jne 0x7de07 */
    if (CC_NE(fl)) goto L_7DE07;
    /* 7DDF3: push 0x105 */
    esp -= 4;
    P_U32(esp, 0) = 0x105u;
    /* 7DDF8: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 7DDFD: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 7DE02: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7DE03: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7DE06: ret  */
    goto Lret;
L_7DE07: ;
    /* 7DE07: push 0x109 */
    esp -= 4;
    P_U32(esp, 0) = 0x109u;
    /* 7DE0C: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 7DE11: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 7DE16: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7DE17: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7DE1A: ret  */
    goto Lret;
L_7DE1B: ;
    /* 7DE1B: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 7DE21: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 7DE24: mov eax, dword ptr [edx + 0x22e0] */
    eax = U32((edx + 0x22E0u), 0);
    /* 7DE2A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7DE2C: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7DE2E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7DE2F: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 7DE31: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 7DE33: mov ebx, 0x556be0 */
    ebx = 0x556BE0u;
    /* 7DE38: call 0xd0c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000D0C80)(ecx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 7DE3D: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 7DE42: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7DE44: je 0x7de50 */
    if (CC_E(fl)) goto L_7DE50;
    /* 7DE46: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 7DE4B: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
L_7DE50: ;
    /* 7DE50: cmp dword ptr [esi + 4], 0x12 */
    (void)lf_sub(&fl, U32((esi + 0x4u), 0), 0x12u, 0xFFFFFFFFu, 0x80000000u);
    /* 7DE54: jne 0x7dd96 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_7DD96; }
    /* 7DE5A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7DE5C: push 0x105 */
    esp -= 4;
    P_U32(esp, 0) = 0x105u;
    /* 7DE61: mov edx, 3 */
    edx = 0x3u;
    /* 7DE66: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 7DE6B: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 7DE70: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7DE71: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7DE74: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
