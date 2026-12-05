/* 0x00250453 — elevado automáticamente de 455 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002500AA(void);
extern void fn_002502C9(void);
extern void fn_002502F3(void);
extern void fn_00250439(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00250453(uint32_t ecx)
{
    XB_COV(6785);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 192 - 4;
    P_U32(esp, 0) = 0;
L_250453: ;
    /* 250453: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250454: mov ebp, esp */
    ebp = esp;
    /* 250456: sub esp, 0x2c */
    esp = lf_sub(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 250459: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25045A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25045B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25045C: mov esi, ecx */
    esi = ecx;
    /* 25045E: mov eax, dword ptr fs:[0x58] */
    eax = U32(0x00002058u, 0);
    /* 250464: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 250466: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 250468: je 0x250474 */
    if (CC_E(fl)) goto L_250474;
    /* 25046A: lea eax, [ebp - 0x2c] */
    eax = (ebp + 0xFFFFFFD4u);
    /* 25046D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25046E: call dword ptr [0x36bc68] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC68u, 0))(P_U32(esp, 0));
    esp += 4;
L_250474: ;
    /* 250474: mov edx, dword ptr [esi + 0x48] */
    edx = U32((esi + 0x48u), 0);
    /* 250477: fild dword ptr [esi + 0x80] */
    fp[0] = x87_ild((int32_t)U32((esi + 0x80u), 0));
    /* 25047D: mov eax, dword ptr [esi + 0x80] */
    eax = U32((esi + 0x80u), 0);
    /* 250483: sub edx, dword ptr [esi + 0x50] */
    edx = lf_sub(&fl, edx, U32((esi + 0x50u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 250486: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 250488: jge 0x250490 */
    if (CC_GE(fl)) goto L_250490;
    /* 25048A: fadd qword ptr [0x3b1bd0] */
    fp[0] = x87_add(fp[0], lf_ldd(0x003B1BD0u));
L_250490: ;
    /* 250490: mov eax, dword ptr [esi + 0x88] */
    eax = U32((esi + 0x88u), 0);
    /* 250496: fst qword ptr [ebp - 0xc] */
    lf_std((ebp + 0xFFFFFFF4u), fp[0]);
    /* 250499: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25049B: fild dword ptr [esi + 0x88] */
    fp[1] = x87_ild((int32_t)U32((esi + 0x88u), 0));
    /* 2504A1: jge 0x2504a9 */
    if (CC_GE(fl)) goto L_2504A9;
    /* 2504A3: fadd qword ptr [0x3b1bd0] */
    fp[1] = x87_add(fp[1], lf_ldd(0x003B1BD0u));
L_2504A9: ;
    /* 2504A9: fdivrp st(1) */
    fp[0] = x87_div(fp[1], fp[0]);
    /* 2504AB: fcom qword ptr [0x36c488] */
    fsw = lf_fcom_sw(fp[0], lf_ldd(0x0036C488u));
    /* 2504B1: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2504B3: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 2504B6: jnp 0x2504bc */
    if (CC_NP(fl)) goto L_2504BC;
    /* 2504B8: fstp st(0) */
    /* 2504BA: fld1  */
    fp[0] = x87_r24(1.0);
L_2504BC: ;
    /* 2504BC: fld qword ptr [ebp - 0xc] */
    fp[1] = lf_ldd((ebp + 0xFFFFFFF4u));
    /* 2504BF: fmul qword ptr [esi + 0x70] */
    fp[1] = x87_mul(fp[1], lf_ldd((esi + 0x70u)));
    /* 2504C2: fcom qword ptr [0x36c488] */
    fsw = lf_fcom_sw(fp[1], lf_ldd(0x0036C488u));
    /* 2504C8: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2504CA: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 2504CD: jnp 0x2504d3 */
    if (CC_NP(fl)) goto L_2504D3;
    /* 2504CF: fstp st(0) */
    /* 2504D1: fld1  */
    fp[1] = x87_r24(1.0);
L_2504D3: ;
    /* 2504D3: mov eax, dword ptr [esi + 0x5c] */
    eax = U32((esi + 0x5Cu), 0);
    /* 2504D6: fst qword ptr [esi + 0x78] */
    lf_std((esi + 0x78u), fp[1]);
    /* 2504D9: fld1  */
    fp[2] = x87_r24(1.0);
    /* 2504DB: lea eax, [eax + edx*8] */
    eax = (eax + edx * 8);
    /* 2504DE: fsub st(1) */
    fp[2] = x87_sub(fp[2], fp[1]);
    /* 2504E0: fmul qword ptr [eax] */
    fp[2] = x87_mul(fp[2], lf_ldd((eax)));
    /* 2504E2: fld st(1) */
    fp[3] = fp[1];
    /* 2504E4: fmul st(3) */
    fp[3] = x87_mul(fp[3], fp[0]);
    /* 2504E6: faddp st(1) */
    fp[2] = x87_add(fp[2], fp[3]);
    /* 2504E8: fstp qword ptr [eax] */
    lf_std((eax), fp[2]);
    /* 2504EA: mov eax, dword ptr [esi + 0x5c] */
    eax = U32((esi + 0x5Cu), 0);
    /* 2504ED: lea ecx, [eax + edx*8] */
    ecx = (eax + edx * 8);
    /* 2504F0: fstp st(0) */
    /* 2504F2: mov dword ptr [esi + 0x80], edi */
    U32((esi + 0x80u), 0) = (uint32_t)(edi);
    /* 2504F8: fstp st(0) */
    /* 2504FA: mov dword ptr [esi + 0x88], edi */
    U32((esi + 0x88u), 0) = (uint32_t)(edi);
    /* 250500: fld qword ptr [ecx] */
    fp[0] = lf_ldd((ecx));
    /* 250502: fcomp qword ptr [esi + 0x68] */
    fsw = lf_fcom_sw(fp[0], lf_ldd((esi + 0x68u)));
    /* 250505: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 250507: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 25050A: jp 0x2505ba */
    if (CC_P(fl)) goto L_2505BA;
    /* 250510: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 250512: jbe 0x250601 */
    if (CC_BE(fl)) goto L_250601;
    /* 250518: fld qword ptr [ecx - 8] */
    fp[0] = lf_ldd((ecx + 0xFFFFFFF8u));
    /* 25051B: fsub qword ptr [esi + 0x68] */
    fp[0] = x87_sub(fp[0], lf_ldd((esi + 0x68u)));
    /* 25051E: fabs  */
    fp[0] = fabs(fp[0]);
    /* 250520: fld qword ptr [ecx] */
    fp[1] = lf_ldd((ecx));
    /* 250522: fsub qword ptr [esi + 0x68] */
    fp[1] = x87_sub(fp[1], lf_ldd((esi + 0x68u)));
    /* 250525: fabs  */
    fp[1] = fabs(fp[1]);
    /* 250527: fcompp  */
    fsw = lf_fcom_sw(fp[1], fp[0]);
    /* 250529: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 25052B: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 25052E: jne 0x250601 */
    if (CC_NE(fl)) goto L_250601;
    /* 250534: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 250537: mov edx, dword ptr [esi + 0x38] */
    edx = U32((esi + 0x38u), 0);
    /* 25053A: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 25053C: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25053E: mov eax, dword ptr [esi + 0x3c] */
    eax = U32((esi + 0x3Cu), 0);
    /* 250541: sbb eax, ecx */
    eax = lf_sbb(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 250543: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250544: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250545: mov ecx, esi */
    ecx = esi;
    /* 250547: call 0x2500aa */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002500AA)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 25054C: mov ebx, dword ptr [esi + 0xc] */
    ebx = U32((esi + 0xCu), 0);
    /* 25054F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 250551: add dword ptr [esi + 0x20], ebx */
    U32((esi + 0x20u), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0x20u), 0), ebx, 0xFFFFFFFFu, 0x80000000u));
    /* 250554: adc dword ptr [esi + 0x24], eax */
    U32((esi + 0x24u), 0) = (uint32_t)(lf_adc(&fl, U32((esi + 0x24u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 250557: cmp dword ptr [esi + 0x54], edi */
    (void)lf_sub(&fl, U32((esi + 0x54u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 25055A: jbe 0x250601 */
    if (CC_BE(fl)) goto L_250601;
    /* 250560: mov edi, dword ptr [esi + 0x18] */
    edi = U32((esi + 0x18u), 0);
    /* 250563: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 250566: mov edx, dword ptr [esi + 0x24] */
    edx = U32((esi + 0x24u), 0);
    /* 250569: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25056B: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 25056D: jb 0x250601 */
    if (CC_B(fl)) goto L_250601;
    /* 250573: ja 0x250580 */
    if (CC_A(fl)) goto L_250580;
    /* 250575: mov edx, dword ptr [esi + 0x20] */
    edx = U32((esi + 0x20u), 0);
    /* 250578: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 25057A: jbe 0x250601 */
    if (CC_BE(fl)) goto L_250601;
L_250580: ;
    /* 250580: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 250582: add ecx, ebx */
    ecx = lf_add(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 250584: pop edx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edx = lf_v; }
    /* 250585: adc eax, edx */
    eax = lf_adc(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 250587: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250588: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250589: mov ecx, esi */
    ecx = esi;
    /* 25058B: call 0x2502f3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002502F3)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 250590: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 250592: je 0x2505b0 */
    if (CC_E(fl)) goto L_2505B0;
    /* 250594: lea eax, [esi + 0x1c] */
    eax = (esi + 0x1Cu);
    /* 250597: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250598: lea eax, [esi + 0x18] */
    eax = (esi + 0x18u);
    /* 25059B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25059C: mov ecx, esi */
    ecx = esi;
    /* 25059E: call 0x2502c9 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002502C9)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2505A3: dec dword ptr [esi + 0x54] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x54u), 0) = (uint32_t)(lf_dec(&fl, U32((esi + 0x54u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2505A6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2505A7: mov ecx, esi */
    ecx = esi;
    /* 2505A9: call 0x250439 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00250439)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2505AE: jmp 0x250601 */
    goto L_250601;
L_2505B0: ;
    /* 2505B0: add dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(lf_add(&fl, U32((edi), 0), ebx, 0xFFFFFFFFu, 0x80000000u));
    /* 2505B2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2505B4: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 2505B5: adc dword ptr [edi + 4], eax */
    U32((edi + 0x4u), 0) = (uint32_t)(lf_adc(&fl, U32((edi + 0x4u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 2505B8: jmp 0x250601 */
    goto L_250601;
L_2505BA: ;
    /* 2505BA: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2505BB: cmp edx, dword ptr [esi + 0x60] */
    (void)lf_sub(&fl, edx, U32((esi + 0x60u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2505BE: jae 0x250601 */
    if (CC_AE(fl)) goto L_250601;
    /* 2505C0: fld qword ptr [ecx + 8] */
    fp[0] = lf_ldd((ecx + 0x8u));
    /* 2505C3: fsub qword ptr [esi + 0x68] */
    fp[0] = x87_sub(fp[0], lf_ldd((esi + 0x68u)));
    /* 2505C6: fabs  */
    fp[0] = fabs(fp[0]);
    /* 2505C8: fld qword ptr [ecx] */
    fp[1] = lf_ldd((ecx));
    /* 2505CA: fsub qword ptr [esi + 0x68] */
    fp[1] = x87_sub(fp[1], lf_ldd((esi + 0x68u)));
    /* 2505CD: fabs  */
    fp[1] = fabs(fp[1]);
    /* 2505CF: fcompp  */
    fsw = lf_fcom_sw(fp[1], fp[0]);
    /* 2505D1: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2505D3: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 2505D6: jne 0x250601 */
    if (CC_NE(fl)) goto L_250601;
    /* 2505D8: cmp dword ptr [esi + 0x20], edi */
    (void)lf_sub(&fl, U32((esi + 0x20u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2505DB: jne 0x2505e2 */
    if (CC_NE(fl)) goto L_2505E2;
    /* 2505DD: cmp dword ptr [esi + 0x24], edi */
    (void)lf_sub(&fl, U32((esi + 0x24u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2505E0: je 0x250601 */
    if (CC_E(fl)) goto L_250601;
L_2505E2: ;
    /* 2505E2: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 2505E5: mov edx, dword ptr [esi + 0x3c] */
    edx = U32((esi + 0x3Cu), 0);
    /* 2505E8: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2505EA: add eax, dword ptr [esi + 0x38] */
    eax = lf_add(&fl, eax, U32((esi + 0x38u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2505ED: adc edx, ecx */
    edx = lf_adc(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2505EF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2505F0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2505F1: mov ecx, esi */
    ecx = esi;
    /* 2505F3: call 0x2500aa */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002500AA)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2505F8: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 2505FB: sub dword ptr [esi + 0x20], eax */
    U32((esi + 0x20u), 0) = (uint32_t)(lf_sub(&fl, U32((esi + 0x20u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 2505FE: sbb dword ptr [esi + 0x24], edi */
    U32((esi + 0x24u), 0) = (uint32_t)(lf_sbb(&fl, U32((esi + 0x24u), 0), edi, 0xFFFFFFFFu, 0x80000000u));
L_250601: ;
    /* 250601: mov eax, dword ptr fs:[0x58] */
    eax = U32(0x00002058u, 0);
    /* 250607: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 250609: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 25060A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 25060B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 25060C: je 0x250618 */
    if (CC_E(fl)) goto L_250618;
    /* 25060E: lea eax, [ebp - 0x2c] */
    eax = (ebp + 0xFFFFFFD4u);
    /* 250611: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250612: call dword ptr [0x36bc6c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC6Cu, 0))(P_U32(esp, 0));
    esp += 4;
L_250618: ;
    /* 250618: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 250619: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
