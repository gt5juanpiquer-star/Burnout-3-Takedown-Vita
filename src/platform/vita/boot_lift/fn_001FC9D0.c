/* 0x001FC9D0 — elevado automáticamente de 65 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001FC400(void);
extern void fn_001FC4C0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_001FC9D0(uint32_t eax)
{
    XB_COV(5158);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_1FC9D0: ;
    /* 1FC9D0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC9D1: mov esi, eax */
    esi = eax;
    /* 1FC9D3: test byte ptr [esi + 0x62], 1 */
    (void)lf_logic(&fl, U8((esi + 0x62u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 1FC9D7: je 0x1fc9de */
    if (CC_E(fl)) goto L_1FC9DE;
    /* 1FC9D9: call 0x1fc400 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001FC400)(esi);
L_1FC9DE: ;
    /* 1FC9DE: call 0x1fc4c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FC4C0)(esi);
    /* 1FC9E3: mov dl, byte ptr [esi + 0x62] */
    SET_LO8(edx, U8((esi + 0x62u), 0));
    /* 1FC9E6: mov ecx, dword ptr [0x41bc3c] */
    ecx = U32(0x0041BC3Cu, 0);
    /* 1FC9EC: mov eax, dword ptr [0x41bc38] */
    eax = U32(0x0041BC38u, 0);
    /* 1FC9F1: or dl, 2 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) | 0x2u, 0xFFu, 0x80u));
    /* 1FC9F4: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1FC9F5: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1FC9F6: mov byte ptr [esi + 0x61], 1 */
    U8((esi + 0x61u), 0) = (uint8_t)(0x1u);
    /* 1FC9FA: mov byte ptr [esi + 0x62], dl */
    U8((esi + 0x62u), 0) = (uint8_t)(LO8(edx));
    /* 1FC9FD: mov dword ptr [esi + 0x48], 0 */
    U32((esi + 0x48u), 0) = (uint32_t)(0x0u);
    /* 1FCA04: mov dword ptr [0x41bc3c], ecx */
    U32(0x0041BC3Cu, 0) = (uint32_t)(ecx);
    /* 1FCA0A: mov dword ptr [0x41bc38], eax */
    U32(0x0041BC38u, 0) = (uint32_t)(eax);
    /* 1FCA0F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FCA10: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
