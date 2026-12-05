/* 0x0002D820 — elevado automáticamente de 89 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0002D816(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0002D820(uint32_t edx, uint32_t ebp, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1469);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t ebx = 0;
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
    esp = lf_base + 96 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_2D820: ;
    /* 2D820: cmp edx, 1 */
    (void)lf_sub(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D823: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* 2D825: jle 0x2d871 */
    if (CC_LE(fl)) goto L_2D871;
    /* 2D827: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D828: lea eax, [ebp + 0x45] */
    eax = (ebp + 0x45u);
    /* 2D82B: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 2D82F: nop  */
L_2D830: ;
    /* 2D830: mov dl, byte ptr [eax - 1] */
    SET_LO8(edx, U8((eax + 0xFFFFFFFFu), 0));
    /* 2D833: movsx ecx, dl */
    ecx = SX8(LO8(edx));
    /* 2D836: mov esi, dword ptr [ebp + ecx*4 + 0x14] */
    esi = U32((ebp + ecx * 4 + 0x14u), 0);
    /* 2D83A: movsx ecx, byte ptr [eax] */
    ecx = SX8(U8((eax), 0));
    /* 2D83D: mov edi, dword ptr [ebp + ecx*4 + 0x14] */
    edi = U32((ebp + ecx * 4 + 0x14u), 0);
    /* 2D841: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D843: jne 0x2d858 */
    if (CC_NE(fl)) goto L_2D858;
    /* 2D845: mov esi, dword ptr [ecx*4 + 0x73a558] */
    esi = U32((ecx * 4 + 0x73A558u), 0);
    /* 2D84C: mov edi, dword ptr [esi + 0x1920] */
    edi = U32((esi + 0x1920u), 0);
    /* 2D852: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D854: jne 0x2d861 */
    if (CC_NE(fl)) goto L_2D861;
    /* 2D856: jmp 0x2d85a */
    goto L_2D85A;
L_2D858: ;
    /* 2D858: jge 0x2d861 */
    if (CC_GE(fl)) goto L_2D861;
L_2D85A: ;
    /* 2D85A: mov byte ptr [eax], dl */
    U8((eax), 0) = (uint8_t)(LO8(edx));
    /* 2D85C: mov byte ptr [eax - 1], cl */
    U8((eax + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(ecx));
    /* 2D85F: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
L_2D861: ;
    /* 2D861: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 2D865: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D866: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D867: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 2D86B: jne 0x2d830 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D830; }
    /* 2D86D: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 2D86F: je 0x2d816 */
    if (CC_E(fl)) {
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0002D816)(ebp, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    esp -= 4;
    goto Lret;
    }
L_2D871: ;
    /* 2D871: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2D872: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2D873: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2D874: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2D875: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2D876: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
