// @difftest args=ecx:ptr,edx:u32 ret=u32 calls=fn_0002D370:|fn_0002DC60:s0:pop zonas=16 cases=1500 min=150 finitos=1
/* 0x0002DAF0 — elevado automáticamente de 189 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern uint32_t fn_0002DC60(uint32_t a_s0);
extern uint32_t fn_0002D370(void);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_v)(void);

uint32_t fn_0002DAF0(uint32_t ecx, uint32_t edx)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    U32(esp, 0) = 0;
L_2DAF0: ;
    /* 2DAF0: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 2DAF5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2DAF7: je 0x2db0a */
    if (CC_E(fl)) goto L_2DB0A;
    /* 2DAF9: cmp eax, 0x4d4b58 */
    (void)lf_sub(&fl, eax, 0x4D4B58u, 0xFFFFFFFFu, 0x80000000u);
    /* 2DAFE: jne 0x2db0a */
    if (CC_NE(fl)) goto L_2DB0A;
    /* 2DB00: mov al, byte ptr [ecx + 0xb3] */
    SET_LO8(eax, U8((ecx + 0xB3u), 0));
    /* 2DB06: shr al, 1 */
    SET_LO8(eax, lf_shr(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u));
    /* 2DB08: jmp 0x2db10 */
    goto L_2DB10;
L_2DB0A: ;
    /* 2DB0A: mov al, byte ptr [ecx + 0xb3] */
    SET_LO8(eax, U8((ecx + 0xB3u), 0));
L_2DB10: ;
    /* 2DB10: mov dl, byte ptr [ecx + 0xb1] */
    SET_LO8(edx, U8((ecx + 0xB1u), 0));
    /* 2DB16: inc dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_inc(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 2DB18: cmp dl, al */
    (void)lf_sub(&fl, LO8(edx), LO8(eax), 0xFFu, 0x80u);
    /* 2DB1A: mov byte ptr [ecx + 0xb1], dl */
    U8((ecx + 0xB1u), 0) = (uint8_t)(LO8(edx));
    /* 2DB20: jb 0x2dba1 */
    if (CC_B(fl)) goto L_2DBA1;
    /* 2DB22: mov al, byte ptr [ecx + 0xa0] */
    SET_LO8(eax, U8((ecx + 0xA0u), 0));
    /* 2DB28: mov dl, byte ptr [ecx + 0xa1] */
    SET_LO8(edx, U8((ecx + 0xA1u), 0));
    /* 2DB2E: mov byte ptr [ecx + 0xa8], al */
    U8((ecx + 0xA8u), 0) = (uint8_t)(LO8(eax));
    /* 2DB34: mov al, byte ptr [ecx + 0xa2] */
    SET_LO8(eax, U8((ecx + 0xA2u), 0));
    /* 2DB3A: mov byte ptr [ecx + 0xa9], dl */
    U8((ecx + 0xA9u), 0) = (uint8_t)(LO8(edx));
    /* 2DB40: mov dl, byte ptr [ecx + 0xa3] */
    SET_LO8(edx, U8((ecx + 0xA3u), 0));
    /* 2DB46: mov byte ptr [ecx + 0xaa], al */
    U8((ecx + 0xAAu), 0) = (uint8_t)(LO8(eax));
    /* 2DB4C: mov al, byte ptr [ecx + 0xa4] */
    SET_LO8(eax, U8((ecx + 0xA4u), 0));
    /* 2DB52: mov byte ptr [ecx + 0xab], dl */
    U8((ecx + 0xABu), 0) = (uint8_t)(LO8(edx));
    /* 2DB58: mov dl, byte ptr [ecx + 0xa5] */
    SET_LO8(edx, U8((ecx + 0xA5u), 0));
    /* 2DB5E: mov byte ptr [ecx + 0xac], al */
    U8((ecx + 0xACu), 0) = (uint8_t)(LO8(eax));
    /* 2DB64: mov al, byte ptr [ecx + 0xa6] */
    SET_LO8(eax, U8((ecx + 0xA6u), 0));
    /* 2DB6A: mov byte ptr [ecx + 0xad], dl */
    U8((ecx + 0xADu), 0) = (uint8_t)(LO8(edx));
    /* 2DB70: mov dl, byte ptr [ecx + 0xa7] */
    SET_LO8(edx, U8((ecx + 0xA7u), 0));
    /* 2DB76: mov byte ptr [ecx + 0xae], al */
    U8((ecx + 0xAEu), 0) = (uint8_t)(LO8(eax));
    /* 2DB7C: mov byte ptr [ecx + 0xaf], dl */
    U8((ecx + 0xAFu), 0) = (uint8_t)(LO8(edx));
    /* 2DB82: mov al, byte ptr [ecx + 0xb0] */
    SET_LO8(eax, U8((ecx + 0xB0u), 0));
    /* 2DB88: mov dl, byte ptr [ecx + 0xb2] */
    SET_LO8(edx, U8((ecx + 0xB2u), 0));
    /* 2DB8E: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 2DB90: cmp al, dl */
    (void)lf_sub(&fl, LO8(eax), LO8(edx), 0xFFu, 0x80u);
    /* 2DB92: mov byte ptr [ecx + 0xb0], al */
    U8((ecx + 0xB0u), 0) = (uint8_t)(LO8(eax));
    /* 2DB98: jae 0x2dba8 */
    if (CC_AE(fl)) goto L_2DBA8;
    /* 2DB9A: mov byte ptr [ecx + 0xb1], 0 */
    U8((ecx + 0xB1u), 0) = (uint8_t)(0x0u);
L_2DBA1: ;
    /* 2DBA1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2DBA2: call 0x2dc60 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0002DC60)(U32(esp, 0));
    esp += 4;
    /* 2DBA7: ret  */
    goto Lret;
L_2DBA8: ;
    /* 2DBA8: jmp 0x2d370 */
    esp += 4;
    xb_pila_sp = esp - 16;
    ((lfs_void_v)fn_0002D370)();
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
