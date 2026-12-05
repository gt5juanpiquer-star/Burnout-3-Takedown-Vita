/* 0x0007A9B0 — elevado automáticamente de 1220 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000155F0(void);
extern void fn_000178A0(void);
extern void fn_00017920(void);
extern void fn_00017960(void);
extern void fn_000179A0(void);
extern void fn_000179E0(void);
extern void fn_00017A20(void);
extern void fn_00017B80(void);
extern void fn_00017BC0(void);
extern void fn_00017CC0(void);
extern void fn_0007AF10(void);
extern void fn_000CC160(void);
extern void fn_000CE1C0(void);
extern void fn_000CE370(void);
extern void fn_000CE3B0(void);
extern void fn_000CE3F0(void);
extern void fn_000CE430(void);
extern void fn_000CE470(void);
extern void fn_000CE530(void);
extern void fn_000CE5F0(void);
extern void fn_000CE640(void);
extern void fn_000CF6D0(void);
extern void fn_000D0450(void);
extern void fn_000D0510(void);
extern void fn_000F21B0(void);
extern void fn_00141350(void);
extern void fn_001416B0(void);
extern void fn_001416E0(void);
extern void fn_00141710(void);
extern void fn_00141740(void);
extern void fn_00141780(void);
extern void fn_001B31C0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0007A9B0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13, uint32_t a_s14, uint32_t a_s15, uint32_t a_s16, uint32_t a_s17, uint32_t a_s18, uint32_t a_s19, uint32_t a_s20, uint32_t a_s21, uint32_t a_s22, uint32_t a_s23, uint32_t a_s24)
{
    XB_COV(1989);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(320), esp;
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
    esp = lf_base + 320 - 104;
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
    P_U32(esp, 48) = a_s11;
    P_U32(esp, 52) = a_s12;
    P_U32(esp, 56) = a_s13;
    P_U32(esp, 60) = a_s14;
    P_U32(esp, 64) = a_s15;
    P_U32(esp, 68) = a_s16;
    P_U32(esp, 72) = a_s17;
    P_U32(esp, 76) = a_s18;
    P_U32(esp, 80) = a_s19;
    P_U32(esp, 84) = a_s20;
    P_U32(esp, 88) = a_s21;
    P_U32(esp, 92) = a_s22;
    P_U32(esp, 96) = a_s23;
    P_U32(esp, 100) = a_s24;
L_7A9B0: ;
    /* 7A9B0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7A9B1: mov ebp, esp */
    ebp = esp;
    /* 7A9B3: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7A9B6: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 7A9B9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7A9BA: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7A9BB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7A9BC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7A9BD: mov ebp, ecx */
    ebp = ecx;
    /* 7A9BF: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 7A9C6: jne 0x7ae6c */
    if (CC_NE(fl)) goto L_7AE6C;
    /* 7A9CC: movzx eax, byte ptr [ebp + 0x4c] */
    eax = U8((ebp + 0x4Cu), 0);
    /* 7A9D0: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 7A9D3: je 0x7abec */
    if (CC_E(fl)) goto L_7ABEC;
    /* 7A9D9: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7A9DA: jne 0x7ae6c */
    if (CC_NE(fl)) goto L_7AE6C;
    /* 7A9E0: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7A9E2: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 7A9E7: call 0x179e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000179E0)(edx);
    /* 7A9EC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7A9EE: je 0x7aa0c */
    if (CC_E(fl)) goto L_7AA0C;
    /* 7A9F0: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 7A9F5: call 0xce470 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE470)(eax);
    /* 7A9FA: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 7A9FF: call 0x1416e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001416E0)(eax);
    /* 7AA04: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7AA05: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7AA06: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7AA07: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7AA08: mov esp, ebp */
    esp = ebp;
    /* 7AA0A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7AA0B: ret  */
    goto Lret;
L_7AA0C: ;
    /* 7AA0C: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7AA0E: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 7AA13: call 0x17a20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017A20)(LO8(eax), edx);
    /* 7AA18: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7AA1A: je 0x7aa38 */
    if (CC_E(fl)) goto L_7AA38;
    /* 7AA1C: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 7AA21: call 0xce530 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE530)(eax);
    /* 7AA26: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 7AA2B: call 0x1416e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001416E0)(eax);
    /* 7AA30: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7AA31: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7AA32: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7AA33: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7AA34: mov esp, ebp */
    esp = ebp;
    /* 7AA36: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7AA37: ret  */
    goto Lret;
L_7AA38: ;
    /* 7AA38: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7AA3A: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 7AA3F: call 0x17960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017960)(LO8(eax), edx);
    /* 7AA44: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7AA46: je 0x7aa64 */
    if (CC_E(fl)) goto L_7AA64;
    /* 7AA48: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 7AA4D: call 0xce5f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE5F0)(eax);
    /* 7AA52: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 7AA57: call 0x1416e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001416E0)(eax);
    /* 7AA5C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7AA5D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7AA5E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7AA5F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7AA60: mov esp, ebp */
    esp = ebp;
    /* 7AA62: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7AA63: ret  */
    goto Lret;
L_7AA64: ;
    /* 7AA64: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7AA66: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 7AA6B: call 0x179a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    /* 7AA70: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7AA72: je 0x7aa90 */
    if (CC_E(fl)) goto L_7AA90;
    /* 7AA74: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 7AA79: call 0xce640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE640)(eax);
    /* 7AA7E: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 7AA83: call 0x1416e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001416E0)(eax);
    /* 7AA88: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7AA89: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7AA8A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7AA8B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7AA8C: mov esp, ebp */
    esp = ebp;
    /* 7AA8E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7AA8F: ret  */
    goto Lret;
L_7AA90: ;
    /* 7AA90: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7AA92: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* 7AA97: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* 7AA9C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7AA9E: je 0x7aac9 */
    if (CC_E(fl)) goto L_7AAC9;
    /* 7AAA0: mov eax, dword ptr [0x551244] */
    eax = U32(0x00551244u, 0);
    /* 7AAA5: mov ecx, dword ptr [0x551240] */
    ecx = U32(0x00551240u, 0);
    /* 7AAAB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7AAAC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7AAAD: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 7AAB2: call 0xcf6d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_000CF6D0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
    /* 7AAB7: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 7AABC: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* 7AAC1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7AAC2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7AAC3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7AAC4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7AAC5: mov esp, ebp */
    esp = ebp;
    /* 7AAC7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7AAC8: ret  */
    goto Lret;
L_7AAC9: ;
    /* 7AAC9: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7AACB: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 7AAD0: call 0x17b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017B80)(edx);
    /* 7AAD5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7AAD7: je 0x7aaf5 */
    if (CC_E(fl)) goto L_7AAF5;
    /* 7AAD9: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 7AADE: call 0xce370 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE370)(eax);
    /* 7AAE3: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 7AAE8: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* 7AAED: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7AAEE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7AAEF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7AAF0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7AAF1: mov esp, ebp */
    esp = ebp;
    /* 7AAF3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7AAF4: ret  */
    goto Lret;
L_7AAF5: ;
    /* 7AAF5: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7AAF7: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 7AAFC: call 0x17bc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017BC0)(edx);
    /* 7AB01: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7AB03: je 0x7ab21 */
    if (CC_E(fl)) goto L_7AB21;
    /* 7AB05: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 7AB0A: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* 7AB0F: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 7AB14: call 0xce3b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE3B0)(eax);
    /* 7AB19: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7AB1A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7AB1B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7AB1C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7AB1D: mov esp, ebp */
    esp = ebp;
    /* 7AB1F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7AB20: ret  */
    goto Lret;
L_7AB21: ;
    /* 7AB21: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7AB23: lea edi, [esp + 0x10] */
    edi = (esp + 0x10u);
    /* 7AB27: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 7AB2C: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* 7AB31: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
L_7AB33: ;
    /* 7AB33: movsx edx, cl */
    edx = SX8(LO8(ecx));
    /* 7AB36: mov eax, dword ptr [esp + edx*4 + 0x10] */
    eax = U32((esp + edx * 4 + 0x10u), 0);
    /* 7AB3A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7AB3C: je 0x7ab4d */
    if (CC_E(fl)) goto L_7AB4D;
    /* 7AB3E: cmp word ptr [eax + 0xb8], 0 */
    (void)lf_sub(&fl, U16((eax + 0xB8u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 7AB46: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 7AB49: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7AB4B: jne 0x7abb4 */
    if (CC_NE(fl)) goto L_7ABB4;
L_7AB4D: ;
    /* 7AB4D: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 7AB4F: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* 7AB52: jl 0x7ab33 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_7AB33; }
    /* 7AB54: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7AB56: lea edi, [esp + 0x10] */
    edi = (esp + 0x10u);
    /* 7AB5A: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 7AB5F: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* 7AB64: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
L_7AB66: ;
    /* 7AB66: movsx eax, cl */
    eax = SX8(LO8(ecx));
    /* 7AB69: mov eax, dword ptr [esp + eax*4 + 0x10] */
    eax = U32((esp + eax * 4 + 0x10u), 0);
    /* 7AB6D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7AB6F: je 0x7ab80 */
    if (CC_E(fl)) goto L_7AB80;
    /* 7AB71: cmp word ptr [eax + 0xc4], 0 */
    (void)lf_sub(&fl, U16((eax + 0xC4u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 7AB79: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 7AB7C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7AB7E: jne 0x7abd0 */
    if (CC_NE(fl)) goto L_7ABD0;
L_7AB80: ;
    /* 7AB80: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 7AB82: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* 7AB85: jl 0x7ab66 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_7AB66; }
    /* 7AB87: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7AB89: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 7AB8E: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* 7AB93: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7AB95: je 0x7ae6c */
    if (CC_E(fl)) goto L_7AE6C;
    /* 7AB9B: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 7ABA0: call 0x1416b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001416B0)(eax);
    /* 7ABA5: mov eax, ebp */
    eax = ebp;
    /* 7ABA7: call 0x7af10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0007AF10)(eax);
    /* 7ABAC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7ABAD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7ABAE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7ABAF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7ABB0: mov esp, ebp */
    esp = ebp;
    /* 7ABB2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7ABB3: ret  */
    goto Lret;
L_7ABB4: ;
    /* 7ABB4: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 7ABB9: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* 7ABBE: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 7ABC3: call 0xce3f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE3F0)(eax);
    /* 7ABC8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7ABC9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7ABCA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7ABCB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7ABCC: mov esp, ebp */
    esp = ebp;
    /* 7ABCE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7ABCF: ret  */
    goto Lret;
L_7ABD0: ;
    /* 7ABD0: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 7ABD5: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* 7ABDA: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 7ABDF: call 0xce430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE430)(eax);
    /* 7ABE4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7ABE5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7ABE6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7ABE7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7ABE8: mov esp, ebp */
    esp = ebp;
    /* 7ABEA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7ABEB: ret  */
    goto Lret;
L_7ABEC: ;
    /* 7ABEC: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7ABEE: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 7ABF3: call 0x17960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017960)(LO8(eax), edx);
    /* 7ABF8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7ABFA: je 0x7ac1e */
    if (CC_E(fl)) goto L_7AC1E;
    /* 7ABFC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7ABFE: mov ax, word ptr [ebp + 0x48] */
    SET_LO16(eax, U16((ebp + 0x48u), 0));
    /* 7AC02: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 7AC05: je 0x7ac1e */
    if (CC_E(fl)) goto L_7AC1E;
    /* 7AC07: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7AC08: mov word ptr [ebp + 0x48], ax */
    U16((ebp + 0x48u), 0) = (uint16_t)(LO16(eax));
    /* 7AC0C: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 7AC11: call 0x141740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141740)(eax);
    /* 7AC16: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7AC17: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7AC18: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7AC19: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7AC1A: mov esp, ebp */
    esp = ebp;
    /* 7AC1C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7AC1D: ret  */
    goto Lret;
L_7AC1E: ;
    /* 7AC1E: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7AC20: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 7AC25: call 0x179a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    /* 7AC2A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7AC2C: je 0x7ac4c */
    if (CC_E(fl)) goto L_7AC4C;
    /* 7AC2E: lea eax, [ebp + 0x48] */
    eax = (ebp + 0x48u);
    /* 7AC31: call 0xcc160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CC160)(eax);
    /* 7AC36: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7AC38: je 0x7ac4c */
    if (CC_E(fl)) goto L_7AC4C;
    /* 7AC3A: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 7AC3F: call 0x141740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141740)(eax);
    /* 7AC44: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7AC45: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7AC46: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7AC47: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7AC48: mov esp, ebp */
    esp = ebp;
    /* 7AC4A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7AC4B: ret  */
    goto Lret;
L_7AC4C: ;
    /* 7AC4C: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7AC4E: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* 7AC53: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* 7AC58: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7AC5A: mov edi, 3 */
    edi = 0x3u;
    /* 7AC5F: mov ebx, 1 */
    ebx = 0x1u;
    /* 7AC64: je 0x7adf3 */
    if (CC_E(fl)) goto L_7ADF3;
    /* 7AC6A: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 7AC6F: call 0x141780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141780)(eax);
    /* 7AC74: movzx eax, word ptr [ebp + 0x48] */
    eax = U16((ebp + 0x48u), 0);
    /* 7AC78: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 7AC7B: je 0x7ada8 */
    if (CC_E(fl)) goto L_7ADA8;
    /* 7AC81: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7AC82: je 0x7ad70 */
    if (CC_E(fl)) goto L_7AD70;
    /* 7AC88: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7AC89: jne 0x7adf3 */
    if (CC_NE(fl)) goto L_7ADF3;
    /* 7AC8F: mov ecx, dword ptr [ebp + 0x40] */
    ecx = U32((ebp + 0x40u), 0);
    /* 7AC92: mov eax, 0x4cfe90 */
    eax = 0x4CFE90u;
    /* 7AC97: call 0x155f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_000155F0)(eax, ecx);
    /* 7AC9C: mov ecx, dword ptr [ebp + 0x44] */
    ecx = U32((ebp + 0x44u), 0);
    /* 7AC9F: mov eax, 0x4cfeb4 */
    eax = 0x4CFEB4u;
    /* 7ACA4: call 0x155f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_000155F0)(eax, ecx);
    /* 7ACA9: mov esi, dword ptr [0x44d37c] */
    esi = U32(0x0044D37Cu, 0);
    /* 7ACAF: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 7ACB1: je 0x7acdb */
    if (CC_E(fl)) goto L_7ACDB;
    /* 7ACB3: mov ecx, dword ptr [ebp + 0x40] */
    ecx = U32((ebp + 0x40u), 0);
    /* 7ACB6: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 7ACB8: je 0x7acc7 */
    if (CC_E(fl)) goto L_7ACC7;
    /* 7ACBA: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 7ACBC: lea eax, [esi + 0x1a] */
    eax = (esi + 0x1Au);
    /* 7ACBF: call 0x1b31c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B31C0)(eax, ecx, P_U32(esp, 0));
    /* 7ACC4: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_7ACC7: ;
    /* 7ACC7: mov ecx, dword ptr [ebp + 0x44] */
    ecx = U32((ebp + 0x44u), 0);
    /* 7ACCA: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 7ACCC: je 0x7acdb */
    if (CC_E(fl)) goto L_7ACDB;
    /* 7ACCE: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 7ACD0: lea eax, [esi + 0x2c] */
    eax = (esi + 0x2Cu);
    /* 7ACD3: call 0x1b31c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B31C0)(eax, ecx, P_U32(esp, 0));
    /* 7ACD8: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_7ACDB: ;
    /* 7ACDB: movsx ecx, byte ptr [0x4af104] */
    ecx = SX8(U8(0x004AF104u, 0));
    /* 7ACE2: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* 7ACE7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7ACE9: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 7ACF1: mov dword ptr [0x557e28], 0 */
    U32(0x00557E28u, 0) = (uint32_t)(0x0u);
    /* 7ACFB: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 7AD02: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 7AD0A: mov dword ptr [0x557e24], edi */
    U32(0x00557E24u, 0) = (uint32_t)(edi);
    /* 7AD10: mov dword ptr [0x557e2c], ecx */
    U32(0x00557E2Cu, 0) = (uint32_t)(ecx);
    /* 7AD16: jne 0x7adf3 */
    if (CC_NE(fl)) goto L_7ADF3;
    /* 7AD1C: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 7AD21: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7AD23: mov byte ptr [0x411941], bl */
    U8(0x00411941u, 0) = (uint8_t)(LO8(ebx));
    /* 7AD29: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7AD2B: je 0x7ad4e */
    if (CC_E(fl)) goto L_7AD4E;
    /* 7AD2D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7AD2E: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 7AD33: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 7AD38: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 7AD3D: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 7AD42: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7AD44: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 7AD49: jmp 0x7adf3 */
    goto L_7ADF3;
L_7AD4E: ;
    /* 7AD4E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7AD50: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 7AD55: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 7AD5A: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 7AD5F: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 7AD64: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7AD66: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 7AD6B: jmp 0x7adf3 */
    goto L_7ADF3;
L_7AD70: ;
    /* 7AD70: mov byte ptr [ebp + 0x4c], bl */
    U8((ebp + 0x4Cu), 0) = (uint8_t)(LO8(ebx));
    /* 7AD73: mov al, byte ptr [0x550dbe] */
    SET_LO8(eax, U8(0x00550DBEu, 0));
    /* 7AD78: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7AD7A: je 0x7ad86 */
    if (CC_E(fl)) goto L_7AD86;
    /* 7AD7C: mov ecx, 0x550db4 */
    ecx = 0x550DB4u;
    /* 7AD81: call 0xf21b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000F21B0)(ecx);
L_7AD86: ;
    /* 7AD86: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7AD88: mov al, bl */
    SET_LO8(eax, LO8(ebx));
    /* 7AD8A: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 7AD8F: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 7AD94: mov eax, 0x280 */
    eax = 0x280u;
    /* 7AD99: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 7AD9E: call 0xd0510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000D0510)(eax, ecx);
    /* 7ADA3: mov ecx, dword ptr [ebp + 0x44] */
    ecx = U32((ebp + 0x44u), 0);
    /* 7ADA6: jmp 0x7adde */
    goto L_7ADDE;
L_7ADA8: ;
    /* 7ADA8: mov byte ptr [ebp + 0x4c], bl */
    U8((ebp + 0x4Cu), 0) = (uint8_t)(LO8(ebx));
    /* 7ADAB: mov al, byte ptr [0x550dbe] */
    SET_LO8(eax, U8(0x00550DBEu, 0));
    /* 7ADB0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7ADB2: je 0x7adbe */
    if (CC_E(fl)) goto L_7ADBE;
    /* 7ADB4: mov ecx, 0x550db4 */
    ecx = 0x550DB4u;
    /* 7ADB9: call 0xf21b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000F21B0)(ecx);
L_7ADBE: ;
    /* 7ADBE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7ADC0: mov al, bl */
    SET_LO8(eax, LO8(ebx));
    /* 7ADC2: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 7ADC7: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 7ADCC: mov eax, 0x280 */
    eax = 0x280u;
    /* 7ADD1: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 7ADD6: call 0xd0510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000D0510)(eax, ecx);
    /* 7ADDB: mov ecx, dword ptr [ebp + 0x40] */
    ecx = U32((ebp + 0x40u), 0);
L_7ADDE: ;
    /* 7ADDE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7ADDF: push 0x551230 */
    esp -= 4;
    P_U32(esp, 0) = 0x551230u;
    /* 7ADE4: call 0xd0450 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000D0450)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 7ADE9: mov dword ptr [0x55443c], 9 */
    U32(0x0055443Cu, 0) = (uint32_t)(0x9u);
L_7ADF3: ;
    /* 7ADF3: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7ADF5: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 7ADFA: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* 7ADFF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7AE01: je 0x7ae6c */
    if (CC_E(fl)) goto L_7AE6C;
    /* 7AE03: mov al, byte ptr [0x411942] */
    SET_LO8(eax, U8(0x00411942u, 0));
    /* 7AE08: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7AE0A: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 7AE12: mov dword ptr [0x557e28], edi */
    U32(0x00557E28u, 0) = (uint32_t)(edi);
    /* 7AE18: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 7AE1F: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 7AE27: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* 7AE31: jne 0x7ae6c */
    if (CC_NE(fl)) goto L_7AE6C;
    /* 7AE33: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 7AE38: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7AE3A: mov byte ptr [0x411942], bl */
    U8(0x00411942u, 0) = (uint8_t)(LO8(ebx));
    /* 7AE40: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7AE42: je 0x7ae4c */
    if (CC_E(fl)) goto L_7AE4C;
    /* 7AE44: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* 7AE49: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7AE4A: jmp 0x7ae53 */
    goto L_7AE53;
L_7AE4C: ;
    /* 7AE4C: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* 7AE51: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_7AE53: ;
    /* 7AE53: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 7AE58: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 7AE5D: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 7AE62: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 7AE67: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_7AE6C: ;
    /* 7AE6C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7AE6D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7AE6E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7AE6F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7AE70: mov esp, ebp */
    esp = ebp;
    /* 7AE72: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7AE73: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
