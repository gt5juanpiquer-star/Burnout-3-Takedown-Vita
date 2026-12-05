/* 0x001CDBC0 — elevado automáticamente de 103 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern uint32_t xb_ho_ecx; /*HIDOUT*/
extern void fn_0020C0D0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001CDBC0(uint32_t ebx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(4168);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = xb_ho_ecx; /*HIDOUT*/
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
    esp = lf_base + 112 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_1CDBC0: ;
    /* 1CDBC0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CDBC1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CDBC2: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CDBC4: lea esi, [ebx + 0x2335] */
    esi = (ebx + 0x2335u);
    /* 1CDBCA: lea ebx, [ebx] */
    ebx = (ebx);
L_1CDBD0: ;
    /* 1CDBD0: movzx eax, byte ptr [esi - 3] */
    eax = U8((esi + 0xFFFFFFFDu), 0);
    /* 1CDBD4: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CDBD7: ja 0x1cdbf5 */
    if (CC_A(fl)) goto L_1CDBF5;
    /* 1CDBD9: jmp dword ptr [eax*4 + 0x1cdc28] */
    switch (eax) {
    case 0: goto L_1CDBE0;
    case 1: goto L_1CDBE0;
    case 2: goto L_1CDC08;
    case 3: goto L_1CDBE0;
    default: goto Lret;
    }
L_1CDBE0: ;
    /* 1CDBE0: mov eax, dword ptr [esi - 0x1d] */
    eax = U32((esi + 0xFFFFFFE3u), 0);
    /* 1CDBE3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CDBE4: call 0x20c0d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0020C0D0)(P_U32(esp, 0));
    /* 1CDBE9: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CDBEC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CDBEE: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 1CDBF1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
L_1CDBF3: ;
    /* 1CDBF3: jne 0x1cdbfa */
    if (CC_NE(fl)) goto L_1CDBFA;
L_1CDBF5: ;
    /* 1CDBF5: test byte ptr [esi], 1 */
    (void)lf_logic(&fl, U8((esi), 0) & 0x1u, 0xFFu, 0x80u);
    /* 1CDBF8: jbe 0x1cdc0d */
    if (CC_BE(fl)) goto L_1CDC0D;
L_1CDBFA: ;
    /* 1CDBFA: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CDBFB: add esi, 0x34 */
    esi = lf_add(&fl, esi, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CDBFE: cmp edi, 0x10 */
    (void)lf_sub(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CDC01: jb 0x1cdbd0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1CDBD0; }
    /* 1CDC03: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1CDC04: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CDC06: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CDC07: ret  */
    goto Lret;
L_1CDC08: ;
    /* 1CDC08: test byte ptr [esi], 8 */
    (void)lf_logic(&fl, U8((esi), 0) & 0x8u, 0xFFu, 0x80u);
    /* 1CDC0B: jmp 0x1cdbf3 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1CDBF3; }
L_1CDC0D: ;
    /* 1CDC0D: imul edi, edi, 0x34 */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0x34u; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1CDC10: mov cl, byte ptr [edi + ebx + 0x2335] */
    SET_LO8(ecx, U8((edi + ebx + 0x2335u), 0));
    /* 1CDC17: lea eax, [edi + ebx + 0x2304] */
    eax = (edi + ebx + 0x2304u);
    /* 1CDC1E: or cl, 1 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) | 0x1u, 0xFFu, 0x80u));
    /* 1CDC21: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1CDC22: mov byte ptr [eax + 0x31], cl */
    U8((eax + 0x31u), 0) = (uint8_t)(LO8(ecx));
    /* 1CDC25: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CDC26: ret  */
    goto Lret;
Lret:
    xb_ho_ecx = ecx; /*HIDOUT*/
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
