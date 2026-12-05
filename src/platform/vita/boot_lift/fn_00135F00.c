/* 0x00135F00 — elevado automáticamente de 92 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001AF320(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00135F00(uint32_t ecx)
{
    XB_COV(3158);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_135F00: ;
    /* 135F00: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 135F01: mov esi, ecx */
    esi = ecx;
    /* 135F03: mov al, byte ptr [esi + 0xc7] */
    SET_LO8(eax, U8((esi + 0xC7u), 0));
    /* 135F09: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 135F0B: je 0x135f5a */
    if (CC_E(fl)) goto L_135F5A;
    /* 135F0D: mov eax, dword ptr [esi + 0x70] */
    eax = U32((esi + 0x70u), 0);
    /* 135F10: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 135F11: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 135F17: add eax, 0x24 */
    eax = lf_add(&fl, eax, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 135F1A: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 135F1D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 135F1E: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 135F23: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 135F25: je 0x135f2f */
    if (CC_E(fl)) goto L_135F2F;
    /* 135F27: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 135F29: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 135F2A: mov ecx, edi */
    ecx = edi;
    /* 135F2C: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_135F2F: ;
    /* 135F2F: mov al, byte ptr [esi + 0xc7] */
    SET_LO8(eax, U8((esi + 0xC7u), 0));
    /* 135F35: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 135F37: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 135F38: je 0x135f5a */
    if (CC_E(fl)) goto L_135F5A;
    /* 135F3A: mov eax, dword ptr [esi + 0x70] */
    eax = U32((esi + 0x70u), 0);
    /* 135F3D: mov byte ptr [eax + 0x2c], 0 */
    U8((eax + 0x2Cu), 0) = (uint8_t)(0x0u);
    /* 135F41: mov eax, dword ptr [0x4a2180] */
    eax = U32(0x004A2180u, 0);
    /* 135F46: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 135F47: mov dword ptr [esi + 0x70], 0 */
    U32((esi + 0x70u), 0) = (uint32_t)(0x0u);
    /* 135F4E: mov dword ptr [0x4a2180], eax */
    U32(0x004A2180u, 0) = (uint32_t)(eax);
    /* 135F53: mov byte ptr [esi + 0xc7], 0 */
    U8((esi + 0xC7u), 0) = (uint8_t)(0x0u);
L_135F5A: ;
    /* 135F5A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 135F5B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
