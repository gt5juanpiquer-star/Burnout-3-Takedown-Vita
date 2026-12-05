/* 0x0007AE80 — elevado automáticamente de 138 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000CE1C0(void);
extern void fn_000F10B0(void);
extern void fn_001B31C0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0007AE80(uint32_t esi)
{
    XB_COV(1990);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_7AE80: ;
    /* 7AE80: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7AE81: cmp byte ptr [esi + 0x4c], 1 */
    (void)lf_sub(&fl, U8((esi + 0x4Cu), 0), 0x1u, 0xFFu, 0x80u);
    /* 7AE85: jne 0x7af08 */
    if (CC_NE(fl)) goto L_7AF08;
    /* 7AE8B: movzx eax, word ptr [esi + 0x48] */
    eax = U16((esi + 0x48u), 0);
    /* 7AE8F: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 7AE92: je 0x7aec1 */
    if (CC_E(fl)) goto L_7AEC1;
    /* 7AE94: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7AE95: jne 0x7af08 */
    if (CC_NE(fl)) goto L_7AF08;
    /* 7AE97: mov ecx, dword ptr [0x554304] */
    ecx = U32(0x00554304u, 0);
    /* 7AE9D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7AE9F: cmp word ptr [ecx], ax */
    (void)lf_sub(&fl, U16((ecx), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 7AEA2: je 0x7af08 */
    if (CC_E(fl)) goto L_7AF08;
L_7AEA4: ;
    /* 7AEA4: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7AEA5: cmp word ptr [ecx + eax*2], 0 */
    (void)lf_sub(&fl, U16((ecx + eax * 2), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 7AEAA: jne 0x7aea4 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_7AEA4; }
    /* 7AEAC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7AEAE: jle 0x7af08 */
    if (CC_LE(fl)) goto L_7AF08;
    /* 7AEB0: mov eax, dword ptr [esi + 0x44] */
    eax = U32((esi + 0x44u), 0);
    /* 7AEB3: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 7AEB5: call 0x1b31c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B31C0)(eax, ecx, P_U32(esp, 0));
    /* 7AEBA: mov ecx, 1 */
    ecx = 0x1u;
    /* 7AEBF: jmp 0x7aee8 */
    goto L_7AEE8;
L_7AEC1: ;
    /* 7AEC1: mov ecx, dword ptr [0x554304] */
    ecx = U32(0x00554304u, 0);
    /* 7AEC7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7AEC9: cmp word ptr [ecx], ax */
    (void)lf_sub(&fl, U16((ecx), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 7AECC: je 0x7af08 */
    if (CC_E(fl)) goto L_7AF08;
    /* 7AECE: mov edi, edi */
    edi = edi;
L_7AED0: ;
    /* 7AED0: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7AED1: cmp word ptr [ecx + eax*2], 0 */
    (void)lf_sub(&fl, U16((ecx + eax * 2), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 7AED6: jne 0x7aed0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_7AED0; }
    /* 7AED8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7AEDA: jle 0x7af08 */
    if (CC_LE(fl)) goto L_7AF08;
    /* 7AEDC: mov eax, dword ptr [esi + 0x40] */
    eax = U32((esi + 0x40u), 0);
    /* 7AEDF: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 7AEE1: call 0x1b31c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B31C0)(eax, ecx, P_U32(esp, 0));
    /* 7AEE6: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_7AEE8: ;
    /* 7AEE8: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 7AEEB: mov edx, 0x550e8c */
    edx = 0x550E8Cu;
    /* 7AEF0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7AEF2: call 0xf10b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F10B0)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 7AEF7: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7AEF9: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 7AEFE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7AF00: mov byte ptr [esi + 0x4c], al */
    U8((esi + 0x4Cu), 0) = (uint8_t)(LO8(eax));
    /* 7AF03: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
L_7AF08: ;
    /* 7AF08: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 7AF09: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
