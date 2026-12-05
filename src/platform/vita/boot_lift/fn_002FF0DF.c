/* 0x002FF0DF — elevado automáticamente de 119 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F8463(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_002FF0DF(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7417);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2FF0DF: ;
    /* 2FF0DF: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FF0E0: mov ebp, esp */
    ebp = esp;
    /* 2FF0E2: sub esp, 0x30 */
    esp = lf_sub(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FF0E5: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 2FF0E7: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* 2FF0EA: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* 2FF0EC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FF0ED: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FF0EE: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 2FF0F1: mov eax, edi */
    eax = edi;
    /* 2FF0F3: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FF0F6: mov dword ptr [edx + 0x438], eax */
    U32((edx + 0x438u), 0) = (uint32_t)(eax);
    /* 2FF0FC: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 2FF0FE: mov eax, dword ptr [eax + 0x10] */
    eax = U32((eax + 0x10u), 0);
    /* 2FF101: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 2FF103: mov dword ptr [eax + 0x43c], 0x600 */
    U32((eax + 0x43Cu), 0) = (uint32_t)(0x600u);
    /* 2FF10D: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 2FF10F: lea eax, [ebp - 0x2c] */
    eax = (ebp + 0xFFFFFFD4u);
    /* 2FF112: mov dword ptr [ebp + 8], 3 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x3u);
L_2FF119: ;
    /* 2FF119: mov ebx, dword ptr [edx + 0x10] */
    ebx = U32((edx + 0x10u), 0);
    /* 2FF11C: mov ebx, dword ptr [ebx] */
    ebx = U32((ebx), 0);
    /* 2FF11E: add ebx, edi */
    ebx = lf_add(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FF120: mov dword ptr [eax - 4], ebx */
    U32((eax + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 2FF123: mov ebx, dword ptr [edx + 0x10] */
    ebx = U32((edx + 0x10u), 0);
    /* 2FF126: mov ebx, dword ptr [ebx + 4] */
    ebx = U32((ebx + 0x4u), 0);
    /* 2FF129: add ebx, edi */
    ebx = lf_add(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FF12B: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 2FF12D: mov dword ptr [eax + 4], 0x1000 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x1000u);
    /* 2FF134: add edi, 0x1000 */
    edi = lf_add(&fl, edi, 0x1000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FF13A: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FF13D: dec dword ptr [ebp + 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x8u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2FF140: jne 0x2ff119 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2FF119; }
    /* 2FF142: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
    /* 2FF145: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 2FF147: lea eax, [ebp - 0x30] */
    eax = (ebp + 0xFFFFFFD0u);
    /* 2FF14A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FF14B: call 0x2f8463 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002F8463)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2FF150: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FF151: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2FF152: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2FF153: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
