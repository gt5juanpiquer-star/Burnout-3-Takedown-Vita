/* 0x00068F00 — elevado automáticamente de 687 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_00064700(void);
extern void fn_0007F390(void);
extern void fn_0007FD20(void);
extern void fn_0007FFB0(void);
extern void fn_00080330(void);
extern void fn_00080410(void);
extern void fn_000CE1C0(void);
extern void fn_000D1830(void);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00068F00(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1775);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_68F00: ;
    /* 68F00: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 68F01: mov ebp, esp */
    ebp = esp;
    /* 68F03: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 68F06: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 68F09: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 68F0C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 68F0D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 68F0E: je 0x6918f */
    if (CC_E(fl)) goto L_6918F;
    /* 68F14: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 68F15: je 0x6916d */
    if (CC_E(fl)) goto L_6916D;
    /* 68F1B: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 68F1C: jne 0x691a7 */
    if (CC_NE(fl)) goto L_691A7;
    /* 68F22: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 68F25: add eax, -3 */
    eax = lf_add(&fl, eax, 0xFFFFFFFDu, 0xFFFFFFFFu, 0x80000000u);
    /* 68F28: cmp eax, 0x39 */
    (void)lf_sub(&fl, eax, 0x39u, 0xFFFFFFFFu, 0x80000000u);
    /* 68F2B: ja 0x691a7 */
    if (CC_A(fl)) goto L_691A7;
    /* 68F31: movzx eax, byte ptr [eax + 0x69200] */
    eax = U8((eax + 0x69200u), 0);
    /* 68F38: jmp dword ptr [eax*4 + 0x691b0] */
    switch (eax) {
    case 0: goto L_68F3F;
    case 1: goto L_691A7;
    case 2: goto L_69144;
    case 3: goto L_69132;
    case 4: goto L_6901E;
    case 5: goto L_69104;
    case 6: goto L_69007;
    case 7: goto L_68F7A;
    case 8: goto L_69035;
    case 9: goto L_69156;
    case 10: goto L_69063;
    case 11: goto L_6904C;
    case 12: goto L_6907A;
    case 13: goto L_69091;
    case 14: goto L_690A8;
    case 15: goto L_690BF;
    case 16: goto L_6911B;
    case 17: goto L_690ED;
    case 18: goto L_690D6;
    case 19: goto L_691A7;
    default: goto Lret;
    }
L_68F3F: ;
    /* 68F3F: mov al, byte ptr [0x4d45fd] */
    SET_LO8(eax, U8(0x004D45FDu, 0));
    /* 68F44: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 68F46: je 0x68f5c */
    if (CC_E(fl)) goto L_68F5C;
    /* 68F48: mov byte ptr [0x4d45fd], 0 */
    U8(0x004D45FDu, 0) = (uint8_t)(0x0u);
    /* 68F4F: call 0x64700 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00064700)();
    /* 68F54: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 68F55: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 68F56: mov esp, ebp */
    esp = ebp;
    /* 68F58: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 68F59: ret 0x10 */
    goto Lret;
L_68F5C: ;
    /* 68F5C: push 0x94413fc1 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FC1u;
    /* 68F61: push 0x552cb1e0 */
    esp -= 4;
    P_U32(esp, 0) = 0x552CB1E0u;
    /* 68F66: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 68F6B: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 68F6D: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 68F72: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 68F73: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 68F74: mov esp, ebp */
    esp = ebp;
    /* 68F76: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 68F77: ret 0x10 */
    goto Lret;
L_68F7A: ;
    /* 68F7A: mov eax, dword ptr [0x55af3c] */
    eax = U32(0x0055AF3Cu, 0);
    /* 68F7F: cmp eax, 0xe */
    (void)lf_sub(&fl, eax, 0xEu, 0xFFFFFFFFu, 0x80000000u);
    /* 68F82: ja 0x691a7 */
    if (CC_A(fl)) goto L_691A7;
    /* 68F88: movzx ecx, byte ptr [eax + 0x69250] */
    ecx = U8((eax + 0x69250u), 0);
    /* 68F8F: jmp dword ptr [ecx*4 + 0x6923c] */
    switch (ecx) {
    case 0: goto L_68F96;
    case 1: goto L_691A7;
    case 2: goto L_68FBF;
    case 3: goto L_68FDC;
    case 4: goto L_691A7;
    default: goto Lret;
    }
L_68F96: ;
    /* 68F96: mov al, byte ptr [0x556bea] */
    SET_LO8(eax, U8(0x00556BEAu, 0));
    /* 68F9B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 68F9D: mov dword ptr [0x55af3c], 1 */
    U32(0x0055AF3Cu, 0) = (uint32_t)(0x1u);
    /* 68FA7: je 0x691a7 */
    if (CC_E(fl)) goto L_691A7;
    /* 68FAD: mov ecx, 0x556be0 */
    ecx = 0x556BE0u;
    /* 68FB2: call 0xd1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D1830)(ecx);
    /* 68FB7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 68FB8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 68FB9: mov esp, ebp */
    esp = ebp;
    /* 68FBB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 68FBC: ret 0x10 */
    goto Lret;
L_68FBF: ;
    /* 68FBF: mov edi, 1 */
    edi = 0x1u;
    /* 68FC4: mov esi, 0x55af34 */
    esi = 0x55AF34u;
    /* 68FC9: mov dword ptr [0x55af3c], edi */
    U32(0x0055AF3Cu, 0) = (uint32_t)(edi);
    /* 68FCF: call 0x7fd20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_0007FD20)(esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 68FD4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 68FD5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 68FD6: mov esp, ebp */
    esp = ebp;
    /* 68FD8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 68FD9: ret 0x10 */
    goto Lret;
L_68FDC: ;
    /* 68FDC: mov edi, 1 */
    edi = 0x1u;
    /* 68FE1: mov esi, 0x55af34 */
    esi = 0x55AF34u;
    /* 68FE6: mov dword ptr [0x55af3c], edi */
    U32(0x0055AF3Cu, 0) = (uint32_t)(edi);
    /* 68FEC: call 0x7fd20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_0007FD20)(esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 68FF1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 68FF3: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 68FF5: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 68FFA: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 68FFF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 69000: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 69001: mov esp, ebp */
    esp = ebp;
    /* 69003: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 69004: ret 0x10 */
    goto Lret;
L_69007: ;
    /* 69007: mov eax, 0x30 */
    eax = 0x30u;
    /* 6900C: mov ecx, 0x55af34 */
    ecx = 0x55AF34u;
    /* 69011: call 0x7ffb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0007FFB0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84));
    /* 69016: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 69017: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 69018: mov esp, ebp */
    esp = ebp;
    /* 6901A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6901B: ret 0x10 */
    goto Lret;
L_6901E: ;
    /* 6901E: mov eax, 0x2e */
    eax = 0x2Eu;
    /* 69023: mov ecx, 0x55af34 */
    ecx = 0x55AF34u;
    /* 69028: call 0x7ffb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0007FFB0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84));
    /* 6902D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6902E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6902F: mov esp, ebp */
    esp = ebp;
    /* 69031: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 69032: ret 0x10 */
    goto Lret;
L_69035: ;
    /* 69035: mov eax, 0x32 */
    eax = 0x32u;
    /* 6903A: mov ecx, 0x55af34 */
    ecx = 0x55AF34u;
    /* 6903F: call 0x7ffb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0007FFB0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84));
    /* 69044: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 69045: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 69046: mov esp, ebp */
    esp = ebp;
    /* 69048: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 69049: ret 0x10 */
    goto Lret;
L_6904C: ;
    /* 6904C: mov eax, 0x35 */
    eax = 0x35u;
    /* 69051: mov ecx, 0x55af34 */
    ecx = 0x55AF34u;
    /* 69056: call 0x7ffb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0007FFB0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84));
    /* 6905B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6905C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6905D: mov esp, ebp */
    esp = ebp;
    /* 6905F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 69060: ret 0x10 */
    goto Lret;
L_69063: ;
    /* 69063: mov eax, 0x34 */
    eax = 0x34u;
    /* 69068: mov ecx, 0x55af34 */
    ecx = 0x55AF34u;
    /* 6906D: call 0x7ffb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0007FFB0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84));
    /* 69072: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 69073: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 69074: mov esp, ebp */
    esp = ebp;
    /* 69076: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 69077: ret 0x10 */
    goto Lret;
L_6907A: ;
    /* 6907A: mov eax, 0x36 */
    eax = 0x36u;
    /* 6907F: mov ecx, 0x55af34 */
    ecx = 0x55AF34u;
    /* 69084: call 0x7ffb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0007FFB0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84));
    /* 69089: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6908A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6908B: mov esp, ebp */
    esp = ebp;
    /* 6908D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6908E: ret 0x10 */
    goto Lret;
L_69091: ;
    /* 69091: mov eax, 0x37 */
    eax = 0x37u;
    /* 69096: mov ecx, 0x55af34 */
    ecx = 0x55AF34u;
    /* 6909B: call 0x7ffb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0007FFB0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84));
    /* 690A0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 690A1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 690A2: mov esp, ebp */
    esp = ebp;
    /* 690A4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 690A5: ret 0x10 */
    goto Lret;
L_690A8: ;
    /* 690A8: mov eax, 0x38 */
    eax = 0x38u;
    /* 690AD: mov ecx, 0x55af34 */
    ecx = 0x55AF34u;
    /* 690B2: call 0x7ffb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0007FFB0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84));
    /* 690B7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 690B8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 690B9: mov esp, ebp */
    esp = ebp;
    /* 690BB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 690BC: ret 0x10 */
    goto Lret;
L_690BF: ;
    /* 690BF: mov eax, 0x39 */
    eax = 0x39u;
    /* 690C4: mov ecx, 0x55af34 */
    ecx = 0x55AF34u;
    /* 690C9: call 0x7ffb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0007FFB0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84));
    /* 690CE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 690CF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 690D0: mov esp, ebp */
    esp = ebp;
    /* 690D2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 690D3: ret 0x10 */
    goto Lret;
L_690D6: ;
    /* 690D6: mov eax, 0x3c */
    eax = 0x3Cu;
    /* 690DB: mov ecx, 0x55af34 */
    ecx = 0x55AF34u;
    /* 690E0: call 0x7ffb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0007FFB0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84));
    /* 690E5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 690E6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 690E7: mov esp, ebp */
    esp = ebp;
    /* 690E9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 690EA: ret 0x10 */
    goto Lret;
L_690ED: ;
    /* 690ED: mov eax, 0x3b */
    eax = 0x3Bu;
    /* 690F2: mov ecx, 0x55af34 */
    ecx = 0x55AF34u;
    /* 690F7: call 0x7ffb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0007FFB0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84));
    /* 690FC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 690FD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 690FE: mov esp, ebp */
    esp = ebp;
    /* 69100: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 69101: ret 0x10 */
    goto Lret;
L_69104: ;
    /* 69104: mov eax, 0x2f */
    eax = 0x2Fu;
    /* 69109: mov ecx, 0x55af34 */
    ecx = 0x55AF34u;
    /* 6910E: call 0x7ffb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0007FFB0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84));
    /* 69113: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 69114: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 69115: mov esp, ebp */
    esp = ebp;
    /* 69117: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 69118: ret 0x10 */
    goto Lret;
L_6911B: ;
    /* 6911B: mov eax, 0x3a */
    eax = 0x3Au;
    /* 69120: mov ecx, 0x55af34 */
    ecx = 0x55AF34u;
    /* 69125: call 0x7ffb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0007FFB0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84));
    /* 6912A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6912B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6912C: mov esp, ebp */
    esp = ebp;
    /* 6912E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6912F: ret 0x10 */
    goto Lret;
L_69132: ;
    /* 69132: mov esi, 0x55af34 */
    esi = 0x55AF34u;
    /* 69137: call 0x80330 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00080330)(esi);
    /* 6913C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6913D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6913E: mov esp, ebp */
    esp = ebp;
    /* 69140: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 69141: ret 0x10 */
    goto Lret;
L_69144: ;
    /* 69144: mov eax, 0x55af34 */
    eax = 0x55AF34u;
    /* 69149: call 0x80410 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00080410)(eax);
    /* 6914E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6914F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 69150: mov esp, ebp */
    esp = ebp;
    /* 69152: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 69153: ret 0x10 */
    goto Lret;
L_69156: ;
    /* 69156: mov eax, 0x33 */
    eax = 0x33u;
    /* 6915B: mov ecx, 0x55af34 */
    ecx = 0x55AF34u;
    /* 69160: call 0x7ffb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0007FFB0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84));
    /* 69165: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 69166: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 69167: mov esp, ebp */
    esp = ebp;
    /* 69169: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6916A: ret 0x10 */
    goto Lret;
L_6916D: ;
    /* 6916D: mov ecx, dword ptr [0x3f9f74] */
    ecx = U32(0x003F9F74u, 0);
    /* 69173: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 69175: je 0x691a7 */
    if (CC_E(fl)) goto L_691A7;
    /* 69177: mov eax, dword ptr [0x3f9f78] */
    eax = U32(0x003F9F78u, 0);
    /* 6917C: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 6917E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 69180: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 69182: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 69183: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 69185: call dword ptr [edx] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn4, U32((edx), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 69187: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 69188: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 69189: mov esp, ebp */
    esp = ebp;
    /* 6918B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6918C: ret 0x10 */
    goto Lret;
L_6918F: ;
    /* 6918F: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 69192: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 69194: setne cl */
    SET_LO8(ecx, (CC_NE(fl) ? 1u : 0u));
    /* 69197: mov esi, 0x55af34 */
    esi = 0x55AF34u;
    /* 6919C: mov byte ptr [0x55af38], cl */
    U8(0x0055AF38u, 0) = (uint8_t)(LO8(ecx));
    /* 691A2: call 0x7f390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0007F390)(esi);
L_691A7: ;
    /* 691A7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 691A8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 691A9: mov esp, ebp */
    esp = ebp;
    /* 691AB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 691AC: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
