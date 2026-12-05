/* 0x00099020 — elevado automáticamente de 338 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B3240(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00099020(uint32_t esi)
{
    XB_COV(2252);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(320), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 320 - 4;
    P_U32(esp, 0) = 0;
L_99020: ;
    /* 99020: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 99023: mov eax, dword ptr [esi + 0xa8] */
    eax = U32((esi + 0xA8u), 0);
    /* 99029: mov word ptr [eax], 0 */
    U16((eax), 0) = (uint16_t)(0x0u);
    /* 9902E: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 99034: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 99037: mov ecx, dword ptr [edx + 0xf18] */
    ecx = U32((edx + 0xF18u), 0);
    /* 9903D: mov eax, dword ptr [esi + 0xa8] */
    eax = U32((esi + 0xA8u), 0);
    /* 99043: push 0x80 */
    esp -= 4;
    P_U32(esp, 0) = 0x80u;
    /* 99048: mov word ptr [esp + 4], 0x2c */
    P_U16((esp + 0x4u), 0) = (uint16_t)(0x2Cu);
    /* 9904F: mov word ptr [esp + 6], 0x20 */
    P_U16((esp + 0x6u), 0) = (uint16_t)(0x20u);
    /* 99056: mov word ptr [esp + 8], 0 */
    P_U16((esp + 0x8u), 0) = (uint16_t)(0x0u);
    /* 9905D: call 0x1b3240 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B3240)(eax, ecx, P_U32(esp, 0));
    /* 99062: mov eax, dword ptr [esi + 0xe8] */
    eax = U32((esi + 0xE8u), 0);
    /* 99068: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 9906B: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 9906E: jg 0x9914f */
    if (CC_G(fl)) goto L_9914F;
    /* 99074: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 99079: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 9907C: mov ecx, dword ptr [ecx + 0xb14] */
    ecx = U32((ecx + 0xB14u), 0);
    /* 99082: mov eax, dword ptr [esi + 0xa8] */
    eax = U32((esi + 0xA8u), 0);
    /* 99088: push 0x80 */
    esp -= 4;
    P_U32(esp, 0) = 0x80u;
    /* 9908D: call 0x1b3240 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B3240)(eax, ecx, P_U32(esp, 0));
    /* 99092: mov eax, dword ptr [esi + 0xa8] */
    eax = U32((esi + 0xA8u), 0);
    /* 99098: push 0x80 */
    esp -= 4;
    P_U32(esp, 0) = 0x80u;
    /* 9909D: lea ecx, [esp + 8] */
    ecx = (esp + 0x8u);
    /* 990A1: call 0x1b3240 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B3240)(eax, ecx, P_U32(esp, 0));
    /* 990A6: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 990AC: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 990AF: mov ecx, dword ptr [eax + 0xb20] */
    ecx = U32((eax + 0xB20u), 0);
    /* 990B5: mov eax, dword ptr [esi + 0xa8] */
    eax = U32((esi + 0xA8u), 0);
    /* 990BB: push 0x80 */
    esp -= 4;
    P_U32(esp, 0) = 0x80u;
    /* 990C0: call 0x1b3240 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B3240)(eax, ecx, P_U32(esp, 0));
    /* 990C5: mov eax, dword ptr [esi + 0xa8] */
    eax = U32((esi + 0xA8u), 0);
    /* 990CB: push 0x80 */
    esp -= 4;
    P_U32(esp, 0) = 0x80u;
    /* 990D0: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 990D4: call 0x1b3240 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B3240)(eax, ecx, P_U32(esp, 0));
    /* 990D9: mov eax, dword ptr [esi + 0xe8] */
    eax = U32((esi + 0xE8u), 0);
    /* 990DF: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 990E2: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 990E5: jne 0x9914f */
    if (CC_NE(fl)) goto L_9914F;
    /* 990E7: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 990ED: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 990F0: mov ecx, dword ptr [edx + 0xb28] */
    ecx = U32((edx + 0xB28u), 0);
    /* 990F6: mov eax, dword ptr [esi + 0xa8] */
    eax = U32((esi + 0xA8u), 0);
    /* 990FC: push 0x80 */
    esp -= 4;
    P_U32(esp, 0) = 0x80u;
    /* 99101: call 0x1b3240 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B3240)(eax, ecx, P_U32(esp, 0));
    /* 99106: mov eax, dword ptr [esi + 0xa8] */
    eax = U32((esi + 0xA8u), 0);
    /* 9910C: push 0x80 */
    esp -= 4;
    P_U32(esp, 0) = 0x80u;
    /* 99111: lea ecx, [esp + 8] */
    ecx = (esp + 0x8u);
    /* 99115: call 0x1b3240 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B3240)(eax, ecx, P_U32(esp, 0));
    /* 9911A: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 9911F: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 99122: mov ecx, dword ptr [ecx + 0xb18] */
    ecx = U32((ecx + 0xB18u), 0);
    /* 99128: mov eax, dword ptr [esi + 0xa8] */
    eax = U32((esi + 0xA8u), 0);
    /* 9912E: push 0x80 */
    esp -= 4;
    P_U32(esp, 0) = 0x80u;
    /* 99133: call 0x1b3240 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B3240)(eax, ecx, P_U32(esp, 0));
    /* 99138: mov eax, dword ptr [esi + 0xa8] */
    eax = U32((esi + 0xA8u), 0);
    /* 9913E: push 0x80 */
    esp -= 4;
    P_U32(esp, 0) = 0x80u;
    /* 99143: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 99147: call 0x1b3240 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B3240)(eax, ecx, P_U32(esp, 0));
    /* 9914C: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_9914F: ;
    /* 9914F: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 99155: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 99158: mov ecx, dword ptr [eax + 0xb24] */
    ecx = U32((eax + 0xB24u), 0);
    /* 9915E: mov eax, dword ptr [esi + 0xa8] */
    eax = U32((esi + 0xA8u), 0);
    /* 99164: push 0x80 */
    esp -= 4;
    P_U32(esp, 0) = 0x80u;
    /* 99169: call 0x1b3240 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B3240)(eax, ecx, P_U32(esp, 0));
    /* 9916E: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 99171: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
