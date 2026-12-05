/* 0x003085E9 — elevado automáticamente de 3206 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"

uint32_t fn_003085E9(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(7551);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(368), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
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
    esp = lf_base + 368 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_3085E9: ;
    /* 3085E9: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3085EA: lea ebp, [esp - 0x64] */
    ebp = (esp + 0xFFFFFF9Cu);
    /* 3085EE: sub esp, 0xa8 */
    esp = lf_sub(&fl, esp, 0xA8u, 0xFFFFFFFFu, 0x80000000u);
    /* 3085F4: mov eax, dword ptr [ebp + 0x6c] */
    eax = U32((ebp + 0x6Cu), 0);
    /* 3085F7: mov edx, dword ptr [eax + 0xa0] */
    edx = U32((eax + 0xA0u), 0);
    /* 3085FD: movzx ecx, word ptr [eax + 0x58] */
    ecx = U16((eax + 0x58u), 0);
    /* 308601: mov dword ptr [ebp + 0x60], edx */
    U32((ebp + 0x60u), 0) = (uint32_t)(edx);
    /* 308604: mov edx, dword ptr [eax + 0x390] */
    edx = U32((eax + 0x390u), 0);
    /* 30860A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30860B: mov ebx, dword ptr [ebp + 0x70] */
    ebx = U32((ebp + 0x70u), 0);
    /* 30860E: mov dword ptr [ebp + 0x40], edx */
    U32((ebp + 0x40u), 0) = (uint32_t)(edx);
    /* 308611: mov edx, dword ptr [eax + 0x394] */
    edx = U32((eax + 0x394u), 0);
    /* 308617: mov eax, dword ptr [eax + 0x428] */
    eax = U32((eax + 0x428u), 0);
    /* 30861D: mov dword ptr [ebp + 0x5c], eax */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(eax);
    /* 308620: movsx eax, word ptr [ebx + 0x38] */
    eax = SX16(U16((ebx + 0x38u), 0));
    /* 308624: mov dword ptr [ebp + 0x54], eax */
    U32((ebp + 0x54u), 0) = (uint32_t)(eax);
    /* 308627: mov eax, dword ptr [ebp + 0x78] */
    eax = U32((ebp + 0x78u), 0);
    /* 30862A: movsx eax, word ptr [eax] */
    eax = SX16(U16((eax), 0));
    /* 30862D: add eax, dword ptr [ebp + 0x54] */
    eax = lf_add(&fl, eax, U32((ebp + 0x54u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 308630: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 308631: mov esi, dword ptr [ebp + 0x74] */
    esi = U32((ebp + 0x74u), 0);
    /* 308634: mov dword ptr [ebp + 0x4c], eax */
    U32((ebp + 0x4Cu), 0) = (uint32_t)(eax);
    /* 308637: mov eax, dword ptr [ebp + 0x78] */
    eax = U32((ebp + 0x78u), 0);
    /* 30863A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30863B: mov edi, dword ptr [ebx + 0x3c] */
    edi = U32((ebx + 0x3Cu), 0);
    /* 30863E: mov dword ptr [ebp + 0x44], edx */
    U32((ebp + 0x44u), 0) = (uint32_t)(edx);
    /* 308641: mov edx, dword ptr [ebx + 0x48] */
    edx = U32((ebx + 0x48u), 0);
    /* 308644: and word ptr [eax], 0 */
    U16((eax), 0) = (uint16_t)(lf_logic(&fl, U16((eax), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 308648: mov eax, edx */
    eax = edx;
    /* 30864A: sub eax, dword ptr [ebx + 0x40] */
    eax = lf_sub(&fl, eax, U32((ebx + 0x40u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 30864D: mov ebx, dword ptr [ebx + 0x44] */
    ebx = U32((ebx + 0x44u), 0);
    /* 308650: mov dword ptr [ebp + 0x58], ecx */
    U32((ebp + 0x58u), 0) = (uint32_t)(ecx);
    /* 308653: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 308655: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 308656: sar eax, cl */
    eax = lf_sar(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 308658: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 30865A: lea ecx, [eax + 0xf] */
    ecx = (eax + 0xFu);
    /* 30865D: shr ecx, 4 */
    ecx = lf_shr(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 308660: lea ebx, [ebx + ecx*2] */
    ebx = (ebx + ecx * 2);
    /* 308663: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 308666: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 308667: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308669: cmp ecx, 0x10 */
    (void)lf_sub(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 30866C: mov dword ptr [ebp + 0x48], ebx */
    U32((ebp + 0x48u), 0) = (uint32_t)(ebx);
    /* 30866F: mov dword ptr [ebp + 0x50], ecx */
    U32((ebp + 0x50u), 0) = (uint32_t)(ecx);
    /* 308672: jne 0x30867e */
    if (CC_NE(fl)) goto L_30867E;
    /* 308674: movzx eax, word ptr [ebx] */
    eax = U16((ebx), 0);
    /* 308677: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 308678: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 308679: mov dword ptr [ebp + 0x48], ebx */
    U32((ebp + 0x48u), 0) = (uint32_t)(ebx);
    /* 30867C: jmp 0x308682 */
    goto L_308682;
L_30867E: ;
    /* 30867E: movzx eax, word ptr [ebx - 2] */
    eax = U16((ebx + 0xFFFFFFFEu), 0);
L_308682: ;
    /* 308682: mov dword ptr [ebp + 0x74], eax */
    U32((ebp + 0x74u), 0) = (uint32_t)(eax);
    /* 308685: mov eax, dword ptr [ebp + 0x60] */
    eax = U32((ebp + 0x60u), 0);
    /* 308688: cmp dword ptr [ebp + 0x54], eax */
    (void)lf_sub(&fl, U32((ebp + 0x54u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30868B: mov ecx, 0xffff8000 */
    ecx = 0xFFFF8000u;
    /* 308690: jge 0x308c23 */
    if (CC_GE(fl)) goto L_308C23;
    /* 308696: cmp eax, dword ptr [ebp + 0x4c] */
    (void)lf_sub(&fl, eax, U32((ebp + 0x4Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 308699: jl 0x30869e */
    if (CC_L(fl)) goto L_30869E;
    /* 30869B: mov eax, dword ptr [ebp + 0x4c] */
    eax = U32((ebp + 0x4Cu), 0);
L_30869E: ;
    /* 30869E: cmp dword ptr [ebp + 0x54], eax */
    (void)lf_sub(&fl, U32((ebp + 0x54u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3086A1: jge 0x308c23 */
    if (CC_GE(fl)) goto L_308C23;
    /* 3086A7: sub eax, dword ptr [ebp + 0x54] */
    eax = lf_sub(&fl, eax, U32((ebp + 0x54u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3086AA: mov ebx, eax */
    ebx = eax;
    /* 3086AC: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3086AF: sar ebx, 4 */
    ebx = lf_sar(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3086B2: mov dword ptr [ebp - 0x2c], eax */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(eax);
    /* 3086B5: mov eax, dword ptr [ebp + 0x78] */
    eax = U32((ebp + 0x78u), 0);
    /* 3086B8: mov dword ptr [ebp + 0x50], ebx */
    U32((ebp + 0x50u), 0) = (uint32_t)(ebx);
    /* 3086BB: shl ebx, 4 */
    ebx = lf_shl(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3086BE: mov word ptr [eax], bx */
    U16((eax), 0) = (uint16_t)(LO16(ebx));
    /* 3086C1: mov eax, dword ptr [ebp + 0x50] */
    eax = U32((ebp + 0x50u), 0);
    /* 3086C4: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3086C7: add dword ptr [ebp + 0x54], eax */
    U32((ebp + 0x54u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x54u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 3086CA: mov eax, dword ptr [ebp + 0x50] */
    eax = U32((ebp + 0x50u), 0);
    /* 3086CD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3086CF: jle 0x308c12 */
    if (CC_LE(fl)) goto L_308C12;
    /* 3086D5: mov dword ptr [ebp + 0x50], eax */
    U32((ebp + 0x50u), 0) = (uint32_t)(eax);
L_3086D8: ;
    /* 3086D8: shl dword ptr [ebp + 0x74], 0x10 */
    U32((ebp + 0x74u), 0) = (uint32_t)(lf_shl(&fl, U32((ebp + 0x74u), 0), 0x10u, 0xFFFFFFFFu, 0x80000000u));
    /* 3086DC: fld dword ptr [edi] */
    fp[0] = x87_ld(xb_u2f(U32((edi), 0)));
    /* 3086DE: mov eax, dword ptr [ebp + 0x74] */
    eax = U32((ebp + 0x74u), 0);
    /* 3086E1: movzx ebx, word ptr [edx] */
    ebx = U16((edx), 0);
    /* 3086E4: shl dword ptr [ebp + 0x74], 1 */
    U32((ebp + 0x74u), 0) = (uint32_t)(lf_shl(&fl, U32((ebp + 0x74u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 3086E7: sar eax, 0xf */
    eax = lf_sar(&fl, eax, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3086EA: and eax, 0xffff0000 */
    eax = lf_logic(&fl, eax & 0xFFFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 3086EF: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3086F1: mov dword ptr [ebp + 0x60], eax */
    U32((ebp + 0x60u), 0) = (uint32_t)(eax);
    /* 3086F4: mov eax, dword ptr [ebp + 0x5c] */
    eax = U32((ebp + 0x5Cu), 0);
    /* 3086F7: add dword ptr [ebp + 0x5c], 4 */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x5Cu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 3086FB: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3086FE: fmul dword ptr [eax] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 308700: fiadd dword ptr [ebp + 0x60] */
    fp[0] = x87_add(fp[0], x87_ild((int32_t)U32((ebp + 0x60u), 0)));
    /* 308703: fstp dword ptr [ebp + 0x60] */
    U32((ebp + 0x60u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 308706: fld dword ptr [ebp + 0x60] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x60u), 0)));
    /* 308709: fistp dword ptr [ebp - 0x44] */
    U32((ebp + 0xFFFFFFBCu), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 30870C: mov eax, dword ptr [ebp - 0x44] */
    eax = U32((ebp + 0xFFFFFFBCu), 0);
    /* 30870F: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 308711: jge 0x308717 */
    if (CC_GE(fl)) goto L_308717;
    /* 308713: mov eax, ecx */
    eax = ecx;
    /* 308715: jmp 0x308722 */
    goto L_308722;
L_308717: ;
    /* 308717: mov ebx, 0x7fff */
    ebx = 0x7FFFu;
    /* 30871C: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30871E: jle 0x308722 */
    if (CC_LE(fl)) goto L_308722;
    /* 308720: mov eax, ebx */
    eax = ebx;
L_308722: ;
    /* 308722: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
    /* 308725: fld dword ptr [edi] */
    fp[0] = x87_ld(xb_u2f(U32((edi), 0)));
    /* 308727: mov eax, dword ptr [ebp + 0x58] */
    eax = U32((ebp + 0x58u), 0);
    /* 30872A: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30872C: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30872E: movzx ebx, word ptr [edx] */
    ebx = U16((edx), 0);
    /* 308731: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308733: mov eax, dword ptr [ebp + 0x74] */
    eax = U32((ebp + 0x74u), 0);
    /* 308736: shl dword ptr [ebp + 0x74], 1 */
    U32((ebp + 0x74u), 0) = (uint32_t)(lf_shl(&fl, U32((ebp + 0x74u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 308739: sar eax, 0xf */
    eax = lf_sar(&fl, eax, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 30873C: and eax, 0xffff0000 */
    eax = lf_logic(&fl, eax & 0xFFFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 308741: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308743: mov dword ptr [ebp + 0x60], eax */
    U32((ebp + 0x60u), 0) = (uint32_t)(eax);
    /* 308746: mov eax, dword ptr [ebp + 0x5c] */
    eax = U32((ebp + 0x5Cu), 0);
    /* 308749: add dword ptr [ebp + 0x5c], 4 */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x5Cu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 30874D: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 308750: fmul dword ptr [eax] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 308752: fiadd dword ptr [ebp + 0x60] */
    fp[0] = x87_add(fp[0], x87_ild((int32_t)U32((ebp + 0x60u), 0)));
    /* 308755: fstp dword ptr [ebp + 0x60] */
    U32((ebp + 0x60u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 308758: fld dword ptr [ebp + 0x60] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x60u), 0)));
    /* 30875B: fistp dword ptr [ebp + 0x20] */
    U32((ebp + 0x20u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 30875E: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* 308761: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 308763: jge 0x308769 */
    if (CC_GE(fl)) goto L_308769;
    /* 308765: mov eax, ecx */
    eax = ecx;
    /* 308767: jmp 0x308774 */
    goto L_308774;
L_308769: ;
    /* 308769: mov ebx, 0x7fff */
    ebx = 0x7FFFu;
    /* 30876E: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308770: jle 0x308774 */
    if (CC_LE(fl)) goto L_308774;
    /* 308772: mov eax, ebx */
    eax = ebx;
L_308774: ;
    /* 308774: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
    /* 308777: fld dword ptr [edi] */
    fp[0] = x87_ld(xb_u2f(U32((edi), 0)));
    /* 308779: mov eax, dword ptr [ebp + 0x58] */
    eax = U32((ebp + 0x58u), 0);
    /* 30877C: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30877E: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308780: movzx ebx, word ptr [edx] */
    ebx = U16((edx), 0);
    /* 308783: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308785: mov eax, dword ptr [ebp + 0x74] */
    eax = U32((ebp + 0x74u), 0);
    /* 308788: shl dword ptr [ebp + 0x74], 1 */
    U32((ebp + 0x74u), 0) = (uint32_t)(lf_shl(&fl, U32((ebp + 0x74u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 30878B: sar eax, 0xf */
    eax = lf_sar(&fl, eax, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 30878E: and eax, 0xffff0000 */
    eax = lf_logic(&fl, eax & 0xFFFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 308793: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308795: mov dword ptr [ebp + 0x60], eax */
    U32((ebp + 0x60u), 0) = (uint32_t)(eax);
    /* 308798: mov eax, dword ptr [ebp + 0x5c] */
    eax = U32((ebp + 0x5Cu), 0);
    /* 30879B: add dword ptr [ebp + 0x5c], 4 */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x5Cu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 30879F: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3087A2: fmul dword ptr [eax] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 3087A4: fiadd dword ptr [ebp + 0x60] */
    fp[0] = x87_add(fp[0], x87_ild((int32_t)U32((ebp + 0x60u), 0)));
    /* 3087A7: fstp dword ptr [ebp + 0x60] */
    U32((ebp + 0x60u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 3087AA: fld dword ptr [ebp + 0x60] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x60u), 0)));
    /* 3087AD: fistp dword ptr [ebp + 0x30] */
    U32((ebp + 0x30u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 3087B0: mov eax, dword ptr [ebp + 0x30] */
    eax = U32((ebp + 0x30u), 0);
    /* 3087B3: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3087B5: jge 0x3087bb */
    if (CC_GE(fl)) goto L_3087BB;
    /* 3087B7: mov eax, ecx */
    eax = ecx;
    /* 3087B9: jmp 0x3087c6 */
    goto L_3087C6;
L_3087BB: ;
    /* 3087BB: mov ebx, 0x7fff */
    ebx = 0x7FFFu;
    /* 3087C0: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3087C2: jle 0x3087c6 */
    if (CC_LE(fl)) goto L_3087C6;
    /* 3087C4: mov eax, ebx */
    eax = ebx;
L_3087C6: ;
    /* 3087C6: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
    /* 3087C9: fld dword ptr [edi] */
    fp[0] = x87_ld(xb_u2f(U32((edi), 0)));
    /* 3087CB: mov eax, dword ptr [ebp + 0x58] */
    eax = U32((ebp + 0x58u), 0);
    /* 3087CE: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3087D0: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3087D2: movzx ebx, word ptr [edx] */
    ebx = U16((edx), 0);
    /* 3087D5: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3087D7: mov eax, dword ptr [ebp + 0x74] */
    eax = U32((ebp + 0x74u), 0);
    /* 3087DA: shl dword ptr [ebp + 0x74], 1 */
    U32((ebp + 0x74u), 0) = (uint32_t)(lf_shl(&fl, U32((ebp + 0x74u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 3087DD: sar eax, 0xf */
    eax = lf_sar(&fl, eax, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3087E0: and eax, 0xffff0000 */
    eax = lf_logic(&fl, eax & 0xFFFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 3087E5: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3087E7: mov dword ptr [ebp + 0x60], eax */
    U32((ebp + 0x60u), 0) = (uint32_t)(eax);
    /* 3087EA: mov eax, dword ptr [ebp + 0x5c] */
    eax = U32((ebp + 0x5Cu), 0);
    /* 3087ED: add dword ptr [ebp + 0x5c], 4 */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x5Cu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 3087F1: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3087F4: fmul dword ptr [eax] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 3087F6: fiadd dword ptr [ebp + 0x60] */
    fp[0] = x87_add(fp[0], x87_ild((int32_t)U32((ebp + 0x60u), 0)));
    /* 3087F9: fstp dword ptr [ebp + 0x60] */
    U32((ebp + 0x60u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 3087FC: fld dword ptr [ebp + 0x60] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x60u), 0)));
    /* 3087FF: fistp dword ptr [ebp + 0x10] */
    U32((ebp + 0x10u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 308802: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 308805: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 308807: jge 0x30880d */
    if (CC_GE(fl)) goto L_30880D;
    /* 308809: mov eax, ecx */
    eax = ecx;
    /* 30880B: jmp 0x308818 */
    goto L_308818;
L_30880D: ;
    /* 30880D: mov ebx, 0x7fff */
    ebx = 0x7FFFu;
    /* 308812: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308814: jle 0x308818 */
    if (CC_LE(fl)) goto L_308818;
    /* 308816: mov eax, ebx */
    eax = ebx;
L_308818: ;
    /* 308818: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
    /* 30881B: fld dword ptr [edi] */
    fp[0] = x87_ld(xb_u2f(U32((edi), 0)));
    /* 30881D: mov eax, dword ptr [ebp + 0x58] */
    eax = U32((ebp + 0x58u), 0);
    /* 308820: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308822: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308824: movzx ebx, word ptr [edx] */
    ebx = U16((edx), 0);
    /* 308827: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308829: mov eax, dword ptr [ebp + 0x74] */
    eax = U32((ebp + 0x74u), 0);
    /* 30882C: shl dword ptr [ebp + 0x74], 1 */
    U32((ebp + 0x74u), 0) = (uint32_t)(lf_shl(&fl, U32((ebp + 0x74u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 30882F: sar eax, 0xf */
    eax = lf_sar(&fl, eax, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 308832: and eax, 0xffff0000 */
    eax = lf_logic(&fl, eax & 0xFFFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 308837: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308839: mov dword ptr [ebp + 0x60], eax */
    U32((ebp + 0x60u), 0) = (uint32_t)(eax);
    /* 30883C: mov eax, dword ptr [ebp + 0x5c] */
    eax = U32((ebp + 0x5Cu), 0);
    /* 30883F: add dword ptr [ebp + 0x5c], 4 */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x5Cu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 308843: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 308846: fmul dword ptr [eax] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 308848: fiadd dword ptr [ebp + 0x60] */
    fp[0] = x87_add(fp[0], x87_ild((int32_t)U32((ebp + 0x60u), 0)));
    /* 30884B: fstp dword ptr [ebp + 0x60] */
    U32((ebp + 0x60u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30884E: fld dword ptr [ebp + 0x60] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x60u), 0)));
    /* 308851: fistp dword ptr [ebp - 0x20] */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 308854: mov eax, dword ptr [ebp - 0x20] */
    eax = U32((ebp + 0xFFFFFFE0u), 0);
    /* 308857: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 308859: jge 0x30885f */
    if (CC_GE(fl)) goto L_30885F;
    /* 30885B: mov eax, ecx */
    eax = ecx;
    /* 30885D: jmp 0x30886a */
    goto L_30886A;
L_30885F: ;
    /* 30885F: mov ebx, 0x7fff */
    ebx = 0x7FFFu;
    /* 308864: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308866: jle 0x30886a */
    if (CC_LE(fl)) goto L_30886A;
    /* 308868: mov eax, ebx */
    eax = ebx;
L_30886A: ;
    /* 30886A: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
    /* 30886D: fld dword ptr [edi] */
    fp[0] = x87_ld(xb_u2f(U32((edi), 0)));
    /* 30886F: mov eax, dword ptr [ebp + 0x58] */
    eax = U32((ebp + 0x58u), 0);
    /* 308872: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308874: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308876: movzx ebx, word ptr [edx] */
    ebx = U16((edx), 0);
    /* 308879: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30887B: mov eax, dword ptr [ebp + 0x74] */
    eax = U32((ebp + 0x74u), 0);
    /* 30887E: shl dword ptr [ebp + 0x74], 1 */
    U32((ebp + 0x74u), 0) = (uint32_t)(lf_shl(&fl, U32((ebp + 0x74u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 308881: sar eax, 0xf */
    eax = lf_sar(&fl, eax, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 308884: and eax, 0xffff0000 */
    eax = lf_logic(&fl, eax & 0xFFFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 308889: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30888B: mov dword ptr [ebp + 0x60], eax */
    U32((ebp + 0x60u), 0) = (uint32_t)(eax);
    /* 30888E: mov eax, dword ptr [ebp + 0x5c] */
    eax = U32((ebp + 0x5Cu), 0);
    /* 308891: add dword ptr [ebp + 0x5c], 4 */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x5Cu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 308895: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 308898: fmul dword ptr [eax] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 30889A: fiadd dword ptr [ebp + 0x60] */
    fp[0] = x87_add(fp[0], x87_ild((int32_t)U32((ebp + 0x60u), 0)));
    /* 30889D: fstp dword ptr [ebp + 0x60] */
    U32((ebp + 0x60u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 3088A0: fld dword ptr [ebp + 0x60] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x60u), 0)));
    /* 3088A3: fistp dword ptr [ebp] */
    U32((ebp), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 3088A6: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 3088A9: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3088AB: jge 0x3088b1 */
    if (CC_GE(fl)) goto L_3088B1;
    /* 3088AD: mov eax, ecx */
    eax = ecx;
    /* 3088AF: jmp 0x3088bc */
    goto L_3088BC;
L_3088B1: ;
    /* 3088B1: mov ebx, 0x7fff */
    ebx = 0x7FFFu;
    /* 3088B6: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3088B8: jle 0x3088bc */
    if (CC_LE(fl)) goto L_3088BC;
    /* 3088BA: mov eax, ebx */
    eax = ebx;
L_3088BC: ;
    /* 3088BC: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
    /* 3088BF: fld dword ptr [edi] */
    fp[0] = x87_ld(xb_u2f(U32((edi), 0)));
    /* 3088C1: mov eax, dword ptr [ebp + 0x58] */
    eax = U32((ebp + 0x58u), 0);
    /* 3088C4: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3088C6: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3088C8: movzx ebx, word ptr [edx] */
    ebx = U16((edx), 0);
    /* 3088CB: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3088CD: mov eax, dword ptr [ebp + 0x74] */
    eax = U32((ebp + 0x74u), 0);
    /* 3088D0: shl dword ptr [ebp + 0x74], 1 */
    U32((ebp + 0x74u), 0) = (uint32_t)(lf_shl(&fl, U32((ebp + 0x74u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 3088D3: sar eax, 0xf */
    eax = lf_sar(&fl, eax, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3088D6: and eax, 0xffff0000 */
    eax = lf_logic(&fl, eax & 0xFFFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 3088DB: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3088DD: mov dword ptr [ebp + 0x60], eax */
    U32((ebp + 0x60u), 0) = (uint32_t)(eax);
    /* 3088E0: mov eax, dword ptr [ebp + 0x5c] */
    eax = U32((ebp + 0x5Cu), 0);
    /* 3088E3: add dword ptr [ebp + 0x5c], 4 */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x5Cu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 3088E7: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3088EA: fmul dword ptr [eax] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 3088EC: fiadd dword ptr [ebp + 0x60] */
    fp[0] = x87_add(fp[0], x87_ild((int32_t)U32((ebp + 0x60u), 0)));
    /* 3088EF: fstp dword ptr [ebp + 0x60] */
    U32((ebp + 0x60u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 3088F2: fld dword ptr [ebp + 0x60] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x60u), 0)));
    /* 3088F5: fistp dword ptr [ebp - 0x3c] */
    U32((ebp + 0xFFFFFFC4u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 3088F8: mov eax, dword ptr [ebp - 0x3c] */
    eax = U32((ebp + 0xFFFFFFC4u), 0);
    /* 3088FB: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3088FD: jge 0x308903 */
    if (CC_GE(fl)) goto L_308903;
    /* 3088FF: mov eax, ecx */
    eax = ecx;
    /* 308901: jmp 0x30890e */
    goto L_30890E;
L_308903: ;
    /* 308903: mov ebx, 0x7fff */
    ebx = 0x7FFFu;
    /* 308908: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30890A: jle 0x30890e */
    if (CC_LE(fl)) goto L_30890E;
    /* 30890C: mov eax, ebx */
    eax = ebx;
L_30890E: ;
    /* 30890E: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
    /* 308911: fld dword ptr [edi] */
    fp[0] = x87_ld(xb_u2f(U32((edi), 0)));
    /* 308913: mov eax, dword ptr [ebp + 0x58] */
    eax = U32((ebp + 0x58u), 0);
    /* 308916: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308918: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30891A: movzx ebx, word ptr [edx] */
    ebx = U16((edx), 0);
    /* 30891D: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30891F: mov eax, dword ptr [ebp + 0x74] */
    eax = U32((ebp + 0x74u), 0);
    /* 308922: shl dword ptr [ebp + 0x74], 1 */
    U32((ebp + 0x74u), 0) = (uint32_t)(lf_shl(&fl, U32((ebp + 0x74u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 308925: sar eax, 0xf */
    eax = lf_sar(&fl, eax, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 308928: and eax, 0xffff0000 */
    eax = lf_logic(&fl, eax & 0xFFFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 30892D: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30892F: mov dword ptr [ebp + 0x60], eax */
    U32((ebp + 0x60u), 0) = (uint32_t)(eax);
    /* 308932: mov eax, dword ptr [ebp + 0x5c] */
    eax = U32((ebp + 0x5Cu), 0);
    /* 308935: add dword ptr [ebp + 0x5c], 4 */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x5Cu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 308939: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 30893C: fmul dword ptr [eax] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 30893E: fiadd dword ptr [ebp + 0x60] */
    fp[0] = x87_add(fp[0], x87_ild((int32_t)U32((ebp + 0x60u), 0)));
    /* 308941: fstp dword ptr [ebp + 0x60] */
    U32((ebp + 0x60u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 308944: fld dword ptr [ebp + 0x60] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x60u), 0)));
    /* 308947: fistp dword ptr [ebp - 0x10] */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 30894A: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 30894D: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30894F: jge 0x308955 */
    if (CC_GE(fl)) goto L_308955;
    /* 308951: mov eax, ecx */
    eax = ecx;
    /* 308953: jmp 0x308960 */
    goto L_308960;
L_308955: ;
    /* 308955: mov ebx, 0x7fff */
    ebx = 0x7FFFu;
    /* 30895A: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30895C: jle 0x308960 */
    if (CC_LE(fl)) goto L_308960;
    /* 30895E: mov eax, ebx */
    eax = ebx;
L_308960: ;
    /* 308960: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
    /* 308963: fld dword ptr [edi] */
    fp[0] = x87_ld(xb_u2f(U32((edi), 0)));
    /* 308965: mov eax, dword ptr [ebp + 0x58] */
    eax = U32((ebp + 0x58u), 0);
    /* 308968: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30896A: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30896C: movzx ebx, word ptr [edx] */
    ebx = U16((edx), 0);
    /* 30896F: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308971: mov eax, dword ptr [ebp + 0x74] */
    eax = U32((ebp + 0x74u), 0);
    /* 308974: shl dword ptr [ebp + 0x74], 1 */
    U32((ebp + 0x74u), 0) = (uint32_t)(lf_shl(&fl, U32((ebp + 0x74u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 308977: sar eax, 0xf */
    eax = lf_sar(&fl, eax, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 30897A: and eax, 0xffff0000 */
    eax = lf_logic(&fl, eax & 0xFFFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 30897F: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308981: mov dword ptr [ebp + 0x60], eax */
    U32((ebp + 0x60u), 0) = (uint32_t)(eax);
    /* 308984: mov eax, dword ptr [ebp + 0x5c] */
    eax = U32((ebp + 0x5Cu), 0);
    /* 308987: add dword ptr [ebp + 0x5c], 4 */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x5Cu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 30898B: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 30898E: fmul dword ptr [eax] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 308990: fiadd dword ptr [ebp + 0x60] */
    fp[0] = x87_add(fp[0], x87_ild((int32_t)U32((ebp + 0x60u), 0)));
    /* 308993: fstp dword ptr [ebp + 0x60] */
    U32((ebp + 0x60u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 308996: fld dword ptr [ebp + 0x60] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x60u), 0)));
    /* 308999: fistp dword ptr [ebp + 0x28] */
    U32((ebp + 0x28u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 30899C: mov eax, dword ptr [ebp + 0x28] */
    eax = U32((ebp + 0x28u), 0);
    /* 30899F: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3089A1: jge 0x3089a7 */
    if (CC_GE(fl)) goto L_3089A7;
    /* 3089A3: mov eax, ecx */
    eax = ecx;
    /* 3089A5: jmp 0x3089b2 */
    goto L_3089B2;
L_3089A7: ;
    /* 3089A7: mov ebx, 0x7fff */
    ebx = 0x7FFFu;
    /* 3089AC: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3089AE: jle 0x3089b2 */
    if (CC_LE(fl)) goto L_3089B2;
    /* 3089B0: mov eax, ebx */
    eax = ebx;
L_3089B2: ;
    /* 3089B2: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
    /* 3089B5: fld dword ptr [edi] */
    fp[0] = x87_ld(xb_u2f(U32((edi), 0)));
    /* 3089B7: mov eax, dword ptr [ebp + 0x58] */
    eax = U32((ebp + 0x58u), 0);
    /* 3089BA: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3089BC: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3089BE: movzx ebx, word ptr [edx] */
    ebx = U16((edx), 0);
    /* 3089C1: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3089C3: mov eax, dword ptr [ebp + 0x74] */
    eax = U32((ebp + 0x74u), 0);
    /* 3089C6: shl dword ptr [ebp + 0x74], 1 */
    U32((ebp + 0x74u), 0) = (uint32_t)(lf_shl(&fl, U32((ebp + 0x74u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 3089C9: sar eax, 0xf */
    eax = lf_sar(&fl, eax, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3089CC: and eax, 0xffff0000 */
    eax = lf_logic(&fl, eax & 0xFFFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 3089D1: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3089D3: mov dword ptr [ebp + 0x60], eax */
    U32((ebp + 0x60u), 0) = (uint32_t)(eax);
    /* 3089D6: mov eax, dword ptr [ebp + 0x5c] */
    eax = U32((ebp + 0x5Cu), 0);
    /* 3089D9: add dword ptr [ebp + 0x5c], 4 */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x5Cu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 3089DD: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3089E0: fmul dword ptr [eax] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 3089E2: fiadd dword ptr [ebp + 0x60] */
    fp[0] = x87_add(fp[0], x87_ild((int32_t)U32((ebp + 0x60u), 0)));
    /* 3089E5: fstp dword ptr [ebp + 0x60] */
    U32((ebp + 0x60u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 3089E8: fld dword ptr [ebp + 0x60] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x60u), 0)));
    /* 3089EB: fistp dword ptr [ebp + 0x18] */
    U32((ebp + 0x18u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 3089EE: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 3089F1: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3089F3: jge 0x3089f9 */
    if (CC_GE(fl)) goto L_3089F9;
    /* 3089F5: mov eax, ecx */
    eax = ecx;
    /* 3089F7: jmp 0x308a04 */
    goto L_308A04;
L_3089F9: ;
    /* 3089F9: mov ebx, 0x7fff */
    ebx = 0x7FFFu;
    /* 3089FE: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308A00: jle 0x308a04 */
    if (CC_LE(fl)) goto L_308A04;
    /* 308A02: mov eax, ebx */
    eax = ebx;
L_308A04: ;
    /* 308A04: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
    /* 308A07: fld dword ptr [edi] */
    fp[0] = x87_ld(xb_u2f(U32((edi), 0)));
    /* 308A09: mov eax, dword ptr [ebp + 0x58] */
    eax = U32((ebp + 0x58u), 0);
    /* 308A0C: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308A0E: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308A10: movzx ebx, word ptr [edx] */
    ebx = U16((edx), 0);
    /* 308A13: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308A15: mov eax, dword ptr [ebp + 0x74] */
    eax = U32((ebp + 0x74u), 0);
    /* 308A18: shl dword ptr [ebp + 0x74], 1 */
    U32((ebp + 0x74u), 0) = (uint32_t)(lf_shl(&fl, U32((ebp + 0x74u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 308A1B: sar eax, 0xf */
    eax = lf_sar(&fl, eax, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 308A1E: and eax, 0xffff0000 */
    eax = lf_logic(&fl, eax & 0xFFFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 308A23: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308A25: mov dword ptr [ebp + 0x60], eax */
    U32((ebp + 0x60u), 0) = (uint32_t)(eax);
    /* 308A28: mov eax, dword ptr [ebp + 0x5c] */
    eax = U32((ebp + 0x5Cu), 0);
    /* 308A2B: add dword ptr [ebp + 0x5c], 4 */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x5Cu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 308A2F: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 308A32: fmul dword ptr [eax] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 308A34: fiadd dword ptr [ebp + 0x60] */
    fp[0] = x87_add(fp[0], x87_ild((int32_t)U32((ebp + 0x60u), 0)));
    /* 308A37: fstp dword ptr [ebp + 0x60] */
    U32((ebp + 0x60u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 308A3A: fld dword ptr [ebp + 0x60] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x60u), 0)));
    /* 308A3D: fistp dword ptr [ebp + 8] */
    U32((ebp + 0x8u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 308A40: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 308A43: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 308A45: jge 0x308a4b */
    if (CC_GE(fl)) goto L_308A4B;
    /* 308A47: mov eax, ecx */
    eax = ecx;
    /* 308A49: jmp 0x308a56 */
    goto L_308A56;
L_308A4B: ;
    /* 308A4B: mov ebx, 0x7fff */
    ebx = 0x7FFFu;
    /* 308A50: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308A52: jle 0x308a56 */
    if (CC_LE(fl)) goto L_308A56;
    /* 308A54: mov eax, ebx */
    eax = ebx;
L_308A56: ;
    /* 308A56: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
    /* 308A59: fld dword ptr [edi] */
    fp[0] = x87_ld(xb_u2f(U32((edi), 0)));
    /* 308A5B: mov eax, dword ptr [ebp + 0x58] */
    eax = U32((ebp + 0x58u), 0);
    /* 308A5E: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308A60: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308A62: movzx ebx, word ptr [edx] */
    ebx = U16((edx), 0);
    /* 308A65: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308A67: mov eax, dword ptr [ebp + 0x74] */
    eax = U32((ebp + 0x74u), 0);
    /* 308A6A: shl dword ptr [ebp + 0x74], 1 */
    U32((ebp + 0x74u), 0) = (uint32_t)(lf_shl(&fl, U32((ebp + 0x74u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 308A6D: sar eax, 0xf */
    eax = lf_sar(&fl, eax, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 308A70: and eax, 0xffff0000 */
    eax = lf_logic(&fl, eax & 0xFFFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 308A75: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308A77: mov dword ptr [ebp + 0x60], eax */
    U32((ebp + 0x60u), 0) = (uint32_t)(eax);
    /* 308A7A: mov eax, dword ptr [ebp + 0x5c] */
    eax = U32((ebp + 0x5Cu), 0);
    /* 308A7D: add dword ptr [ebp + 0x5c], 4 */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x5Cu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 308A81: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 308A84: fmul dword ptr [eax] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 308A86: fiadd dword ptr [ebp + 0x60] */
    fp[0] = x87_add(fp[0], x87_ild((int32_t)U32((ebp + 0x60u), 0)));
    /* 308A89: fstp dword ptr [ebp + 0x60] */
    U32((ebp + 0x60u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 308A8C: fld dword ptr [ebp + 0x60] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x60u), 0)));
    /* 308A8F: fistp dword ptr [ebp - 8] */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 308A92: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 308A95: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 308A97: jge 0x308a9d */
    if (CC_GE(fl)) goto L_308A9D;
    /* 308A99: mov eax, ecx */
    eax = ecx;
    /* 308A9B: jmp 0x308aa8 */
    goto L_308AA8;
L_308A9D: ;
    /* 308A9D: mov ebx, 0x7fff */
    ebx = 0x7FFFu;
    /* 308AA2: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308AA4: jle 0x308aa8 */
    if (CC_LE(fl)) goto L_308AA8;
    /* 308AA6: mov eax, ebx */
    eax = ebx;
L_308AA8: ;
    /* 308AA8: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
    /* 308AAB: fld dword ptr [edi] */
    fp[0] = x87_ld(xb_u2f(U32((edi), 0)));
    /* 308AAD: mov eax, dword ptr [ebp + 0x58] */
    eax = U32((ebp + 0x58u), 0);
    /* 308AB0: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308AB2: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308AB4: movzx ebx, word ptr [edx] */
    ebx = U16((edx), 0);
    /* 308AB7: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308AB9: mov eax, dword ptr [ebp + 0x74] */
    eax = U32((ebp + 0x74u), 0);
    /* 308ABC: shl dword ptr [ebp + 0x74], 1 */
    U32((ebp + 0x74u), 0) = (uint32_t)(lf_shl(&fl, U32((ebp + 0x74u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 308ABF: sar eax, 0xf */
    eax = lf_sar(&fl, eax, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 308AC2: and eax, 0xffff0000 */
    eax = lf_logic(&fl, eax & 0xFFFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 308AC7: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308AC9: mov dword ptr [ebp + 0x60], eax */
    U32((ebp + 0x60u), 0) = (uint32_t)(eax);
    /* 308ACC: mov eax, dword ptr [ebp + 0x5c] */
    eax = U32((ebp + 0x5Cu), 0);
    /* 308ACF: add dword ptr [ebp + 0x5c], 4 */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x5Cu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 308AD3: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 308AD6: fmul dword ptr [eax] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 308AD8: fiadd dword ptr [ebp + 0x60] */
    fp[0] = x87_add(fp[0], x87_ild((int32_t)U32((ebp + 0x60u), 0)));
    /* 308ADB: fstp dword ptr [ebp + 0x60] */
    U32((ebp + 0x60u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 308ADE: fld dword ptr [ebp + 0x60] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x60u), 0)));
    /* 308AE1: fistp dword ptr [ebp - 0x18] */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 308AE4: mov eax, dword ptr [ebp - 0x18] */
    eax = U32((ebp + 0xFFFFFFE8u), 0);
    /* 308AE7: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 308AE9: jge 0x308aef */
    if (CC_GE(fl)) goto L_308AEF;
    /* 308AEB: mov eax, ecx */
    eax = ecx;
    /* 308AED: jmp 0x308afa */
    goto L_308AFA;
L_308AEF: ;
    /* 308AEF: mov ebx, 0x7fff */
    ebx = 0x7FFFu;
    /* 308AF4: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308AF6: jle 0x308afa */
    if (CC_LE(fl)) goto L_308AFA;
    /* 308AF8: mov eax, ebx */
    eax = ebx;
L_308AFA: ;
    /* 308AFA: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
    /* 308AFD: fld dword ptr [edi] */
    fp[0] = x87_ld(xb_u2f(U32((edi), 0)));
    /* 308AFF: mov eax, dword ptr [ebp + 0x58] */
    eax = U32((ebp + 0x58u), 0);
    /* 308B02: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308B04: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308B06: movzx ebx, word ptr [edx] */
    ebx = U16((edx), 0);
    /* 308B09: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308B0B: mov eax, dword ptr [ebp + 0x74] */
    eax = U32((ebp + 0x74u), 0);
    /* 308B0E: shl dword ptr [ebp + 0x74], 1 */
    U32((ebp + 0x74u), 0) = (uint32_t)(lf_shl(&fl, U32((ebp + 0x74u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 308B11: sar eax, 0xf */
    eax = lf_sar(&fl, eax, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 308B14: and eax, 0xffff0000 */
    eax = lf_logic(&fl, eax & 0xFFFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 308B19: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308B1B: mov dword ptr [ebp + 0x60], eax */
    U32((ebp + 0x60u), 0) = (uint32_t)(eax);
    /* 308B1E: mov eax, dword ptr [ebp + 0x5c] */
    eax = U32((ebp + 0x5Cu), 0);
    /* 308B21: add dword ptr [ebp + 0x5c], 4 */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x5Cu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 308B25: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 308B28: fmul dword ptr [eax] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 308B2A: fiadd dword ptr [ebp + 0x60] */
    fp[0] = x87_add(fp[0], x87_ild((int32_t)U32((ebp + 0x60u), 0)));
    /* 308B2D: fstp dword ptr [ebp + 0x60] */
    U32((ebp + 0x60u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 308B30: fld dword ptr [ebp + 0x60] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x60u), 0)));
    /* 308B33: fistp dword ptr [ebp - 0x28] */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 308B36: mov eax, dword ptr [ebp - 0x28] */
    eax = U32((ebp + 0xFFFFFFD8u), 0);
    /* 308B39: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 308B3B: jge 0x308b41 */
    if (CC_GE(fl)) goto L_308B41;
    /* 308B3D: mov eax, ecx */
    eax = ecx;
    /* 308B3F: jmp 0x308b4c */
    goto L_308B4C;
L_308B41: ;
    /* 308B41: mov ebx, 0x7fff */
    ebx = 0x7FFFu;
    /* 308B46: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308B48: jle 0x308b4c */
    if (CC_LE(fl)) goto L_308B4C;
    /* 308B4A: mov eax, ebx */
    eax = ebx;
L_308B4C: ;
    /* 308B4C: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
    /* 308B4F: fld dword ptr [edi] */
    fp[0] = x87_ld(xb_u2f(U32((edi), 0)));
    /* 308B51: mov eax, dword ptr [ebp + 0x58] */
    eax = U32((ebp + 0x58u), 0);
    /* 308B54: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308B56: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308B58: movzx ebx, word ptr [edx] */
    ebx = U16((edx), 0);
    /* 308B5B: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308B5D: mov eax, dword ptr [ebp + 0x74] */
    eax = U32((ebp + 0x74u), 0);
    /* 308B60: sar eax, 0xf */
    eax = lf_sar(&fl, eax, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 308B63: and eax, 0xffff0000 */
    eax = lf_logic(&fl, eax & 0xFFFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 308B68: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308B6A: mov ebx, dword ptr [ebp + 0x74] */
    ebx = U32((ebp + 0x74u), 0);
    /* 308B6D: mov dword ptr [ebp + 0x60], eax */
    U32((ebp + 0x60u), 0) = (uint32_t)(eax);
    /* 308B70: mov eax, dword ptr [ebp + 0x5c] */
    eax = U32((ebp + 0x5Cu), 0);
    /* 308B73: add dword ptr [ebp + 0x5c], 4 */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x5Cu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 308B77: shl ebx, 1 */
    ebx = lf_shl(&fl, ebx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 308B79: fmul dword ptr [eax] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 308B7B: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 308B7E: fiadd dword ptr [ebp + 0x60] */
    fp[0] = x87_add(fp[0], x87_ild((int32_t)U32((ebp + 0x60u), 0)));
    /* 308B81: fstp dword ptr [ebp + 0x60] */
    U32((ebp + 0x60u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 308B84: fld dword ptr [ebp + 0x60] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x60u), 0)));
    /* 308B87: fistp dword ptr [ebp - 0x34] */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 308B8A: mov eax, dword ptr [ebp - 0x34] */
    eax = U32((ebp + 0xFFFFFFCCu), 0);
    /* 308B8D: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 308B8F: jge 0x308b95 */
    if (CC_GE(fl)) goto L_308B95;
    /* 308B91: mov eax, ecx */
    eax = ecx;
    /* 308B93: jmp 0x308ba1 */
    goto L_308BA1;
L_308B95: ;
    /* 308B95: cmp eax, 0x7fff */
    (void)lf_sub(&fl, eax, 0x7FFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 308B9A: jle 0x308ba1 */
    if (CC_LE(fl)) goto L_308BA1;
    /* 308B9C: mov eax, 0x7fff */
    eax = 0x7FFFu;
L_308BA1: ;
    /* 308BA1: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
    /* 308BA4: mov eax, dword ptr [ebp + 0x58] */
    eax = U32((ebp + 0x58u), 0);
    /* 308BA7: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308BA9: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308BAB: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308BAD: movzx eax, word ptr [edx] */
    eax = U16((edx), 0);
    /* 308BB0: sar ebx, 0xf */
    ebx = lf_sar(&fl, ebx, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 308BB3: and ebx, 0xffff0000 */
    ebx = lf_logic(&fl, ebx & 0xFFFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 308BB9: or ebx, eax */
    ebx = lf_logic(&fl, ebx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308BBB: mov eax, dword ptr [ebp + 0x5c] */
    eax = U32((ebp + 0x5Cu), 0);
    /* 308BBE: add dword ptr [ebp + 0x5c], 4 */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x5Cu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 308BC2: mov dword ptr [ebp + 0x74], ebx */
    U32((ebp + 0x74u), 0) = (uint32_t)(ebx);
    /* 308BC5: fild dword ptr [ebp + 0x74] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0x74u), 0));
    /* 308BC8: fld dword ptr [edi] */
    fp[1] = x87_ld(xb_u2f(U32((edi), 0)));
    /* 308BCA: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 308BCD: fmul dword ptr [eax] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax), 0))));
    /* 308BCF: faddp st(1) */
    fp[0] = x87_add(fp[0], fp[1]);
    /* 308BD1: fstp dword ptr [ebp + 0x60] */
    U32((ebp + 0x60u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 308BD4: fld dword ptr [ebp + 0x60] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x60u), 0)));
    /* 308BD7: fistp dword ptr [ebp + 0x38] */
    U32((ebp + 0x38u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 308BDA: mov eax, dword ptr [ebp + 0x38] */
    eax = U32((ebp + 0x38u), 0);
    /* 308BDD: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 308BDF: jge 0x308be5 */
    if (CC_GE(fl)) goto L_308BE5;
    /* 308BE1: mov eax, ecx */
    eax = ecx;
    /* 308BE3: jmp 0x308bf0 */
    goto L_308BF0;
L_308BE5: ;
    /* 308BE5: mov ebx, 0x7fff */
    ebx = 0x7FFFu;
    /* 308BEA: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308BEC: jle 0x308bf0 */
    if (CC_LE(fl)) goto L_308BF0;
    /* 308BEE: mov eax, ebx */
    eax = ebx;
L_308BF0: ;
    /* 308BF0: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
    /* 308BF3: mov eax, dword ptr [ebp + 0x58] */
    eax = U32((ebp + 0x58u), 0);
    /* 308BF6: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308BF8: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308BFA: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308BFC: mov eax, dword ptr [ebp + 0x48] */
    eax = U32((ebp + 0x48u), 0);
    /* 308BFF: movzx eax, word ptr [eax] */
    eax = U16((eax), 0);
    /* 308C02: add dword ptr [ebp + 0x48], 2 */
    U32((ebp + 0x48u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x48u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u));
    /* 308C06: dec dword ptr [ebp + 0x50] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x50u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x50u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 308C09: mov dword ptr [ebp + 0x74], eax */
    U32((ebp + 0x74u), 0) = (uint32_t)(eax);
    /* 308C0C: jne 0x3086d8 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3086D8; }
L_308C12: ;
    /* 308C12: cmp dword ptr [ebp - 0x2c], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFD4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 308C16: mov dword ptr [ebp + 0x50], 0x10 */
    U32((ebp + 0x50u), 0) = (uint32_t)(0x10u);
    /* 308C1D: jne 0x3091b8 */
    if (CC_NE(fl)) goto L_3091B8;
L_308C23: ;
    /* 308C23: mov eax, dword ptr [ebp + 0x40] */
    eax = U32((ebp + 0x40u), 0);
    /* 308C26: cmp dword ptr [ebp + 0x54], eax */
    (void)lf_sub(&fl, U32((ebp + 0x54u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308C29: jge 0x3091c0 */
    if (CC_GE(fl)) goto L_3091C0;
    /* 308C2F: cmp eax, dword ptr [ebp + 0x4c] */
    (void)lf_sub(&fl, eax, U32((ebp + 0x4Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 308C32: jl 0x308c37 */
    if (CC_L(fl)) goto L_308C37;
    /* 308C34: mov eax, dword ptr [ebp + 0x4c] */
    eax = U32((ebp + 0x4Cu), 0);
L_308C37: ;
    /* 308C37: cmp dword ptr [ebp + 0x54], eax */
    (void)lf_sub(&fl, U32((ebp + 0x54u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308C3A: jge 0x3091c0 */
    if (CC_GE(fl)) goto L_3091C0;
    /* 308C40: sub eax, dword ptr [ebp + 0x54] */
    eax = lf_sub(&fl, eax, U32((ebp + 0x54u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 308C43: mov ebx, eax */
    ebx = eax;
    /* 308C45: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 308C48: sar ebx, 4 */
    ebx = lf_sar(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 308C4B: mov dword ptr [ebp + 0x40], eax */
    U32((ebp + 0x40u), 0) = (uint32_t)(eax);
    /* 308C4E: mov eax, dword ptr [ebp + 0x78] */
    eax = U32((ebp + 0x78u), 0);
    /* 308C51: mov dword ptr [ebp + 0x50], ebx */
    U32((ebp + 0x50u), 0) = (uint32_t)(ebx);
    /* 308C54: shl ebx, 4 */
    ebx = lf_shl(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 308C57: add word ptr [eax], bx */
    U16((eax), 0) = (uint16_t)(lf_add(&fl, U16((eax), 0), LO16(ebx), 0xFFFFu, 0x8000u));
    /* 308C5A: mov eax, dword ptr [ebp + 0x50] */
    eax = U32((ebp + 0x50u), 0);
    /* 308C5D: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 308C60: add dword ptr [ebp + 0x54], eax */
    U32((ebp + 0x54u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x54u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 308C63: mov eax, dword ptr [ebp + 0x50] */
    eax = U32((ebp + 0x50u), 0);
    /* 308C66: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308C68: jle 0x3091ab */
    if (CC_LE(fl)) goto L_3091AB;
    /* 308C6E: mov dword ptr [ebp + 0x50], eax */
    U32((ebp + 0x50u), 0) = (uint32_t)(eax);
L_308C71: ;
    /* 308C71: shl dword ptr [ebp + 0x74], 0x10 */
    U32((ebp + 0x74u), 0) = (uint32_t)(lf_shl(&fl, U32((ebp + 0x74u), 0), 0x10u, 0xFFFFFFFFu, 0x80000000u));
    /* 308C75: mov eax, dword ptr [ebp + 0x74] */
    eax = U32((ebp + 0x74u), 0);
    /* 308C78: movzx ebx, word ptr [edx] */
    ebx = U16((edx), 0);
    /* 308C7B: shl dword ptr [ebp + 0x74], 1 */
    U32((ebp + 0x74u), 0) = (uint32_t)(lf_shl(&fl, U32((ebp + 0x74u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 308C7E: sar eax, 0xf */
    eax = lf_sar(&fl, eax, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 308C81: and eax, 0xffff0000 */
    eax = lf_logic(&fl, eax & 0xFFFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 308C86: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308C88: mov dword ptr [ebp + 0x60], eax */
    U32((ebp + 0x60u), 0) = (uint32_t)(eax);
    /* 308C8B: mov eax, dword ptr [ebp + 0x5c] */
    eax = U32((ebp + 0x5Cu), 0);
    /* 308C8E: add dword ptr [ebp + 0x5c], 4 */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x5Cu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 308C92: sub edi, 4 */
    edi = lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 308C95: fld dword ptr [edi] */
    fp[0] = x87_ld(xb_u2f(U32((edi), 0)));
    /* 308C97: fmul dword ptr [eax] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 308C99: fiadd dword ptr [ebp + 0x60] */
    fp[0] = x87_add(fp[0], x87_ild((int32_t)U32((ebp + 0x60u), 0)));
    /* 308C9C: fstp dword ptr [ebp + 0x60] */
    U32((ebp + 0x60u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 308C9F: fld dword ptr [ebp + 0x60] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x60u), 0)));
    /* 308CA2: fistp dword ptr [ebp + 0x38] */
    U32((ebp + 0x38u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 308CA5: mov eax, dword ptr [ebp + 0x38] */
    eax = U32((ebp + 0x38u), 0);
    /* 308CA8: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 308CAA: jge 0x308cb0 */
    if (CC_GE(fl)) goto L_308CB0;
    /* 308CAC: mov eax, ecx */
    eax = ecx;
    /* 308CAE: jmp 0x308cbb */
    goto L_308CBB;
L_308CB0: ;
    /* 308CB0: mov ebx, 0x7fff */
    ebx = 0x7FFFu;
    /* 308CB5: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308CB7: jle 0x308cbb */
    if (CC_LE(fl)) goto L_308CBB;
    /* 308CB9: mov eax, ebx */
    eax = ebx;
L_308CBB: ;
    /* 308CBB: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
    /* 308CBE: mov eax, dword ptr [ebp + 0x58] */
    eax = U32((ebp + 0x58u), 0);
    /* 308CC1: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308CC3: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308CC5: movzx ebx, word ptr [edx] */
    ebx = U16((edx), 0);
    /* 308CC8: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308CCA: mov eax, dword ptr [ebp + 0x74] */
    eax = U32((ebp + 0x74u), 0);
    /* 308CCD: shl dword ptr [ebp + 0x74], 1 */
    U32((ebp + 0x74u), 0) = (uint32_t)(lf_shl(&fl, U32((ebp + 0x74u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 308CD0: sar eax, 0xf */
    eax = lf_sar(&fl, eax, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 308CD3: and eax, 0xffff0000 */
    eax = lf_logic(&fl, eax & 0xFFFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 308CD8: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308CDA: mov dword ptr [ebp + 0x60], eax */
    U32((ebp + 0x60u), 0) = (uint32_t)(eax);
    /* 308CDD: mov eax, dword ptr [ebp + 0x5c] */
    eax = U32((ebp + 0x5Cu), 0);
    /* 308CE0: add dword ptr [ebp + 0x5c], 4 */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x5Cu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 308CE4: sub edi, 4 */
    edi = lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 308CE7: fld dword ptr [edi] */
    fp[0] = x87_ld(xb_u2f(U32((edi), 0)));
    /* 308CE9: fmul dword ptr [eax] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 308CEB: fiadd dword ptr [ebp + 0x60] */
    fp[0] = x87_add(fp[0], x87_ild((int32_t)U32((ebp + 0x60u), 0)));
    /* 308CEE: fstp dword ptr [ebp + 0x60] */
    U32((ebp + 0x60u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 308CF1: fld dword ptr [ebp + 0x60] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x60u), 0)));
    /* 308CF4: fistp dword ptr [ebp - 0x34] */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 308CF7: mov eax, dword ptr [ebp - 0x34] */
    eax = U32((ebp + 0xFFFFFFCCu), 0);
    /* 308CFA: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 308CFC: jge 0x308d02 */
    if (CC_GE(fl)) goto L_308D02;
    /* 308CFE: mov eax, ecx */
    eax = ecx;
    /* 308D00: jmp 0x308d0d */
    goto L_308D0D;
L_308D02: ;
    /* 308D02: mov ebx, 0x7fff */
    ebx = 0x7FFFu;
    /* 308D07: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308D09: jle 0x308d0d */
    if (CC_LE(fl)) goto L_308D0D;
    /* 308D0B: mov eax, ebx */
    eax = ebx;
L_308D0D: ;
    /* 308D0D: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
    /* 308D10: mov eax, dword ptr [ebp + 0x58] */
    eax = U32((ebp + 0x58u), 0);
    /* 308D13: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308D15: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308D17: movzx ebx, word ptr [edx] */
    ebx = U16((edx), 0);
    /* 308D1A: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308D1C: mov eax, dword ptr [ebp + 0x74] */
    eax = U32((ebp + 0x74u), 0);
    /* 308D1F: shl dword ptr [ebp + 0x74], 1 */
    U32((ebp + 0x74u), 0) = (uint32_t)(lf_shl(&fl, U32((ebp + 0x74u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 308D22: sar eax, 0xf */
    eax = lf_sar(&fl, eax, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 308D25: and eax, 0xffff0000 */
    eax = lf_logic(&fl, eax & 0xFFFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 308D2A: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308D2C: mov dword ptr [ebp + 0x60], eax */
    U32((ebp + 0x60u), 0) = (uint32_t)(eax);
    /* 308D2F: mov eax, dword ptr [ebp + 0x5c] */
    eax = U32((ebp + 0x5Cu), 0);
    /* 308D32: add dword ptr [ebp + 0x5c], 4 */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x5Cu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 308D36: sub edi, 4 */
    edi = lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 308D39: fld dword ptr [edi] */
    fp[0] = x87_ld(xb_u2f(U32((edi), 0)));
    /* 308D3B: fmul dword ptr [eax] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 308D3D: fiadd dword ptr [ebp + 0x60] */
    fp[0] = x87_add(fp[0], x87_ild((int32_t)U32((ebp + 0x60u), 0)));
    /* 308D40: fstp dword ptr [ebp + 0x60] */
    U32((ebp + 0x60u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 308D43: fld dword ptr [ebp + 0x60] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x60u), 0)));
    /* 308D46: fistp dword ptr [ebp - 0x28] */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 308D49: mov eax, dword ptr [ebp - 0x28] */
    eax = U32((ebp + 0xFFFFFFD8u), 0);
    /* 308D4C: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 308D4E: jge 0x308d54 */
    if (CC_GE(fl)) goto L_308D54;
    /* 308D50: mov eax, ecx */
    eax = ecx;
    /* 308D52: jmp 0x308d5f */
    goto L_308D5F;
L_308D54: ;
    /* 308D54: mov ebx, 0x7fff */
    ebx = 0x7FFFu;
    /* 308D59: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308D5B: jle 0x308d5f */
    if (CC_LE(fl)) goto L_308D5F;
    /* 308D5D: mov eax, ebx */
    eax = ebx;
L_308D5F: ;
    /* 308D5F: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
    /* 308D62: mov eax, dword ptr [ebp + 0x58] */
    eax = U32((ebp + 0x58u), 0);
    /* 308D65: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308D67: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308D69: movzx ebx, word ptr [edx] */
    ebx = U16((edx), 0);
    /* 308D6C: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308D6E: mov eax, dword ptr [ebp + 0x74] */
    eax = U32((ebp + 0x74u), 0);
    /* 308D71: shl dword ptr [ebp + 0x74], 1 */
    U32((ebp + 0x74u), 0) = (uint32_t)(lf_shl(&fl, U32((ebp + 0x74u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 308D74: sar eax, 0xf */
    eax = lf_sar(&fl, eax, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 308D77: and eax, 0xffff0000 */
    eax = lf_logic(&fl, eax & 0xFFFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 308D7C: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308D7E: mov dword ptr [ebp + 0x60], eax */
    U32((ebp + 0x60u), 0) = (uint32_t)(eax);
    /* 308D81: mov eax, dword ptr [ebp + 0x5c] */
    eax = U32((ebp + 0x5Cu), 0);
    /* 308D84: add dword ptr [ebp + 0x5c], 4 */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x5Cu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 308D88: sub edi, 4 */
    edi = lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 308D8B: fld dword ptr [edi] */
    fp[0] = x87_ld(xb_u2f(U32((edi), 0)));
    /* 308D8D: fmul dword ptr [eax] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 308D8F: fiadd dword ptr [ebp + 0x60] */
    fp[0] = x87_add(fp[0], x87_ild((int32_t)U32((ebp + 0x60u), 0)));
    /* 308D92: fstp dword ptr [ebp + 0x60] */
    U32((ebp + 0x60u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 308D95: fld dword ptr [ebp + 0x60] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x60u), 0)));
    /* 308D98: fistp dword ptr [ebp - 0x18] */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 308D9B: mov eax, dword ptr [ebp - 0x18] */
    eax = U32((ebp + 0xFFFFFFE8u), 0);
    /* 308D9E: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 308DA0: jge 0x308da6 */
    if (CC_GE(fl)) goto L_308DA6;
    /* 308DA2: mov eax, ecx */
    eax = ecx;
    /* 308DA4: jmp 0x308db1 */
    goto L_308DB1;
L_308DA6: ;
    /* 308DA6: mov ebx, 0x7fff */
    ebx = 0x7FFFu;
    /* 308DAB: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308DAD: jle 0x308db1 */
    if (CC_LE(fl)) goto L_308DB1;
    /* 308DAF: mov eax, ebx */
    eax = ebx;
L_308DB1: ;
    /* 308DB1: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
    /* 308DB4: mov eax, dword ptr [ebp + 0x58] */
    eax = U32((ebp + 0x58u), 0);
    /* 308DB7: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308DB9: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308DBB: movzx ebx, word ptr [edx] */
    ebx = U16((edx), 0);
    /* 308DBE: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308DC0: mov eax, dword ptr [ebp + 0x74] */
    eax = U32((ebp + 0x74u), 0);
    /* 308DC3: shl dword ptr [ebp + 0x74], 1 */
    U32((ebp + 0x74u), 0) = (uint32_t)(lf_shl(&fl, U32((ebp + 0x74u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 308DC6: sar eax, 0xf */
    eax = lf_sar(&fl, eax, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 308DC9: and eax, 0xffff0000 */
    eax = lf_logic(&fl, eax & 0xFFFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 308DCE: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308DD0: mov dword ptr [ebp + 0x60], eax */
    U32((ebp + 0x60u), 0) = (uint32_t)(eax);
    /* 308DD3: mov eax, dword ptr [ebp + 0x5c] */
    eax = U32((ebp + 0x5Cu), 0);
    /* 308DD6: add dword ptr [ebp + 0x5c], 4 */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x5Cu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 308DDA: sub edi, 4 */
    edi = lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 308DDD: fld dword ptr [edi] */
    fp[0] = x87_ld(xb_u2f(U32((edi), 0)));
    /* 308DDF: fmul dword ptr [eax] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 308DE1: fiadd dword ptr [ebp + 0x60] */
    fp[0] = x87_add(fp[0], x87_ild((int32_t)U32((ebp + 0x60u), 0)));
    /* 308DE4: fstp dword ptr [ebp + 0x60] */
    U32((ebp + 0x60u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 308DE7: fld dword ptr [ebp + 0x60] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x60u), 0)));
    /* 308DEA: fistp dword ptr [ebp - 8] */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 308DED: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 308DF0: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 308DF2: jge 0x308df8 */
    if (CC_GE(fl)) goto L_308DF8;
    /* 308DF4: mov eax, ecx */
    eax = ecx;
    /* 308DF6: jmp 0x308e03 */
    goto L_308E03;
L_308DF8: ;
    /* 308DF8: mov ebx, 0x7fff */
    ebx = 0x7FFFu;
    /* 308DFD: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308DFF: jle 0x308e03 */
    if (CC_LE(fl)) goto L_308E03;
    /* 308E01: mov eax, ebx */
    eax = ebx;
L_308E03: ;
    /* 308E03: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
    /* 308E06: mov eax, dword ptr [ebp + 0x58] */
    eax = U32((ebp + 0x58u), 0);
    /* 308E09: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308E0B: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308E0D: movzx ebx, word ptr [edx] */
    ebx = U16((edx), 0);
    /* 308E10: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308E12: mov eax, dword ptr [ebp + 0x74] */
    eax = U32((ebp + 0x74u), 0);
    /* 308E15: shl dword ptr [ebp + 0x74], 1 */
    U32((ebp + 0x74u), 0) = (uint32_t)(lf_shl(&fl, U32((ebp + 0x74u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 308E18: sar eax, 0xf */
    eax = lf_sar(&fl, eax, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 308E1B: and eax, 0xffff0000 */
    eax = lf_logic(&fl, eax & 0xFFFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 308E20: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308E22: mov dword ptr [ebp + 0x60], eax */
    U32((ebp + 0x60u), 0) = (uint32_t)(eax);
    /* 308E25: mov eax, dword ptr [ebp + 0x5c] */
    eax = U32((ebp + 0x5Cu), 0);
    /* 308E28: add dword ptr [ebp + 0x5c], 4 */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x5Cu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 308E2C: sub edi, 4 */
    edi = lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 308E2F: fld dword ptr [edi] */
    fp[0] = x87_ld(xb_u2f(U32((edi), 0)));
    /* 308E31: fmul dword ptr [eax] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 308E33: fiadd dword ptr [ebp + 0x60] */
    fp[0] = x87_add(fp[0], x87_ild((int32_t)U32((ebp + 0x60u), 0)));
    /* 308E36: fstp dword ptr [ebp + 0x60] */
    U32((ebp + 0x60u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 308E39: fld dword ptr [ebp + 0x60] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x60u), 0)));
    /* 308E3C: fistp dword ptr [ebp + 8] */
    U32((ebp + 0x8u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 308E3F: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 308E42: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 308E44: jge 0x308e4a */
    if (CC_GE(fl)) goto L_308E4A;
    /* 308E46: mov eax, ecx */
    eax = ecx;
    /* 308E48: jmp 0x308e55 */
    goto L_308E55;
L_308E4A: ;
    /* 308E4A: mov ebx, 0x7fff */
    ebx = 0x7FFFu;
    /* 308E4F: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308E51: jle 0x308e55 */
    if (CC_LE(fl)) goto L_308E55;
    /* 308E53: mov eax, ebx */
    eax = ebx;
L_308E55: ;
    /* 308E55: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
    /* 308E58: mov eax, dword ptr [ebp + 0x58] */
    eax = U32((ebp + 0x58u), 0);
    /* 308E5B: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308E5D: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308E5F: movzx ebx, word ptr [edx] */
    ebx = U16((edx), 0);
    /* 308E62: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308E64: mov eax, dword ptr [ebp + 0x74] */
    eax = U32((ebp + 0x74u), 0);
    /* 308E67: shl dword ptr [ebp + 0x74], 1 */
    U32((ebp + 0x74u), 0) = (uint32_t)(lf_shl(&fl, U32((ebp + 0x74u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 308E6A: sar eax, 0xf */
    eax = lf_sar(&fl, eax, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 308E6D: and eax, 0xffff0000 */
    eax = lf_logic(&fl, eax & 0xFFFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 308E72: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308E74: mov dword ptr [ebp + 0x60], eax */
    U32((ebp + 0x60u), 0) = (uint32_t)(eax);
    /* 308E77: mov eax, dword ptr [ebp + 0x5c] */
    eax = U32((ebp + 0x5Cu), 0);
    /* 308E7A: add dword ptr [ebp + 0x5c], 4 */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x5Cu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 308E7E: sub edi, 4 */
    edi = lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 308E81: fld dword ptr [edi] */
    fp[0] = x87_ld(xb_u2f(U32((edi), 0)));
    /* 308E83: fmul dword ptr [eax] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 308E85: fiadd dword ptr [ebp + 0x60] */
    fp[0] = x87_add(fp[0], x87_ild((int32_t)U32((ebp + 0x60u), 0)));
    /* 308E88: fstp dword ptr [ebp + 0x60] */
    U32((ebp + 0x60u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 308E8B: fld dword ptr [ebp + 0x60] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x60u), 0)));
    /* 308E8E: fistp dword ptr [ebp + 0x18] */
    U32((ebp + 0x18u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 308E91: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 308E94: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 308E96: jge 0x308e9c */
    if (CC_GE(fl)) goto L_308E9C;
    /* 308E98: mov eax, ecx */
    eax = ecx;
    /* 308E9A: jmp 0x308ea7 */
    goto L_308EA7;
L_308E9C: ;
    /* 308E9C: mov ebx, 0x7fff */
    ebx = 0x7FFFu;
    /* 308EA1: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308EA3: jle 0x308ea7 */
    if (CC_LE(fl)) goto L_308EA7;
    /* 308EA5: mov eax, ebx */
    eax = ebx;
L_308EA7: ;
    /* 308EA7: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
    /* 308EAA: mov eax, dword ptr [ebp + 0x58] */
    eax = U32((ebp + 0x58u), 0);
    /* 308EAD: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308EAF: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308EB1: movzx ebx, word ptr [edx] */
    ebx = U16((edx), 0);
    /* 308EB4: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308EB6: mov eax, dword ptr [ebp + 0x74] */
    eax = U32((ebp + 0x74u), 0);
    /* 308EB9: shl dword ptr [ebp + 0x74], 1 */
    U32((ebp + 0x74u), 0) = (uint32_t)(lf_shl(&fl, U32((ebp + 0x74u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 308EBC: sar eax, 0xf */
    eax = lf_sar(&fl, eax, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 308EBF: and eax, 0xffff0000 */
    eax = lf_logic(&fl, eax & 0xFFFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 308EC4: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308EC6: mov dword ptr [ebp + 0x60], eax */
    U32((ebp + 0x60u), 0) = (uint32_t)(eax);
    /* 308EC9: mov eax, dword ptr [ebp + 0x5c] */
    eax = U32((ebp + 0x5Cu), 0);
    /* 308ECC: add dword ptr [ebp + 0x5c], 4 */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x5Cu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 308ED0: sub edi, 4 */
    edi = lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 308ED3: fld dword ptr [edi] */
    fp[0] = x87_ld(xb_u2f(U32((edi), 0)));
    /* 308ED5: fmul dword ptr [eax] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 308ED7: fiadd dword ptr [ebp + 0x60] */
    fp[0] = x87_add(fp[0], x87_ild((int32_t)U32((ebp + 0x60u), 0)));
    /* 308EDA: fstp dword ptr [ebp + 0x60] */
    U32((ebp + 0x60u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 308EDD: fld dword ptr [ebp + 0x60] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x60u), 0)));
    /* 308EE0: fistp dword ptr [ebp + 0x28] */
    U32((ebp + 0x28u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 308EE3: mov eax, dword ptr [ebp + 0x28] */
    eax = U32((ebp + 0x28u), 0);
    /* 308EE6: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 308EE8: jge 0x308eee */
    if (CC_GE(fl)) goto L_308EEE;
    /* 308EEA: mov eax, ecx */
    eax = ecx;
    /* 308EEC: jmp 0x308ef9 */
    goto L_308EF9;
L_308EEE: ;
    /* 308EEE: mov ebx, 0x7fff */
    ebx = 0x7FFFu;
    /* 308EF3: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308EF5: jle 0x308ef9 */
    if (CC_LE(fl)) goto L_308EF9;
    /* 308EF7: mov eax, ebx */
    eax = ebx;
L_308EF9: ;
    /* 308EF9: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
    /* 308EFC: mov eax, dword ptr [ebp + 0x58] */
    eax = U32((ebp + 0x58u), 0);
    /* 308EFF: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308F01: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308F03: movzx ebx, word ptr [edx] */
    ebx = U16((edx), 0);
    /* 308F06: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308F08: mov eax, dword ptr [ebp + 0x74] */
    eax = U32((ebp + 0x74u), 0);
    /* 308F0B: shl dword ptr [ebp + 0x74], 1 */
    U32((ebp + 0x74u), 0) = (uint32_t)(lf_shl(&fl, U32((ebp + 0x74u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 308F0E: sar eax, 0xf */
    eax = lf_sar(&fl, eax, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 308F11: and eax, 0xffff0000 */
    eax = lf_logic(&fl, eax & 0xFFFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 308F16: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308F18: mov dword ptr [ebp + 0x60], eax */
    U32((ebp + 0x60u), 0) = (uint32_t)(eax);
    /* 308F1B: mov eax, dword ptr [ebp + 0x5c] */
    eax = U32((ebp + 0x5Cu), 0);
    /* 308F1E: add dword ptr [ebp + 0x5c], 4 */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x5Cu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 308F22: sub edi, 4 */
    edi = lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 308F25: fld dword ptr [edi] */
    fp[0] = x87_ld(xb_u2f(U32((edi), 0)));
    /* 308F27: fmul dword ptr [eax] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 308F29: fiadd dword ptr [ebp + 0x60] */
    fp[0] = x87_add(fp[0], x87_ild((int32_t)U32((ebp + 0x60u), 0)));
    /* 308F2C: fstp dword ptr [ebp + 0x60] */
    U32((ebp + 0x60u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 308F2F: fld dword ptr [ebp + 0x60] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x60u), 0)));
    /* 308F32: fistp dword ptr [ebp - 0x10] */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 308F35: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 308F38: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 308F3A: jge 0x308f40 */
    if (CC_GE(fl)) goto L_308F40;
    /* 308F3C: mov eax, ecx */
    eax = ecx;
    /* 308F3E: jmp 0x308f4b */
    goto L_308F4B;
L_308F40: ;
    /* 308F40: mov ebx, 0x7fff */
    ebx = 0x7FFFu;
    /* 308F45: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308F47: jle 0x308f4b */
    if (CC_LE(fl)) goto L_308F4B;
    /* 308F49: mov eax, ebx */
    eax = ebx;
L_308F4B: ;
    /* 308F4B: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
    /* 308F4E: mov eax, dword ptr [ebp + 0x58] */
    eax = U32((ebp + 0x58u), 0);
    /* 308F51: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308F53: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308F55: movzx ebx, word ptr [edx] */
    ebx = U16((edx), 0);
    /* 308F58: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308F5A: mov eax, dword ptr [ebp + 0x74] */
    eax = U32((ebp + 0x74u), 0);
    /* 308F5D: shl dword ptr [ebp + 0x74], 1 */
    U32((ebp + 0x74u), 0) = (uint32_t)(lf_shl(&fl, U32((ebp + 0x74u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 308F60: sar eax, 0xf */
    eax = lf_sar(&fl, eax, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 308F63: and eax, 0xffff0000 */
    eax = lf_logic(&fl, eax & 0xFFFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 308F68: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308F6A: mov dword ptr [ebp + 0x60], eax */
    U32((ebp + 0x60u), 0) = (uint32_t)(eax);
    /* 308F6D: mov eax, dword ptr [ebp + 0x5c] */
    eax = U32((ebp + 0x5Cu), 0);
    /* 308F70: add dword ptr [ebp + 0x5c], 4 */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x5Cu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 308F74: sub edi, 4 */
    edi = lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 308F77: fld dword ptr [edi] */
    fp[0] = x87_ld(xb_u2f(U32((edi), 0)));
    /* 308F79: fmul dword ptr [eax] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 308F7B: fiadd dword ptr [ebp + 0x60] */
    fp[0] = x87_add(fp[0], x87_ild((int32_t)U32((ebp + 0x60u), 0)));
    /* 308F7E: fstp dword ptr [ebp + 0x60] */
    U32((ebp + 0x60u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 308F81: fld dword ptr [ebp + 0x60] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x60u), 0)));
    /* 308F84: fistp dword ptr [ebp - 0x3c] */
    U32((ebp + 0xFFFFFFC4u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 308F87: mov eax, dword ptr [ebp - 0x3c] */
    eax = U32((ebp + 0xFFFFFFC4u), 0);
    /* 308F8A: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 308F8C: jge 0x308f92 */
    if (CC_GE(fl)) goto L_308F92;
    /* 308F8E: mov eax, ecx */
    eax = ecx;
    /* 308F90: jmp 0x308f9d */
    goto L_308F9D;
L_308F92: ;
    /* 308F92: mov ebx, 0x7fff */
    ebx = 0x7FFFu;
    /* 308F97: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308F99: jle 0x308f9d */
    if (CC_LE(fl)) goto L_308F9D;
    /* 308F9B: mov eax, ebx */
    eax = ebx;
L_308F9D: ;
    /* 308F9D: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
    /* 308FA0: mov eax, dword ptr [ebp + 0x58] */
    eax = U32((ebp + 0x58u), 0);
    /* 308FA3: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308FA5: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308FA7: movzx ebx, word ptr [edx] */
    ebx = U16((edx), 0);
    /* 308FAA: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308FAC: mov eax, dword ptr [ebp + 0x74] */
    eax = U32((ebp + 0x74u), 0);
    /* 308FAF: shl dword ptr [ebp + 0x74], 1 */
    U32((ebp + 0x74u), 0) = (uint32_t)(lf_shl(&fl, U32((ebp + 0x74u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 308FB2: sar eax, 0xf */
    eax = lf_sar(&fl, eax, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 308FB5: and eax, 0xffff0000 */
    eax = lf_logic(&fl, eax & 0xFFFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 308FBA: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308FBC: mov dword ptr [ebp + 0x60], eax */
    U32((ebp + 0x60u), 0) = (uint32_t)(eax);
    /* 308FBF: mov eax, dword ptr [ebp + 0x5c] */
    eax = U32((ebp + 0x5Cu), 0);
    /* 308FC2: add dword ptr [ebp + 0x5c], 4 */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x5Cu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 308FC6: sub edi, 4 */
    edi = lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 308FC9: fld dword ptr [edi] */
    fp[0] = x87_ld(xb_u2f(U32((edi), 0)));
    /* 308FCB: fmul dword ptr [eax] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 308FCD: fiadd dword ptr [ebp + 0x60] */
    fp[0] = x87_add(fp[0], x87_ild((int32_t)U32((ebp + 0x60u), 0)));
    /* 308FD0: fstp dword ptr [ebp + 0x60] */
    U32((ebp + 0x60u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 308FD3: fld dword ptr [ebp + 0x60] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x60u), 0)));
    /* 308FD6: fistp dword ptr [ebp] */
    U32((ebp), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 308FD9: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 308FDC: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 308FDE: jge 0x308fe4 */
    if (CC_GE(fl)) goto L_308FE4;
    /* 308FE0: mov eax, ecx */
    eax = ecx;
    /* 308FE2: jmp 0x308fef */
    goto L_308FEF;
L_308FE4: ;
    /* 308FE4: mov ebx, 0x7fff */
    ebx = 0x7FFFu;
    /* 308FE9: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308FEB: jle 0x308fef */
    if (CC_LE(fl)) goto L_308FEF;
    /* 308FED: mov eax, ebx */
    eax = ebx;
L_308FEF: ;
    /* 308FEF: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
    /* 308FF2: mov eax, dword ptr [ebp + 0x58] */
    eax = U32((ebp + 0x58u), 0);
    /* 308FF5: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308FF7: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308FF9: movzx ebx, word ptr [edx] */
    ebx = U16((edx), 0);
    /* 308FFC: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 308FFE: mov eax, dword ptr [ebp + 0x74] */
    eax = U32((ebp + 0x74u), 0);
    /* 309001: shl dword ptr [ebp + 0x74], 1 */
    U32((ebp + 0x74u), 0) = (uint32_t)(lf_shl(&fl, U32((ebp + 0x74u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 309004: sar eax, 0xf */
    eax = lf_sar(&fl, eax, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 309007: and eax, 0xffff0000 */
    eax = lf_logic(&fl, eax & 0xFFFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 30900C: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30900E: mov dword ptr [ebp + 0x60], eax */
    U32((ebp + 0x60u), 0) = (uint32_t)(eax);
    /* 309011: mov eax, dword ptr [ebp + 0x5c] */
    eax = U32((ebp + 0x5Cu), 0);
    /* 309014: add dword ptr [ebp + 0x5c], 4 */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x5Cu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 309018: sub edi, 4 */
    edi = lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 30901B: fld dword ptr [edi] */
    fp[0] = x87_ld(xb_u2f(U32((edi), 0)));
    /* 30901D: fmul dword ptr [eax] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 30901F: fiadd dword ptr [ebp + 0x60] */
    fp[0] = x87_add(fp[0], x87_ild((int32_t)U32((ebp + 0x60u), 0)));
    /* 309022: fstp dword ptr [ebp + 0x60] */
    U32((ebp + 0x60u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 309025: fld dword ptr [ebp + 0x60] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x60u), 0)));
    /* 309028: fistp dword ptr [ebp - 0x20] */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 30902B: mov eax, dword ptr [ebp - 0x20] */
    eax = U32((ebp + 0xFFFFFFE0u), 0);
    /* 30902E: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 309030: jge 0x309036 */
    if (CC_GE(fl)) goto L_309036;
    /* 309032: mov eax, ecx */
    eax = ecx;
    /* 309034: jmp 0x309041 */
    goto L_309041;
L_309036: ;
    /* 309036: mov ebx, 0x7fff */
    ebx = 0x7FFFu;
    /* 30903B: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30903D: jle 0x309041 */
    if (CC_LE(fl)) goto L_309041;
    /* 30903F: mov eax, ebx */
    eax = ebx;
L_309041: ;
    /* 309041: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
    /* 309044: mov eax, dword ptr [ebp + 0x58] */
    eax = U32((ebp + 0x58u), 0);
    /* 309047: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 309049: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30904B: movzx ebx, word ptr [edx] */
    ebx = U16((edx), 0);
    /* 30904E: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 309050: mov eax, dword ptr [ebp + 0x74] */
    eax = U32((ebp + 0x74u), 0);
    /* 309053: shl dword ptr [ebp + 0x74], 1 */
    U32((ebp + 0x74u), 0) = (uint32_t)(lf_shl(&fl, U32((ebp + 0x74u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 309056: sar eax, 0xf */
    eax = lf_sar(&fl, eax, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 309059: and eax, 0xffff0000 */
    eax = lf_logic(&fl, eax & 0xFFFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 30905E: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 309060: mov dword ptr [ebp + 0x60], eax */
    U32((ebp + 0x60u), 0) = (uint32_t)(eax);
    /* 309063: mov eax, dword ptr [ebp + 0x5c] */
    eax = U32((ebp + 0x5Cu), 0);
    /* 309066: add dword ptr [ebp + 0x5c], 4 */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x5Cu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 30906A: sub edi, 4 */
    edi = lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 30906D: fld dword ptr [edi] */
    fp[0] = x87_ld(xb_u2f(U32((edi), 0)));
    /* 30906F: fmul dword ptr [eax] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 309071: fiadd dword ptr [ebp + 0x60] */
    fp[0] = x87_add(fp[0], x87_ild((int32_t)U32((ebp + 0x60u), 0)));
    /* 309074: fstp dword ptr [ebp + 0x60] */
    U32((ebp + 0x60u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 309077: fld dword ptr [ebp + 0x60] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x60u), 0)));
    /* 30907A: fistp dword ptr [ebp + 0x10] */
    U32((ebp + 0x10u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 30907D: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 309080: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 309082: jge 0x309088 */
    if (CC_GE(fl)) goto L_309088;
    /* 309084: mov eax, ecx */
    eax = ecx;
    /* 309086: jmp 0x309093 */
    goto L_309093;
L_309088: ;
    /* 309088: mov ebx, 0x7fff */
    ebx = 0x7FFFu;
    /* 30908D: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30908F: jle 0x309093 */
    if (CC_LE(fl)) goto L_309093;
    /* 309091: mov eax, ebx */
    eax = ebx;
L_309093: ;
    /* 309093: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
    /* 309096: mov eax, dword ptr [ebp + 0x58] */
    eax = U32((ebp + 0x58u), 0);
    /* 309099: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30909B: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30909D: movzx ebx, word ptr [edx] */
    ebx = U16((edx), 0);
    /* 3090A0: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3090A2: mov eax, dword ptr [ebp + 0x74] */
    eax = U32((ebp + 0x74u), 0);
    /* 3090A5: shl dword ptr [ebp + 0x74], 1 */
    U32((ebp + 0x74u), 0) = (uint32_t)(lf_shl(&fl, U32((ebp + 0x74u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 3090A8: sar eax, 0xf */
    eax = lf_sar(&fl, eax, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3090AB: and eax, 0xffff0000 */
    eax = lf_logic(&fl, eax & 0xFFFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 3090B0: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3090B2: mov dword ptr [ebp + 0x60], eax */
    U32((ebp + 0x60u), 0) = (uint32_t)(eax);
    /* 3090B5: mov eax, dword ptr [ebp + 0x5c] */
    eax = U32((ebp + 0x5Cu), 0);
    /* 3090B8: add dword ptr [ebp + 0x5c], 4 */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x5Cu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 3090BC: sub edi, 4 */
    edi = lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3090BF: fld dword ptr [edi] */
    fp[0] = x87_ld(xb_u2f(U32((edi), 0)));
    /* 3090C1: fmul dword ptr [eax] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 3090C3: fiadd dword ptr [ebp + 0x60] */
    fp[0] = x87_add(fp[0], x87_ild((int32_t)U32((ebp + 0x60u), 0)));
    /* 3090C6: fstp dword ptr [ebp + 0x60] */
    U32((ebp + 0x60u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 3090C9: fld dword ptr [ebp + 0x60] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x60u), 0)));
    /* 3090CC: fistp dword ptr [ebp + 0x30] */
    U32((ebp + 0x30u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 3090CF: mov eax, dword ptr [ebp + 0x30] */
    eax = U32((ebp + 0x30u), 0);
    /* 3090D2: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3090D4: jge 0x3090da */
    if (CC_GE(fl)) goto L_3090DA;
    /* 3090D6: mov eax, ecx */
    eax = ecx;
    /* 3090D8: jmp 0x3090e5 */
    goto L_3090E5;
L_3090DA: ;
    /* 3090DA: mov ebx, 0x7fff */
    ebx = 0x7FFFu;
    /* 3090DF: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3090E1: jle 0x3090e5 */
    if (CC_LE(fl)) goto L_3090E5;
    /* 3090E3: mov eax, ebx */
    eax = ebx;
L_3090E5: ;
    /* 3090E5: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
    /* 3090E8: mov eax, dword ptr [ebp + 0x58] */
    eax = U32((ebp + 0x58u), 0);
    /* 3090EB: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3090ED: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3090EF: movzx ebx, word ptr [edx] */
    ebx = U16((edx), 0);
    /* 3090F2: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3090F4: mov eax, dword ptr [ebp + 0x74] */
    eax = U32((ebp + 0x74u), 0);
    /* 3090F7: sar eax, 0xf */
    eax = lf_sar(&fl, eax, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3090FA: and eax, 0xffff0000 */
    eax = lf_logic(&fl, eax & 0xFFFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 3090FF: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 309101: mov ebx, dword ptr [ebp + 0x74] */
    ebx = U32((ebp + 0x74u), 0);
    /* 309104: mov dword ptr [ebp + 0x60], eax */
    U32((ebp + 0x60u), 0) = (uint32_t)(eax);
    /* 309107: mov eax, dword ptr [ebp + 0x5c] */
    eax = U32((ebp + 0x5Cu), 0);
    /* 30910A: add dword ptr [ebp + 0x5c], 4 */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x5Cu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 30910E: sub edi, 4 */
    edi = lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 309111: shl ebx, 1 */
    ebx = lf_shl(&fl, ebx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 309113: fld dword ptr [edi] */
    fp[0] = x87_ld(xb_u2f(U32((edi), 0)));
    /* 309115: fmul dword ptr [eax] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 309117: fiadd dword ptr [ebp + 0x60] */
    fp[0] = x87_add(fp[0], x87_ild((int32_t)U32((ebp + 0x60u), 0)));
    /* 30911A: fstp dword ptr [ebp + 0x60] */
    U32((ebp + 0x60u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30911D: fld dword ptr [ebp + 0x60] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x60u), 0)));
    /* 309120: fistp dword ptr [ebp + 0x20] */
    U32((ebp + 0x20u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 309123: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* 309126: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 309128: jge 0x30912e */
    if (CC_GE(fl)) goto L_30912E;
    /* 30912A: mov eax, ecx */
    eax = ecx;
    /* 30912C: jmp 0x30913a */
    goto L_30913A;
L_30912E: ;
    /* 30912E: cmp eax, 0x7fff */
    (void)lf_sub(&fl, eax, 0x7FFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 309133: jle 0x30913a */
    if (CC_LE(fl)) goto L_30913A;
    /* 309135: mov eax, 0x7fff */
    eax = 0x7FFFu;
L_30913A: ;
    /* 30913A: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
    /* 30913D: mov eax, dword ptr [ebp + 0x58] */
    eax = U32((ebp + 0x58u), 0);
    /* 309140: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 309142: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 309144: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 309146: movzx eax, word ptr [edx] */
    eax = U16((edx), 0);
    /* 309149: sar ebx, 0xf */
    ebx = lf_sar(&fl, ebx, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 30914C: and ebx, 0xffff0000 */
    ebx = lf_logic(&fl, ebx & 0xFFFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 309152: or ebx, eax */
    ebx = lf_logic(&fl, ebx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 309154: mov eax, dword ptr [ebp + 0x5c] */
    eax = U32((ebp + 0x5Cu), 0);
    /* 309157: add dword ptr [ebp + 0x5c], 4 */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x5Cu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 30915B: mov dword ptr [ebp + 0x74], ebx */
    U32((ebp + 0x74u), 0) = (uint32_t)(ebx);
    /* 30915E: sub edi, 4 */
    edi = lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 309161: fild dword ptr [ebp + 0x74] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0x74u), 0));
    /* 309164: fld dword ptr [edi] */
    fp[1] = x87_ld(xb_u2f(U32((edi), 0)));
    /* 309166: fmul dword ptr [eax] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax), 0))));
    /* 309168: faddp st(1) */
    fp[0] = x87_add(fp[0], fp[1]);
    /* 30916A: fstp dword ptr [ebp + 0x60] */
    U32((ebp + 0x60u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30916D: fld dword ptr [ebp + 0x60] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x60u), 0)));
    /* 309170: fistp dword ptr [ebp - 0x44] */
    U32((ebp + 0xFFFFFFBCu), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 309173: mov eax, dword ptr [ebp - 0x44] */
    eax = U32((ebp + 0xFFFFFFBCu), 0);
    /* 309176: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 309178: jge 0x30917e */
    if (CC_GE(fl)) goto L_30917E;
    /* 30917A: mov eax, ecx */
    eax = ecx;
    /* 30917C: jmp 0x309189 */
    goto L_309189;
L_30917E: ;
    /* 30917E: mov ebx, 0x7fff */
    ebx = 0x7FFFu;
    /* 309183: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 309185: jle 0x309189 */
    if (CC_LE(fl)) goto L_309189;
    /* 309187: mov eax, ebx */
    eax = ebx;
L_309189: ;
    /* 309189: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
    /* 30918C: mov eax, dword ptr [ebp + 0x58] */
    eax = U32((ebp + 0x58u), 0);
    /* 30918F: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 309191: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 309193: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 309195: mov eax, dword ptr [ebp + 0x48] */
    eax = U32((ebp + 0x48u), 0);
    /* 309198: movzx eax, word ptr [eax] */
    eax = U16((eax), 0);
    /* 30919B: add dword ptr [ebp + 0x48], 2 */
    U32((ebp + 0x48u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x48u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u));
    /* 30919F: dec dword ptr [ebp + 0x50] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x50u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x50u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 3091A2: mov dword ptr [ebp + 0x74], eax */
    U32((ebp + 0x74u), 0) = (uint32_t)(eax);
    /* 3091A5: jne 0x308c71 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_308C71; }
L_3091AB: ;
    /* 3091AB: cmp dword ptr [ebp + 0x40], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x40u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3091AF: mov dword ptr [ebp + 0x50], 0x10 */
    U32((ebp + 0x50u), 0) = (uint32_t)(0x10u);
    /* 3091B6: je 0x3091c0 */
    if (CC_E(fl)) goto L_3091C0;
L_3091B8: ;
    /* 3091B8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3091BA: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3091BB: jmp 0x309265 */
    goto L_309265;
L_3091C0: ;
    /* 3091C0: mov eax, dword ptr [ebp + 0x44] */
    eax = U32((ebp + 0x44u), 0);
    /* 3091C3: cmp dword ptr [ebp + 0x54], eax */
    (void)lf_sub(&fl, U32((ebp + 0x54u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3091C6: jge 0x30921c */
    if (CC_GE(fl)) goto L_30921C;
    /* 3091C8: cmp eax, dword ptr [ebp + 0x4c] */
    (void)lf_sub(&fl, eax, U32((ebp + 0x4Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3091CB: jl 0x3091d0 */
    if (CC_L(fl)) goto L_3091D0;
    /* 3091CD: mov eax, dword ptr [ebp + 0x4c] */
    eax = U32((ebp + 0x4Cu), 0);
L_3091D0: ;
    /* 3091D0: cmp dword ptr [ebp + 0x54], eax */
    (void)lf_sub(&fl, U32((ebp + 0x54u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3091D3: jge 0x30921c */
    if (CC_GE(fl)) goto L_30921C;
    /* 3091D5: mov ebx, dword ptr [ebp + 0x58] */
    ebx = U32((ebp + 0x58u), 0);
    /* 3091D8: sub eax, dword ptr [ebp + 0x54] */
    eax = lf_sub(&fl, eax, U32((ebp + 0x54u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3091DB: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3091DD: add dword ptr [ebp + 0x54], eax */
    U32((ebp + 0x54u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x54u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 3091E0: mov dword ptr [ebp + 0x44], ebx */
    U32((ebp + 0x44u), 0) = (uint32_t)(ebx);
    /* 3091E3: mov ebx, dword ptr [ebp + 0x78] */
    ebx = U32((ebp + 0x78u), 0);
    /* 3091E6: mov dword ptr [ebp + 0x4c], eax */
    U32((ebp + 0x4Cu), 0) = (uint32_t)(eax);
L_3091E9: ;
    /* 3091E9: sub edi, 4 */
    edi = lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3091EC: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 3091EE: mov dword ptr [ebp + 0x60], eax */
    U32((ebp + 0x60u), 0) = (uint32_t)(eax);
    /* 3091F1: fld dword ptr [ebp + 0x60] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x60u), 0)));
    /* 3091F4: fistp dword ptr [ebp + 0x38] */
    U32((ebp + 0x38u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 3091F7: mov eax, dword ptr [ebp + 0x38] */
    eax = U32((ebp + 0x38u), 0);
    /* 3091FA: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3091FC: jge 0x309202 */
    if (CC_GE(fl)) goto L_309202;
    /* 3091FE: mov eax, ecx */
    eax = ecx;
    /* 309200: jmp 0x30920e */
    goto L_30920E;
L_309202: ;
    /* 309202: cmp eax, 0x7fff */
    (void)lf_sub(&fl, eax, 0x7FFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 309207: jle 0x30920e */
    if (CC_LE(fl)) goto L_30920E;
    /* 309209: mov eax, 0x7fff */
    eax = 0x7FFFu;
L_30920E: ;
    /* 30920E: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
    /* 309211: add esi, dword ptr [ebp + 0x44] */
    esi = lf_add(&fl, esi, U32((ebp + 0x44u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 309214: inc word ptr [ebx] */
    { uint32_t lf_c = fl.cf;
      U16((ebx), 0) = (uint16_t)(lf_inc(&fl, U16((ebx), 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 309217: dec dword ptr [ebp + 0x4c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x4Cu), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x4Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 30921A: jne 0x3091e9 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3091E9; }
L_30921C: ;
    /* 30921C: cmp dword ptr [ebp + 0x50], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x50u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 309220: je 0x30922d */
    if (CC_E(fl)) goto L_30922D;
    /* 309222: mov ax, word ptr [ebp + 0x74] */
    SET_LO16(eax, U16((ebp + 0x74u), 0));
    /* 309226: mov ecx, dword ptr [ebp + 0x48] */
    ecx = U32((ebp + 0x48u), 0);
    /* 309229: mov word ptr [ecx - 2], ax */
    U16((ecx + 0xFFFFFFFEu), 0) = (uint16_t)(LO16(eax));
L_30922D: ;
    /* 30922D: mov ecx, dword ptr [ebp + 0x6c] */
    ecx = U32((ebp + 0x6Cu), 0);
    /* 309230: mov ax, word ptr [ecx + 0x58] */
    SET_LO16(eax, U16((ecx + 0x58u), 0));
    /* 309234: cmp ax, 2 */
    (void)lf_sub(&fl, LO16(eax), 0x2u, 0xFFFFu, 0x8000u);
    /* 309238: mov eax, dword ptr [ebp + 0x70] */
    eax = U32((ebp + 0x70u), 0);
    /* 30923B: jb 0x30924c */
    if (CC_B(fl)) goto L_30924C;
    /* 30923D: jne 0x309255 */
    if (CC_NE(fl)) goto L_309255;
    /* 30923F: mov esi, dword ptr [ecx + 0x3a0] */
    esi = U32((ecx + 0x3A0u), 0);
    /* 309245: add esi, 0x70 */
    esi = lf_add(&fl, esi, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 309248: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 30924A: jne 0x309255 */
    if (CC_NE(fl)) goto L_309255;
L_30924C: ;
    /* 30924C: mov esi, dword ptr [ebp + 0x5c] */
    esi = U32((ebp + 0x5Cu), 0);
    /* 30924F: mov dword ptr [ecx + 0x428], esi */
    U32((ecx + 0x428u), 0) = (uint32_t)(esi);
L_309255: ;
    /* 309255: mov cx, word ptr [ebp + 0x54] */
    SET_LO16(ecx, U16((ebp + 0x54u), 0));
    /* 309259: mov dword ptr [eax + 0x3c], edi */
    U32((eax + 0x3Cu), 0) = (uint32_t)(edi);
    /* 30925C: mov word ptr [eax + 0x38], cx */
    U16((eax + 0x38u), 0) = (uint16_t)(LO16(ecx));
    /* 309260: mov dword ptr [eax + 0x48], edx */
    U32((eax + 0x48u), 0) = (uint32_t)(edx);
    /* 309263: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_309265: ;
    /* 309265: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 309266: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 309267: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 309268: add ebp, 0x64 */
    ebp = lf_add(&fl, ebp, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 30926B: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 30926C: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
