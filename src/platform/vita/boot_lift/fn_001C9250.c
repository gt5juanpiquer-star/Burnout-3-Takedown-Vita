/* 0x001C9250 — elevado automáticamente de 143 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001C9250(uint32_t ecx)
{
    XB_COV(4114);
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_1C9250: ;
    /* 1C9250: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9253: movzx edx, byte ptr [ecx + 0x68] */
    edx = U8((ecx + 0x68u), 0);
    /* 1C9257: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C9258: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C925A: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C925C: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C925E: mov dword ptr [esp + 4], eax */
    P_U32((esp + 0x4u), 0) = (uint32_t)(eax);
    /* 1C9262: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 1C9266: jle 0x1c92da */
    if (CC_LE(fl)) goto L_1C92DA;
    /* 1C9268: mov eax, dword ptr [ecx + 0x3c] */
    eax = U32((ecx + 0x3Cu), 0);
    /* 1C926B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C926C: mov ebx, dword ptr [ecx + 0x34] */
    ebx = U32((ecx + 0x34u), 0);
    /* 1C926F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C9270: mov ebp, dword ptr [ecx + 0x38] */
    ebp = U32((ecx + 0x38u), 0);
    /* 1C9273: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_1C9274: ;
    /* 1C9274: mov ecx, edi */
    ecx = edi;
    /* 1C9276: mov esi, ebp */
    esi = ebp;
    /* 1C9278: sar esi, cl */
    esi = lf_sar(&fl, esi, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1C927A: mov edx, eax */
    edx = eax;
    /* 1C927C: sar edx, cl */
    edx = lf_sar(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1C927E: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9280: jne 0x1c9287 */
    if (CC_NE(fl)) goto L_1C9287;
    /* 1C9282: mov esi, 1 */
    esi = 0x1u;
L_1C9287: ;
    /* 1C9287: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9289: jne 0x1c9290 */
    if (CC_NE(fl)) goto L_1C9290;
    /* 1C928B: mov edx, 1 */
    edx = 0x1u;
L_1C9290: ;
    /* 1C9290: cmp ebx, 0xb */
    (void)lf_sub(&fl, ebx, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9293: jne 0x1c929a */
    if (CC_NE(fl)) goto L_1C929A;
    /* 1C9295: imul edx, esi */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)esi; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1C9298: jmp 0x1c92c2 */
    goto L_1C92C2;
L_1C929A: ;
    /* 1C929A: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C929C: cmp ebx, 0xc */
    (void)lf_sub(&fl, ebx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C929F: setne cl */
    SET_LO8(ecx, (CC_NE(fl) ? 1u : 0u));
    /* 1C92A2: sar esi, 2 */
    esi = lf_sar(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C92A5: sar edx, 2 */
    edx = lf_sar(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C92A8: add ecx, 3 */
    ecx = lf_add(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C92AB: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C92AD: jne 0x1c92b4 */
    if (CC_NE(fl)) goto L_1C92B4;
    /* 1C92AF: mov esi, 1 */
    esi = 0x1u;
L_1C92B4: ;
    /* 1C92B4: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C92B6: jne 0x1c92bd */
    if (CC_NE(fl)) goto L_1C92BD;
    /* 1C92B8: mov edx, 1 */
    edx = 0x1u;
L_1C92BD: ;
    /* 1C92BD: imul edx, esi */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)esi; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1C92C0: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
L_1C92C2: ;
    /* 1C92C2: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 1C92C6: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 1C92CA: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C92CC: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C92CD: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C92CF: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* 1C92D3: jl 0x1c9274 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1C9274; }
    /* 1C92D5: mov eax, esi */
    eax = esi;
    /* 1C92D7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C92D8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C92D9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_1C92DA: ;
    /* 1C92DA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1C92DB: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C92DE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
