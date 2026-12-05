/* 0x001BDF30 — elevado automáticamente de 89 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00211F70(void);
extern void fn_00211F90(void);
extern void fn_00212CC0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001BDF30(uint32_t esi)
{
    XB_COV(3985);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 4;
    P_U32(esp, 0) = 0;
L_1BDF30: ;
    /* 1BDF30: mov al, byte ptr [esi + 0x121] */
    SET_LO8(eax, U8((esi + 0x121u), 0));
    /* 1BDF36: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BDF37: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BDF39: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 1BDF3B: je 0x1bdf87 */
    if (CC_E(fl)) goto L_1BDF87;
    /* 1BDF3D: cmp byte ptr [esi + 0x120], bl */
    (void)lf_sub(&fl, U8((esi + 0x120u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 1BDF43: je 0x1bdf60 */
    if (CC_E(fl)) goto L_1BDF60;
    /* 1BDF45: mov eax, dword ptr [esi + 0x118] */
    eax = U32((esi + 0x118u), 0);
    /* 1BDF4B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BDF4C: call 0x211f70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00211F70)(P_U32(esp, 0));
    /* 1BDF51: mov ecx, dword ptr [esi + 0x118] */
    ecx = U32((esi + 0x118u), 0);
    /* 1BDF57: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BDF58: call 0x212cc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00212CC0)(P_U32(esp, 0));
    /* 1BDF5D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1BDF60: ;
    /* 1BDF60: mov edx, dword ptr [esi + 0x118] */
    edx = U32((esi + 0x118u), 0);
    /* 1BDF66: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BDF67: mov byte ptr [esi + 0x121], bl */
    U8((esi + 0x121u), 0) = (uint8_t)(LO8(ebx));
    /* 1BDF6D: mov byte ptr [esi + 0xcc], bl */
    U8((esi + 0xCCu), 0) = (uint8_t)(LO8(ebx));
    /* 1BDF73: mov byte ptr [esi + 0x120], bl */
    U8((esi + 0x120u), 0) = (uint8_t)(LO8(ebx));
    /* 1BDF79: call 0x211f90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00211F90)(P_U32(esp, 0));
    /* 1BDF7E: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BDF81: mov dword ptr [esi + 0x118], ebx */
    U32((esi + 0x118u), 0) = (uint32_t)(ebx);
L_1BDF87: ;
    /* 1BDF87: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1BDF88: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
