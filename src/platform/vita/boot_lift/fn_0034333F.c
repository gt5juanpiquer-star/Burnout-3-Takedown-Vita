// @difftest args=ecx:ptr,edx:u32,s0:u32 ret=u32 calls=fn_00342FAA:s0,s1:pop|fn_0034304E:ecx,s0:pop zonas=16 cases=1500 min=150 finitos=1
/* 0x0034333F — elevado automáticamente de 40 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_00342FAA(void);
extern void fn_0034304E(void);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_0034333F(uint32_t ecx, uint32_t edx, uint32_t a_s0)
{
    XB_COV(8278);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(352), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 352 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_34333F: ;
    /* 34333F: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 343343: add eax, -4 */
    eax = lf_add(&fl, eax, 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 343346: inc byte ptr [eax + 0x18] */
    { uint32_t lf_c = fl.cf;
      U8((eax + 0x18u), 0) = (uint8_t)(lf_inc(&fl, U8((eax + 0x18u), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 343349: mov dl, byte ptr [eax + 0x18] */
    SET_LO8(edx, U8((eax + 0x18u), 0));
    /* 34334C: cmp dl, byte ptr [ecx + 0x40] */
    (void)lf_sub(&fl, LO8(edx), U8((ecx + 0x40u), 0), 0xFFu, 0x80u);
    /* 34334F: jb 0x34335e */
    if (CC_B(fl)) goto L_34335E;
    /* 343351: push 0x274c */
    esp -= 4;
    P_U32(esp, 0) = 0x274Cu;
    /* 343356: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343357: call 0x342faa */
    xb_pila_sp = esp - 16;
    ((void (*)(uint32_t, uint32_t, uint32_t))fn_00342FAA)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34335C: jmp 0x343364 */
    goto L_343364;
L_34335E: ;
    /* 34335E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34335F: call 0x34304e */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0034304E)(ecx, P_U32(esp, 0));
    esp += 4;
L_343364: ;
    /* 343364: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
