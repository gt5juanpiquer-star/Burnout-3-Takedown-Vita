/* 0x0024BE7A — elevado automáticamente de 127 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00244650(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0024BE7A(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6578);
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
    esp = lf_base + 128 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_24BE7A: ;
    /* 24BE7A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24BE7B: mov ebp, esp */
    ebp = esp;
    /* 24BE7D: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 24BE80: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* 24BE83: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24BE84: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 24BE87: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24BE89: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24BE8A: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 24BE8D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24BE8E: lea edi, [esi + 1] */
    edi = (esi + 0x1u);
    /* 24BE91: mov byte ptr [esi], 0x30 */
    U8((esi), 0) = (uint8_t)(0x30u);
    /* 24BE94: mov eax, edi */
    eax = edi;
    /* 24BE96: jle 0x24beb7 */
    if (CC_LE(fl)) goto L_24BEB7;
    /* 24BE98: mov dword ptr [ebp + 8], ebx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ebx);
    /* 24BE9B: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_24BE9D: ;
    /* 24BE9D: mov dl, byte ptr [ecx] */
    SET_LO8(edx, U8((ecx), 0));
    /* 24BE9F: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 24BEA1: je 0x24bea9 */
    if (CC_E(fl)) goto L_24BEA9;
    /* 24BEA3: movsx edx, dl */
    edx = SX8(LO8(edx));
    /* 24BEA6: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24BEA7: jmp 0x24beac */
    goto L_24BEAC;
L_24BEA9: ;
    /* 24BEA9: push 0x30 */
    esp -= 4;
    P_U32(esp, 0) = 0x30u;
    /* 24BEAB: pop edx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edx = lf_v; }
L_24BEAC: ;
    /* 24BEAC: mov byte ptr [eax], dl */
    U8((eax), 0) = (uint8_t)(LO8(edx));
    /* 24BEAE: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24BEAF: dec dword ptr [ebp + 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x8u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 24BEB2: jne 0x24be9d */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_24BE9D; }
    /* 24BEB4: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
L_24BEB7: ;
    /* 24BEB7: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24BEB9: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
    /* 24BEBC: jl 0x24bed0 */
    if (CC_L(fl)) goto L_24BED0;
    /* 24BEBE: cmp byte ptr [ecx], 0x35 */
    (void)lf_sub(&fl, U8((ecx), 0), 0x35u, 0xFFu, 0x80u);
    /* 24BEC1: jl 0x24bed0 */
    if (CC_L(fl)) goto L_24BED0;
    /* 24BEC3: jmp 0x24bec8 */
    goto L_24BEC8;
L_24BEC5: ;
    /* 24BEC5: mov byte ptr [eax], 0x30 */
    U8((eax), 0) = (uint8_t)(0x30u);
L_24BEC8: ;
    /* 24BEC8: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24BEC9: cmp byte ptr [eax], 0x39 */
    (void)lf_sub(&fl, U8((eax), 0), 0x39u, 0xFFu, 0x80u);
    /* 24BECC: je 0x24bec5 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_24BEC5; }
    /* 24BECE: inc byte ptr [eax] */
    { uint32_t lf_c = fl.cf;
      U8((eax), 0) = (uint8_t)(lf_inc(&fl, U8((eax), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
L_24BED0: ;
    /* 24BED0: cmp byte ptr [esi], 0x31 */
    (void)lf_sub(&fl, U8((esi), 0), 0x31u, 0xFFu, 0x80u);
    /* 24BED3: jne 0x24beda */
    if (CC_NE(fl)) goto L_24BEDA;
    /* 24BED5: inc dword ptr [edx + 4] */
    { uint32_t lf_c = fl.cf;
      U32((edx + 0x4u), 0) = (uint32_t)(lf_inc(&fl, U32((edx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 24BED8: jmp 0x24bef4 */
    goto L_24BEF4;
L_24BEDA: ;
    /* 24BEDA: mov eax, edi */
    eax = edi;
    /* 24BEDC: lea edx, [eax + 1] */
    edx = (eax + 0x1u);
L_24BEDF: ;
    /* 24BEDF: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 24BEE1: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24BEE2: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 24BEE4: jne 0x24bedf */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_24BEDF; }
    /* 24BEE6: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24BEE8: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24BEE9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24BEEA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24BEEB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24BEEC: call 0x244650 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00244650)(ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 24BEF1: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_24BEF4: ;
    /* 24BEF4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24BEF5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24BEF6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 24BEF7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 24BEF8: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
