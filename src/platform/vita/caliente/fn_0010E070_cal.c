/* 0x0010E070 — elevado automáticamente de 114 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

void fn_0010E070_elev(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t esi, uint32_t edi)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 112 - 16;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
    U32(esp, 12) = a_s2;
L_10E070: ;
    /* 10E070: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 10E075: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 10E07B: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 10E07D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10E07E: mov ebx, dword ptr [esp + 0xc] */
    ebx = U32((esp + 0xCu), 0);
    /* 10E082: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10E083: mov ebp, dword ptr [esp + 0xc] */
    ebp = U32((esp + 0xCu), 0);
    /* 10E087: call dword ptr [edx + 0xa0] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32((edx + 0xA0u), 0))(ecx, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 10E08D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 10E08F: jne 0x10e0c7 */
    if (CC_NE(fl)) goto L_10E0C7;
    /* 10E091: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 10E096: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10E098: je 0x10e0b5 */
    if (CC_E(fl)) goto L_10E0B5;
    /* 10E09A: mov eax, dword ptr [eax + 0x1b8] */
    eax = U32((eax + 0x1B8u), 0);
    /* 10E0A0: cmp eax, 0x4d50b4 */
    (void)lf_sub(&fl, eax, 0x4D50B4u, 0xFFFFFFFFu, 0x80000000u);
    /* 10E0A5: je 0x10e0c7 */
    if (CC_E(fl)) goto L_10E0C7;
    /* 10E0A7: cmp eax, 0x4d5164 */
    (void)lf_sub(&fl, eax, 0x4D5164u, 0xFFFFFFFFu, 0x80000000u);
    /* 10E0AC: je 0x10e0c7 */
    if (CC_E(fl)) goto L_10E0C7;
    /* 10E0AE: cmp eax, 0x4d53bc */
    (void)lf_sub(&fl, eax, 0x4D53BCu, 0xFFFFFFFFu, 0x80000000u);
    /* 10E0B3: je 0x10e0c7 */
    if (CC_E(fl)) goto L_10E0C7;
L_10E0B5: ;
    /* 10E0B5: mov ecx, dword ptr [esp + 0x14] */
    ecx = U32((esp + 0x14u), 0);
    /* 10E0B9: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10E0BA: mov eax, esi */
    eax = esi;
    /* 10E0BC: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10E0BD: call 0x10e0f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_0010E0F0)(eax, ecx, ebx, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 10E0C2: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10E0C3: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 10E0C4: ret 0xc */
    goto Lret;
L_10E0C7: ;
    /* 10E0C7: mov eax, dword ptr [ebx + 0x13f4] */
    eax = U32((ebx + 0x13F4u), 0);
    /* 10E0CD: movsx ecx, byte ptr [eax + 0x19bc] */
    ecx = SX8(U8((eax + 0x19BCu), 0));
    /* 10E0D4: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10E0D5: mov eax, esi */
    eax = esi;
    /* 10E0D7: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10E0D8: call 0x10e0f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_0010E0F0)(eax, ecx, ebx, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 10E0DD: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10E0DE: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 10E0DF: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
void fn_0010E070_nat(uint32_t a, uint32_t p, uint32_t c, uint32_t esi, uint32_t edi);
void fn_0010E070(uint32_t a, uint32_t p, uint32_t c, uint32_t esi, uint32_t edi) { if (xk_elev_cal(0x0010E070U)) { fn_0010E070_elev((uint32_t)a, (uint32_t)p, (uint32_t)c, (uint32_t)esi, (uint32_t)edi); return; } fn_0010E070_nat(a, p, c, esi, edi); }
