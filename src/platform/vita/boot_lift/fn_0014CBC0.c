/* 0x0014CBC0 — elevado automáticamente de 1392 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | `FUN_00150E80` | the per-frame driver, called from `FUN_0014C880` @`0x0014CDC5`/`0x0014CDE5` | || `FUN_00150E80`'s second argument is the sustain condition: `FUN_0014C880` */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfv1)(uint32_t);
extern void fn_00013DD0(void);
extern void fn_001509B0(void);
extern void fn_00150ED0(void);
extern void fn_001511C0(void);
extern void fn_00151CD0(void);
extern void fn_00151EB0(void);
extern void fn_00152070(void);
extern void fn_00152410(void);
extern void fn_001525D0(void);
extern void fn_001CC7A0(void);
extern void fn_001CD190(void);
extern void fn_001FB490(void);
extern void fn_001FB4D0(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_0014CBC0(uint32_t ebx)
{
    XB_COV(3252);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(400), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 400 - 4;
    P_U32(esp, 0) = 0;
L_14CBC0: ;
    /* 14CBC0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14CBC1: mov ebp, esp */
    ebp = esp;
    /* 14CBC3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 14CBC6: sub esp, 0xe8 */
    esp = lf_sub(&fl, esp, 0xE8u, 0xFFFFFFFFu, 0x80000000u);
    /* 14CBCC: mov al, byte ptr [ebx + 0x8c5] */
    SET_LO8(eax, U8((ebx + 0x8C5u), 0));
    /* 14CBD2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14CBD4: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 14CBDA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14CBDB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14CBDC: mov byte ptr [esp + 0xc], 0 */
    P_U8((esp + 0xCu), 0) = (uint8_t)(0x0u);
    /* 14CBE1: mov byte ptr [esp + 0xb], 0 */
    P_U8((esp + 0xBu), 0) = (uint8_t)(0x0u);
    /* 14CBE6: mov byte ptr [esp + 0xa], 0 */
    P_U8((esp + 0xAu), 0) = (uint8_t)(0x0u);
    /* 14CBEB: je 0x14cbf5 */
    if (CC_E(fl)) goto L_14CBF5;
    /* 14CBED: dec al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_dec(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 14CBEF: mov byte ptr [ebx + 0x8c5], al */
    U8((ebx + 0x8C5u), 0) = (uint8_t)(LO8(eax));
L_14CBF5: ;
    /* 14CBF5: mov al, byte ptr [ebx + 0x8c6] */
    SET_LO8(eax, U8((ebx + 0x8C6u), 0));
    /* 14CBFB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14CBFD: je 0x14cc07 */
    if (CC_E(fl)) goto L_14CC07;
    /* 14CBFF: dec al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_dec(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 14CC01: mov byte ptr [ebx + 0x8c6], al */
    U8((ebx + 0x8C6u), 0) = (uint8_t)(LO8(eax));
L_14CC07: ;
    /* 14CC07: mov al, byte ptr [ebx + 0x8c7] */
    SET_LO8(eax, U8((ebx + 0x8C7u), 0));
    /* 14CC0D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14CC0F: je 0x14cc19 */
    if (CC_E(fl)) goto L_14CC19;
    /* 14CC11: dec al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_dec(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 14CC13: mov byte ptr [ebx + 0x8c7], al */
    U8((ebx + 0x8C7u), 0) = (uint8_t)(LO8(eax));
L_14CC19: ;
    /* 14CC19: mov al, byte ptr [ebx + 0x8c8] */
    SET_LO8(eax, U8((ebx + 0x8C8u), 0));
    /* 14CC1F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14CC21: je 0x14cc2b */
    if (CC_E(fl)) goto L_14CC2B;
    /* 14CC23: dec al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_dec(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 14CC25: mov byte ptr [ebx + 0x8c8], al */
    U8((ebx + 0x8C8u), 0) = (uint8_t)(LO8(eax));
L_14CC2B: ;
    /* 14CC2B: mov al, byte ptr [ebx + 0x8c9] */
    SET_LO8(eax, U8((ebx + 0x8C9u), 0));
    /* 14CC31: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14CC33: je 0x14cc3d */
    if (CC_E(fl)) goto L_14CC3D;
    /* 14CC35: dec al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_dec(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 14CC37: mov byte ptr [ebx + 0x8c9], al */
    U8((ebx + 0x8C9u), 0) = (uint8_t)(LO8(eax));
L_14CC3D: ;
    /* 14CC3D: mov al, byte ptr [ebx + 0x8ca] */
    SET_LO8(eax, U8((ebx + 0x8CAu), 0));
    /* 14CC43: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14CC45: je 0x14cc4f */
    if (CC_E(fl)) goto L_14CC4F;
    /* 14CC47: dec al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_dec(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 14CC49: mov byte ptr [ebx + 0x8ca], al */
    U8((ebx + 0x8CAu), 0) = (uint8_t)(LO8(eax));
L_14CC4F: ;
    /* 14CC4F: mov al, byte ptr [ebx + 0x8cb] */
    SET_LO8(eax, U8((ebx + 0x8CBu), 0));
    /* 14CC55: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14CC57: je 0x14cc61 */
    if (CC_E(fl)) goto L_14CC61;
    /* 14CC59: dec al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_dec(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 14CC5B: mov byte ptr [ebx + 0x8cb], al */
    U8((ebx + 0x8CBu), 0) = (uint8_t)(LO8(eax));
L_14CC61: ;
    /* 14CC61: mov al, byte ptr [ebx + 0x8cc] */
    SET_LO8(eax, U8((ebx + 0x8CCu), 0));
    /* 14CC67: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14CC69: je 0x14cc73 */
    if (CC_E(fl)) goto L_14CC73;
    /* 14CC6B: dec al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_dec(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 14CC6D: mov byte ptr [ebx + 0x8cc], al */
    U8((ebx + 0x8CCu), 0) = (uint8_t)(LO8(eax));
L_14CC73: ;
    /* 14CC73: mov al, byte ptr [ebx + 0x8cd] */
    SET_LO8(eax, U8((ebx + 0x8CDu), 0));
    /* 14CC79: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14CC7B: je 0x14cc85 */
    if (CC_E(fl)) goto L_14CC85;
    /* 14CC7D: dec al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_dec(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 14CC7F: mov byte ptr [ebx + 0x8cd], al */
    U8((ebx + 0x8CDu), 0) = (uint8_t)(LO8(eax));
L_14CC85: ;
    /* 14CC85: mov al, byte ptr [ebx + 0x8c3] */
    SET_LO8(eax, U8((ebx + 0x8C3u), 0));
    /* 14CC8B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14CC8D: je 0x14cc97 */
    if (CC_E(fl)) goto L_14CC97;
    /* 14CC8F: dec al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_dec(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 14CC91: mov byte ptr [ebx + 0x8c3], al */
    U8((ebx + 0x8C3u), 0) = (uint8_t)(LO8(eax));
L_14CC97: ;
    /* 14CC97: mov al, byte ptr [ebx + 0x8c4] */
    SET_LO8(eax, U8((ebx + 0x8C4u), 0));
    /* 14CC9D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14CC9F: je 0x14cca9 */
    if (CC_E(fl)) goto L_14CCA9;
    /* 14CCA1: dec al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_dec(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 14CCA3: mov byte ptr [ebx + 0x8c4], al */
    U8((ebx + 0x8C4u), 0) = (uint8_t)(LO8(eax));
L_14CCA9: ;
    /* 14CCA9: mov al, byte ptr [ebx + 0x8ce] */
    SET_LO8(eax, U8((ebx + 0x8CEu), 0));
    /* 14CCAF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14CCB1: je 0x14ccbb */
    if (CC_E(fl)) goto L_14CCBB;
    /* 14CCB3: dec al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_dec(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 14CCB5: mov byte ptr [ebx + 0x8ce], al */
    U8((ebx + 0x8CEu), 0) = (uint8_t)(LO8(eax));
L_14CCBB: ;
    /* 14CCBB: mov al, byte ptr [ebx + 0x8cf] */
    SET_LO8(eax, U8((ebx + 0x8CFu), 0));
    /* 14CCC1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14CCC3: je 0x14cccd */
    if (CC_E(fl)) goto L_14CCCD;
    /* 14CCC5: dec al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_dec(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 14CCC7: mov byte ptr [ebx + 0x8cf], al */
    U8((ebx + 0x8CFu), 0) = (uint8_t)(LO8(eax));
L_14CCCD: ;
    /* 14CCCD: mov al, byte ptr [ebx + 0x8c2] */
    SET_LO8(eax, U8((ebx + 0x8C2u), 0));
    /* 14CCD3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14CCD5: je 0x14ccdf */
    if (CC_E(fl)) goto L_14CCDF;
    /* 14CCD7: dec al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_dec(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 14CCD9: mov byte ptr [ebx + 0x8c2], al */
    U8((ebx + 0x8C2u), 0) = (uint8_t)(LO8(eax));
L_14CCDF: ;
    /* 14CCDF: mov al, byte ptr [ebx + 0x8d0] */
    SET_LO8(eax, U8((ebx + 0x8D0u), 0));
    /* 14CCE5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14CCE7: je 0x14ccf1 */
    if (CC_E(fl)) goto L_14CCF1;
    /* 14CCE9: dec al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_dec(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 14CCEB: mov byte ptr [ebx + 0x8d0], al */
    U8((ebx + 0x8D0u), 0) = (uint8_t)(LO8(eax));
L_14CCF1: ;
    /* 14CCF1: mov al, byte ptr [ebx + 0x514] */
    SET_LO8(eax, U8((ebx + 0x514u), 0));
    /* 14CCF7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14CCF9: je 0x14cd03 */
    if (CC_E(fl)) goto L_14CD03;
    /* 14CCFB: dec al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_dec(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 14CCFD: mov byte ptr [ebx + 0x514], al */
    U8((ebx + 0x514u), 0) = (uint8_t)(LO8(eax));
L_14CD03: ;
    /* 14CD03: mov al, byte ptr [ebx + 0x515] */
    SET_LO8(eax, U8((ebx + 0x515u), 0));
    /* 14CD09: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14CD0B: je 0x14cd15 */
    if (CC_E(fl)) goto L_14CD15;
    /* 14CD0D: dec al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_dec(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 14CD0F: mov byte ptr [ebx + 0x515], al */
    U8((ebx + 0x515u), 0) = (uint8_t)(LO8(eax));
L_14CD15: ;
    /* 14CD15: mov al, byte ptr [ebx + 0x516] */
    SET_LO8(eax, U8((ebx + 0x516u), 0));
    /* 14CD1B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14CD1D: je 0x14cd27 */
    if (CC_E(fl)) goto L_14CD27;
    /* 14CD1F: dec al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_dec(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 14CD21: mov byte ptr [ebx + 0x516], al */
    U8((ebx + 0x516u), 0) = (uint8_t)(LO8(eax));
L_14CD27: ;
    /* 14CD27: mov al, byte ptr [ebx + 0x517] */
    SET_LO8(eax, U8((ebx + 0x517u), 0));
    /* 14CD2D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14CD2F: je 0x14cd39 */
    if (CC_E(fl)) goto L_14CD39;
    /* 14CD31: dec al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_dec(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 14CD33: mov byte ptr [ebx + 0x517], al */
    U8((ebx + 0x517u), 0) = (uint8_t)(LO8(eax));
L_14CD39: ;
    /* 14CD39: mov al, byte ptr [ebx + 0x518] */
    SET_LO8(eax, U8((ebx + 0x518u), 0));
    /* 14CD3F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14CD41: je 0x14cd4b */
    if (CC_E(fl)) goto L_14CD4B;
    /* 14CD43: dec al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_dec(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 14CD45: mov byte ptr [ebx + 0x518], al */
    U8((ebx + 0x518u), 0) = (uint8_t)(LO8(eax));
L_14CD4B: ;
    /* 14CD4B: mov al, byte ptr [ebx + 0x519] */
    SET_LO8(eax, U8((ebx + 0x519u), 0));
    /* 14CD51: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14CD53: je 0x14cd5d */
    if (CC_E(fl)) goto L_14CD5D;
    /* 14CD55: dec al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_dec(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 14CD57: mov byte ptr [ebx + 0x519], al */
    U8((ebx + 0x519u), 0) = (uint8_t)(LO8(eax));
L_14CD5D: ;
    /* 14CD5D: mov al, byte ptr [ebx + 0x51a] */
    SET_LO8(eax, U8((ebx + 0x51Au), 0));
    /* 14CD63: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14CD65: je 0x14cd6f */
    if (CC_E(fl)) goto L_14CD6F;
    /* 14CD67: dec al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_dec(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 14CD69: mov byte ptr [ebx + 0x51a], al */
    U8((ebx + 0x51Au), 0) = (uint8_t)(LO8(eax));
L_14CD6F: ;
    /* 14CD6F: mov al, byte ptr [ebx + 0x51b] */
    SET_LO8(eax, U8((ebx + 0x51Bu), 0));
    /* 14CD75: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14CD77: je 0x14cd81 */
    if (CC_E(fl)) goto L_14CD81;
    /* 14CD79: dec al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_dec(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 14CD7B: mov byte ptr [ebx + 0x51b], al */
    U8((ebx + 0x51Bu), 0) = (uint8_t)(LO8(eax));
L_14CD81: ;
    /* 14CD81: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 14CD83: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 14CD85: je 0x14cda8 */
    if (CC_E(fl)) goto L_14CDA8;
    /* 14CD87: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 14CD8C: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 14CD92: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 14CD94: je 0x14cda8 */
    if (CC_E(fl)) goto L_14CDA8;
    /* 14CD96: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 14CD98: call dword ptr [edx + 0x90] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv1, U32((edx + 0x90u), 0))(ecx);
    /* 14CD9E: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 14CDA1: jne 0x14cda8 */
    if (CC_NE(fl)) goto L_14CDA8;
    /* 14CDA3: mov byte ptr [esp + 0xb], 1 */
    P_U8((esp + 0xBu), 0) = (uint8_t)(0x1u);
L_14CDA8: ;
    /* 14CDA8: cmp dword ptr [0x73a570], edi */
    (void)lf_sub(&fl, U32(0x0073A570u, 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 14CDAE: mov dword ptr [esp + 0x1c], edi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edi);
    /* 14CDB2: jle 0x14cec0 */
    if (CC_LE(fl)) goto L_14CEC0;
    /* 14CDB8: mov esi, 0x4d0150 */
    esi = 0x4D0150u;
    /* 14CDBD: mov eax, 0x73bc44 */
    eax = 0x73BC44u;
    /* 14CDC2: lea ecx, [ebx + 0x270] */
    ecx = (ebx + 0x270u);
    /* 14CDC8: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* 14CDCC: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 14CDD0: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 14CDD4: jmp 0x14cde0 */
    goto L_14CDE0;
L_14CDD6: ;
    /* 14CDD6: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 14CDDA: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 14CDDE: mov edi, edi */
    edi = edi;
L_14CDE0: ;
    /* 14CDE0: mov cl, byte ptr [eax + 0x236] */
    SET_LO8(ecx, U8((eax + 0x236u), 0));
    /* 14CDE6: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 14CDE8: je 0x14cdef */
    if (CC_E(fl)) goto L_14CDEF;
    /* 14CDEA: mov byte ptr [esp + 0xc], 1 */
    P_U8((esp + 0xCu), 0) = (uint8_t)(0x1u);
L_14CDEF: ;
    /* 14CDEF: mov cl, byte ptr [esp + 0xb] */
    SET_LO8(ecx, P_U8((esp + 0xBu), 0));
    /* 14CDF3: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 14CDF5: je 0x14ce09 */
    if (CC_E(fl)) goto L_14CE09;
    /* 14CDF7: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 14CDFA: comiss xmm0, dword ptr [eax] */
    lf_comiss(&fl, xm0.f[0], F32((eax), 0));
    /* 14CDFD: jb 0x14ce09 */
    if (CC_B(fl)) goto L_14CE09;
    /* 14CDFF: mov byte ptr [esp + 0xc], 0 */
    P_U8((esp + 0xCu), 0) = (uint8_t)(0x0u);
    /* 14CE04: mov byte ptr [esp + 0xa], 1 */
    P_U8((esp + 0xAu), 0) = (uint8_t)(0x1u);
L_14CE09: ;
    /* 14CE09: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 14CE0D: mov edx, esi */
    edx = esi;
    /* 14CE0F: call 0x13dd0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00013DD0)(eax, edx);
    /* 14CE14: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 14CE17: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps_p((esp + 0x70u), &xm0);
    /* 14CE1C: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 14CE20: movaps xmmword ptr [esp + 0x80], xmm0 */
    lf_store_ps_p((esp + 0x80u), &xm0);
    /* 14CE28: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 14CE2C: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 14CE30: movaps xmmword ptr [esp + 0x90], xmm0 */
    lf_store_ps_p((esp + 0x90u), &xm0);
    /* 14CE38: movaps xmm0, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm0, (esi + 0x10u));
    /* 14CE3C: movaps xmmword ptr [esp + 0xa0], xmm0 */
    lf_store_ps_p((esp + 0xA0u), &xm0);
    /* 14CE44: mov ecx, 0x10 */
    ecx = 0x10u;
    /* 14CE49: lea esi, [esp + 0x70] */
    esi = (esp + 0x70u);
    /* 14CE4D: lea edi, [esp + 0xb0] */
    edi = (esp + 0xB0u);
    /* 14CE54: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 14CE56: movaps xmm0, xmmword ptr [esp + 0xb0] */
    lf_load_ps_p(&xm0, (esp + 0xB0u));
    /* 14CE5E: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 14CE62: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 14CE66: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 14CE6A: movaps xmmword ptr [eax - 0x20], xmm0 */
    lf_store_ps((eax + 0xFFFFFFE0u), &xm0);
    /* 14CE6E: movaps xmm0, xmmword ptr [esp + 0xc0] */
    lf_load_ps_p(&xm0, (esp + 0xC0u));
    /* 14CE76: movaps xmmword ptr [eax - 0x10], xmm0 */
    lf_store_ps((eax + 0xFFFFFFF0u), &xm0);
    /* 14CE7A: movaps xmm0, xmmword ptr [esp + 0xd0] */
    lf_load_ps_p(&xm0, (esp + 0xD0u));
    /* 14CE82: movaps xmmword ptr [eax], xmm0 */
    lf_store_ps((eax), &xm0);
    /* 14CE85: movaps xmm0, xmmword ptr [esp + 0xe0] */
    lf_load_ps_p(&xm0, (esp + 0xE0u));
    /* 14CE8D: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* 14CE91: add eax, 0x40 */
    eax = lf_add(&fl, eax, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 14CE94: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 14CE95: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 14CE99: mov eax, dword ptr [0x73a570] */
    eax = U32(0x0073A570u, 0);
    /* 14CE9E: add edi, 0x27e0 */
    edi = lf_add(&fl, edi, 0x27E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 14CEA4: add esi, 0xc50 */
    esi = lf_add(&fl, esi, 0xC50u, 0xFFFFFFFFu, 0x80000000u);
    /* 14CEAA: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 14CEAC: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 14CEB0: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* 14CEB4: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* 14CEB8: jl 0x14cdd6 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_14CDD6; }
    /* 14CEBE: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_14CEC0: ;
    /* 14CEC0: cmp dword ptr [0x60edc8], 1 */
    (void)lf_sub(&fl, U32(0x0060EDC8u, 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 14CEC7: setne dl */
    SET_LO8(edx, (CC_NE(fl) ? 1u : 0u));
    /* 14CECA: mov esi, ebx */
    esi = ebx;
    /* 14CECC: mov byte ptr [ebx + 0x8df], dl */
    U8((ebx + 0x8DFu), 0) = (uint8_t)(LO8(edx));
    /* 14CED2: call 0x151cd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00151CD0)(eax, esi);
    /* 14CED7: mov al, byte ptr [esp + 0xa] */
    SET_LO8(eax, P_U8((esp + 0xAu), 0));
    /* 14CEDB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14CEDD: je 0x14cf96 */
    if (CC_E(fl)) goto L_14CF96;
    /* 14CEE3: mov esi, dword ptr [ebx + 0x864] */
    esi = U32((ebx + 0x864u), 0);
    /* 14CEE9: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 14CEEB: je 0x14cf1e */
    if (CC_E(fl)) goto L_14CF1E;
    /* 14CEED: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 14CEF0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14CEF1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14CEF2: call 0x1fb490 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001FB490)(P_U32(esp, 0), P_U32(esp, 4));
    /* 14CEF7: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 14CEFA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14CEFB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14CEFC: call 0x1fb4d0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001FB4D0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 14CF01: mov al, byte ptr [esi + 0x37] */
    SET_LO8(eax, U8((esi + 0x37u), 0));
    /* 14CF04: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 14CF07: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 14CF0A: and al, 1 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u));
    /* 14CF0C: mov byte ptr [esi + 0x34], 0 */
    U8((esi + 0x34u), 0) = (uint8_t)(0x0u);
    /* 14CF10: movss dword ptr [esi + 0x30], xmm0 */
    U32((esi + 0x30u), 0) = xm0.u[0];
    /* 14CF15: mov byte ptr [esi + 0x37], al */
    U8((esi + 0x37u), 0) = (uint8_t)(LO8(eax));
    /* 14CF18: mov dword ptr [ebx + 0x864], edi */
    U32((ebx + 0x864u), 0) = (uint32_t)(edi);
L_14CF1E: ;
    /* 14CF1E: mov esi, dword ptr [ebx + 0x860] */
    esi = U32((ebx + 0x860u), 0);
    /* 14CF24: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 14CF26: je 0x14cf59 */
    if (CC_E(fl)) goto L_14CF59;
    /* 14CF28: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 14CF2B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14CF2C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14CF2D: call 0x1fb490 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001FB490)(P_U32(esp, 0), P_U32(esp, 4));
    /* 14CF32: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 14CF35: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14CF36: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14CF37: call 0x1fb4d0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001FB4D0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 14CF3C: mov al, byte ptr [esi + 0x37] */
    SET_LO8(eax, U8((esi + 0x37u), 0));
    /* 14CF3F: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 14CF42: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 14CF45: and al, 1 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u));
    /* 14CF47: mov byte ptr [esi + 0x34], 0 */
    U8((esi + 0x34u), 0) = (uint8_t)(0x0u);
    /* 14CF4B: movss dword ptr [esi + 0x30], xmm0 */
    U32((esi + 0x30u), 0) = xm0.u[0];
    /* 14CF50: mov byte ptr [esi + 0x37], al */
    U8((esi + 0x37u), 0) = (uint8_t)(LO8(eax));
    /* 14CF53: mov dword ptr [ebx + 0x860], edi */
    U32((ebx + 0x860u), 0) = (uint32_t)(edi);
L_14CF59: ;
    /* 14CF59: mov esi, dword ptr [ebx + 0x878] */
    esi = U32((ebx + 0x878u), 0);
    /* 14CF5F: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 14CF61: je 0x14cfa8 */
    if (CC_E(fl)) goto L_14CFA8;
    /* 14CF63: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 14CF66: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14CF67: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14CF68: call 0x1fb490 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001FB490)(P_U32(esp, 0), P_U32(esp, 4));
    /* 14CF6D: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 14CF70: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14CF71: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14CF72: call 0x1fb4d0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001FB4D0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 14CF77: mov al, byte ptr [esi + 0x37] */
    SET_LO8(eax, U8((esi + 0x37u), 0));
    /* 14CF7A: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 14CF7D: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 14CF80: and al, 1 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u));
    /* 14CF82: mov byte ptr [esi + 0x34], 0 */
    U8((esi + 0x34u), 0) = (uint8_t)(0x0u);
    /* 14CF86: movss dword ptr [esi + 0x30], xmm0 */
    U32((esi + 0x30u), 0) = xm0.u[0];
    /* 14CF8B: mov byte ptr [esi + 0x37], al */
    U8((esi + 0x37u), 0) = (uint8_t)(LO8(eax));
    /* 14CF8E: mov dword ptr [ebx + 0x878], edi */
    U32((ebx + 0x878u), 0) = (uint32_t)(edi);
    /* 14CF94: jmp 0x14cfa8 */
    goto L_14CFA8;
L_14CF96: ;
    /* 14CF96: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14CF97: call 0x1509b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001509B0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 14CF9C: mov esi, ebx */
    esi = ebx;
    /* 14CF9E: call 0x151eb0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00151EB0)(esi);
    /* 14CFA3: call 0x152070 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00152070)(esi);
L_14CFA8: ;
    /* 14CFA8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14CFA9: call 0x150ed0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00150ED0)(P_U32(esp, 0));
    esp += 4;   /* ret 4 del llamado: stdcall limpia sus argumentos */
    /* 14CFAE: mov esi, ebx */
    esi = ebx;
    /* 14CFB0: call 0x152410 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00152410)(esi);
    /* 14CFB5: mov al, byte ptr [esp + 0xc] */
    SET_LO8(eax, P_U8((esp + 0xCu), 0));
    /* 14CFB9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14CFBB: je 0x14d0b5 */
    if (CC_E(fl)) goto L_14D0B5;
    /* 14CFC1: cmp dword ptr [0x73a570], 1 */
    (void)lf_sub(&fl, U32(0x0073A570u, 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 14CFC8: jne 0x14d0cd */
    if (CC_NE(fl)) goto L_14D0CD;
    /* 14CFCE: mov eax, dword ptr [ebx + 0x874] */
    eax = U32((ebx + 0x874u), 0);
    /* 14CFD4: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 14CFD6: je 0x14d0ad */
    if (CC_E(fl)) goto L_14D0AD;
    /* 14CFDC: mov ecx, dword ptr [eax + 0x14] */
    ecx = U32((eax + 0x14u), 0);
    /* 14CFDF: cmp ecx, dword ptr [ebx + 0x8ac] */
    (void)lf_sub(&fl, ecx, U32((ebx + 0x8ACu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 14CFE5: jne 0x14d0ad */
    if (CC_NE(fl)) goto L_14D0AD;
    /* 14CFEB: call 0x1cd190 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CD190)(eax);
    /* 14CFF0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14CFF2: je 0x14d0ad */
    if (CC_E(fl)) goto L_14D0AD;
    /* 14CFF8: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 14CFFB: movss xmm1, dword ptr [0x3b1a80] */
    xm1.u[0] = U32(0x003B1A80u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14D003: mov eax, dword ptr [ebx + 0x874] */
    eax = U32((ebx + 0x874u), 0);
    /* 14D009: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 14D00F: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 14D015: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 14D01B: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* 14D021: movss xmm0, dword ptr [0x3b1a78] */
    xm0.u[0] = U32(0x003B1A78u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14D029: movss dword ptr [esp + 0x58], xmm0 */
    P_U32((esp + 0x58u), 0) = xm0.u[0];
    /* 14D02F: movss xmm0, dword ptr [0x3b1a74] */
    xm0.u[0] = U32(0x003B1A74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14D037: movss dword ptr [esp + 0x5c], xmm0 */
    P_U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* 14D03D: movss xmm0, dword ptr [0x73a5c0] */
    xm0.u[0] = U32(0x0073A5C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14D045: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 14D04B: movss xmm0, dword ptr [0x73a5c4] */
    xm0.u[0] = U32(0x0073A5C4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14D053: mov dword ptr [esp + 0x38], edi */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edi);
    /* 14D057: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* 14D05D: movss dword ptr [esp + 0x40], xmm1 */
    P_U32((esp + 0x40u), 0) = xm1.u[0];
    /* 14D063: movss dword ptr [esp + 0x44], xmm1 */
    P_U32((esp + 0x44u), 0) = xm1.u[0];
    /* 14D069: movss xmm1, dword ptr [0x3b1a7c] */
    xm1.u[0] = U32(0x003B1A7Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14D071: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 14D077: movss xmm0, dword ptr [0x73a5c8] */
    xm0.u[0] = U32(0x0073A5C8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14D07F: lea edi, [esp + 0x20] */
    edi = (esp + 0x20u);
    /* 14D083: movss dword ptr [esp + 0x48], xmm1 */
    P_U32((esp + 0x48u), 0) = xm1.u[0];
    /* 14D089: mov dword ptr [esp + 0x60], 0xffffffff */
    P_U32((esp + 0x60u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 14D091: mov byte ptr [esp + 0x64], 0 */
    P_U8((esp + 0x64u), 0) = (uint8_t)(0x0u);
    /* 14D096: mov byte ptr [esp + 0x65], 0 */
    P_U8((esp + 0x65u), 0) = (uint8_t)(0x0u);
    /* 14D09B: mov byte ptr [esp + 0x66], 0 */
    P_U8((esp + 0x66u), 0) = (uint8_t)(0x0u);
    /* 14D0A0: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 14D0A6: call 0x1cc7a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CC7A0)(eax, edi);
    /* 14D0AB: jmp 0x14d0cd */
    goto L_14D0CD;
L_14D0AD: ;
    /* 14D0AD: mov dword ptr [ebx + 0x874], edi */
    U32((ebx + 0x874u), 0) = (uint32_t)(edi);
    /* 14D0B3: jmp 0x14d0cd */
    goto L_14D0CD;
L_14D0B5: ;
    /* 14D0B5: mov al, byte ptr [ebx + 0x8d6] */
    SET_LO8(eax, U8((ebx + 0x8D6u), 0));
    /* 14D0BB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14D0BD: je 0x14d0cd */
    if (CC_E(fl)) goto L_14D0CD;
    /* 14D0BF: mov byte ptr [ebx + 0x8d6], 0 */
    U8((ebx + 0x8D6u), 0) = (uint8_t)(0x0u);
    /* 14D0C6: mov byte ptr [ebx + 0x8da], 0 */
    U8((ebx + 0x8DAu), 0) = (uint8_t)(0x0u);
L_14D0CD: ;
    /* 14D0CD: lea esi, [ebx + 0x10] */
    esi = (ebx + 0x10u);
    /* 14D0D0: mov edi, 6 */
    edi = 0x6u;
L_14D0D5: ;
    /* 14D0D5: mov al, byte ptr [esp + 0xc] */
    SET_LO8(eax, P_U8((esp + 0xCu), 0));
    /* 14D0D9: mov ecx, esi */
    ecx = esi;
    /* 14D0DB: call 0x1525d0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001525D0)(LO8(eax), ecx);
    /* 14D0E0: add esi, 0x40 */
    esi = lf_add(&fl, esi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 14D0E3: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 14D0E4: jne 0x14d0d5 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_14D0D5; }
    /* 14D0E6: mov al, byte ptr [esp + 0xc] */
    SET_LO8(eax, P_U8((esp + 0xCu), 0));
    /* 14D0EA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14D0EC: jne 0x14d110 */
    if (CC_NE(fl)) goto L_14D110;
    /* 14D0EE: mov al, byte ptr [ebx + 0x8e0] */
    SET_LO8(eax, U8((ebx + 0x8E0u), 0));
    /* 14D0F4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14D0F6: je 0x14d11f */
    if (CC_E(fl)) goto L_14D11F;
    /* 14D0F8: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 14D0FC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14D0FD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14D0FE: mov byte ptr [ebx + 0x8e0], 0 */
    U8((ebx + 0x8E0u), 0) = (uint8_t)(0x0u);
    /* 14D105: call 0x1511c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001511C0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 14D10A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 14D10B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 14D10C: mov esp, ebp */
    esp = ebp;
    /* 14D10E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 14D10F: ret  */
    goto Lret;
L_14D110: ;
    /* 14D110: mov al, byte ptr [ebx + 0x8dd] */
    SET_LO8(eax, U8((ebx + 0x8DDu), 0));
    /* 14D116: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14D118: je 0x14d11f */
    if (CC_E(fl)) goto L_14D11F;
    /* 14D11A: mov byte ptr [esp + 0xc], 0 */
    P_U8((esp + 0xCu), 0) = (uint8_t)(0x0u);
L_14D11F: ;
    /* 14D11F: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 14D123: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14D124: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14D125: call 0x1511c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001511C0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 14D12A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 14D12B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 14D12C: mov esp, ebp */
    esp = ebp;
    /* 14D12E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 14D12F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
