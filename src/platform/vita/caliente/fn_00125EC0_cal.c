/* 0x00125EC0 — elevado automáticamente de 99 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

void fn_00125EC0_elev(uint32_t edi)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    U32(esp, 0) = 0;
L_125EC0: ;
    /* 125EC0: mov eax, dword ptr [edi + 0xcc4] */
    eax = U32((edi + 0xCC4u), 0);
    /* 125EC6: mov cl, byte ptr [eax + 0x1023] */
    SET_LO8(ecx, U8((eax + 0x1023u), 0));
    /* 125ECC: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 125ECE: jne 0x125f22 */
    if (CC_NE(fl)) goto L_125F22;
    /* 125ED0: mov ecx, dword ptr [eax + 0x1024] */
    ecx = U32((eax + 0x1024u), 0);
    /* 125ED6: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 125ED8: je 0x125f22 */
    if (CC_E(fl)) goto L_125F22;
    /* 125EDA: mov byte ptr [eax + 0x1023], 1 */
    U8((eax + 0x1023u), 0) = (uint8_t)(0x1u);
    /* 125EE1: mov eax, dword ptr [edi + 0xcc4] */
    eax = U32((edi + 0xCC4u), 0);
    /* 125EE7: mov ecx, dword ptr [eax + 0x1024] */
    ecx = U32((eax + 0x1024u), 0);
    /* 125EED: mov al, byte ptr [ecx] */
    SET_LO8(eax, U8((ecx), 0));
    /* 125EEF: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 125EF0: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 125EF2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 125EF4: jle 0x125f21 */
    if (CC_LE(fl)) goto L_125F21;
L_125EF6: ;
    /* 125EF6: push 2 */
    esp -= 4;
    U32(esp, 0) = 0x2u;
    /* 125EF8: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 125EF9: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 125EFA: push 0x64b6c0 */
    esp -= 4;
    U32(esp, 0) = 0x64B6C0u;
    /* 125EFF: call 0x111740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00111740)(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12));
    esp += 16;
    /* 125F04: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 125F06: je 0x125f21 */
    if (CC_E(fl)) goto L_125F21;
    /* 125F08: call 0x1072f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001072F0)(eax);
    /* 125F0D: mov edx, dword ptr [edi + 0xcc4] */
    edx = U32((edi + 0xCC4u), 0);
    /* 125F13: mov eax, dword ptr [edx + 0x1024] */
    eax = U32((edx + 0x1024u), 0);
    /* 125F19: movsx ecx, byte ptr [eax] */
    ecx = SX8(U8((eax), 0));
    /* 125F1C: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 125F1D: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 125F1F: jl 0x125ef6 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_125EF6; }
L_125F21: ;
    /* 125F21: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
L_125F22: ;
    /* 125F22: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
void fn_00125EC0_nat(uint32_t o);
void fn_00125EC0(uint32_t o) { if (xk_elev_cal(0x00125EC0U)) { fn_00125EC0_elev((uint32_t)o); return; } fn_00125EC0_nat(o); }
