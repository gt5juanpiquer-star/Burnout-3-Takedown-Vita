/* 0x00067F80 — elevado automáticamente de 198 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_0007B0E0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00067F80(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(1768);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_67F80: ;
    /* 67F80: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 67F84: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 67F87: je 0x68028 */
    if (CC_E(fl)) goto L_68028;
    /* 67F8D: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 67F90: jne 0x6800b */
    if (CC_NE(fl)) goto L_6800B;
    /* 67F92: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 67F96: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 67F99: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 67F9A: je 0x67fb9 */
    if (CC_E(fl)) goto L_67FB9;
    /* 67F9C: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 67F9D: jne 0x6800a */
    if (CC_NE(fl)) goto L_6800A;
    /* 67F9F: push 0x94413fd6 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FD6u;
    /* 67FA4: push 0xef6e02d9 */
    esp -= 4;
    P_U32(esp, 0) = 0xEF6E02D9u;
    /* 67FA9: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 67FAB: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 67FB0: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 67FB5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 67FB6: ret 0x10 */
    goto Lret;
L_67FB9: ;
    /* 67FB9: mov eax, dword ptr [0x55a668] */
    eax = U32(0x0055A668u, 0);
    /* 67FBE: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 67FC0: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 67FC3: je 0x6800e */
    if (CC_E(fl)) goto L_6800E;
    /* 67FC5: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 67FC6: je 0x67fe0 */
    if (CC_E(fl)) goto L_67FE0;
    /* 67FC8: push 0x94413fd6 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FD6u;
    /* 67FCD: push 0xef6e02d9 */
    esp -= 4;
    P_U32(esp, 0) = 0xEF6E02D9u;
    /* 67FD2: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 67FD7: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 67FDC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 67FDD: ret 0x10 */
    goto Lret;
L_67FE0: ;
    /* 67FE0: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 67FE2: mov byte ptr [0x464110], al */
    U8(0x00464110u, 0) = (uint8_t)(LO8(eax));
    /* 67FE7: mov byte ptr [0x4640a5], al */
    U8(0x004640A5u, 0) = (uint8_t)(LO8(eax));
    /* 67FEC: mov dword ptr [0x464058], 0 */
    U32(0x00464058u, 0) = (uint32_t)(0x0u);
L_67FF6: ;
    /* 67FF6: push 0x94413e0b */
    esp -= 4;
    P_U32(esp, 0) = 0x94413E0Bu;
    /* 67FFB: push 0xa2b41647 */
    esp -= 4;
    P_U32(esp, 0) = 0xA2B41647u;
    /* 68000: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 68005: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
L_6800A: ;
    /* 6800A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_6800B: ;
    /* 6800B: ret 0x10 */
    goto Lret;
L_6800E: ;
    /* 6800E: mov byte ptr [0x464110], 0 */
    U8(0x00464110u, 0) = (uint8_t)(0x0u);
    /* 68015: mov byte ptr [0x4640a5], 1 */
    U8(0x004640A5u, 0) = (uint8_t)(0x1u);
    /* 6801C: mov dword ptr [0x464058], 9 */
    U32(0x00464058u, 0) = (uint32_t)(0x9u);
    /* 68026: jmp 0x67ff6 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_67FF6; }
L_68028: ;
    /* 68028: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6802A: mov dword ptr [0x55a668], eax */
    U32(0x0055A668u, 0) = (uint32_t)(eax);
    /* 6802F: mov dword ptr [0x55a66c], eax */
    U32(0x0055A66Cu, 0) = (uint32_t)(eax);
    /* 68034: mov dword ptr [0x55a670], eax */
    U32(0x0055A670u, 0) = (uint32_t)(eax);
    /* 68039: mov eax, 0x55a664 */
    eax = 0x55A664u;
    /* 6803E: call 0x7b0e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0007B0E0)(eax);
    /* 68043: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
