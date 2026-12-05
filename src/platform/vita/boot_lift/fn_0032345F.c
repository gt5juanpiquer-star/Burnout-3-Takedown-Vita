/* 0x0032345F — elevado automáticamente de 44 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00322AD5(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0032345F(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7735);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_32345F: ;
    /* 32345F: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 323463: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323464: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 323466: cmp word ptr [eax + 0xc], si */
    (void)lf_sub(&fl, U16((eax + 0xCu), 0), LO16(esi), 0xFFFFu, 0x8000u);
    /* 32346A: jbe 0x323481 */
    if (CC_BE(fl)) goto L_323481;
    /* 32346C: lea edx, [eax + 0x4c] */
    edx = (eax + 0x4Cu);
    /* 32346F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_323470: ;
    /* 323470: and byte ptr [edx + 3], 0xcb */
    U8((edx + 0x3u), 0) = (uint8_t)(lf_logic(&fl, U8((edx + 0x3u), 0) & 0xCBu, 0xFFu, 0x80u));
    /* 323474: movzx edi, word ptr [eax + 0xc] */
    edi = U16((eax + 0xCu), 0);
    /* 323478: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 323479: add edx, 0x74 */
    edx = lf_add(&fl, edx, 0x74u, 0xFFFFFFFFu, 0x80000000u);
    /* 32347C: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32347E: jb 0x323470 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_323470; }
    /* 323480: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_323481: ;
    /* 323481: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323482: call 0x322ad5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00322AD5)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 323487: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 323488: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
