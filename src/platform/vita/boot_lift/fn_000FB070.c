/* 0x000FB070 — elevado automáticamente de 188 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/parches.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_0003DBF0(void);
extern void fn_00041690(void);
extern void fn_000420D0(void);
extern void fn_001C6D80(void);
extern void fn_001C6EF0(void);
extern void fn_001C72F0(void);
extern void fn_001D9640(void);
typedef float (*lfs_float_v)(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_000FB070(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2938);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_FB070: ;
    /* FB070: mov eax, dword ptr [0x4a1f5c] */
    eax = U32(0x004A1F5Cu, 0);
    /* FB075: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* FB077: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FB078: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FB079: mov esi, dword ptr [0x4d68e4] */
    esi = U32(0x004D68E4u, 0);
    /* FB07F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FB080: jbe 0xfb087 */
    if (CC_BE(fl)) goto L_FB087;
    /* FB082: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
L_FB087: ;
    /* FB087: call 0x1c72f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001C72F0)();
    /* FB08C: mov eax, dword ptr [0x409ae0] */
    eax = U32(0x00409AE0u, 0);
    /* FB091: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* FB094: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* FB096: mov ecx, dword ptr [0x409ae4] */
    ecx = U32(0x00409AE4u, 0);
    /* FB09C: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* FB0A0: mov dword ptr [esi + 4], ecx */
    U32((esi + 0x4u), 0) = (uint32_t)(ecx);
    /* FB0A3: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* FB0A5: mov dword ptr [esi + 8], edx */
    U32((esi + 0x8u), 0) = (uint32_t)(edx);
    /* FB0A8: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* FB0AB: mov dword ptr [esi + 0xc], ecx */
    U32((esi + 0xCu), 0) = (uint32_t)(ecx);
    /* FB0AE: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* FB0B1: mov dword ptr [esi + 0x10], edx */
    U32((esi + 0x10u), 0) = (uint32_t)(edx);
    /* FB0B4: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* FB0B7: mov dword ptr [esi + 0x14], ecx */
    U32((esi + 0x14u), 0) = (uint32_t)(ecx);
    /* FB0BA: mov edx, dword ptr [eax + 0x10] */
    edx = U32((eax + 0x10u), 0);
    /* FB0BD: mov dword ptr [esi + 0x18], edx */
    U32((esi + 0x18u), 0) = (uint32_t)(edx);
    /* FB0C0: mov eax, dword ptr [eax + 0x14] */
    eax = U32((eax + 0x14u), 0);
    /* FB0C3: mov dword ptr [esi + 0x1c], eax */
    U32((esi + 0x1Cu), 0) = (uint32_t)(eax);
    /* FB0C6: movss dword ptr [esi + 0x20], xmm0 */
    U32((esi + 0x20u), 0) = xm0.u[0];
    /* FB0CB: movss dword ptr [esi + 0x24], xmm0 */
    U32((esi + 0x24u), 0) = xm0.u[0];
    /* FB0D0: movss dword ptr [esi + 0x28], xmm0 */
    U32((esi + 0x28u), 0) = xm0.u[0];
    /* FB0D5: mov byte ptr [esi + 0x30], 1 */
    U8((esi + 0x30u), 0) = (uint8_t)(0x1u);
    /* FB0D9: mov al, byte ptr [0x4d6592] */
    SET_LO8(eax, xb_pu8(18, U8(0x004D6592u, 0)));  /*PARCHE*/
    /* FB0DE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* FB0E0: je 0xfb0fa */
    if (CC_E(fl)) goto L_FB0FA;
    /* FB0E2: cmp dword ptr [0x4d5730], 0x4d4b58 */
    (void)lf_sub(&fl, U32(0x004D5730u, 0), 0x4D4B58u, 0xFFFFFFFFu, 0x80000000u);
    /* FB0EC: je 0xfb0fa */
    if (CC_E(fl)) goto L_FB0FA;
    /* FB0EE: mov ebx, esi */
    ebx = esi;
    /* FB0F0: call 0x41690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00041690)(ebx);
    /* FB0F5: call 0x420d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000420D0)(esi);
L_FB0FA: ;
    /* FB0FA: mov ecx, dword ptr [0x4d68e0] */
    ecx = U32(0x004D68E0u, 0);
    /* FB100: mov edx, dword ptr [ecx + 0x58] */
    edx = U32((ecx + 0x58u), 0);
    /* FB103: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FB104: call 0x1d9640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D9640)(P_U32(esp, 0));
    /* FB109: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* FB10B: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* FB10E: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* FB110: mov esi, 0x4d6530 */
    esi = 0x4D6530u;
    /* FB115: mov dword ptr [0x4d68e0], eax */
    U32(0x004D68E0u, 0) = (uint32_t)(eax);
    /* FB11A: mov dword ptr [0x4d68e4], eax */
    U32(0x004D68E4u, 0) = (uint32_t)(eax);
    /* FB11F: call 0x3dbf0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0003DBF0)(esi, edi);
    /* FB124: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* FB125: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* FB126: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* FB127: jmp 0x1c6ef0 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001C6EF0)();
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
