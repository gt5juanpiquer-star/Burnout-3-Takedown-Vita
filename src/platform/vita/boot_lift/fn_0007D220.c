/* 0x0007D220 — elevado automáticamente de 2173 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000178A0(void);
extern void fn_00017960(void);
extern void fn_000179A0(void);
extern void fn_000179E0(void);
extern void fn_00017A20(void);
extern void fn_00017B80(void);
extern void fn_00017BC0(void);
extern void fn_00017CC0(void);
extern void fn_00018810(void);
extern void fn_00018BD0(void);
extern void fn_0001B6D0(void);
extern void fn_00021DE0(void);
extern void fn_00063C80(void);
extern void fn_00063D00(void);
extern void fn_0007DBA0(void);
extern void fn_00080560(void);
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
extern void fn_000D0C80(void);
extern void fn_000D1830(void);
extern void fn_000D1A50(void);
extern void fn_000D4AF0(void);
extern void fn_000D5ED0(void);
extern void fn_00141350(void);
extern void fn_001416E0(void);
extern void fn_00141710(void);
extern void fn_00141780(void);
extern void fn_001417C0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

float fn_0007D220(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2011);
    { extern void boot_log(const char *, ...); static unsigned nl; if (nl++ < 4 || (nl % 5000) == 0) boot_log("FNLOG3 fn_0007D220 #%u 4D4604=%X 557E24=%X", nl, U32(0x4D4604,0), U32(0x557E24,0)); }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(400), esp;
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
    esp = lf_base + 400 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_7D220: ;
    /* 7D220: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7D221: mov ebp, esp */
    ebp = esp;
    /* 7D223: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7D226: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 7D229: mov eax, dword ptr [0x557e24] */
    eax = U32(0x00557E24u, 0);
    /* 7D22E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7D22F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7D230: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7D231: mov ebp, 5 */
    ebp = 0x5u;
    /* 7D236: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 7D238: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7D239: mov esi, ecx */
    esi = ecx;
    /* 7D23B: jne 0x7da95 */
    if (CC_NE(fl)) goto L_7DA95;
    /* 7D241: cmp dword ptr [esi + 4], 0x11 */
    (void)lf_sub(&fl, U32((esi + 0x4u), 0), 0x11u, 0xFFFFFFFFu, 0x80000000u);
    /* 7D245: jne 0x7d451 */
    if (CC_NE(fl)) goto L_7D451;
    /* 7D24B: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7D24D: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 7D252: call 0x179e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000179E0)(edx);
    /* 7D257: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7D259: je 0x7d28f */
    if (CC_E(fl)) goto L_7D28F;
    /* 7D25B: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 7D260: call 0xce470 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE470)(eax);
    /* 7D265: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* 7D26A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7D26C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7D26E: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 7D273: push 0x3e99999a */
    esp -= 4;
    P_U32(esp, 0) = 0x3E99999Au;
    /* 7D278: push 0x880224a4 */
    esp -= 4;
    P_U32(esp, 0) = 0x880224A4u;
    /* 7D27D: push 0x58a40000 */
    esp -= 4;
    P_U32(esp, 0) = 0x58A40000u;
    /* 7D282: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 7D287: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7D288: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7D289: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7D28A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7D28B: mov esp, ebp */
    esp = ebp;
    /* 7D28D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7D28E: ret  */
    goto Lret;
L_7D28F: ;
    /* 7D28F: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7D291: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 7D296: call 0x17a20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017A20)(LO8(eax), edx);
    /* 7D29B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7D29D: je 0x7d2bb */
    if (CC_E(fl)) goto L_7D2BB;
    /* 7D29F: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 7D2A4: call 0xce530 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE530)(eax);
    /* 7D2A9: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 7D2AE: call 0x1416e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001416E0)(eax);
    /* 7D2B3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7D2B4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7D2B5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7D2B6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7D2B7: mov esp, ebp */
    esp = ebp;
    /* 7D2B9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7D2BA: ret  */
    goto Lret;
L_7D2BB: ;
    /* 7D2BB: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7D2BD: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 7D2C2: call 0x17960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017960)(LO8(eax), edx);
    /* 7D2C7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7D2C9: je 0x7d2e7 */
    if (CC_E(fl)) goto L_7D2E7;
    /* 7D2CB: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 7D2D0: call 0xce5f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE5F0)(eax);
    /* 7D2D5: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 7D2DA: call 0x1416e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001416E0)(eax);
    /* 7D2DF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7D2E0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7D2E1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7D2E2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7D2E3: mov esp, ebp */
    esp = ebp;
    /* 7D2E5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7D2E6: ret  */
    goto Lret;
L_7D2E7: ;
    /* 7D2E7: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7D2E9: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 7D2EE: call 0x179a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    /* 7D2F3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7D2F5: je 0x7d313 */
    if (CC_E(fl)) goto L_7D313;
    /* 7D2F7: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 7D2FC: call 0xce640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE640)(eax);
    /* 7D301: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 7D306: call 0x1416e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001416E0)(eax);
    /* 7D30B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7D30C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7D30D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7D30E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7D30F: mov esp, ebp */
    esp = ebp;
    /* 7D311: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7D312: ret  */
    goto Lret;
L_7D313: ;
    /* 7D313: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7D315: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* 7D31A: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* 7D31F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7D321: je 0x7d34c */
    if (CC_E(fl)) goto L_7D34C;
    /* 7D323: mov eax, dword ptr [0x551244] */
    eax = U32(0x00551244u, 0);
    /* 7D328: mov ecx, dword ptr [0x551240] */
    ecx = U32(0x00551240u, 0);
    /* 7D32E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7D32F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7D330: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 7D335: call 0xcf6d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_000CF6D0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
    /* 7D33A: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 7D33F: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* 7D344: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7D345: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7D346: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7D347: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7D348: mov esp, ebp */
    esp = ebp;
    /* 7D34A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7D34B: ret  */
    goto Lret;
L_7D34C: ;
    /* 7D34C: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7D34E: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 7D353: call 0x17b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017B80)(edx);
    /* 7D358: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7D35A: je 0x7d378 */
    if (CC_E(fl)) goto L_7D378;
    /* 7D35C: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 7D361: call 0xce370 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE370)(eax);
    /* 7D366: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 7D36B: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* 7D370: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7D371: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7D372: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7D373: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7D374: mov esp, ebp */
    esp = ebp;
    /* 7D376: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7D377: ret  */
    goto Lret;
L_7D378: ;
    /* 7D378: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7D37A: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 7D37F: call 0x17bc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017BC0)(edx);
    /* 7D384: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7D386: je 0x7d3a4 */
    if (CC_E(fl)) goto L_7D3A4;
    /* 7D388: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 7D38D: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* 7D392: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 7D397: call 0xce3b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE3B0)(eax);
    /* 7D39C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7D39D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7D39E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7D39F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7D3A0: mov esp, ebp */
    esp = ebp;
    /* 7D3A2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7D3A3: ret  */
    goto Lret;
L_7D3A4: ;
    /* 7D3A4: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7D3A6: lea edi, [esp + 0x10] */
    edi = (esp + 0x10u);
    /* 7D3AA: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 7D3AF: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* 7D3B4: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
L_7D3B6: ;
    /* 7D3B6: movsx edx, cl */
    edx = SX8(LO8(ecx));
    /* 7D3B9: mov eax, dword ptr [esp + edx*4 + 0x10] */
    eax = U32((esp + edx * 4 + 0x10u), 0);
    /* 7D3BD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7D3BF: je 0x7d3d0 */
    if (CC_E(fl)) goto L_7D3D0;
    /* 7D3C1: cmp word ptr [eax + 0xb8], 0 */
    (void)lf_sub(&fl, U16((eax + 0xB8u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 7D3C9: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 7D3CC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7D3CE: jne 0x7d419 */
    if (CC_NE(fl)) goto L_7D419;
L_7D3D0: ;
    /* 7D3D0: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 7D3D2: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* 7D3D5: jl 0x7d3b6 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_7D3B6; }
    /* 7D3D7: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7D3D9: lea edi, [esp + 0x10] */
    edi = (esp + 0x10u);
    /* 7D3DD: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 7D3E2: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* 7D3E7: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 7D3E9: lea esp, [esp] */
    esp = (esp);
L_7D3F0: ;
    /* 7D3F0: movsx eax, cl */
    eax = SX8(LO8(ecx));
    /* 7D3F3: mov eax, dword ptr [esp + eax*4 + 0x10] */
    eax = U32((esp + eax * 4 + 0x10u), 0);
    /* 7D3F7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7D3F9: je 0x7d40a */
    if (CC_E(fl)) goto L_7D40A;
    /* 7D3FB: cmp word ptr [eax + 0xc4], 0 */
    (void)lf_sub(&fl, U16((eax + 0xC4u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 7D403: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 7D406: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7D408: jne 0x7d435 */
    if (CC_NE(fl)) goto L_7D435;
L_7D40A: ;
    /* 7D40A: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 7D40C: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* 7D40F: jl 0x7d3f0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_7D3F0; }
    /* 7D411: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7D412: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7D413: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7D414: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7D415: mov esp, ebp */
    esp = ebp;
    /* 7D417: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7D418: ret  */
    goto Lret;
L_7D419: ;
    /* 7D419: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 7D41E: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* 7D423: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 7D428: call 0xce3f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE3F0)(eax);
    /* 7D42D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7D42E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7D42F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7D430: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7D431: mov esp, ebp */
    esp = ebp;
    /* 7D433: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7D434: ret  */
    goto Lret;
L_7D435: ;
    /* 7D435: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 7D43A: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* 7D43F: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 7D444: call 0xce430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE430)(eax);
    /* 7D449: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7D44A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7D44B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7D44C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7D44D: mov esp, ebp */
    esp = ebp;
    /* 7D44F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7D450: ret  */
    goto Lret;
L_7D451: ;
    /* 7D451: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7D453: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 7D455: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7D456: mov edi, 0x556be0 */
    edi = 0x556BE0u;
    /* 7D45B: call 0xd1a50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000D1A50)(edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* 7D460: mov ecx, 0xc */
    ecx = 0xCu;
    /* 7D465: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 7D467: ja 0x7da3c */
    if (CC_A(fl)) goto L_7DA3C;
    /* 7D46D: jmp dword ptr [eax*4 + 0x7daa0] */
    switch (eax) {
    case 0: goto L_7D606;
    case 1: goto L_7D845;
    case 2: goto L_7D897;
    case 3: goto L_7D905;
    case 4: goto L_7DA3C;
    case 5: goto L_7DA3C;
    case 6: goto L_7DA3C;
    case 7: goto L_7DA3C;
    case 8: goto L_7DA3C;
    case 9: goto L_7D923;
    case 10: goto L_7D97E;
    case 11: goto L_7D9D9;
    case 12: goto L_7D474;
    case 13: goto L_7D48F;
    case 14: goto L_7D51E;
    case 15: goto L_7D590;
    case 16: goto L_7DA3C;
    default: goto Lret;
    }
L_7D474: ;
    /* 7D474: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 7D477: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7D478: cmp eax, 0xf */
    (void)lf_sub(&fl, eax, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 7D47B: ja 0x7da3c */
    if (CC_A(fl)) goto L_7DA3C;
    /* 7D481: movzx ecx, byte ptr [eax + 0x7dae4] */
    ecx = U8((eax + 0x7DAE4u), 0);
    /* 7D488: jmp dword ptr [ecx*4 + 0x7dad4] */
    switch (ecx) {
    case 0: goto L_7D48F;
    case 1: goto L_7D51E;
    case 2: goto L_7D590;
    case 3: goto L_7DA3C;
    default: goto Lret;
    }
L_7D48F: ;
    /* 7D48F: cmp byte ptr [0x411942], bl */
    (void)lf_sub(&fl, U8(0x00411942u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7D495: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 7D49D: mov dword ptr [0x557e28], 3 */
    U32(0x00557E28u, 0) = (uint32_t)(0x3u);
    /* 7D4A7: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 7D4AD: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 7D4B5: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* 7D4BF: jne 0x7da3c */
    if (CC_NE(fl)) goto L_7DA3C;
    /* 7D4C5: cmp byte ptr [0x411930], bl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7D4CB: mov byte ptr [0x411942], 1 */
    U8(0x00411942u, 0) = (uint8_t)(0x1u);
    /* 7D4D2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7D4D3: je 0x7d4fa */
    if (CC_E(fl)) goto L_7D4FA;
    /* 7D4D5: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* 7D4DA: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7D4DC: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 7D4E1: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 7D4E6: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 7D4EB: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 7D4F0: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 7D4F5: jmp 0x7da3c */
    goto L_7DA3C;
L_7D4FA: ;
    /* 7D4FA: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* 7D4FF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7D500: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 7D505: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 7D50A: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 7D50F: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 7D514: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 7D519: jmp 0x7da3c */
    goto L_7DA3C;
L_7D51E: ;
    /* 7D51E: mov dword ptr [esi + 4], 0xa */
    U32((esi + 0x4u), 0) = (uint32_t)(0xAu);
    /* 7D525: cmp byte ptr [0x556bea], bl */
    (void)lf_sub(&fl, U8(0x00556BEAu, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7D52B: je 0x7d537 */
    if (CC_E(fl)) goto L_7D537;
    /* 7D52D: mov ecx, 0x556be0 */
    ecx = 0x556BE0u;
    /* 7D532: call 0xd1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D1830)(ecx);
L_7D537: ;
    /* 7D537: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 7D53D: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 7D540: mov ecx, dword ptr [eax + 0x22f0] */
    ecx = U32((eax + 0x22F0u), 0);
    /* 7D546: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7D547: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7D549: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7D54A: mov ebx, 0x556be0 */
    ebx = 0x556BE0u;
    /* 7D54F: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 7D551: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7D553: call 0xd0c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000D0C80)(ecx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 7D558: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 7D55D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7D55F: je 0x7d56b */
    if (CC_E(fl)) goto L_7D56B;
    /* 7D561: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 7D566: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
L_7D56B: ;
    /* 7D56B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7D56D: push 0x109 */
    esp -= 4;
    P_U32(esp, 0) = 0x109u;
    /* 7D572: mov edx, 3 */
    edx = 0x3u;
L_7D577: ;
    /* 7D577: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 7D57C: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 7D581: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 7D586: call 0x1417c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001417C0)(eax);
    /* 7D58B: jmp 0x7da3c */
    goto L_7DA3C;
L_7D590: ;
    /* 7D590: mov dword ptr [esi + 4], 0x11 */
    U32((esi + 0x4u), 0) = (uint32_t)(0x11u);
    /* 7D597: cmp byte ptr [0x556bea], bl */
    (void)lf_sub(&fl, U8(0x00556BEAu, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7D59D: je 0x7d5a9 */
    if (CC_E(fl)) goto L_7D5A9;
    /* 7D59F: mov ecx, 0x556be0 */
    ecx = 0x556BE0u;
    /* 7D5A4: call 0xd1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D1830)(ecx);
L_7D5A9: ;
    /* 7D5A9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7D5AA: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 7D5AC: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 7D5B1: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 7D5B6: mov eax, 0x27e */
    eax = 0x27Eu;
    /* 7D5BB: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 7D5C0: call 0xd0510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000D0510)(eax, ecx);
    /* 7D5C5: mov ecx, dword ptr [0x44d37c] */
    ecx = U32(0x0044D37Cu, 0);
    /* 7D5CB: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7D5CD: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7D5D0: push 0x551230 */
    esp -= 4;
    P_U32(esp, 0) = 0x551230u;
    /* 7D5D5: call 0xd0450 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000D0450)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 7D5DA: cmp byte ptr [0x55107a], bl */
    (void)lf_sub(&fl, U8(0x0055107Au, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7D5E0: mov dword ptr [0x55443c], 9 */
    U32(0x0055443Cu, 0) = (uint32_t)(0x9u);
    /* 7D5EA: je 0x7d5f6 */
    if (CC_E(fl)) goto L_7D5F6;
    /* 7D5EC: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 7D5F1: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
L_7D5F6: ;
    /* 7D5F6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7D5F7: push 0x104 */
    esp -= 4;
    P_U32(esp, 0) = 0x104u;
    /* 7D5FC: mov edx, 0xf */
    edx = 0xFu;
    /* 7D601: jmp 0x7d577 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_7D577; }
L_7D606: ;
    /* 7D606: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 7D609: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7D60A: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 7D60C: ja 0x7da3c */
    if (CC_A(fl)) goto L_7DA3C;
    /* 7D612: movzx edx, byte ptr [eax + 0x7db0c] */
    edx = U8((eax + 0x7DB0Cu), 0);
    /* 7D619: jmp dword ptr [edx*4 + 0x7daf4] */
    switch (edx) {
    case 0: goto L_7D620;
    case 1: goto L_7D6B9;
    case 2: goto L_7D6FB;
    case 3: goto L_7D802;
    case 4: goto L_7D7DF;
    case 5: goto L_7DA3C;
    default: goto Lret;
    }
L_7D620: ;
    /* 7D620: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 7D625: call 0x141780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141780)(eax);
    /* 7D62A: mov ebx, dword ptr [0x44d37c] */
    ebx = U32(0x0044D37Cu, 0);
    /* 7D630: call 0x1b6d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0001B6D0)(ebx);
    /* 7D635: mov dword ptr [esi + 4], 0x11 */
    U32((esi + 0x4u), 0) = (uint32_t)(0x11u);
    /* 7D63C: mov al, byte ptr [0x556bea] */
    SET_LO8(eax, U8(0x00556BEAu, 0));
    /* 7D641: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7D643: je 0x7d64f */
    if (CC_E(fl)) goto L_7D64F;
    /* 7D645: mov ecx, 0x556be0 */
    ecx = 0x556BE0u;
    /* 7D64A: call 0xd1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D1830)(ecx);
L_7D64F: ;
    /* 7D64F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7D651: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 7D653: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 7D658: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 7D65D: mov eax, 0x27e */
    eax = 0x27Eu;
    /* 7D662: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 7D667: call 0xd0510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000D0510)(eax, ecx);
    /* 7D66C: mov ecx, dword ptr [0x44d37c] */
    ecx = U32(0x0044D37Cu, 0);
    /* 7D672: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7D674: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7D677: push 0x551230 */
    esp -= 4;
    P_U32(esp, 0) = 0x551230u;
    /* 7D67C: call 0xd0450 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000D0450)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 7D681: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 7D686: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7D688: mov dword ptr [0x55443c], 9 */
    U32(0x0055443Cu, 0) = (uint32_t)(0x9u);
    /* 7D692: je 0x7d69e */
    if (CC_E(fl)) goto L_7D69E;
    /* 7D694: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 7D699: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
L_7D69E: ;
    /* 7D69E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7D6A0: push 0x104 */
    esp -= 4;
    P_U32(esp, 0) = 0x104u;
    /* 7D6A5: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 7D6AA: mov edx, 0xf */
    edx = 0xFu;
    /* 7D6AF: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 7D6B4: jmp 0x7da3c */
    goto L_7DA3C;
L_7D6B9: ;
    /* 7D6B9: mov dword ptr [esi + 4], ebx */
    U32((esi + 0x4u), 0) = (uint32_t)(ebx);
    /* 7D6BC: cmp byte ptr [0x556bea], bl */
    (void)lf_sub(&fl, U8(0x00556BEAu, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7D6C2: je 0x7d6ce */
    if (CC_E(fl)) goto L_7D6CE;
    /* 7D6C4: mov ecx, 0x556be0 */
    ecx = 0x556BE0u;
    /* 7D6C9: call 0xd1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D1830)(ecx);
L_7D6CE: ;
    /* 7D6CE: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 7D6D3: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 7D6D6: mov edx, dword ptr [ecx + 0x2304] */
    edx = U32((ecx + 0x2304u), 0);
    /* 7D6DC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7D6DD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7D6DE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7D6DF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7D6E0: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 7D6E2: mov ebx, 0x556be0 */
    ebx = 0x556BE0u;
    /* 7D6E7: call 0xd0c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000D0C80)(ecx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 7D6EC: call 0x80560 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00080560)();
    /* 7D6F1: call 0x18810 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00018810)();
    /* 7D6F6: jmp 0x7da3c */
    goto L_7DA3C;
L_7D6FB: ;
    /* 7D6FB: cmp byte ptr [0x4d45fc], bl */
    (void)lf_sub(&fl, U8(0x004D45FCu, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7D701: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 7D709: mov byte ptr [0x4ae59f], bl */
    U8(0x004AE59Fu, 0) = (uint8_t)(LO8(ebx));
    /* 7D70F: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 7D715: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 7D71D: je 0x7d771 */
    if (CC_E(fl)) goto L_7D771;
    /* 7D71F: cmp byte ptr [0x411941], bl */
    (void)lf_sub(&fl, U8(0x00411941u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7D725: mov dword ptr [0x557e28], 4 */
    U32(0x00557E28u, 0) = (uint32_t)(0x4u);
    /* 7D72F: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* 7D739: jne 0x7da3c */
    if (CC_NE(fl)) goto L_7DA3C;
    /* 7D73F: cmp byte ptr [0x411930], bl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7D745: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* 7D74C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7D74D: je 0x7d7be */
    if (CC_E(fl)) goto L_7D7BE;
    /* 7D74F: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7D751: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 7D756: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 7D75B: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 7D760: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 7D765: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7D767: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 7D76C: jmp 0x7da3c */
    goto L_7DA3C;
L_7D771: ;
    /* 7D771: mov eax, 3 */
    eax = 0x3u;
    /* 7D776: mov dword ptr [0x557e28], eax */
    U32(0x00557E28u, 0) = (uint32_t)(eax);
    /* 7D77B: mov dword ptr [0x557e24], eax */
    U32(0x00557E24u, 0) = (uint32_t)(eax);
    /* 7D780: cmp byte ptr [0x411941], bl */
    (void)lf_sub(&fl, U8(0x00411941u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7D786: jne 0x7da3c */
    if (CC_NE(fl)) goto L_7DA3C;
    /* 7D78C: cmp byte ptr [0x411930], bl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7D792: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* 7D799: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7D79A: je 0x7d7be */
    if (CC_E(fl)) goto L_7D7BE;
    /* 7D79C: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7D79E: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 7D7A3: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 7D7A8: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 7D7AD: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 7D7B2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7D7B4: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 7D7B9: jmp 0x7da3c */
    goto L_7DA3C;
L_7D7BE: ;
    /* 7D7BE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7D7BF: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 7D7C4: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 7D7C9: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 7D7CE: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 7D7D3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7D7D5: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 7D7DA: jmp 0x7da3c */
    goto L_7DA3C;
L_7D7DF: ;
    /* 7D7DF: mov dword ptr [esi + 4], 0xe */
    U32((esi + 0x4u), 0) = (uint32_t)(0xEu);
    /* 7D7E6: cmp byte ptr [0x556bea], bl */
    (void)lf_sub(&fl, U8(0x00556BEAu, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7D7EC: je 0x7d7f8 */
    if (CC_E(fl)) goto L_7D7F8;
    /* 7D7EE: mov ecx, 0x556be0 */
    ecx = 0x556BE0u;
    /* 7D7F3: call 0xd1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D1830)(ecx);
L_7D7F8: ;
    /* 7D7F8: call 0x18bd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00018BD0)();
    /* 7D7FD: jmp 0x7da3c */
    goto L_7DA3C;
L_7D802: ;
    /* 7D802: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 7D805: mov dword ptr [esi + 4], 6 */
    U32((esi + 0x4u), 0) = (uint32_t)(0x6u);
    /* 7D80C: movss dword ptr [esi + 0x20], xmm0 */
    U32((esi + 0x20u), 0) = xm0.u[0];
    /* 7D811: movsx eax, byte ptr [0x4ae59f] */
    eax = SX8(U8(0x004AE59Fu, 0));
    /* 7D818: mov dword ptr [esi + 0x1c], eax */
    U32((esi + 0x1Cu), 0) = (uint32_t)(eax);
    /* 7D81B: mov ecx, dword ptr [0x44d37c] */
    ecx = U32(0x0044D37Cu, 0);
    /* 7D821: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7D823: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7D826: mov byte ptr [0x4ae59f], 1 */
    U8(0x004AE59Fu, 0) = (uint8_t)(0x1u);
    /* 7D82D: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 7D830: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7D831: mov edx, 0x44ce68 */
    edx = 0x44CE68u;
    /* 7D836: call 0x21de0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00021DE0)(eax, edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 7D83B: mov edi, 3 */
    edi = 0x3u;
    /* 7D840: jmp 0x7da37 */
    goto L_7DA37;
L_7D845: ;
    /* 7D845: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 7D848: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7D849: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 7D84B: ja 0x7da3c */
    if (CC_A(fl)) goto L_7DA3C;
    /* 7D851: movzx edx, byte ptr [eax + 0x7db30] */
    edx = U8((eax + 0x7DB30u), 0);
    /* 7D858: jmp dword ptr [edx*4 + 0x7db1c] */
    switch (edx) {
    case 0: goto L_7D85F;
    case 1: goto L_7D875;
    case 2: goto L_7D886;
    case 3: goto L_7D90F;
    case 4: goto L_7DA3C;
    default: goto Lret;
    }
L_7D85F: ;
    /* 7D85F: xor dl, dl */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ LO8(edx), 0xFFu, 0x80u));
    /* 7D861: mov ecx, 3 */
    ecx = 0x3u;
    /* 7D866: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 7D86B: call 0x63c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00063C80)(eax, ecx, edx);
    /* 7D870: jmp 0x7da3c */
    goto L_7DA3C;
L_7D875: ;
    /* 7D875: mov dword ptr [esi + 4], 0xb */
    U32((esi + 0x4u), 0) = (uint32_t)(0xBu);
    /* 7D87C: mov edi, 7 */
    edi = 0x7u;
    /* 7D881: jmp 0x7da37 */
    goto L_7DA37;
L_7D886: ;
    /* 7D886: mov dword ptr [esi + 4], 0xa */
    U32((esi + 0x4u), 0) = (uint32_t)(0xAu);
    /* 7D88D: mov edi, 6 */
    edi = 0x6u;
    /* 7D892: jmp 0x7da37 */
    goto L_7DA37;
L_7D897: ;
    /* 7D897: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 7D89A: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7D89D: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7D8A0: ja 0x7da3c */
    if (CC_A(fl)) goto L_7DA3C;
    /* 7D8A6: jmp dword ptr [eax*4 + 0x7db40] */
    switch (eax) {
    case 0: goto L_7D8AD;
    case 1: goto L_7D8DB;
    case 2: goto L_7DA3C;
    case 3: goto L_7DA3C;
    case 4: goto L_7DA3C;
    case 5: goto L_7DA3C;
    case 6: goto L_7DA3C;
    case 7: goto L_7D8DB;
    case 8: goto L_7D8EF;
    default: goto Lret;
    }
L_7D8AD: ;
    /* 7D8AD: mov al, byte ptr [0x4d45fc] */
    SET_LO8(eax, U8(0x004D45FCu, 0));
    /* 7D8B2: xor dl, dl */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ LO8(edx), 0xFFu, 0x80u));
    /* 7D8B4: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 7D8B6: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 7D8BB: je 0x7d8cc */
    if (CC_E(fl)) goto L_7D8CC;
    /* 7D8BD: mov ecx, 4 */
    ecx = 0x4u;
    /* 7D8C2: call 0x63c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00063C80)(eax, ecx, edx);
    /* 7D8C7: jmp 0x7da3c */
    goto L_7DA3C;
L_7D8CC: ;
    /* 7D8CC: mov ecx, 3 */
    ecx = 0x3u;
    /* 7D8D1: call 0x63d00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00063D00)(eax, ecx, edx);
    /* 7D8D6: jmp 0x7da3c */
    goto L_7DA3C;
L_7D8DB: ;
    /* 7D8DB: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 7D8DD: call 0x7dba0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_0007DBA0)(esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 7D8E2: mov dword ptr [esi + 4], ebx */
    U32((esi + 0x4u), 0) = (uint32_t)(ebx);
    /* 7D8E5: call 0x18810 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00018810)();
    /* 7D8EA: jmp 0x7da3c */
    goto L_7DA3C;
L_7D8EF: ;
    /* 7D8EF: xor dl, dl */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ LO8(edx), 0xFFu, 0x80u));
    /* 7D8F1: mov ecx, 3 */
    ecx = 0x3u;
    /* 7D8F6: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 7D8FB: call 0x63d00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00063D00)(eax, ecx, edx);
    /* 7D900: jmp 0x7da3c */
    goto L_7DA3C;
L_7D905: ;
    /* 7D905: cmp dword ptr [esi + 4], 0x10 */
    (void)lf_sub(&fl, U32((esi + 0x4u), 0), 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 7D909: jne 0x7da3c */
    if (CC_NE(fl)) goto L_7DA3C;
L_7D90F: ;
    /* 7D90F: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 7D911: mov dword ptr [esi + 4], ebx */
    U32((esi + 0x4u), 0) = (uint32_t)(ebx);
    /* 7D914: call 0x7dba0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_0007DBA0)(esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 7D919: call 0x18810 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00018810)();
    /* 7D91E: jmp 0x7da3c */
    goto L_7DA3C;
L_7D923: ;
    /* 7D923: cmp dword ptr [esi + 4], ebp */
    (void)lf_sub(&fl, U32((esi + 0x4u), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 7D926: jne 0x7da3c */
    if (CC_NE(fl)) goto L_7DA3C;
    /* 7D92C: cmp byte ptr [0x42f873], bl */
    (void)lf_sub(&fl, U8(0x0042F873u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7D932: je 0x7d976 */
    if (CC_E(fl)) goto L_7D976;
    /* 7D934: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 7D937: mov dword ptr [esi + 4], 6 */
    U32((esi + 0x4u), 0) = (uint32_t)(0x6u);
    /* 7D93E: movss dword ptr [esi + 0x20], xmm0 */
    U32((esi + 0x20u), 0) = xm0.u[0];
    /* 7D943: movsx eax, byte ptr [0x4ae59f] */
    eax = SX8(U8(0x004AE59Fu, 0));
    /* 7D94A: mov dword ptr [esi + 0x1c], eax */
    U32((esi + 0x1Cu), 0) = (uint32_t)(eax);
    /* 7D94D: mov ecx, dword ptr [0x44d37c] */
    ecx = U32(0x0044D37Cu, 0);
    /* 7D953: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7D955: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7D958: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7D959: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7D95B: mov edx, 0x44ce68 */
    edx = 0x44CE68u;
    /* 7D960: mov byte ptr [0x4ae59f], 1 */
    U8(0x004AE59Fu, 0) = (uint8_t)(0x1u);
    /* 7D967: call 0x21de0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00021DE0)(eax, edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 7D96C: mov edi, 3 */
    edi = 0x3u;
    /* 7D971: jmp 0x7da37 */
    goto L_7DA37;
L_7D976: ;
    /* 7D976: mov dword ptr [esi + 8], ebx */
    U32((esi + 0x8u), 0) = (uint32_t)(ebx);
    /* 7D979: jmp 0x7da2f */
    goto L_7DA2F;
L_7D97E: ;
    /* 7D97E: cmp dword ptr [esi + 4], ebp */
    (void)lf_sub(&fl, U32((esi + 0x4u), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 7D981: jne 0x7da3c */
    if (CC_NE(fl)) goto L_7DA3C;
    /* 7D987: cmp byte ptr [0x43e273], bl */
    (void)lf_sub(&fl, U8(0x0043E273u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7D98D: je 0x7d9d0 */
    if (CC_E(fl)) goto L_7D9D0;
    /* 7D98F: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 7D992: mov dword ptr [esi + 4], 6 */
    U32((esi + 0x4u), 0) = (uint32_t)(0x6u);
    /* 7D999: movss dword ptr [esi + 0x20], xmm0 */
    U32((esi + 0x20u), 0) = xm0.u[0];
    /* 7D99E: movsx edx, byte ptr [0x4ae59f] */
    edx = SX8(U8(0x004AE59Fu, 0));
    /* 7D9A5: mov dword ptr [esi + 0x1c], edx */
    U32((esi + 0x1Cu), 0) = (uint32_t)(edx);
    /* 7D9A8: mov eax, dword ptr [0x44d37c] */
    eax = U32(0x0044D37Cu, 0);
    /* 7D9AD: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7D9B0: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7D9B2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7D9B3: mov eax, 1 */
    eax = 0x1u;
    /* 7D9B8: mov edx, 0x44ce68 */
    edx = 0x44CE68u;
    /* 7D9BD: mov byte ptr [0x4ae59f], 1 */
    U8(0x004AE59Fu, 0) = (uint8_t)(0x1u);
    /* 7D9C4: call 0x21de0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00021DE0)(eax, edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 7D9C9: mov edi, 3 */
    edi = 0x3u;
    /* 7D9CE: jmp 0x7da37 */
    goto L_7DA37;
L_7D9D0: ;
    /* 7D9D0: mov dword ptr [esi + 8], 1 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x1u);
    /* 7D9D7: jmp 0x7da2f */
    goto L_7DA2F;
L_7D9D9: ;
    /* 7D9D9: cmp dword ptr [esi + 4], ebp */
    (void)lf_sub(&fl, U32((esi + 0x4u), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 7D9DC: jne 0x7da3c */
    if (CC_NE(fl)) goto L_7DA3C;
    /* 7D9DE: cmp byte ptr [0x44cc73], bl */
    (void)lf_sub(&fl, U8(0x0044CC73u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7D9E4: je 0x7da28 */
    if (CC_E(fl)) goto L_7DA28;
    /* 7D9E6: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 7D9E9: mov dword ptr [esi + 4], 6 */
    U32((esi + 0x4u), 0) = (uint32_t)(0x6u);
    /* 7D9F0: movss dword ptr [esi + 0x20], xmm0 */
    U32((esi + 0x20u), 0) = xm0.u[0];
    /* 7D9F5: movsx ecx, byte ptr [0x4ae59f] */
    ecx = SX8(U8(0x004AE59Fu, 0));
    /* 7D9FC: mov dword ptr [esi + 0x1c], ecx */
    U32((esi + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 7D9FF: mov edx, dword ptr [0x44d37c] */
    edx = U32(0x0044D37Cu, 0);
    /* 7DA05: add edx, 8 */
    edx = lf_add(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7DA08: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7DA0A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7DA0B: mov eax, 2 */
    eax = 0x2u;
    /* 7DA10: mov edx, 0x44ce68 */
    edx = 0x44CE68u;
    /* 7DA15: mov byte ptr [0x4ae59f], 1 */
    U8(0x004AE59Fu, 0) = (uint8_t)(0x1u);
    /* 7DA1C: call 0x21de0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00021DE0)(eax, edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 7DA21: mov edi, 3 */
    edi = 0x3u;
    /* 7DA26: jmp 0x7da37 */
    goto L_7DA37;
L_7DA28: ;
    /* 7DA28: mov dword ptr [esi + 8], 2 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x2u);
L_7DA2F: ;
    /* 7DA2F: mov dword ptr [esi + 4], ecx */
    U32((esi + 0x4u), 0) = (uint32_t)(ecx);
    /* 7DA32: mov edi, 8 */
    edi = 0x8u;
L_7DA37: ;
    /* 7DA37: call 0x7dba0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_0007DBA0)(esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
L_7DA3C: ;
    /* 7DA3C: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 7DA3F: sub eax, 6 */
    eax = lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 7DA42: je 0x7da83 */
    if (CC_E(fl)) goto L_7DA83;
    /* 7DA44: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7DA45: jne 0x7da95 */
    if (CC_NE(fl)) goto L_7DA95;
    /* 7DA47: movss xmm0, dword ptr [0x4ae5bc] */
    xm0.u[0] = U32(0x004AE5BCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 7DA4F: addss xmm0, dword ptr [esi + 0x20] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x20u), 0);
    /* 7DA54: comiss xmm0, dword ptr [0x3b1a4c] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A4Cu, 0));
    /* 7DA5B: movss dword ptr [esi + 0x20], xmm0 */
    U32((esi + 0x20u), 0) = xm0.u[0];
    /* 7DA60: jbe 0x7da95 */
    if (CC_BE(fl)) goto L_7DA95;
    /* 7DA62: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 7DA65: mov edi, 4 */
    edi = 0x4u;
    /* 7DA6A: mov dword ptr [esi + 4], 8 */
    U32((esi + 0x4u), 0) = (uint32_t)(0x8u);
    /* 7DA71: movss dword ptr [esi + 0x20], xmm0 */
    U32((esi + 0x20u), 0) = xm0.u[0];
    /* 7DA76: call 0x7dba0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_0007DBA0)(esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 7DA7B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7DA7C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7DA7D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7DA7E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7DA7F: mov esp, ebp */
    esp = ebp;
    /* 7DA81: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7DA82: ret  */
    goto Lret;
L_7DA83: ;
    /* 7DA83: movss xmm0, dword ptr [0x4ae5bc] */
    xm0.u[0] = U32(0x004AE5BCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 7DA8B: addss xmm0, dword ptr [esi + 0x20] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x20u), 0);
    /* 7DA90: movss dword ptr [esi + 0x20], xmm0 */
    U32((esi + 0x20u), 0) = xm0.u[0];
L_7DA95: ;
    /* 7DA95: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7DA96: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7DA97: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7DA98: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7DA99: mov esp, ebp */
    esp = ebp;
    /* 7DA9B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7DA9C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
