/* 0x002140F0 — elevado automáticamente de 89 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00213630(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_002140F0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5725);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_2140F0: ;
    /* 2140F0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2140F1: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 2140F5: mov al, byte ptr [esi] */
    SET_LO8(eax, U8((esi), 0));
    /* 2140F7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2140F8: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2140FA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2140FC: je 0x214144 */
    if (CC_E(fl)) goto L_214144;
    /* 2140FE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2140FF: mov ebx, dword ptr [esp + 0x14] */
    ebx = P_U32((esp + 0x14u), 0);
    /* 214103: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 214104: mov ebp, dword ptr [esp + 0x14] */
    ebp = P_U32((esp + 0x14u), 0);
L_214108: ;
    /* 214108: mov al, byte ptr [esi] */
    SET_LO8(eax, U8((esi), 0));
    /* 21410A: cmp al, 0x20 */
    (void)lf_sub(&fl, LO8(eax), 0x20u, 0xFFu, 0x80u);
    /* 21410C: ja 0x214111 */
    if (CC_A(fl)) goto L_214111;
    /* 21410E: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21410F: jmp 0x214138 */
    goto L_214138;
L_214111: ;
    /* 214111: cmp al, 0x3d */
    (void)lf_sub(&fl, LO8(eax), 0x3Du, 0xFFu, 0x80u);
    /* 214113: je 0x21413d */
    if (CC_E(fl)) goto L_21413D;
    /* 214115: cmp al, 0x3a */
    (void)lf_sub(&fl, LO8(eax), 0x3Au, 0xFFu, 0x80u);
    /* 214117: je 0x21413d */
    if (CC_E(fl)) goto L_21413D;
    /* 214119: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21411A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21411B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21411C: call 0x213630 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00213630)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 214121: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 214124: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 214126: jle 0x214129 */
    if (CC_LE(fl)) goto L_214129;
    /* 214128: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_214129: ;
    /* 214129: cmp byte ptr [esi], 0x20 */
    (void)lf_sub(&fl, U8((esi), 0), 0x20u, 0xFFu, 0x80u);
    /* 21412C: jb 0x214138 */
    if (CC_B(fl)) goto L_214138;
    /* 21412E: mov edi, edi */
    edi = edi;
L_214130: ;
    /* 214130: mov al, byte ptr [esi + 1] */
    SET_LO8(eax, U8((esi + 0x1u), 0));
    /* 214133: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 214134: cmp al, 0x20 */
    (void)lf_sub(&fl, LO8(eax), 0x20u, 0xFFu, 0x80u);
    /* 214136: jae 0x214130 */
    if (CC_AE(fl)) { XB_PUNTO(); goto L_214130; }
L_214138: ;
    /* 214138: cmp byte ptr [esi], 0 */
    (void)lf_sub(&fl, U8((esi), 0), 0x0u, 0xFFu, 0x80u);
    /* 21413B: jne 0x214108 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_214108; }
L_21413D: ;
    /* 21413D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 21413E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 21413F: mov eax, edi */
    eax = edi;
    /* 214141: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 214142: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 214143: ret  */
    goto Lret;
L_214144: ;
    /* 214144: mov eax, edi */
    eax = edi;
    /* 214146: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 214147: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 214148: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
