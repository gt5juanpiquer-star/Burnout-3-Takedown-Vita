/* 0x0006FB10 — elevado automáticamente de 789 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0006F560(void);
extern void fn_0006F680(void);
extern void fn_0006F710(void);
extern void fn_0006F7A0(void);
extern void fn_0006F830(void);
extern void fn_0006F8A0(void);
extern void fn_0006F910(void);
extern void fn_0006F970(void);
extern void fn_0006F9B0(void);
extern void fn_00076020(void);
extern void fn_00096B40(void);
extern void fn_000AE350(void);
extern void fn_000AF840(void);
extern void fn_000B0700(void);
extern void fn_000B27C0(void);
extern void fn_000B48F0(void);
extern void fn_001BD460(void);
extern void fn_001BD4A0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0006FB10(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1884);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(304), esp;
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
    esp = lf_base + 304 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_6FB10: ;
    /* 6FB10: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6FB11: mov ebp, esp */
    ebp = esp;
    /* 6FB13: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 6FB16: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6FB17: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 6FB1A: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 6FB1D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6FB1E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6FB1F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6FB20: mov edi, ecx */
    edi = ecx;
    /* 6FB22: ja 0x6fe1c */
    if (CC_A(fl)) goto L_6FE1C;
    /* 6FB28: jmp dword ptr [eax*4 + 0x6fe28] */
    switch (eax) {
    case 0: goto L_6FB2F;
    case 1: goto L_6FE1C;
    case 2: goto L_6FD55;
    case 3: goto L_6FB3C;
    case 4: goto L_6FE1C;
    case 5: goto L_6FD68;
    case 6: goto L_6FB85;
    case 7: goto L_6FB98;
    case 8: goto L_6FBB8;
    case 9: goto L_6FBD8;
    case 10: goto L_6FC69;
    case 11: goto L_6FCAB;
    case 12: goto L_6FE1C;
    case 13: goto L_6FCED;
    case 14: goto L_6FBEC;
    case 15: goto L_6FC05;
    case 16: goto L_6FC1E;
    case 17: goto L_6FC37;
    case 18: goto L_6FD7C;
    case 19: goto L_6FD8F;
    case 20: goto L_6FDA2;
    case 21: goto L_6FDB5;
    case 22: goto L_6FDC8;
    case 23: goto L_6FDDB;
    case 24: goto L_6FDEE;
    case 25: goto L_6FE01;
    case 26: goto L_6FE12;
    default: goto Lret;
    }
L_6FB2F: ;
    /* 6FB2F: mov byte ptr [edi + 0x18], 0 */
    U8((edi + 0x18u), 0) = (uint8_t)(0x0u);
    /* 6FB33: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6FB34: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6FB35: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6FB36: mov esp, ebp */
    esp = ebp;
    /* 6FB38: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6FB39: ret 0x10 */
    goto Lret;
L_6FB3C: ;
    /* 6FB3C: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 6FB3F: cmp dword ptr [eax + 8], 0x8a91f137 */
    (void)lf_sub(&fl, U32((eax + 0x8u), 0), 0x8A91F137u, 0xFFFFFFFFu, 0x80000000u);
    /* 6FB46: jne 0x6fd05 */
    if (CC_NE(fl)) goto L_6FD05;
    /* 6FB4C: cmp dword ptr [eax + 0xc], 0x94413e2f */
    (void)lf_sub(&fl, U32((eax + 0xCu), 0), 0x94413E2Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 6FB53: jne 0x6fd05 */
    if (CC_NE(fl)) goto L_6FD05;
    /* 6FB59: push 0x3ac5fc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC5FCu;
    /* 6FB5E: mov esi, 0x57c0ac */
    esi = 0x57C0ACu;
    /* 6FB63: call 0x1bd460 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001BD460)(esi, P_U32(esp, 0));
    esp += 4;
    /* 6FB68: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6FB6A: je 0x6fd18 */
    if (CC_E(fl)) goto L_6FD18;
    /* 6FB70: movsx eax, byte ptr [edi + 0x18] */
    eax = SX8(U8((edi + 0x18u), 0));
    /* 6FB74: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6FB75: cmp eax, 7 */
    (void)lf_sub(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 6FB78: ja 0x6fd42 */
    if (CC_A(fl)) goto L_6FD42;
    /* 6FB7E: jmp dword ptr [eax*4 + 0x6fe40] */
    switch (eax) {
    case 0: goto L_6FB85;
    case 1: goto L_6FB98;
    case 2: goto L_6FBB8;
    case 3: goto L_6FBD8;
    case 4: goto L_6FC69;
    case 5: goto L_6FCAB;
    case 6: goto L_6FE1C;
    case 7: goto L_6FCED;
    case 8: goto L_6FBEC;
    case 9: goto L_6FC05;
    case 10: goto L_6FC1E;
    case 11: goto L_6FC37;
    case 12: goto L_6FD7C;
    case 13: goto L_6FD8F;
    case 14: goto L_6FDA2;
    case 15: goto L_6FDB5;
    case 16: goto L_6FDC8;
    case 17: goto L_6FDDB;
    case 18: goto L_6FDEE;
    case 19: goto L_6FE01;
    case 20: goto L_6FE12;
    default: goto Lret;
    }
L_6FB85: ;
    /* 6FB85: mov esi, 0x566110 */
    esi = 0x566110u;
    /* 6FB8A: call 0xb27c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000B27C0)(esi);
    /* 6FB8F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6FB90: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6FB91: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6FB92: mov esp, ebp */
    esp = ebp;
    /* 6FB94: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6FB95: ret 0x10 */
    goto Lret;
L_6FB98: ;
    /* 6FB98: mov eax, dword ptr [0x56611c] */
    eax = U32(0x0056611Cu, 0);
    /* 6FB9D: mov ecx, dword ptr [0x566118] */
    ecx = U32(0x00566118u, 0);
    /* 6FBA3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6FBA4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6FBA5: mov eax, 0x560570 */
    eax = 0x560570u;
    /* 6FBAA: call 0xb48f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000B48F0)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 6FBAF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6FBB0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6FBB1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6FBB2: mov esp, ebp */
    esp = ebp;
    /* 6FBB4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6FBB5: ret 0x10 */
    goto Lret;
L_6FBB8: ;
    /* 6FBB8: mov edx, dword ptr [0x566124] */
    edx = U32(0x00566124u, 0);
    /* 6FBBE: mov eax, dword ptr [0x566120] */
    eax = U32(0x00566120u, 0);
    /* 6FBC3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6FBC4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6FBC5: mov eax, 0x562c50 */
    eax = 0x562C50u;
    /* 6FBCA: call 0x96b40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00096B40)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 6FBCF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6FBD0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6FBD1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6FBD2: mov esp, ebp */
    esp = ebp;
    /* 6FBD4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6FBD5: ret 0x10 */
    goto Lret;
L_6FBD8: ;
    /* 6FBD8: movzx eax, word ptr [0x560510] */
    eax = U16(0x00560510u, 0);
    /* 6FBDF: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6FBE0: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 6FBE3: ja 0x6fc50 */
    if (CC_A(fl)) goto L_6FC50;
    /* 6FBE5: jmp dword ptr [eax*4 + 0x6fe60] */
    switch (eax) {
    case 0: goto L_6FBEC;
    case 1: goto L_6FC05;
    case 2: goto L_6FC1E;
    case 3: goto L_6FC37;
    case 4: goto L_6FD7C;
    case 5: goto L_6FD8F;
    case 6: goto L_6FDA2;
    case 7: goto L_6FDB5;
    case 8: goto L_6FDC8;
    case 9: goto L_6FDDB;
    case 10: goto L_6FDEE;
    case 11: goto L_6FE01;
    case 12: goto L_6FE12;
    default: goto Lret;
    }
L_6FBEC: ;
    /* 6FBEC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6FBEE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6FBF0: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 6FBF2: push 0x560590 */
    esp -= 4;
    P_U32(esp, 0) = 0x560590u;
    /* 6FBF7: call 0xb0700 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B0700)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 6FBFC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6FBFD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6FBFE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6FBFF: mov esp, ebp */
    esp = ebp;
    /* 6FC01: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6FC02: ret 0x10 */
    goto Lret;
L_6FC05: ;
    /* 6FC05: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6FC07: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6FC09: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 6FC0B: push 0x560590 */
    esp -= 4;
    P_U32(esp, 0) = 0x560590u;
    /* 6FC10: call 0xb0700 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B0700)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 6FC15: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6FC16: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6FC17: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6FC18: mov esp, ebp */
    esp = ebp;
    /* 6FC1A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6FC1B: ret 0x10 */
    goto Lret;
L_6FC1E: ;
    /* 6FC1E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6FC20: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6FC22: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 6FC24: push 0x560590 */
    esp -= 4;
    P_U32(esp, 0) = 0x560590u;
    /* 6FC29: call 0xb0700 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B0700)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 6FC2E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6FC2F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6FC30: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6FC31: mov esp, ebp */
    esp = ebp;
    /* 6FC33: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6FC34: ret 0x10 */
    goto Lret;
L_6FC37: ;
    /* 6FC37: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6FC39: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6FC3B: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 6FC3D: push 0x560590 */
    esp -= 4;
    P_U32(esp, 0) = 0x560590u;
    /* 6FC42: call 0xb0700 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B0700)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 6FC47: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6FC48: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6FC49: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6FC4A: mov esp, ebp */
    esp = ebp;
    /* 6FC4C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6FC4D: ret 0x10 */
    goto Lret;
L_6FC50: ;
    /* 6FC50: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6FC52: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6FC54: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6FC56: push 0x560590 */
    esp -= 4;
    P_U32(esp, 0) = 0x560590u;
    /* 6FC5B: call 0xb0700 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B0700)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 6FC60: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6FC61: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6FC62: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6FC63: mov esp, ebp */
    esp = ebp;
    /* 6FC65: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6FC66: ret 0x10 */
    goto Lret;
L_6FC69: ;
    /* 6FC69: movzx eax, word ptr [0x560574] */
    eax = U16(0x00560574u, 0);
    /* 6FC70: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6FC71: mov edx, dword ptr [0x56611c] */
    edx = U32(0x0056611Cu, 0);
    /* 6FC77: mov ecx, dword ptr [0x566118] */
    ecx = U32(0x00566118u, 0);
    /* 6FC7D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6FC7E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6FC7F: je 0x6fc96 */
    if (CC_E(fl)) goto L_6FC96;
    /* 6FC81: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 6FC83: push 0x560590 */
    esp -= 4;
    P_U32(esp, 0) = 0x560590u;
    /* 6FC88: call 0xb0700 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B0700)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 6FC8D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6FC8E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6FC8F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6FC90: mov esp, ebp */
    esp = ebp;
    /* 6FC92: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6FC93: ret 0x10 */
    goto Lret;
L_6FC96: ;
    /* 6FC96: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 6FC98: push 0x560590 */
    esp -= 4;
    P_U32(esp, 0) = 0x560590u;
    /* 6FC9D: call 0xb0700 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B0700)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 6FCA2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6FCA3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6FCA4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6FCA5: mov esp, ebp */
    esp = ebp;
    /* 6FCA7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6FCA8: ret 0x10 */
    goto Lret;
L_6FCAB: ;
    /* 6FCAB: movzx eax, word ptr [0x562c54] */
    eax = U16(0x00562C54u, 0);
    /* 6FCB2: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6FCB3: mov edx, dword ptr [0x566124] */
    edx = U32(0x00566124u, 0);
    /* 6FCB9: mov ecx, dword ptr [0x566120] */
    ecx = U32(0x00566120u, 0);
    /* 6FCBF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6FCC0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6FCC1: je 0x6fcd8 */
    if (CC_E(fl)) goto L_6FCD8;
    /* 6FCC3: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 6FCC5: push 0x560590 */
    esp -= 4;
    P_U32(esp, 0) = 0x560590u;
    /* 6FCCA: call 0xb0700 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B0700)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 6FCCF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6FCD0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6FCD1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6FCD2: mov esp, ebp */
    esp = ebp;
    /* 6FCD4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6FCD5: ret 0x10 */
    goto Lret;
L_6FCD8: ;
    /* 6FCD8: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 6FCDA: push 0x560590 */
    esp -= 4;
    P_U32(esp, 0) = 0x560590u;
    /* 6FCDF: call 0xb0700 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B0700)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 6FCE4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6FCE5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6FCE6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6FCE7: mov esp, ebp */
    esp = ebp;
    /* 6FCE9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6FCEA: ret 0x10 */
    goto Lret;
L_6FCED: ;
    /* 6FCED: push 0x560594 */
    esp -= 4;
    P_U32(esp, 0) = 0x560594u;
    /* 6FCF2: push 0x5654f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5654F0u;
    /* 6FCF7: call 0xae350 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000AE350)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 6FCFC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6FCFD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6FCFE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6FCFF: mov esp, ebp */
    esp = ebp;
    /* 6FD01: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6FD02: ret 0x10 */
    goto Lret;
L_6FD05: ;
    /* 6FD05: push 0x3ac5fc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC5FCu;
    /* 6FD0A: mov esi, 0x57c0ac */
    esi = 0x57C0ACu;
    /* 6FD0F: call 0x1bd460 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001BD460)(esi, P_U32(esp, 0));
    esp += 4;
    /* 6FD14: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6FD16: jne 0x6fd3e */
    if (CC_NE(fl)) goto L_6FD3E;
L_6FD18: ;
    /* 6FD18: push 0x81 */
    esp -= 4;
    P_U32(esp, 0) = 0x81u;
    /* 6FD1D: push 0x55a65c */
    esp -= 4;
    P_U32(esp, 0) = 0x55A65Cu;
    /* 6FD22: mov eax, 2 */
    eax = 0x2u;
    /* 6FD27: mov ebx, 0x44f */
    ebx = 0x44Fu;
    /* 6FD2C: mov byte ptr [edi + 0x18], 7 */
    U8((edi + 0x18u), 0) = (uint8_t)(0x7u);
    /* 6FD30: call 0x76020 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00076020)(eax, ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 6FD35: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6FD36: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6FD37: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6FD38: mov esp, ebp */
    esp = ebp;
    /* 6FD3A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6FD3B: ret 0x10 */
    goto Lret;
L_6FD3E: ;
    /* 6FD3E: mov byte ptr [edi + 0x18], 0 */
    U8((edi + 0x18u), 0) = (uint8_t)(0x0u);
L_6FD42: ;
    /* 6FD42: push 0x56050c */
    esp -= 4;
    P_U32(esp, 0) = 0x56050Cu;
    /* 6FD47: call 0xaf840 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000AF840)(P_U32(esp, 0));
    esp += 4;
    /* 6FD4C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6FD4D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6FD4E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6FD4F: mov esp, ebp */
    esp = ebp;
    /* 6FD51: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6FD52: ret 0x10 */
    goto Lret;
L_6FD55: ;
    /* 6FD55: mov esi, 0x57c0ac */
    esi = 0x57C0ACu;
    /* 6FD5A: call 0x1bd4a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001BD4A0)(esi);
    /* 6FD5F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6FD60: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6FD61: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6FD62: mov esp, ebp */
    esp = ebp;
    /* 6FD64: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6FD65: ret 0x10 */
    goto Lret;
L_6FD68: ;
    /* 6FD68: movsx eax, byte ptr [edi + 0x18] */
    eax = SX8(U8((edi + 0x18u), 0));
    /* 6FD6C: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 6FD6F: ja 0x6fe1c */
    if (CC_A(fl)) goto L_6FE1C;
    /* 6FD75: jmp dword ptr [eax*4 + 0x6fe70] */
    switch (eax) {
    case 0: goto L_6FD7C;
    case 1: goto L_6FD8F;
    case 2: goto L_6FDA2;
    case 3: goto L_6FDB5;
    case 4: goto L_6FDC8;
    case 5: goto L_6FDDB;
    case 6: goto L_6FDEE;
    case 7: goto L_6FE01;
    case 8: goto L_6FE12;
    default: goto Lret;
    }
L_6FD7C: ;
    /* 6FD7C: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 6FD7F: mov ecx, edi */
    ecx = edi;
    /* 6FD81: call 0x6f560 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_0006F560)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 6FD86: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6FD87: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6FD88: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6FD89: mov esp, ebp */
    esp = ebp;
    /* 6FD8B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6FD8C: ret 0x10 */
    goto Lret;
L_6FD8F: ;
    /* 6FD8F: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 6FD92: mov eax, edi */
    eax = edi;
    /* 6FD94: call 0x6f680 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0006F680)(eax, ecx);
    /* 6FD99: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6FD9A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6FD9B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6FD9C: mov esp, ebp */
    esp = ebp;
    /* 6FD9E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6FD9F: ret 0x10 */
    goto Lret;
L_6FDA2: ;
    /* 6FDA2: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 6FDA5: mov ecx, edi */
    ecx = edi;
    /* 6FDA7: call 0x6f710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0006F710)(eax, ecx);
    /* 6FDAC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6FDAD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6FDAE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6FDAF: mov esp, ebp */
    esp = ebp;
    /* 6FDB1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6FDB2: ret 0x10 */
    goto Lret;
L_6FDB5: ;
    /* 6FDB5: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 6FDB8: mov ecx, edi */
    ecx = edi;
    /* 6FDBA: call 0x6f7a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0006F7A0)(eax, ecx);
    /* 6FDBF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6FDC0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6FDC1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6FDC2: mov esp, ebp */
    esp = ebp;
    /* 6FDC4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6FDC5: ret 0x10 */
    goto Lret;
L_6FDC8: ;
    /* 6FDC8: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 6FDCB: mov esi, edi */
    esi = edi;
    /* 6FDCD: call 0x6f910 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0006F910)(eax, esi);
    /* 6FDD2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6FDD3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6FDD4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6FDD5: mov esp, ebp */
    esp = ebp;
    /* 6FDD7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6FDD8: ret 0x10 */
    goto Lret;
L_6FDDB: ;
    /* 6FDDB: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 6FDDE: mov esi, edi */
    esi = edi;
    /* 6FDE0: call 0x6f830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0006F830)(eax, esi);
    /* 6FDE5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6FDE6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6FDE7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6FDE8: mov esp, ebp */
    esp = ebp;
    /* 6FDEA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6FDEB: ret 0x10 */
    goto Lret;
L_6FDEE: ;
    /* 6FDEE: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 6FDF1: mov esi, edi */
    esi = edi;
    /* 6FDF3: call 0x6f8a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0006F8A0)(eax, esi);
    /* 6FDF8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6FDF9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6FDFA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6FDFB: mov esp, ebp */
    esp = ebp;
    /* 6FDFD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6FDFE: ret 0x10 */
    goto Lret;
L_6FE01: ;
    /* 6FE01: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 6FE04: call 0x6f970 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0006F970)(eax);
    /* 6FE09: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6FE0A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6FE0B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6FE0C: mov esp, ebp */
    esp = ebp;
    /* 6FE0E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6FE0F: ret 0x10 */
    goto Lret;
L_6FE12: ;
    /* 6FE12: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 6FE15: mov ecx, edi */
    ecx = edi;
    /* 6FE17: call 0x6f9b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_0006F9B0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
L_6FE1C: ;
    /* 6FE1C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6FE1D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6FE1E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6FE1F: mov esp, ebp */
    esp = ebp;
    /* 6FE21: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6FE22: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
