/* 0x00233450 — elevado automáticamente de 114 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0022BB60(void);
typedef void (*lfs_void_u_u_f_u)(uint32_t, uint32_t, float, uint32_t);

uint32_t fn_00233450(uint32_t eax, uint32_t esi, uint32_t edi)
{
    XB_COV(6220);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1536), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 1536 - 4;
    P_U32(esp, 0) = 0;
L_233450: ;
    /* 233450: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 233451: fld dword ptr [0x3b1aa0] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1AA0u, 0)));
    /* 233457: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 233459: cmp esi, 4 */
    (void)lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23345C: mov dword ptr [esp], 0x3f800000 */
    U32((esp), 0) = (uint32_t)(0x3F800000u);
    /* 233463: jl 0x233488 */
    if (CC_L(fl)) goto L_233488;
    /* 233465: lea ecx, [esi - 4] */
    ecx = (esi + 0xFFFFFFFCu);
    /* 233468: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 23346B: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23346C: lea eax, [edi + 8] */
    eax = (edi + 0x8u);
    /* 23346F: lea edx, [ecx*4] */
    edx = (ecx * 4);
L_233476: ;
    /* 233476: fadd dword ptr [eax - 8] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF8u), 0))));
    /* 233479: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23347C: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23347D: fadd dword ptr [eax - 0x14] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((eax + 0xFFFFFFECu), 0))));
    /* 233480: fadd dword ptr [eax - 0x10] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF0u), 0))));
    /* 233483: fadd dword ptr [eax - 0xc] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF4u), 0))));
    /* 233486: jne 0x233476 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_233476; }
L_233488: ;
    /* 233488: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 23348A: jge 0x233498 */
    if (CC_GE(fl)) goto L_233498;
    /* 23348C: lea esp, [esp] */
    esp = (esp);
L_233490: ;
    /* 233490: fadd dword ptr [edi + edx*4] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((edi + edx * 4), 0))));
    /* 233493: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 233494: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 233496: jl 0x233490 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_233490; }
L_233498: ;
    /* 233498: fcom dword ptr [0x3b1c08] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1C08u, 0))));
    /* 23349E: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2334A0: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 2334A3: jne 0x2334b0 */
    if (CC_NE(fl)) goto L_2334B0;
    /* 2334A5: fld dword ptr [0x3b1c08] */
    fp[1] = x87_ld(xb_u2f(U32(0x003B1C08u, 0)));
    /* 2334AB: fdiv st(1) */
    fp[1] = x87_div(fp[1], fp[0]);
    /* 2334AD: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[1]));
L_2334B0: ;
    /* 2334B0: mov eax, dword ptr [esp] */
    eax = U32((esp), 0);
    /* 2334B3: fstp st(0) */
    /* 2334B5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2334B6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2334B7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2334B8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2334B9: call 0x22bb60 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f_u)fn_0022BB60)(P_U32(esp, 0), P_U32(esp, 4), P_F32(esp, 8), P_U32(esp, 12));
    /* 2334BE: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 2334C1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
