/* 0x002FB154 — elevado automáticamente de 84 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002FB06B(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_002FB154(uint32_t ecx)
{
    XB_COV(7288);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_2FB154: ;
    /* 2FB154: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB155: mov ebp, esp */
    ebp = esp;
    /* 2FB157: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB158: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB159: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB15A: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 2FB15D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB15E: mov esi, ecx */
    esi = ecx;
    /* 2FB160: call dword ptr [0x36bb7c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BB7Cu, 0))(P_U32(esp, 0));
    esp += 4;
    /* 2FB166: mov ax, word ptr [esi + 0x12] */
    SET_LO16(eax, U16((esi + 0x12u), 0));
    /* 2FB16A: and ax, 0x8001 */
    SET_LO16(eax, lf_logic(&fl, LO16(eax) & 0x8001u, 0xFFFFu, 0x8000u));
    /* 2FB16E: cmp ax, 0x8001 */
    (void)lf_sub(&fl, LO16(eax), 0x8001u, 0xFFFFu, 0x8000u);
    /* 2FB172: jne 0x2fb19c */
    if (CC_NE(fl)) goto L_2FB19C;
    /* 2FB174: mov ecx, dword ptr [esi + 0x78] */
    ecx = U32((esi + 0x78u), 0);
    /* 2FB177: mov eax, dword ptr [esi + 0x7c] */
    eax = U32((esi + 0x7Cu), 0);
    /* 2FB17A: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2FB17D: add ecx, 0x4c4b40 */
    ecx = lf_add(&fl, ecx, 0x4C4B40u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB183: adc eax, 0 */
    eax = lf_adc(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB186: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB188: jl 0x2fb1a5 */
    if (CC_L(fl)) goto L_2FB1A5;
    /* 2FB18A: jg 0x2fb193 */
    if (CC_G(fl)) goto L_2FB193;
    /* 2FB18C: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 2FB18F: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB191: jb 0x2fb1a5 */
    if (CC_B(fl)) goto L_2FB1A5;
L_2FB193: ;
    /* 2FB193: mov ecx, esi */
    ecx = esi;
    /* 2FB195: call 0x2fb06b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FB06B)(ecx);
    /* 2FB19A: jmp 0x2fb1a5 */
    goto L_2FB1A5;
L_2FB19C: ;
    /* 2FB19C: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2FB19E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2FB1A0: mov ecx, esi */
    ecx = esi;
    /* 2FB1A2: call dword ptr [eax + 0x20] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((eax + 0x20u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_2FB1A5: ;
    /* 2FB1A5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FB1A6: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2FB1A7: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
