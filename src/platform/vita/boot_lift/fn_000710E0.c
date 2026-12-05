/* 0x000710E0 — elevado automáticamente de 274 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00058BE0(void);
extern void fn_000D0C80(void);
extern void fn_000D1830(void);
extern void fn_000D4AF0(void);
extern void fn_000D5ED0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000710E0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1895);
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
L_710E0: ;
    /* 710E0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 710E1: mov al, byte ptr [0x556bea] */
    SET_LO8(eax, U8(0x00556BEAu, 0));
    /* 710E6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 710E8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 710E9: je 0x710f5 */
    if (CC_E(fl)) goto L_710F5;
    /* 710EB: mov ecx, 0x556be0 */
    ecx = 0x556BE0u;
    /* 710F0: call 0xd1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D1830)(ecx);
L_710F5: ;
    /* 710F5: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 710F9: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 710FC: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 710FF: ja 0x711ed */
    if (CC_A(fl)) goto L_711ED;
    /* 71105: jmp dword ptr [eax*4 + 0x711f4] */
    switch (eax) {
    case 0: goto L_7110C;
    case 1: goto L_7110C;
    case 2: goto L_7114A;
    case 3: goto L_71162;
    case 4: goto L_711A2;
    default: goto Lret;
    }
L_7110C: ;
    /* 7110C: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 71112: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 71115: mov eax, dword ptr [edx + 0x2304] */
    eax = U32((edx + 0x2304u), 0);
    /* 7111B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7111D: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7111F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 71120: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 71122: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 71124: mov ebx, 0x556be0 */
    ebx = 0x556BE0u;
    /* 71129: call 0xd0c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000D0C80)(ecx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 7112E: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 71133: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 71135: je 0x711ed */
    if (CC_E(fl)) goto L_711ED;
    /* 7113B: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 71140: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
    /* 71145: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 71146: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 71147: ret 4 */
    goto Lret;
L_7114A: ;
    /* 7114A: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 71150: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 71153: mov eax, dword ptr [edx + 0x22e0] */
    eax = U32((edx + 0x22E0u), 0);
    /* 71159: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7115B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7115D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7115E: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 71160: jmp 0x711b8 */
    goto L_711B8;
L_71162: ;
    /* 71162: mov eax, dword ptr [0x4d2390] */
    eax = U32(0x004D2390u, 0);
    /* 71167: mov ecx, dword ptr [0x44ced4] */
    ecx = U32(0x0044CED4u, 0);
    /* 7116D: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 71173: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 71175: mov dword ptr [0x44ced8], eax */
    U32(0x0044CED8u, 0) = (uint32_t)(eax);
    /* 7117A: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 7117D: mov edx, dword ptr [0x467af4] */
    edx = U32(0x00467AF4u, 0);
    /* 71183: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 71187: mov ecx, dword ptr [eax + 0x210] */
    ecx = U32((eax + 0x210u), 0);
    /* 7118D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7118E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7118F: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 71193: call 0x58be0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00058BE0)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 71198: mov eax, dword ptr [0x467af4] */
    eax = U32(0x00467AF4u, 0);
    /* 7119D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 711A0: jmp 0x711b1 */
    goto L_711B1;
L_711A2: ;
    /* 711A2: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 711A8: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 711AB: mov eax, dword ptr [edx + 0x218] */
    eax = U32((edx + 0x218u), 0);
L_711B1: ;
    /* 711B1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 711B3: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 711B5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 711B6: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
L_711B8: ;
    /* 711B8: mov ebx, 0x556be0 */
    ebx = 0x556BE0u;
    /* 711BD: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 711BF: call 0xd0c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000D0C80)(ecx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 711C4: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 711C9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 711CB: je 0x711d7 */
    if (CC_E(fl)) goto L_711D7;
    /* 711CD: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 711D2: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
L_711D7: ;
    /* 711D7: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 711D9: push 0x108 */
    esp -= 4;
    P_U32(esp, 0) = 0x108u;
    /* 711DE: mov edx, 3 */
    edx = 0x3u;
    /* 711E3: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 711E8: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_711ED: ;
    /* 711ED: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 711EE: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 711EF: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
