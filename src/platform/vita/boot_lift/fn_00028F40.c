// @difftest args=ecx:ptr,s0:u32,s1:ptr,s2:ptr,s3:u32 ret=u8 calls=fn_00023DF0:eax:u8|fn_0002A070:s0,s1,s2,s3,s4,s5,s6,s7,s8,s9,s10,s11,s12,s13:pop:u8 virtuales=t2 campos=a0+0x0:vobj zonas=16 cases=1500 min=150 finitos=1
/* 0x00028F40 — elevado automáticamente de 153 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern uint32_t fn_0002A070(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13);
extern void fn_00023DF0(uint32_t eax);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint8_t fn_00028F40(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 20;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
    U32(esp, 12) = a_s2;
    U32(esp, 16) = a_s3;
L_28F40: ;
    /* 28F40: mov eax, dword ptr [esp + 0x10] */
    eax = U32((esp + 0x10u), 0);
    /* 28F44: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 28F45: mov ebx, dword ptr [esp + 8] */
    ebx = U32((esp + 0x8u), 0);
    /* 28F49: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 28F4A: mov ebp, dword ptr [esp + 0x10] */
    ebp = U32((esp + 0x10u), 0);
    /* 28F4E: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 28F4F: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 28F50: mov edi, dword ptr [esp + 0x1c] */
    edi = U32((esp + 0x1Cu), 0);
    /* 28F54: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 28F55: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 28F56: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 28F57: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 28F58: mov esi, ecx */
    esi = ecx;
    /* 28F5A: call 0x2a070 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0002A070)(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20), U32(esp, 24), U32(esp, 28), U32(esp, 32), U32(esp, 36), U32(esp, 40), U32(esp, 44), U32(esp, 48), U32(esp, 52));
    esp += 16;
    /* 28F5F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 28F61: mov byte ptr [esp + 0x20], al */
    U8((esp + 0x20u), 0) = (uint8_t)(LO8(eax));
    /* 28F65: je 0x28fce */
    if (CC_E(fl)) goto L_28FCE;
    /* 28F67: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 28F68: cmp ebx, 5 */
    (void)lf_sub(&fl, ebx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 28F6B: ja 0x28fce */
    if (CC_A(fl)) goto L_28FCE;
    /* 28F6D: jmp dword ptr [ebx*4 + 0x28fdc] */
    switch (ebx) {
    case 0: goto L_28F74;
    case 1: goto L_28F78;
    case 2: goto L_28F7C;
    case 3: goto L_28F80;
    case 4: goto L_28FA5;
    case 5: goto L_28FA9;
    default: goto Lret;
    }
L_28F74: ;
    /* 28F74: push 5 */
    esp -= 4;
    U32(esp, 0) = 0x5u;
    /* 28F76: jmp 0x28f82 */
    goto L_28F82;
L_28F78: ;
    /* 28F78: push 4 */
    esp -= 4;
    U32(esp, 0) = 0x4u;
    /* 28F7A: jmp 0x28f82 */
    goto L_28F82;
L_28F7C: ;
    /* 28F7C: push 2 */
    esp -= 4;
    U32(esp, 0) = 0x2u;
    /* 28F7E: jmp 0x28f82 */
    goto L_28F82;
L_28F80: ;
    /* 28F80: push 3 */
    esp -= 4;
    U32(esp, 0) = 0x3u;
L_28F82: ;
    /* 28F82: mov eax, dword ptr [ebp + 0x13f4] */
    eax = U32((ebp + 0x13F4u), 0);
    /* 28F88: mov ecx, dword ptr [edi + 0x13f4] */
    ecx = U32((edi + 0x13F4u), 0);
    /* 28F8E: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 28F90: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 28F91: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 28F92: mov ecx, esi */
    ecx = esi;
    /* 28F94: call dword ptr [edx + 0x100] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32((edx + 0x100u), 0))(ecx, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 28F9A: mov al, byte ptr [esp + 0x20] */
    SET_LO8(eax, U8((esp + 0x20u), 0));
    /* 28F9E: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 28F9F: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 28FA0: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 28FA1: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 28FA2: ret 0x10 */
    goto Lret;
L_28FA5: ;
    /* 28FA5: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 28FA7: jmp 0x28fab */
    goto L_28FAB;
L_28FA9: ;
    /* 28FA9: push 1 */
    esp -= 4;
    U32(esp, 0) = 0x1u;
L_28FAB: ;
    /* 28FAB: mov eax, dword ptr [ebp + 0x13f4] */
    eax = U32((ebp + 0x13F4u), 0);
    /* 28FB1: mov ecx, dword ptr [edi + 0x13f4] */
    ecx = U32((edi + 0x13F4u), 0);
    /* 28FB7: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 28FB9: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 28FBA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 28FBB: mov ecx, esi */
    ecx = esi;
    /* 28FBD: call dword ptr [edx + 0x100] */
    xb_pila_sp = esp - 16;
    XFN(lfn3, U32((edx + 0x100u), 0))(ecx, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 28FC3: mov eax, dword ptr [edi + 0x13f4] */
    eax = U32((edi + 0x13F4u), 0);
    /* 28FC9: call 0x23df0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00023DF0)(eax);
L_28FCE: ;
    /* 28FCE: mov al, byte ptr [esp + 0x20] */
    SET_LO8(eax, U8((esp + 0x20u), 0));
    /* 28FD2: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 28FD3: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 28FD4: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 28FD5: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 28FD6: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return (uint8_t)LO8(eax);
}
