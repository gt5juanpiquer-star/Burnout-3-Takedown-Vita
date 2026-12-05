/* 0x00164380 — elevado automáticamente de 57 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001643C0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00164380(uint32_t eax)
{
    XB_COV(3388);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_164380: ;
    /* 164380: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 164381: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 164382: mov edi, eax */
    edi = eax;
    /* 164384: mov eax, dword ptr [0x73234c] */
    eax = U32(0x0073234Cu, 0);
    /* 164389: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 16438B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 16438D: jle 0x1643b6 */
    if (CC_LE(fl)) goto L_1643B6;
    /* 16438F: nop  */
L_164390: ;
    /* 164390: mov eax, dword ptr [esi*4 + 0x732240] */
    eax = U32((esi * 4 + 0x732240u), 0);
    /* 164397: movsx ecx, byte ptr [eax + 0x218] */
    ecx = SX8(U8((eax + 0x218u), 0));
    /* 16439E: cmp ecx, dword ptr [edi + 0x103c] */
    (void)lf_sub(&fl, ecx, U32((edi + 0x103Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1643A4: jne 0x1643ac */
    if (CC_NE(fl)) goto L_1643AC;
    /* 1643A6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1643A7: call 0x1643c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001643C0)(edi, P_U32(esp, 0));
    esp += 4;
L_1643AC: ;
    /* 1643AC: mov eax, dword ptr [0x73234c] */
    eax = U32(0x0073234Cu, 0);
    /* 1643B1: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1643B2: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1643B4: jl 0x164390 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_164390; }
L_1643B6: ;
    /* 1643B6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1643B7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1643B8: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
