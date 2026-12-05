/* 0x00069260 — elevado automáticamente de 233 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_0007ECB0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00069260(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1777);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_69260: ;
    /* 69260: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 69264: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 69267: je 0x6933c */
    if (CC_E(fl)) goto L_6933C;
    /* 6926D: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 69270: jne 0x69297 */
    if (CC_NE(fl)) goto L_69297;
    /* 69272: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 69276: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 69278: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 69279: je 0x6929a */
    if (CC_E(fl)) goto L_6929A;
    /* 6927B: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 6927E: jne 0x69296 */
    if (CC_NE(fl)) goto L_69296;
    /* 69280: push 0x94413fd6 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FD6u;
    /* 69285: push 0xef6e02d9 */
    esp -= 4;
    P_U32(esp, 0) = 0xEF6E02D9u;
    /* 6928A: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6928C: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 69291: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
L_69296: ;
    /* 69296: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_69297: ;
    /* 69297: ret 0x10 */
    goto Lret;
L_6929A: ;
    /* 6929A: mov eax, dword ptr [0x55af24] */
    eax = U32(0x0055AF24u, 0);
    /* 6929F: add eax, -4 */
    eax = lf_add(&fl, eax, 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 692A2: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 692A5: ja 0x69296 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_69296; }
    /* 692A7: jmp dword ptr [eax*4 + 0x6934c] */
    switch (eax) {
    case 0: goto L_692AE;
    case 1: goto L_69296;
    case 2: goto L_692C8;
    case 3: goto L_692E2;
    case 4: goto L_69322;
    default: goto Lret;
    }
L_692AE: ;
    /* 692AE: push 0x94413fc1 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FC1u;
    /* 692B3: push 0x55240e48 */
    esp -= 4;
    P_U32(esp, 0) = 0x55240E48u;
    /* 692B8: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 692BA: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 692BF: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 692C4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 692C5: ret 0x10 */
    goto Lret;
L_692C8: ;
    /* 692C8: push 0x94413fc1 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FC1u;
    /* 692CD: push 0x552437ea */
    esp -= 4;
    P_U32(esp, 0) = 0x552437EAu;
    /* 692D2: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 692D4: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 692D9: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 692DE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 692DF: ret 0x10 */
    goto Lret;
L_692E2: ;
    /* 692E2: mov al, byte ptr [0x4ae59f] */
    SET_LO8(eax, U8(0x004AE59Fu, 0));
    /* 692E7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 692E9: je 0x69305 */
    if (CC_E(fl)) goto L_69305;
    /* 692EB: push 0x94413e09 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413E09u;
    /* 692F0: push 0xc8dc7aca */
    esp -= 4;
    P_U32(esp, 0) = 0xC8DC7ACAu;
    /* 692F5: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 692F7: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 692FC: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 69301: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 69302: ret 0x10 */
    goto Lret;
L_69305: ;
    /* 69305: push 0x94413fc1 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FC1u;
    /* 6930A: push 0x552437ea */
    esp -= 4;
    P_U32(esp, 0) = 0x552437EAu;
    /* 6930F: mov edi, 1 */
    edi = 0x1u;
    /* 69314: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 69319: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6931E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6931F: ret 0x10 */
    goto Lret;
L_69322: ;
    /* 69322: push 0x94413fc1 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FC1u;
    /* 69327: push 0x5523d68a */
    esp -= 4;
    P_U32(esp, 0) = 0x5523D68Au;
    /* 6932C: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6932E: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 69333: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 69338: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 69339: ret 0x10 */
    goto Lret;
L_6933C: ;
    /* 6933C: push 0x55af20 */
    esp -= 4;
    P_U32(esp, 0) = 0x55AF20u;
    /* 69341: call 0x7ecb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0007ECB0)(P_U32(esp, 0));
    esp += 4;
    /* 69346: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
