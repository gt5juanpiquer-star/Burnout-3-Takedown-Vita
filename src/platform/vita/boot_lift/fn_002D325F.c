/* 0x002D325F — elevado automáticamente de 62 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002D325F(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(7040);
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
    uint64_t mmx[8] = {0};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 112 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_2D325F: ;
    /* 2D325F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D3260: mov ebp, esp */
    ebp = esp;
    /* 2D3262: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D3263: mov ecx, 8 */
    ecx = 0x8u;
    /* 2D3268: movd mm1, dword ptr [ebp + 8] */
    mmx[1] = (uint64_t)(uint32_t)(U32((ebp + 0x8u), 0));
    /* 2D326C: punpcklwd mm1, mm1 */
    mmx[1] = lf_mm_punpcklwd(mmx[1], mmx[1]);
    /* 2D326F: punpcklwd mm1, mm1 */
    mmx[1] = lf_mm_punpcklwd(mmx[1], mmx[1]);
    /* 2D3272: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 2D3275: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 2D3278: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
L_2D327B: ;
    /* 2D327B: movq mm2, qword ptr [ebx] */
    mmx[2] = ((uint64_t)U32((ebx), 0) | ((uint64_t)U32((ebx), 4) << 32));
    /* 2D327E: paddw mm2, mm1 */
    mmx[2] = lf_mm_paddw(mmx[2], mmx[1]);
    /* 2D3281: movq mm3, qword ptr [ebx + 8] */
    mmx[3] = ((uint64_t)U32((ebx + 0x8u), 0) | ((uint64_t)U32((ebx + 0x8u), 4) << 32));
    /* 2D3285: paddw mm3, mm1 */
    mmx[3] = lf_mm_paddw(mmx[3], mmx[1]);
    /* 2D3288: packuswb mm2, mm3 */
    mmx[2] = lf_mm_packuswb(mmx[2], mmx[3]);
    /* 2D328B: movq qword ptr [edx], mm2 */
    U32((edx), 0) = (uint32_t)mmx[2]; U32((edx), 4) = (uint32_t)(mmx[2] >> 32);
    /* 2D328E: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3290: add ebx, 0x10 */
    ebx = lf_add(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3293: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3294: jne 0x2d327b */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D327B; }
    /* 2D3296: emms  */
    /* 2D3298: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2D3299: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2D329A: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
