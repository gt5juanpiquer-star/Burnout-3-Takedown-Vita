/* 0x0006F710 — elevado automáticamente de 133 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_000B0700(void);
extern void fn_000B27C0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0006F710(uint32_t eax, uint32_t ecx)
{
    XB_COV(1877);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_6F710: ;
    /* 6F710: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6F711: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 6F714: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6F715: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6F716: mov edi, ecx */
    edi = ecx;
    /* 6F718: je 0x6f781 */
    if (CC_E(fl)) goto L_6F781;
    /* 6F71A: cmp eax, 0x24 */
    (void)lf_sub(&fl, eax, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 6F71D: je 0x6f762 */
    if (CC_E(fl)) goto L_6F762;
    /* 6F71F: movzx edx, word ptr [0x560574] */
    edx = U16(0x00560574u, 0);
    /* 6F726: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6F727: mov ecx, dword ptr [0x56611c] */
    ecx = U32(0x0056611Cu, 0);
    /* 6F72D: mov eax, dword ptr [0x566118] */
    eax = U32(0x00566118u, 0);
    /* 6F732: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6F733: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6F734: je 0x6f74c */
    if (CC_E(fl)) goto L_6F74C;
    /* 6F736: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 6F738: push 0x560590 */
    esp -= 4;
    P_U32(esp, 0) = 0x560590u;
    /* 6F73D: call 0xb0700 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B0700)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 6F742: mov byte ptr [edi + 0x18], 5 */
    U8((edi + 0x18u), 0) = (uint8_t)(0x5u);
    /* 6F746: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 6F748: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6F749: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6F74A: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 6F74B: ret  */
    goto Lret;
L_6F74C: ;
    /* 6F74C: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 6F74E: push 0x560590 */
    esp -= 4;
    P_U32(esp, 0) = 0x560590u;
    /* 6F753: call 0xb0700 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B0700)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 6F758: mov byte ptr [edi + 0x18], 5 */
    U8((edi + 0x18u), 0) = (uint8_t)(0x5u);
    /* 6F75C: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 6F75E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6F75F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6F760: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 6F761: ret  */
    goto Lret;
L_6F762: ;
    /* 6F762: push 0x94413e2f */
    esp -= 4;
    P_U32(esp, 0) = 0x94413E2Fu;
    /* 6F767: push 0x8a91f137 */
    esp -= 4;
    P_U32(esp, 0) = 0x8A91F137u;
    /* 6F76C: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6F771: mov edi, 1 */
    edi = 0x1u;
    /* 6F776: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6F77B: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 6F77D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6F77E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6F77F: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 6F780: ret  */
    goto Lret;
L_6F781: ;
    /* 6F781: mov esi, 0x566110 */
    esi = 0x566110u;
    /* 6F786: call 0xb27c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000B27C0)(esi);
    /* 6F78B: mov byte ptr [edi + 0x18], 1 */
    U8((edi + 0x18u), 0) = (uint8_t)(0x1u);
    /* 6F78F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6F790: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 6F792: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6F793: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 6F794: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
