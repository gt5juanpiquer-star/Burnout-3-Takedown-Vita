/* 0x000FF330 — elevado automáticamente de 151 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00243C30(void);
extern void fn_00245001(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000FF330(uint32_t edx, uint32_t esi)
{
    XB_COV(2976);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_FF330: ;
    /* FF330: mov al, byte ptr [esi + 0xa0] */
    SET_LO8(eax, U8((esi + 0xA0u), 0));
    /* FF336: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FF337: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* FF339: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* FF33B: jbe 0xff362 */
    if (CC_BE(fl)) goto L_FF362;
    /* FF33D: lea ecx, [ecx] */
    ecx = (ecx);
L_FF340: ;
    /* FF340: movzx eax, bl */
    eax = LO8(ebx);
    /* FF343: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* FF346: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* FF348: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FF349: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FF34A: call 0x245001 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00245001)(P_U32(esp, 0), P_U32(esp, 4));
    /* FF34F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* FF352: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* FF354: je 0xff3c5 */
    if (CC_E(fl)) goto L_FF3C5;
    /* FF356: mov al, byte ptr [esi + 0xa0] */
    SET_LO8(eax, U8((esi + 0xA0u), 0));
    /* FF35C: inc bl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ebx, lf_inc(&fl, LO8(ebx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* FF35E: cmp bl, al */
    (void)lf_sub(&fl, LO8(ebx), LO8(eax), 0xFFu, 0x80u);
    /* FF360: jb 0xff340 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_FF340; }
L_FF362: ;
    /* FF362: cmp byte ptr [esi + 0xa0], 0xa */
    (void)lf_sub(&fl, U8((esi + 0xA0u), 0), 0xAu, 0xFFu, 0x80u);
    /* FF369: jne 0xff39b */
    if (CC_NE(fl)) goto L_FF39B;
    /* FF36B: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* FF36D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* FF36F: nop  */
L_FF370: ;
    /* FF370: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* FF373: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* FF375: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* FF377: lea ecx, [eax + 0x10] */
    ecx = (eax + 0x10u);
    /* FF37A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FF37B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FF37C: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* FF381: movzx edx, byte ptr [esi + 0xa0] */
    edx = U8((esi + 0xA0u), 0);
    /* FF388: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* FF38B: inc bl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ebx, lf_inc(&fl, LO8(ebx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* FF38D: movzx eax, bl */
    eax = LO8(ebx);
    /* FF390: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* FF391: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* FF393: jl 0xff370 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_FF370; }
    /* FF395: dec byte ptr [esi + 0xa0] */
    { uint32_t lf_c = fl.cf;
      U8((esi + 0xA0u), 0) = (uint8_t)(lf_dec(&fl, U8((esi + 0xA0u), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
L_FF39B: ;
    /* FF39B: movzx eax, byte ptr [esi + 0xa0] */
    eax = U8((esi + 0xA0u), 0);
    /* FF3A2: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* FF3A4: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* FF3A7: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* FF3A9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FF3AA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FF3AB: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* FF3B0: mov al, byte ptr [esi + 0xa0] */
    SET_LO8(eax, U8((esi + 0xA0u), 0));
    /* FF3B6: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* FF3B9: cmp al, 0xa */
    (void)lf_sub(&fl, LO8(eax), 0xAu, 0xFFu, 0x80u);
    /* FF3BB: jae 0xff3c5 */
    if (CC_AE(fl)) goto L_FF3C5;
    /* FF3BD: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* FF3BF: mov byte ptr [esi + 0xa0], al */
    U8((esi + 0xA0u), 0) = (uint8_t)(LO8(eax));
L_FF3C5: ;
    /* FF3C5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* FF3C6: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
