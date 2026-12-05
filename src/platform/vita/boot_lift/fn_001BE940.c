/* 0x001BE940 — elevado automáticamente de 85 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00211970(void);
extern void fn_00211B50(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001BE940(uint32_t edi)
{
    XB_COV(4002);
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
    P_U32(esp, 0) = 0;
L_1BE940: ;
    /* 1BE940: mov al, byte ptr [edi + 0x120] */
    SET_LO8(eax, U8((edi + 0x120u), 0));
    /* 1BE946: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1BE948: jne 0x1be94d */
    if (CC_NE(fl)) goto L_1BE94D;
    /* 1BE94A: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1BE94C: ret  */
    goto Lret;
L_1BE94D: ;
    /* 1BE94D: mov eax, dword ptr [edi + 0x118] */
    eax = U32((edi + 0x118u), 0);
    /* 1BE953: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BE954: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1BE956: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BE957: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BE958: call 0x211970 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211970)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1BE95D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BE960: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BE962: je 0x1be98d */
    if (CC_E(fl)) goto L_1BE98D;
L_1BE964: ;
    /* 1BE964: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BE965: call 0x211b50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00211B50)(P_U32(esp, 0));
    /* 1BE96A: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BE96D: test eax, 0x400000 */
    (void)lf_logic(&fl, eax & 0x400000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BE972: je 0x1be978 */
    if (CC_E(fl)) goto L_1BE978;
    /* 1BE974: test al, 8 */
    (void)lf_logic(&fl, LO8(eax) & 0x8u, 0xFFu, 0x80u);
    /* 1BE976: je 0x1be991 */
    if (CC_E(fl)) goto L_1BE991;
L_1BE978: ;
    /* 1BE978: mov ecx, dword ptr [edi + 0x118] */
    ecx = U32((edi + 0x118u), 0);
    /* 1BE97E: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1BE97F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BE980: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BE981: call 0x211970 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211970)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1BE986: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BE989: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BE98B: jne 0x1be964 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1BE964; }
L_1BE98D: ;
    /* 1BE98D: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1BE98F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1BE990: ret  */
    goto Lret;
L_1BE991: ;
    /* 1BE991: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1BE993: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1BE994: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
