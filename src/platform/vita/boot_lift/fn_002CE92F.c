/* 0x002CE92F — elevado automáticamente de 105 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002CE92F(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7)
{
    XB_COV(7008);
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
    uint64_t mmx[8] = {0};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 128 - 36;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
L_2CE92F: ;
    /* 2CE92F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE930: mov ebp, esp */
    ebp = esp;
    /* 2CE932: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE933: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE934: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE935: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 2CE938: mov ebx, eax */
    ebx = eax;
    /* 2CE93A: add ebx, 8 */
    ebx = lf_add(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE93D: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 2CE940: mov edx, ecx */
    edx = ecx;
    /* 2CE942: add edx, 8 */
    edx = lf_add(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE945: mov esi, dword ptr [ebp + 0x20] */
    esi = U32((ebp + 0x20u), 0);
    /* 2CE948: mov edi, 0x10 */
    edi = 0x10u;
L_2CE94D: ;
    /* 2CE94D: movq mm0, qword ptr [ecx] */
    mmx[0] = ((uint64_t)U32((ecx), 0) | ((uint64_t)U32((ecx), 4) << 32));
    /* 2CE950: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE952: movq qword ptr [eax], mm0 */
    U32((eax), 0) = (uint32_t)mmx[0]; U32((eax), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2CE955: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE957: movq mm1, qword ptr [edx] */
    mmx[1] = ((uint64_t)U32((edx), 0) | ((uint64_t)U32((edx), 4) << 32));
    /* 2CE95A: add edx, esi */
    edx = lf_add(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE95C: movq qword ptr [ebx], mm1 */
    U32((ebx), 0) = (uint32_t)mmx[1]; U32((ebx), 4) = (uint32_t)(mmx[1] >> 32);
    /* 2CE95F: add ebx, esi */
    ebx = lf_add(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE961: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2CE962: jne 0x2ce94d */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2CE94D; }
    /* 2CE964: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 2CE967: mov ebx, dword ptr [ebp + 0x1c] */
    ebx = U32((ebp + 0x1Cu), 0);
    /* 2CE96A: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 2CE96D: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 2CE970: mov esi, dword ptr [ebp + 0x24] */
    esi = U32((ebp + 0x24u), 0);
    /* 2CE973: mov edi, 8 */
    edi = 0x8u;
L_2CE978: ;
    /* 2CE978: movq mm0, qword ptr [ecx] */
    mmx[0] = ((uint64_t)U32((ecx), 0) | ((uint64_t)U32((ecx), 4) << 32));
    /* 2CE97B: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE97D: movq qword ptr [eax], mm0 */
    U32((eax), 0) = (uint32_t)mmx[0]; U32((eax), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2CE980: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE982: movq mm1, qword ptr [edx] */
    mmx[1] = ((uint64_t)U32((edx), 0) | ((uint64_t)U32((edx), 4) << 32));
    /* 2CE985: add edx, esi */
    edx = lf_add(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE987: movq qword ptr [ebx], mm1 */
    U32((ebx), 0) = (uint32_t)mmx[1]; U32((ebx), 4) = (uint32_t)(mmx[1] >> 32);
    /* 2CE98A: add ebx, esi */
    ebx = lf_add(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE98C: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2CE98D: jne 0x2ce978 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2CE978; }
    /* 2CE98F: emms  */
    /* 2CE991: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2CE992: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2CE993: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2CE994: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2CE995: ret 0x20 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
