/* 0x00080CC0 — elevado automáticamente de 472 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00017920(void);
extern void fn_00017960(void);
extern void fn_000179A0(void);
extern void fn_000179E0(void);
extern void fn_00017A20(void);
extern void fn_000CB3B0(void);
extern void fn_000CB3E0(void);
extern void fn_000EA1A0(void);
extern void fn_000EAA40(void);
extern void fn_000EAD50(void);
extern void fn_000EADB0(void);
extern void fn_00141350(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00080CC0(uint32_t ecx)
{
    XB_COV(2043);
    { extern void boot_log(const char *, ...); static unsigned nl; if (nl++ < 4 || (nl % 5000) == 0) boot_log("FNLOG3 fn_00080CC0 #%u 4D4604=%X 557E24=%X", nl, U32(0x4D4604,0), U32(0x557E24,0)); }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 4;
    P_U32(esp, 0) = 0;
L_80CC0: ;
    /* 80CC0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80CC1: mov ebp, esp */
    ebp = esp;
    /* 80CC3: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 80CC6: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 80CCD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80CCE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80CCF: mov esi, ecx */
    esi = ecx;
    /* 80CD1: jne 0x80e92 */
    if (CC_NE(fl)) goto L_80E92;
    /* 80CD7: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 80CD9: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 80CDE: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* 80CE3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 80CE5: je 0x80d76 */
    if (CC_E(fl)) goto L_80D76;
    /* 80CEB: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 80CF3: mov eax, 3 */
    eax = 0x3u;
    /* 80CF8: mov dword ptr [0x557e28], eax */
    U32(0x00557E28u, 0) = (uint32_t)(eax);
    /* 80CFD: mov dword ptr [0x557e24], eax */
    U32(0x00557E24u, 0) = (uint32_t)(eax);
    /* 80D02: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* 80D07: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 80D09: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 80D10: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 80D18: jne 0x80e92 */
    if (CC_NE(fl)) goto L_80E92;
    /* 80D1E: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 80D23: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 80D25: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* 80D2C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 80D2E: je 0x80d53 */
    if (CC_E(fl)) goto L_80D53;
    /* 80D30: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 80D32: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 80D37: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 80D3C: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 80D41: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 80D46: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 80D48: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 80D4D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 80D4E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 80D4F: mov esp, ebp */
    esp = ebp;
    /* 80D51: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 80D52: ret  */
    goto Lret;
L_80D53: ;
    /* 80D53: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 80D55: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 80D5A: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 80D5F: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 80D64: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 80D69: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 80D6B: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 80D70: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 80D71: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 80D72: mov esp, ebp */
    esp = ebp;
    /* 80D74: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 80D75: ret  */
    goto Lret;
L_80D76: ;
    /* 80D76: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 80D78: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 80D7D: call 0x179e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000179E0)(edx);
    /* 80D82: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 80D84: je 0x80db8 */
    if (CC_E(fl)) goto L_80DB8;
    /* 80D86: mov al, byte ptr [0x555e52] */
    SET_LO8(eax, U8(0x00555E52u, 0));
    /* 80D8B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 80D8D: je 0x80d99 */
    if (CC_E(fl)) goto L_80D99;
    /* 80D8F: mov ecx, 0x555e48 */
    ecx = 0x555E48u;
    /* 80D94: call 0xeaa40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000EAA40)(ecx);
L_80D99: ;
    /* 80D99: dec dword ptr [0x5571f8] */
    { uint32_t lf_c = fl.cf;
      U32(0x005571F8u, 0) = (uint32_t)(lf_dec(&fl, U32(0x005571F8u, 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 80D9F: jns 0x80dac */
    if (CC_NS(fl)) goto L_80DAC;
    /* 80DA1: mov eax, dword ptr [0x5571f4] */
    eax = U32(0x005571F4u, 0);
    /* 80DA6: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 80DA7: mov dword ptr [0x5571f8], eax */
    U32(0x005571F8u, 0) = (uint32_t)(eax);
L_80DAC: ;
    /* 80DAC: mov ebx, 0x5571e0 */
    ebx = 0x5571E0u;
    /* 80DB1: call 0xcb3e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CB3E0)(ebx);
    /* 80DB6: jmp 0x80de9 */
    goto L_80DE9;
L_80DB8: ;
    /* 80DB8: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 80DBA: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 80DBF: call 0x17a20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017A20)(LO8(eax), edx);
    /* 80DC4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 80DC6: je 0x80e58 */
    if (CC_E(fl)) goto L_80E58;
    /* 80DCC: mov al, byte ptr [0x555e52] */
    SET_LO8(eax, U8(0x00555E52u, 0));
    /* 80DD1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 80DD3: je 0x80ddf */
    if (CC_E(fl)) goto L_80DDF;
    /* 80DD5: mov ecx, 0x555e48 */
    ecx = 0x555E48u;
    /* 80DDA: call 0xeaa40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000EAA40)(ecx);
L_80DDF: ;
    /* 80DDF: mov eax, 0x5571e0 */
    eax = 0x5571E0u;
    /* 80DE4: call 0xcb3b0 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_edx; xb_ho_edx = edx; }
    eax = ((lfs_uint32_t_u)fn_000CB3B0)(eax);
    { extern uint32_t xb_ho_edx; edx = xb_ho_edx; } /*HIDOUT*/
L_80DE9: ;
    /* 80DE9: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 80DEC: sub ecx, 0 */
    ecx = lf_sub(&fl, ecx, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 80DEF: je 0x80e39 */
    if (CC_E(fl)) goto L_80E39;
    /* 80DF1: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 80DF2: je 0x80e1a */
    if (CC_E(fl)) goto L_80E1A;
    /* 80DF4: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 80DF5: jne 0x80e92 */
    if (CC_NE(fl)) goto L_80E92;
    /* 80DFB: mov ecx, dword ptr [0x555eac] */
    ecx = U32(0x00555EACu, 0);
    /* 80E01: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 80E03: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 80E05: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80E06: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80E07: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80E08: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 80E0A: push 0x555e48 */
    esp -= 4;
    P_U32(esp, 0) = 0x555E48u;
    /* 80E0F: call 0xea1a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000EA1A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 80E14: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 80E15: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 80E16: mov esp, ebp */
    esp = ebp;
    /* 80E18: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 80E19: ret  */
    goto Lret;
L_80E1A: ;
    /* 80E1A: mov ecx, dword ptr [0x555eac] */
    ecx = U32(0x00555EACu, 0);
    /* 80E20: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 80E22: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 80E24: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80E25: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80E26: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80E27: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 80E29: push 0x555e48 */
    esp -= 4;
    P_U32(esp, 0) = 0x555E48u;
    /* 80E2E: call 0xea1a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000EA1A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 80E33: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 80E34: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 80E35: mov esp, ebp */
    esp = ebp;
    /* 80E37: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 80E38: ret  */
    goto Lret;
L_80E39: ;
    /* 80E39: mov ecx, dword ptr [0x555eac] */
    ecx = U32(0x00555EACu, 0);
    /* 80E3F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 80E41: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 80E43: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80E44: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80E45: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80E46: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 80E48: push 0x555e48 */
    esp -= 4;
    P_U32(esp, 0) = 0x555E48u;
    /* 80E4D: call 0xea1a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000EA1A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 80E52: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 80E53: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 80E54: mov esp, ebp */
    esp = ebp;
    /* 80E56: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 80E57: ret  */
    goto Lret;
L_80E58: ;
    /* 80E58: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 80E5A: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 80E5F: call 0x17960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017960)(LO8(eax), edx);
    /* 80E64: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 80E66: je 0x80e78 */
    if (CC_E(fl)) goto L_80E78;
    /* 80E68: mov eax, 0x555e48 */
    eax = 0x555E48u;
    /* 80E6D: call 0xead50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000EAD50)(eax);
    /* 80E72: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 80E73: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 80E74: mov esp, ebp */
    esp = ebp;
    /* 80E76: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 80E77: ret  */
    goto Lret;
L_80E78: ;
    /* 80E78: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 80E7A: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 80E7F: call 0x179a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    /* 80E84: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 80E86: je 0x80e92 */
    if (CC_E(fl)) goto L_80E92;
    /* 80E88: mov eax, 0x555e48 */
    eax = 0x555E48u;
    /* 80E8D: call 0xeadb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000EADB0)(eax);
L_80E92: ;
    /* 80E92: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 80E93: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 80E94: mov esp, ebp */
    esp = ebp;
    /* 80E96: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 80E97: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
