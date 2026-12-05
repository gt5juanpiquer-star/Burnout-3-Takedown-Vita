/* 0x00104840 — elevado automáticamente de 126 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002427B0(void);
extern void fn_00242B20(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00104840(uint32_t esi)
{
    XB_COV(2997);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_104840: ;
    /* 104840: mov eax, dword ptr [esi + 0x820c] */
    eax = U32((esi + 0x820Cu), 0);
    /* 104846: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 104848: jne 0x1048bb */
    if (CC_NE(fl)) goto L_1048BB;
    /* 10484A: mov dword ptr [esi + 0x8210], 0 */
    U32((esi + 0x8210u), 0) = (uint32_t)(0x0u);
    /* 104854: lea eax, [esi + 0x822c] */
    eax = (esi + 0x822Cu);
    /* 10485A: mov ecx, 8 */
    ecx = 0x8u;
    /* 10485F: nop  */
L_104860: ;
    /* 104860: mov dword ptr [eax - 4], 0xffffffff */
    U32((eax + 0xFFFFFFFCu), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 104867: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
    /* 10486A: add eax, 0x1c */
    eax = lf_add(&fl, eax, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 10486D: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 10486E: jne 0x104860 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_104860; }
    /* 104870: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 104872: call 0x2427b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002427B0)();
    /* 104877: mov dword ptr [esi + 0x820c], eax */
    U32((esi + 0x820Cu), 0) = (uint32_t)(eax);
    /* 10487D: mov dword ptr [esi + 0x82f4], 0 */
    U32((esi + 0x82F4u), 0) = (uint32_t)(0x0u);
    /* 104887: mov dword ptr [esi + 0x82f8], 0 */
    U32((esi + 0x82F8u), 0) = (uint32_t)(0x0u);
    /* 104891: mov cl, byte ptr [0x4af107] */
    SET_LO8(ecx, U8(0x004AF107u, 0));
    /* 104897: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 10489A: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 10489C: jne 0x1048a3 */
    if (CC_NE(fl)) goto L_1048A3;
    /* 10489E: or cl, 0xff */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) | 0xFFu, 0xFFu, 0x80u));
    /* 1048A1: jmp 0x1048a9 */
    goto L_1048A9;
L_1048A3: ;
    /* 1048A3: mov cl, byte ptr [0x4af105] */
    SET_LO8(ecx, U8(0x004AF105u, 0));
L_1048A9: ;
    /* 1048A9: movsx ecx, cl */
    ecx = SX8(LO8(ecx));
    /* 1048AC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1048AD: push 0x706f7274 */
    esp -= 4;
    P_U32(esp, 0) = 0x706F7274u;
    /* 1048B2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1048B3: call 0x242b20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00242B20)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1048B8: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_1048BB: ;
    /* 1048BB: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1048BD: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
