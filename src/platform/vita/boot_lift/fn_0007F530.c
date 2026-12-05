/* 0x0007F530 — elevado automáticamente de 1816 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_000178A0(void);
extern void fn_00017920(void);
extern void fn_00017960(void);
extern void fn_000179A0(void);
extern void fn_000179E0(void);
extern void fn_00017A20(void);
extern void fn_00017B80(void);
extern void fn_00017BC0(void);
extern void fn_00017CC0(void);
extern void fn_00018810(void);
extern void fn_00018BD0(void);
extern void fn_00063C80(void);
extern void fn_00063D00(void);
extern void fn_0007FD20(void);
extern void fn_00080410(void);
extern void fn_000804C0(void);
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
extern void fn_000D0C50(void);
extern void fn_000D0C80(void);
extern void fn_000D1830(void);
extern void fn_000D1A50(void);
extern void fn_000D4AF0(void);
extern void fn_000D5ED0(void);
extern void fn_00141350(void);
extern void fn_001416B0(void);
extern void fn_001416E0(void);
extern void fn_00141710(void);
extern void fn_00141780(void);
extern void fn_001417C0(void);
extern void fn_001B4890(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

float fn_0007F530(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2030);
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
    esp = lf_base + 320 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_7F530: ;
    /* 7F530: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7F531: mov ebp, esp */
    ebp = esp;
    /* 7F533: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7F536: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 7F539: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7F53A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7F53B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7F53C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7F53D: mov ebp, ecx */
    ebp = ecx;
    /* 7F53F: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 7F546: jne 0x7fc40 */
    if (CC_NE(fl)) goto L_7FC40;
    /* 7F54C: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 7F54F: mov esi, 0xe */
    esi = 0xEu;
    /* 7F554: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 7F556: jne 0x7f786 */
    if (CC_NE(fl)) goto L_7F786;
    /* 7F55C: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7F55E: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 7F563: call 0x179e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000179E0)(edx);
    /* 7F568: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7F56A: je 0x7f5a0 */
    if (CC_E(fl)) goto L_7F5A0;
    /* 7F56C: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 7F571: call 0xce470 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE470)(eax);
    /* 7F576: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* 7F57B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7F57D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7F57F: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 7F584: push 0x3e99999a */
    esp -= 4;
    P_U32(esp, 0) = 0x3E99999Au;
    /* 7F589: push 0x880224a4 */
    esp -= 4;
    P_U32(esp, 0) = 0x880224A4u;
    /* 7F58E: push 0x58a40000 */
    esp -= 4;
    P_U32(esp, 0) = 0x58A40000u;
    /* 7F593: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 7F598: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7F599: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7F59A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7F59B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7F59C: mov esp, ebp */
    esp = ebp;
    /* 7F59E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7F59F: ret  */
    goto Lret;
L_7F5A0: ;
    /* 7F5A0: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7F5A2: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 7F5A7: call 0x17a20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017A20)(LO8(eax), edx);
    /* 7F5AC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7F5AE: je 0x7f5cc */
    if (CC_E(fl)) goto L_7F5CC;
    /* 7F5B0: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 7F5B5: call 0xce530 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE530)(eax);
    /* 7F5BA: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 7F5BF: call 0x1416e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001416E0)(eax);
    /* 7F5C4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7F5C5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7F5C6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7F5C7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7F5C8: mov esp, ebp */
    esp = ebp;
    /* 7F5CA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7F5CB: ret  */
    goto Lret;
L_7F5CC: ;
    /* 7F5CC: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7F5CE: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 7F5D3: call 0x17960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017960)(LO8(eax), edx);
    /* 7F5D8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7F5DA: je 0x7f5f8 */
    if (CC_E(fl)) goto L_7F5F8;
    /* 7F5DC: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 7F5E1: call 0xce5f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE5F0)(eax);
    /* 7F5E6: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 7F5EB: call 0x1416e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001416E0)(eax);
    /* 7F5F0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7F5F1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7F5F2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7F5F3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7F5F4: mov esp, ebp */
    esp = ebp;
    /* 7F5F6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7F5F7: ret  */
    goto Lret;
L_7F5F8: ;
    /* 7F5F8: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7F5FA: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 7F5FF: call 0x179a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    /* 7F604: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7F606: je 0x7f624 */
    if (CC_E(fl)) goto L_7F624;
    /* 7F608: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 7F60D: call 0xce640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE640)(eax);
    /* 7F612: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 7F617: call 0x1416e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001416E0)(eax);
    /* 7F61C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7F61D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7F61E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7F61F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7F620: mov esp, ebp */
    esp = ebp;
    /* 7F622: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7F623: ret  */
    goto Lret;
L_7F624: ;
    /* 7F624: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7F626: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* 7F62B: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* 7F630: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7F632: je 0x7f65d */
    if (CC_E(fl)) goto L_7F65D;
    /* 7F634: mov eax, dword ptr [0x551244] */
    eax = U32(0x00551244u, 0);
    /* 7F639: mov ecx, dword ptr [0x551240] */
    ecx = U32(0x00551240u, 0);
    /* 7F63F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7F640: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7F641: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 7F646: call 0xcf6d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_000CF6D0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 8;
    /* 7F64B: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 7F650: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* 7F655: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7F656: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7F657: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7F658: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7F659: mov esp, ebp */
    esp = ebp;
    /* 7F65B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7F65C: ret  */
    goto Lret;
L_7F65D: ;
    /* 7F65D: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7F65F: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 7F664: call 0x17b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017B80)(edx);
    /* 7F669: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7F66B: je 0x7f689 */
    if (CC_E(fl)) goto L_7F689;
    /* 7F66D: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 7F672: call 0xce370 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE370)(eax);
    /* 7F677: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 7F67C: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* 7F681: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7F682: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7F683: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7F684: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7F685: mov esp, ebp */
    esp = ebp;
    /* 7F687: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7F688: ret  */
    goto Lret;
L_7F689: ;
    /* 7F689: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7F68B: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 7F690: call 0x17bc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017BC0)(edx);
    /* 7F695: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7F697: je 0x7f6b5 */
    if (CC_E(fl)) goto L_7F6B5;
    /* 7F699: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 7F69E: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* 7F6A3: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 7F6A8: call 0xce3b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE3B0)(eax);
    /* 7F6AD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7F6AE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7F6AF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7F6B0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7F6B1: mov esp, ebp */
    esp = ebp;
    /* 7F6B3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7F6B4: ret  */
    goto Lret;
L_7F6B5: ;
    /* 7F6B5: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7F6B7: lea edi, [esp + 0x10] */
    edi = (esp + 0x10u);
    /* 7F6BB: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 7F6C0: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* 7F6C5: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
L_7F6C7: ;
    /* 7F6C7: movsx edx, cl */
    edx = SX8(LO8(ecx));
    /* 7F6CA: mov eax, dword ptr [esp + edx*4 + 0x10] */
    eax = U32((esp + edx * 4 + 0x10u), 0);
    /* 7F6CE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7F6D0: je 0x7f6e1 */
    if (CC_E(fl)) goto L_7F6E1;
    /* 7F6D2: cmp word ptr [eax + 0xb8], 0 */
    (void)lf_sub(&fl, U16((eax + 0xB8u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 7F6DA: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 7F6DD: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7F6DF: jne 0x7f74e */
    if (CC_NE(fl)) goto L_7F74E;
L_7F6E1: ;
    /* 7F6E1: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 7F6E3: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* 7F6E6: jl 0x7f6c7 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_7F6C7; }
    /* 7F6E8: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7F6EA: lea edi, [esp + 0x10] */
    edi = (esp + 0x10u);
    /* 7F6EE: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 7F6F3: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* 7F6F8: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 7F6FA: lea ebx, [ebx] */
    ebx = (ebx);
L_7F700: ;
    /* 7F700: movsx eax, cl */
    eax = SX8(LO8(ecx));
    /* 7F703: mov eax, dword ptr [esp + eax*4 + 0x10] */
    eax = U32((esp + eax * 4 + 0x10u), 0);
    /* 7F707: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7F709: je 0x7f71a */
    if (CC_E(fl)) goto L_7F71A;
    /* 7F70B: cmp word ptr [eax + 0xc4], 0 */
    (void)lf_sub(&fl, U16((eax + 0xC4u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 7F713: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 7F716: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7F718: jne 0x7f76a */
    if (CC_NE(fl)) goto L_7F76A;
L_7F71A: ;
    /* 7F71A: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 7F71C: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* 7F71F: jl 0x7f700 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_7F700; }
    /* 7F721: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7F723: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 7F728: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* 7F72D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7F72F: je 0x7fc40 */
    if (CC_E(fl)) goto L_7FC40;
    /* 7F735: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 7F73A: call 0x1416b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001416B0)(eax);
    /* 7F73F: mov eax, ebp */
    eax = ebp;
    /* 7F741: call 0x80410 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00080410)(eax);
    /* 7F746: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7F747: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7F748: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7F749: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7F74A: mov esp, ebp */
    esp = ebp;
    /* 7F74C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7F74D: ret  */
    goto Lret;
L_7F74E: ;
    /* 7F74E: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 7F753: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* 7F758: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 7F75D: call 0xce3f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE3F0)(eax);
    /* 7F762: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7F763: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7F764: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7F765: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7F766: mov esp, ebp */
    esp = ebp;
    /* 7F768: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7F769: ret  */
    goto Lret;
L_7F76A: ;
    /* 7F76A: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 7F76F: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* 7F774: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 7F779: call 0xce430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE430)(eax);
    /* 7F77E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7F77F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7F780: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7F781: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7F782: mov esp, ebp */
    esp = ebp;
    /* 7F784: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7F785: ret  */
    goto Lret;
L_7F786: ;
    /* 7F786: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7F788: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 7F78A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7F78B: mov edi, 0x556be0 */
    edi = 0x556BE0u;
    /* 7F790: call 0xd1a50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000D1A50)(edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* 7F795: mov ecx, 0xc */
    ecx = 0xCu;
    /* 7F79A: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 7F79C: ja 0x7fbd9 */
    if (CC_A(fl)) goto L_7FBD9;
    /* 7F7A2: jmp dword ptr [eax*4 + 0x7fc48] */
    switch (eax) {
    case 0: goto L_7F8FF;
    case 1: goto L_7F9F7;
    case 2: goto L_7FA75;
    case 3: goto L_7FAD0;
    case 4: goto L_7FBD9;
    case 5: goto L_7FBD9;
    case 6: goto L_7FBD9;
    case 7: goto L_7FBD9;
    case 8: goto L_7FBD9;
    case 9: goto L_7FADF;
    case 10: goto L_7FB12;
    case 11: goto L_7FBB3;
    case 12: goto L_7F7A9;
    default: goto Lret;
    }
L_7F7A9: ;
    /* 7F7A9: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 7F7AC: add eax, -2 */
    eax = lf_add(&fl, eax, 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 7F7AF: cmp eax, 0xf */
    (void)lf_sub(&fl, eax, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 7F7B2: ja 0x7fbd9 */
    if (CC_A(fl)) goto L_7FBD9;
    /* 7F7B8: movzx ecx, byte ptr [eax + 0x7fc90] */
    ecx = U8((eax + 0x7FC90u), 0);
    /* 7F7BF: jmp dword ptr [ecx*4 + 0x7fc7c] */
    switch (ecx) {
    case 0: goto L_7F815;
    case 1: goto L_7F7C6;
    case 2: goto L_7F948;
    case 3: goto L_7F88B;
    case 4: goto L_7FBD9;
    default: goto Lret;
    }
L_7F7C6: ;
    /* 7F7C6: mov dword ptr [ebp + 8], ebx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ebx);
    /* 7F7C9: cmp byte ptr [0x556bea], bl */
    (void)lf_sub(&fl, U8(0x00556BEAu, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7F7CF: je 0x7f7db */
    if (CC_E(fl)) goto L_7F7DB;
    /* 7F7D1: mov ecx, 0x556be0 */
    ecx = 0x556BE0u;
    /* 7F7D6: call 0xd1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D1830)(ecx);
L_7F7DB: ;
    /* 7F7DB: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 7F7E1: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 7F7E4: mov ecx, dword ptr [eax + 0x2304] */
    ecx = U32((eax + 0x2304u), 0);
    /* 7F7EA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7F7EB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7F7EC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7F7ED: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7F7EE: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 7F7F0: mov ebx, 0x556be0 */
    ebx = 0x556BE0u;
    /* 7F7F5: call 0xd0c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000D0C80)(ecx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 7F7FA: call 0x80560 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00080560)();
    /* 7F7FF: call 0x18810 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00018810)();
    /* 7F804: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 7F809: call 0x1417c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001417C0)(eax);
    /* 7F80E: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 7F810: jmp 0x7fbd9 */
    goto L_7FBD9;
L_7F815: ;
    /* 7F815: cmp byte ptr [0x4d45fd], bl */
    (void)lf_sub(&fl, U8(0x004D45FDu, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7F81B: je 0x7f948 */
    if (CC_E(fl)) goto L_7F948;
    /* 7F821: mov dword ptr [ebp + 8], 0x10 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x10u);
    /* 7F828: cmp byte ptr [0x556bea], bl */
    (void)lf_sub(&fl, U8(0x00556BEAu, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7F82E: je 0x7f83a */
    if (CC_E(fl)) goto L_7F83A;
    /* 7F830: mov ecx, 0x556be0 */
    ecx = 0x556BE0u;
    /* 7F835: call 0xd1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D1830)(ecx);
L_7F83A: ;
    /* 7F83A: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 7F840: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 7F843: mov ecx, dword ptr [eax + 0x22f0] */
    ecx = U32((eax + 0x22F0u), 0);
    /* 7F849: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7F84A: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7F84C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7F84D: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7F84F: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 7F851: mov ebx, 0x556be0 */
    ebx = 0x556BE0u;
    /* 7F856: call 0xd0c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000D0C80)(ecx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 7F85B: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 7F860: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7F862: je 0x7f86e */
    if (CC_E(fl)) goto L_7F86E;
    /* 7F864: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 7F869: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
L_7F86E: ;
    /* 7F86E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7F870: push 0x108 */
    esp -= 4;
    P_U32(esp, 0) = 0x108u;
    /* 7F875: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 7F87A: mov edx, 3 */
    edx = 0x3u;
    /* 7F87F: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 7F884: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 7F886: jmp 0x7fbd9 */
    goto L_7FBD9;
L_7F88B: ;
    /* 7F88B: mov dword ptr [ebp + 8], 0x10 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x10u);
    /* 7F892: cmp byte ptr [0x556bea], bl */
    (void)lf_sub(&fl, U8(0x00556BEAu, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7F898: je 0x7f8a4 */
    if (CC_E(fl)) goto L_7F8A4;
    /* 7F89A: mov ecx, 0x556be0 */
    ecx = 0x556BE0u;
    /* 7F89F: call 0xd1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D1830)(ecx);
L_7F8A4: ;
    /* 7F8A4: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 7F8AA: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 7F8AD: mov ecx, dword ptr [eax + 0x22f0] */
    ecx = U32((eax + 0x22F0u), 0);
    /* 7F8B3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7F8B4: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7F8B6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7F8B7: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7F8B9: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 7F8BB: mov ebx, 0x556be0 */
    ebx = 0x556BE0u;
    /* 7F8C0: call 0xd0c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000D0C80)(ecx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 7F8C5: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 7F8CA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7F8CC: je 0x7f8d8 */
    if (CC_E(fl)) goto L_7F8D8;
    /* 7F8CE: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 7F8D3: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
L_7F8D8: ;
    /* 7F8D8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7F8DA: push 0x108 */
    esp -= 4;
    P_U32(esp, 0) = 0x108u;
    /* 7F8DF: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 7F8E4: mov edx, 3 */
    edx = 0x3u;
    /* 7F8E9: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 7F8EE: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 7F8F3: call 0x1417c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001417C0)(eax);
    /* 7F8F8: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 7F8FA: jmp 0x7fbd9 */
    goto L_7FBD9;
L_7F8FF: ;
    /* 7F8FF: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 7F902: add eax, -9 */
    eax = lf_add(&fl, eax, 0xFFFFFFF7u, 0xFFFFFFFFu, 0x80000000u);
    /* 7F905: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7F908: ja 0x7fbd9 */
    if (CC_A(fl)) goto L_7FBD9;
    /* 7F90E: jmp dword ptr [eax*4 + 0x7fca0] */
    switch (eax) {
    case 0: goto L_7F915;
    case 1: goto L_7FBD9;
    case 2: goto L_7FBD9;
    case 3: goto L_7FB30;
    case 4: goto L_7FBD9;
    case 5: goto L_7FBD9;
    case 6: goto L_7F9D7;
    case 7: goto L_7FAB0;
    case 8: goto L_7F942;
    default: goto Lret;
    }
L_7F915: ;
    /* 7F915: mov dword ptr [ebp + 8], 0xa */
    U32((ebp + 0x8u), 0) = (uint32_t)(0xAu);
    /* 7F91C: cmp byte ptr [0x556bea], bl */
    (void)lf_sub(&fl, U8(0x00556BEAu, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7F922: je 0x7f92e */
    if (CC_E(fl)) goto L_7F92E;
    /* 7F924: mov ecx, 0x556be0 */
    ecx = 0x556BE0u;
    /* 7F929: call 0xd1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D1830)(ecx);
L_7F92E: ;
    /* 7F92E: call 0x18bd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00018BD0)();
    /* 7F933: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 7F938: call 0x141780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141780)(eax);
    /* 7F93D: jmp 0x7fbd9 */
    goto L_7FBD9;
L_7F942: ;
    /* 7F942: mov byte ptr [0x4ae59f], bl */
    U8(0x004AE59Fu, 0) = (uint8_t)(LO8(ebx));
L_7F948: ;
    /* 7F948: cmp byte ptr [0x411942], bl */
    (void)lf_sub(&fl, U8(0x00411942u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7F94E: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 7F956: mov dword ptr [0x557e28], 3 */
    U32(0x00557E28u, 0) = (uint32_t)(0x3u);
    /* 7F960: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 7F966: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 7F96E: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* 7F978: jne 0x7fbd9 */
    if (CC_NE(fl)) goto L_7FBD9;
    /* 7F97E: cmp byte ptr [0x411930], bl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7F984: mov byte ptr [0x411942], 1 */
    U8(0x00411942u, 0) = (uint8_t)(0x1u);
    /* 7F98B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7F98C: je 0x7f9b3 */
    if (CC_E(fl)) goto L_7F9B3;
    /* 7F98E: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* 7F993: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7F995: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 7F99A: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 7F99F: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 7F9A4: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 7F9A9: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 7F9AE: jmp 0x7fbd9 */
    goto L_7FBD9;
L_7F9B3: ;
    /* 7F9B3: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* 7F9B8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7F9B9: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 7F9BE: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 7F9C3: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 7F9C8: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 7F9CD: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 7F9D2: jmp 0x7fbd9 */
    goto L_7FBD9;
L_7F9D7: ;
    /* 7F9D7: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 7F9DC: call 0x141780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141780)(eax);
L_7F9E1: ;
    /* 7F9E1: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 7F9E3: mov esi, ebp */
    esi = ebp;
    /* 7F9E5: mov dword ptr [ebp + 8], ebx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ebx);
    /* 7F9E8: call 0x7fd20 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0007FD20)(esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 7F9ED: call 0x18810 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00018810)();
    /* 7F9F2: jmp 0x7fbd9 */
    goto L_7FBD9;
L_7F9F7: ;
    /* 7F9F7: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 7F9FA: add eax, -9 */
    eax = lf_add(&fl, eax, 0xFFFFFFF7u, 0xFFFFFFFFu, 0x80000000u);
    /* 7F9FD: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7FA00: ja 0x7fbd9 */
    if (CC_A(fl)) goto L_7FBD9;
    /* 7FA06: jmp dword ptr [eax*4 + 0x7fcc4] */
    switch (eax) {
    case 0: goto L_7F9E1;
    case 1: goto L_7FBD9;
    case 2: goto L_7FBD9;
    case 3: goto L_7F9E1;
    case 4: goto L_7FBD9;
    case 5: goto L_7FBD9;
    case 6: goto L_7FA51;
    case 7: goto L_7FA0D;
    case 8: goto L_7FA67;
    default: goto Lret;
    }
L_7FA0D: ;
    /* 7FA0D: cmp byte ptr [0x4ae59f], bl */
    (void)lf_sub(&fl, U8(0x004AE59Fu, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7FA13: je 0x7fa51 */
    if (CC_E(fl)) goto L_7FA51;
    /* 7FA15: mov dword ptr [ebp + 8], 0x11 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x11u);
    /* 7FA1C: cmp byte ptr [0x556bea], bl */
    (void)lf_sub(&fl, U8(0x00556BEAu, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7FA22: je 0x7fa2e */
    if (CC_E(fl)) goto L_7FA2E;
    /* 7FA24: mov ecx, 0x556be0 */
    ecx = 0x556BE0u;
    /* 7FA29: call 0xd1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D1830)(ecx);
L_7FA2E: ;
    /* 7FA2E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7FA2F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7FA30: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7FA32: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7FA34: mov edx, 0x8bd */
    edx = 0x8BDu;
    /* 7FA39: mov ebx, 0x556be0 */
    ebx = 0x556BE0u;
    /* 7FA3E: call 0xd0c50 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_000D0C50)(edx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 7FA43: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 7FA45: call 0x804c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000804C0)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 7FA4A: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 7FA4C: jmp 0x7fbd9 */
    goto L_7FBD9;
L_7FA51: ;
    /* 7FA51: xor dl, dl */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ LO8(edx), 0xFFu, 0x80u));
    /* 7FA53: mov ecx, 3 */
    ecx = 0x3u;
    /* 7FA58: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 7FA5D: call 0x63d00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00063D00)(eax, ecx, edx);
    /* 7FA62: jmp 0x7fbd9 */
    goto L_7FBD9;
L_7FA67: ;
    /* 7FA67: mov dword ptr [ebp + 8], 0x10 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x10u);
    /* 7FA6E: mov edi, esi */
    edi = esi;
    /* 7FA70: jmp 0x7fbd2 */
    goto L_7FBD2;
L_7FA75: ;
    /* 7FA75: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 7FA78: add eax, -7 */
    eax = lf_add(&fl, eax, 0xFFFFFFF9u, 0xFFFFFFFFu, 0x80000000u);
    /* 7FA7B: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 7FA7E: ja 0x7fbd9 */
    if (CC_A(fl)) goto L_7FBD9;
    /* 7FA84: jmp dword ptr [eax*4 + 0x7fce8] */
    switch (eax) {
    case 0: goto L_7FA8B;
    case 1: goto L_7FAA1;
    case 2: goto L_7FBD9;
    case 3: goto L_7FBD9;
    case 4: goto L_7FAB0;
    case 5: goto L_7FBD9;
    case 6: goto L_7FA51;
    default: goto Lret;
    }
L_7FA8B: ;
    /* 7FA8B: xor dl, dl */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ LO8(edx), 0xFFu, 0x80u));
    /* 7FA8D: mov ecx, 3 */
    ecx = 0x3u;
    /* 7FA92: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 7FA97: call 0x63c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00063C80)(eax, ecx, edx);
    /* 7FA9C: jmp 0x7fbd9 */
    goto L_7FBD9;
L_7FAA1: ;
    /* 7FAA1: mov eax, 8 */
    eax = 0x8u;
    /* 7FAA6: mov ecx, 0x4d1780 */
    ecx = 0x4D1780u;
    /* 7FAAB: call 0x1b4890 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001B4890)(eax, ecx);
L_7FAB0: ;
    /* 7FAB0: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 7FAB2: mov esi, ebp */
    esi = ebp;
    /* 7FAB4: call 0x7fd20 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0007FD20)(esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 7FAB9: mov dword ptr [ebp + 8], ebx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ebx);
    /* 7FABC: call 0x18810 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00018810)();
    /* 7FAC1: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 7FAC6: call 0x141780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141780)(eax);
    /* 7FACB: jmp 0x7fbd9 */
    goto L_7FBD9;
L_7FAD0: ;
    /* 7FAD0: cmp dword ptr [ebp + 8], 0xd */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 7FAD4: jne 0x7fbd9 */
    if (CC_NE(fl)) goto L_7FBD9;
    /* 7FADA: jmp 0x7f9e1 */
    XB_PUNTO();
    goto L_7F9E1;
L_7FADF: ;
    /* 7FADF: cmp dword ptr [ebp + 8], 4 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 7FAE3: jne 0x7fbd9 */
    if (CC_NE(fl)) goto L_7FBD9;
    /* 7FAE9: cmp byte ptr [0x42f873], bl */
    (void)lf_sub(&fl, U8(0x0042F873u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7FAEF: mov dword ptr [ebp + 0xc], ebx */
    U32((ebp + 0xCu), 0) = (uint32_t)(ebx);
    /* 7FAF2: jne 0x7fb30 */
    if (CC_NE(fl)) goto L_7FB30;
    /* 7FAF4: mov edi, 0xa */
    edi = 0xAu;
    /* 7FAF9: mov esi, ebp */
    esi = ebp;
    /* 7FAFB: mov dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ecx);
    /* 7FAFE: call 0x7fd20 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0007FD20)(esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 7FB03: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 7FB08: call 0x141780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141780)(eax);
    /* 7FB0D: jmp 0x7fbd9 */
    goto L_7FBD9;
L_7FB12: ;
    /* 7FB12: cmp dword ptr [ebp + 8], 4 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 7FB16: jne 0x7fbd9 */
    if (CC_NE(fl)) goto L_7FBD9;
    /* 7FB1C: mov al, byte ptr [0x43e273] */
    SET_LO8(eax, U8(0x0043E273u, 0));
    /* 7FB21: mov dword ptr [ebp + 0xc], 1 */
    U32((ebp + 0xCu), 0) = (uint32_t)(0x1u);
L_7FB28: ;
    /* 7FB28: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 7FB2A: je 0x7fbca */
    if (CC_E(fl)) goto L_7FBCA;
L_7FB30: ;
    /* 7FB30: mov dword ptr [ebp + 8], esi */
    U32((ebp + 0x8u), 0) = (uint32_t)(esi);
    /* 7FB33: cmp byte ptr [0x556bea], bl */
    (void)lf_sub(&fl, U8(0x00556BEAu, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7FB39: je 0x7fb45 */
    if (CC_E(fl)) goto L_7FB45;
    /* 7FB3B: mov ecx, 0x556be0 */
    ecx = 0x556BE0u;
    /* 7FB40: call 0xd1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D1830)(ecx);
L_7FB45: ;
    /* 7FB45: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 7FB4A: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 7FB4C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7FB4D: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 7FB52: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 7FB57: mov eax, 0x27e */
    eax = 0x27Eu;
    /* 7FB5C: call 0xd0510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000D0510)(eax, ecx);
    /* 7FB61: mov ecx, dword ptr [0x44d37c] */
    ecx = U32(0x0044D37Cu, 0);
    /* 7FB67: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7FB69: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7FB6C: push 0x551230 */
    esp -= 4;
    P_U32(esp, 0) = 0x551230u;
    /* 7FB71: call 0xd0450 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000D0450)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 7FB76: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 7FB7B: mov dword ptr [0x55443c], 9 */
    U32(0x0055443Cu, 0) = (uint32_t)(0x9u);
    /* 7FB85: call 0x141780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141780)(eax);
    /* 7FB8A: cmp byte ptr [0x55107a], bl */
    (void)lf_sub(&fl, U8(0x0055107Au, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7FB90: je 0x7fb9c */
    if (CC_E(fl)) goto L_7FB9C;
    /* 7FB92: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 7FB97: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
L_7FB9C: ;
    /* 7FB9C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7FB9D: push 0x105 */
    esp -= 4;
    P_U32(esp, 0) = 0x105u;
    /* 7FBA2: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 7FBA7: mov edx, 0xf */
    edx = 0xFu;
    /* 7FBAC: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 7FBB1: jmp 0x7fbd9 */
    goto L_7FBD9;
L_7FBB3: ;
    /* 7FBB3: cmp dword ptr [ebp + 8], 4 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 7FBB7: jne 0x7fbd9 */
    if (CC_NE(fl)) goto L_7FBD9;
    /* 7FBB9: mov al, byte ptr [0x44cc73] */
    SET_LO8(eax, U8(0x0044CC73u, 0));
    /* 7FBBE: mov dword ptr [ebp + 0xc], 2 */
    U32((ebp + 0xCu), 0) = (uint32_t)(0x2u);
    /* 7FBC5: jmp 0x7fb28 */
    XB_PUNTO();
    goto L_7FB28;
L_7FBCA: ;
    /* 7FBCA: mov dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ecx);
    /* 7FBCD: mov edi, 0xa */
    edi = 0xAu;
L_7FBD2: ;
    /* 7FBD2: mov esi, ebp */
    esi = ebp;
    /* 7FBD4: call 0x7fd20 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0007FD20)(esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
L_7FBD9: ;
    /* 7FBD9: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 7FBDC: sub eax, 5 */
    eax = lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 7FBDF: je 0x7fc2e */
    if (CC_E(fl)) goto L_7FC2E;
    /* 7FBE1: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7FBE2: jne 0x7fc40 */
    if (CC_NE(fl)) goto L_7FC40;
    /* 7FBE4: movss xmm0, dword ptr [0x4ae5bc] */
    xm0.u[0] = U32(0x004AE5BCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 7FBEC: addss xmm0, dword ptr [ebp + 0x24] */
    xm0.f[0] = xm0.f[0] + F32((ebp + 0x24u), 0);
    /* 7FBF1: comiss xmm0, dword ptr [0x3b1a4c] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A4Cu, 0));
    /* 7FBF8: movss dword ptr [ebp + 0x24], xmm0 */
    U32((ebp + 0x24u), 0) = xm0.u[0];
    /* 7FBFD: jbe 0x7fc40 */
    if (CC_BE(fl)) goto L_7FC40;
    /* 7FBFF: cmp byte ptr [ebp + 4], bl */
    (void)lf_sub(&fl, U8((ebp + 0x4u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7FC02: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 7FC05: mov dword ptr [ebp + 8], 7 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x7u);
    /* 7FC0C: movss dword ptr [ebp + 0x24], xmm0 */
    U32((ebp + 0x24u), 0) = xm0.u[0];
    /* 7FC11: je 0x7fc1a */
    if (CC_E(fl)) goto L_7FC1A;
    /* 7FC13: mov byte ptr [0x4ae59f], 1 */
    U8(0x004AE59Fu, 0) = (uint8_t)(0x1u);
L_7FC1A: ;
    /* 7FC1A: mov edi, 5 */
    edi = 0x5u;
    /* 7FC1F: mov esi, ebp */
    esi = ebp;
    /* 7FC21: call 0x7fd20 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0007FD20)(esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 7FC26: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7FC27: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7FC28: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7FC29: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7FC2A: mov esp, ebp */
    esp = ebp;
    /* 7FC2C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7FC2D: ret  */
    goto Lret;
L_7FC2E: ;
    /* 7FC2E: movss xmm0, dword ptr [0x4ae5bc] */
    xm0.u[0] = U32(0x004AE5BCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 7FC36: addss xmm0, dword ptr [ebp + 0x24] */
    xm0.f[0] = xm0.f[0] + F32((ebp + 0x24u), 0);
    /* 7FC3B: movss dword ptr [ebp + 0x24], xmm0 */
    U32((ebp + 0x24u), 0) = xm0.u[0];
L_7FC40: ;
    /* 7FC40: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7FC41: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7FC42: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7FC43: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7FC44: mov esp, ebp */
    esp = ebp;
    /* 7FC46: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7FC47: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
