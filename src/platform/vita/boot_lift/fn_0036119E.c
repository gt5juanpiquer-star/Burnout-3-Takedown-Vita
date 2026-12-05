/* 0x0036119E — elevado automáticamente de 256 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0036112E(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0036119E(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11)
{
    XB_COV(8670);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
    uint32_t eax = 0;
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
    uint64_t mmx[8] = {0};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 192 - 52;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
    P_U32(esp, 44) = a_s10;
    P_U32(esp, 48) = a_s11;
L_36119E: ;
    /* 36119E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36119F: mov ebp, esp */
    ebp = esp;
    /* 3611A1: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3611A4: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 3611A7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3611A8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3611A9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3611AA: lea eax, [ebp + 0x14] */
    eax = (ebp + 0x14u);
    /* 3611AD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3611AE: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 3611B1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3611B2: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3611B5: call 0x36112e */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_0036112E)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 3611BA: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3611BD: and eax, 0xffffffc0 */
    eax = lf_logic(&fl, eax & 0xFFFFFFC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3611C0: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 3611C3: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 3611C6: and eax, 0xffffff80 */
    eax = lf_logic(&fl, eax & 0xFFFFFF80u, 0xFFFFFFFFu, 0x80000000u);
    /* 3611C9: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 3611CC: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 3611CF: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 3611D2: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 3611D5: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3611D7: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3611D9: jmp 0x3611de */
    goto L_3611DE;
L_3611DE: ;
    /* 3611DE: movq mm0, qword ptr [esi] */
    mmx[0] = ((uint64_t)U32((esi), 0) | ((uint64_t)U32((esi), 4) << 32));
    /* 3611E1: movq mm1, qword ptr [esi + edx] */
    mmx[1] = ((uint64_t)U32((esi + edx), 0) | ((uint64_t)U32((esi + edx), 4) << 32));
    /* 3611E5: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3611E7: mov eax, ebx */
    eax = ebx;
    /* 3611E9: movq mm4, qword ptr [esi + edx] */
    mmx[4] = ((uint64_t)U32((esi + edx), 0) | ((uint64_t)U32((esi + edx), 4) << 32));
    /* 3611ED: movq mm5, qword ptr [esi + edx*2] */
    mmx[5] = ((uint64_t)U32((esi + edx * 2), 0) | ((uint64_t)U32((esi + edx * 2), 4) << 32));
    /* 3611F1: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3611F3: movq mm6, mm4 */
    mmx[6] = mmx[4];
    /* 3611F6: movq mm2, mm0 */
    mmx[2] = mmx[0];
    /* 3611F9: punpckhwd mm6, mm5 */
    mmx[6] = lf_mm_punpckhwd(mmx[6], mmx[5]);
    /* 3611FC: lea esi, [esi + edx*4] */
    esi = (esi + edx * 4);
    /* 3611FF: punpckhwd mm2, mm1 */
    mmx[2] = lf_mm_punpckhwd(mmx[2], mmx[1]);
    /* 361202: punpcklwd mm4, mm5 */
    mmx[4] = lf_mm_punpcklwd(mmx[4], mmx[5]);
    /* 361205: movq mm3, qword ptr [esi] */
    mmx[3] = ((uint64_t)U32((esi), 0) | ((uint64_t)U32((esi), 4) << 32));
    /* 361208: movq mm5, qword ptr [esi + edx] */
    mmx[5] = ((uint64_t)U32((esi + edx), 0) | ((uint64_t)U32((esi + edx), 4) << 32));
    /* 36120C: movq mm7, qword ptr [esi + edx*2] */
    mmx[7] = ((uint64_t)U32((esi + edx * 2), 0) | ((uint64_t)U32((esi + edx * 2), 4) << 32));
    /* 361210: sub esi, edx */
    esi = lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 361212: punpcklwd mm0, mm1 */
    mmx[0] = lf_mm_punpcklwd(mmx[0], mmx[1]);
    /* 361215: movq mm1, qword ptr [esi] */
    mmx[1] = ((uint64_t)U32((esi), 0) | ((uint64_t)U32((esi), 4) << 32));
    /* 361218: movq qword ptr [edi + eax], mm0 */
    U32((edi + eax), 0) = (uint32_t)mmx[0]; U32((edi + eax), 4) = (uint32_t)(mmx[0] >> 32);
    /* 36121C: movq qword ptr [edi + eax + 8], mm4 */
    U32((edi + eax + 0x8u), 0) = (uint32_t)mmx[4]; U32((edi + eax + 0x8u), 4) = (uint32_t)(mmx[4] >> 32);
    /* 361221: movq qword ptr [edi + eax + 0x10], mm2 */
    U32((edi + eax + 0x10u), 0) = (uint32_t)mmx[2]; U32((edi + eax + 0x10u), 4) = (uint32_t)(mmx[2] >> 32);
    /* 361226: movq qword ptr [edi + eax + 0x18], mm6 */
    U32((edi + eax + 0x18u), 0) = (uint32_t)mmx[6]; U32((edi + eax + 0x18u), 4) = (uint32_t)(mmx[6] >> 32);
    /* 36122B: movq mm0, mm1 */
    mmx[0] = mmx[1];
    /* 36122E: movq mm4, mm5 */
    mmx[4] = mmx[5];
    /* 361231: punpcklwd mm0, mm3 */
    mmx[0] = lf_mm_punpcklwd(mmx[0], mmx[3]);
    /* 361234: punpcklwd mm4, mm7 */
    mmx[4] = lf_mm_punpcklwd(mmx[4], mmx[7]);
    /* 361237: punpckhwd mm1, mm3 */
    mmx[1] = lf_mm_punpckhwd(mmx[1], mmx[3]);
    /* 36123A: punpckhwd mm5, mm7 */
    mmx[5] = lf_mm_punpckhwd(mmx[5], mmx[7]);
    /* 36123D: movq qword ptr [edi + eax + 0x20], mm0 */
    U32((edi + eax + 0x20u), 0) = (uint32_t)mmx[0]; U32((edi + eax + 0x20u), 4) = (uint32_t)(mmx[0] >> 32);
    /* 361242: movq qword ptr [edi + eax + 0x28], mm4 */
    U32((edi + eax + 0x28u), 0) = (uint32_t)mmx[4]; U32((edi + eax + 0x28u), 4) = (uint32_t)(mmx[4] >> 32);
    /* 361247: movq qword ptr [edi + eax + 0x30], mm1 */
    U32((edi + eax + 0x30u), 0) = (uint32_t)mmx[1]; U32((edi + eax + 0x30u), 4) = (uint32_t)(mmx[1] >> 32);
    /* 36124C: movq qword ptr [edi + eax + 0x38], mm5 */
    U32((edi + eax + 0x38u), 0) = (uint32_t)mmx[5]; U32((edi + eax + 0x38u), 4) = (uint32_t)(mmx[5] >> 32);
    /* 361251: sub esi, edx */
    esi = lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 361253: sub esi, edx */
    esi = lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 361255: sub esi, edx */
    esi = lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 361257: sub esi, edx */
    esi = lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 361259: sub ebx, dword ptr [ebp - 0xc] */
    ebx = lf_sub(&fl, ebx, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 36125C: nop  */
    /* 36125D: nop  */
    /* 36125E: nop  */
    /* 36125F: nop  */
    /* 361260: nop  */
    /* 361261: nop  */
    /* 361262: nop  */
    /* 361263: nop  */
    /* 361264: nop  */
    /* 361265: nop  */
    /* 361266: nop  */
    /* 361267: nop  */
    /* 361268: nop  */
    /* 361269: nop  */
    /* 36126A: nop  */
    /* 36126B: nop  */
    /* 36126C: nop  */
    /* 36126D: nop  */
    /* 36126E: nop  */
    /* 36126F: nop  */
    /* 361270: nop  */
    /* 361271: nop  */
    /* 361272: nop  */
    /* 361273: nop  */
    /* 361274: nop  */
    /* 361275: nop  */
    /* 361276: nop  */
    /* 361277: nop  */
    /* 361278: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 36127B: and ebx, dword ptr [ebp - 4] */
    ebx = lf_logic(&fl, ebx & U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 36127E: jne 0x3611de */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3611DE; }
    /* 361284: sub ecx, dword ptr [ebp - 8] */
    ecx = lf_sub(&fl, ecx, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 361287: lea esi, [esi + edx*8] */
    esi = (esi + edx * 8);
    /* 36128A: sub esi, edx */
    esi = lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 36128C: and ecx, dword ptr [ebp + 0x14] */
    ecx = lf_logic(&fl, ecx & U32((ebp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 36128F: jne 0x3611de */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3611DE; }
    /* 361295: emms  */
    /* 361297: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 361298: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 361299: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 36129A: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 36129B: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
