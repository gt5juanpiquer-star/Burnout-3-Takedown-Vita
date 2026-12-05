/* 0x0009EBA0 — elevado automáticamente de 371 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00062D00(void);
extern void fn_0009D7B0(void);
extern void fn_000CB0A0(void);
extern void fn_000CE1C0(void);
extern void fn_000E30E0(void);
extern void fn_000ED540(void);
extern void fn_000EDE50(void);
extern void fn_000EDE80(void);
extern void fn_000EE180(void);
extern void fn_001B2F30(void);
extern void fn_001B3000(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_f_u_u_u)(uint32_t, float, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0009EBA0(uint32_t esi)
{
    XB_COV(2281);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 224 - 4;
    P_U32(esp, 0) = 0;
L_9EBA0: ;
    /* 9EBA0: mov al, byte ptr [esi + 0x1b15] */
    SET_LO8(eax, U8((esi + 0x1B15u), 0));
    /* 9EBA6: sub esp, 0x48 */
    esp = lf_sub(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 9EBA9: cmp al, 5 */
    (void)lf_sub(&fl, LO8(eax), 0x5u, 0xFFu, 0x80u);
    /* 9EBAB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9EBAC: jne 0x9ed0e */
    if (CC_NE(fl)) goto L_9ED0E;
    /* 9EBB2: mov eax, dword ptr [0x554304] */
    eax = U32(0x00554304u, 0);
    /* 9EBB7: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9EBB9: cmp word ptr [eax], cx */
    (void)lf_sub(&fl, U16((eax), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 9EBBC: je 0x9ed0e */
    if (CC_E(fl)) goto L_9ED0E;
L_9EBC2: ;
    /* 9EBC2: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9EBC3: cmp word ptr [eax + ecx*2], 0 */
    (void)lf_sub(&fl, U16((eax + ecx * 2), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 9EBC8: jne 0x9ebc2 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_9EBC2; }
    /* 9EBCA: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9EBCC: jle 0x9ed0e */
    if (CC_LE(fl)) goto L_9ED0E;
    /* 9EBD2: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 9EBD4: lea ecx, [esi + 0x15a4] */
    ecx = (esi + 0x15A4u);
    /* 9EBDA: call 0x1b2f30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001B2F30)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 9EBDF: movzx eax, word ptr [esi + 0x1af8] */
    eax = U16((esi + 0x1AF8u), 0);
    /* 9EBE6: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 9EBE9: mov ecx, esi */
    ecx = esi;
    /* 9EBEB: call 0x9d7b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0009D7B0)(eax, ecx);
    /* 9EBF0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9EBF2: je 0x9ecf7 */
    if (CC_E(fl)) goto L_9ECF7;
    /* 9EBF8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9EBFA: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9EBFC: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 9EC01: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 9EC06: mov byte ptr [esi + 0x1b15], 1 */
    U8((esi + 0x1B15u), 0) = (uint8_t)(0x1u);
    /* 9EC0D: mov al, byte ptr [0x554cca] */
    SET_LO8(eax, U8(0x00554CCAu, 0));
    /* 9EC12: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9EC14: je 0x9ec20 */
    if (CC_E(fl)) goto L_9EC20;
    /* 9EC16: mov ecx, 0x554cc0 */
    ecx = 0x554CC0u;
    /* 9EC1B: call 0xed540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000ED540)(ecx);
L_9EC20: ;
    /* 9EC20: mov al, byte ptr [0x554d0a] */
    SET_LO8(eax, U8(0x00554D0Au, 0));
    /* 9EC25: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9EC27: je 0x9ec33 */
    if (CC_E(fl)) goto L_9EC33;
    /* 9EC29: mov ecx, 0x554d00 */
    ecx = 0x554D00u;
    /* 9EC2E: call 0xede50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000EDE50)(ecx);
L_9EC33: ;
    /* 9EC33: mov al, byte ptr [0x554d2a] */
    SET_LO8(eax, U8(0x00554D2Au, 0));
    /* 9EC38: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9EC3A: je 0x9ec46 */
    if (CC_E(fl)) goto L_9EC46;
    /* 9EC3C: mov ecx, 0x554d20 */
    ecx = 0x554D20u;
    /* 9EC41: call 0xee180 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000EE180)(ecx);
L_9EC46: ;
    /* 9EC46: mov al, byte ptr [0x556372] */
    SET_LO8(eax, U8(0x00556372u, 0));
    /* 9EC4B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9EC4D: je 0x9ec59 */
    if (CC_E(fl)) goto L_9EC59;
    /* 9EC4F: mov ecx, 0x556368 */
    ecx = 0x556368u;
    /* 9EC54: call 0xe30e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E30E0)(ecx);
L_9EC59: ;
    /* 9EC59: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 9EC5B: lea edx, [esi + 0x10] */
    edx = (esi + 0x10u);
    /* 9EC5E: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 9EC62: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* 9EC67: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 9EC6D: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 9EC70: mov ecx, dword ptr [edx + 0x1c8] */
    ecx = U32((edx + 0x1C8u), 0);
    /* 9EC76: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 9EC7A: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 9EC7E: mov eax, dword ptr [esi + 0x1274] */
    eax = U32((esi + 0x1274u), 0);
    /* 9EC84: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 9EC87: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9EC88: lea eax, [esp + 8] */
    eax = (esp + 0x8u);
    /* 9EC8C: call 0x62d00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00062D00)(eax, ecx, P_U32(esp, 0));
    /* 9EC91: mov ecx, dword ptr [esi + 0x1274] */
    ecx = U32((esi + 0x1274u), 0);
    /* 9EC97: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 9EC9F: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 9ECA2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9ECA4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9ECA6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9ECA7: mov edi, 0x550ff8 */
    edi = 0x550FF8u;
    /* 9ECAC: call 0xcb0a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_f_u_u_u)fn_000CB0A0)(edi, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 9ECB1: mov edx, dword ptr [0x56ee40] */
    edx = U32(0x0056EE40u, 0);
    /* 9ECB7: mov eax, dword ptr [esi + 0x1274] */
    eax = U32((esi + 0x1274u), 0);
    /* 9ECBD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9ECBF: push 0x67 */
    esp -= 4;
    P_U32(esp, 0) = 0x67u;
    /* 9ECC1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9ECC2: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 9ECC4: push 0x42000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42000000u;
    /* 9ECC9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9ECCA: push 0x405798 */
    esp -= 4;
    P_U32(esp, 0) = 0x405798u;
    /* 9ECCF: push 0x4a3370 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A3370u;
    /* 9ECD4: push 0x405790 */
    esp -= 4;
    P_U32(esp, 0) = 0x405790u;
    /* 9ECD9: push 0x405788 */
    esp -= 4;
    P_U32(esp, 0) = 0x405788u;
    /* 9ECDE: push 0x405780 */
    esp -= 4;
    P_U32(esp, 0) = 0x405780u;
    /* 9ECE3: mov eax, 3 */
    eax = 0x3u;
    /* 9ECE8: mov edi, 0x554d20 */
    edi = 0x554D20u;
    /* 9ECED: call 0xede80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_000EDE80)(eax, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    esp += 44;
    /* 9ECF2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9ECF3: add esp, 0x48 */
    esp = lf_add(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 9ECF6: ret  */
    goto Lret;
L_9ECF7: ;
    /* 9ECF7: cmp byte ptr [esi + 0x1b15], 5 */
    (void)lf_sub(&fl, U8((esi + 0x1B15u), 0), 0x5u, 0xFFu, 0x80u);
    /* 9ECFE: jne 0x9ed0e */
    if (CC_NE(fl)) goto L_9ED0E;
    /* 9ED00: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9ED02: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9ED04: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 9ED09: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
L_9ED0E: ;
    /* 9ED0E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9ED0F: add esp, 0x48 */
    esp = lf_add(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 9ED12: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
