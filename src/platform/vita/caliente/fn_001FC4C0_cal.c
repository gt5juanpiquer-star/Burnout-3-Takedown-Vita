extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
/* 0x001FC4C0 — elevado automáticamente de 611 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: RwaVoiceManagerReInsertVoice [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001F7D40(void);
typedef float (*lfs_float_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint64_t fn_001FC4C0_elev(uint32_t esi)
{
    XB_COV(5156);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
L_1FC4C0: ;
    /* 1FC4C0: mov al, byte ptr [esi + 0x5d] */
    SET_LO8(eax, U8((esi + 0x5Du), 0));
    /* 1FC4C3: sub esp, 0x48 */
    esp = lf_sub(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC4C6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1FC4C8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC4C9: mov byte ptr [esi + 0x60], 0 */
    U8((esi + 0x60u), 0) = (uint8_t)(0x0u);
    /* 1FC4CD: mov ebx, 1 */
    ebx = 0x1u;
    /* 1FC4D2: jbe 0x1fc5e1 */
    if (CC_BE(fl)) goto L_1FC5E1;
    /* 1FC4D8: mov eax, dword ptr [esi + 0x3c] */
    eax = U32((esi + 0x3Cu), 0);
    /* 1FC4DB: test byte ptr [eax + 0x54], 2 */
    (void)lf_logic(&fl, U8((eax + 0x54u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 1FC4DF: je 0x1fc615 */
    if (CC_E(fl)) goto L_1FC615;
    /* 1FC4E5: lea ecx, [esi + 8] */
    ecx = (esi + 0x8u);
    /* 1FC4E8: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1FC4EA: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 1FC4ED: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
    /* 1FC4F0: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 1FC4F4: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 1FC4F8: lea edx, [esi + 0x14] */
    edx = (esi + 0x14u);
    /* 1FC4FB: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 1FC4FD: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 1FC501: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 1FC504: mov edx, dword ptr [edx + 8] */
    edx = U32((edx + 0x8u), 0);
    /* 1FC507: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC508: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 1FC50C: mov eax, dword ptr [esi + 0x54] */
    eax = U32((esi + 0x54u), 0);
    /* 1FC50F: mov dword ptr [esp + 0x38], edx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edx);
    /* 1FC513: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1FC515: mov dword ptr [esp + 0x38], ecx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(ecx);
    /* 1FC519: mov ecx, dword ptr [esi + 0x58] */
    ecx = U32((esi + 0x58u), 0);
    /* 1FC51C: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 1FC520: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC521: mov edx, dword ptr [0x41bc30] */
    edx = U32(0x0041BC30u, 0);
    /* 1FC527: mov dword ptr [esp + 0x50], eax */
    P_U32((esp + 0x50u), 0) = (uint32_t)(eax);
    /* 1FC52B: lea eax, [esp + 0x2c] */
    eax = (esp + 0x2Cu);
    /* 1FC52F: mov dword ptr [esp + 0x54], ecx */
    P_U32((esp + 0x54u), 0) = (uint32_t)(ecx);
    /* 1FC533: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC534: lea ecx, [esi - 0xfa0] */
    ecx = (esi + 0xFFFFF060u);
    /* 1FC53A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC53B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC53C: call 0x1f7d40 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_u_u_u_u_u)fn_001F7D40)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20)));
    /* 1FC541: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* 1FC545: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* 1FC549: lea eax, [esi + 0x20] */
    eax = (esi + 0x20u);
    /* 1FC54C: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 1FC54E: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* 1FC552: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 1FC555: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 1FC558: mov eax, dword ptr [esp + 0x44] */
    eax = P_U32((esp + 0x44u), 0);
    /* 1FC55C: mov ecx, dword ptr [esp + 0x48] */
    ecx = P_U32((esp + 0x48u), 0);
    /* 1FC560: lea edx, [esi + 0x2c] */
    edx = (esi + 0x2Cu);
    /* 1FC563: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 1FC565: mov eax, dword ptr [esp + 0x4c] */
    eax = P_U32((esp + 0x4Cu), 0);
    /* 1FC569: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
    /* 1FC56C: movzx ecx, byte ptr [esi + 0x5d] */
    ecx = U8((esi + 0x5Du), 0);
    /* 1FC570: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 1FC574: mov dword ptr [edx + 8], eax */
    U32((edx + 0x8u), 0) = (uint32_t)(eax);
    /* 1FC577: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC57A: fild dword ptr [esp + 4] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x4u), 0));
    /* 1FC57E: fmul dword ptr [0x3b1a6c] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x003B1A6Cu, 0))));
    /* 1FC584: fmul dword ptr [esp + 0xc] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(P_U32((esp + 0xCu), 0))));
    /* 1FC588: fcom dword ptr [0x3b1aa0] */
    fsw = lf_fcom_sw(fp[1], x87_ld(xb_u2f(U32(0x003B1AA0u, 0))));
    /* 1FC58E: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 1FC590: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 1FC593: jne 0x1fc5df */
    if (CC_NE(fl)) goto L_1FC5DF;
L_1FC595: ;
    /* 1FC595: movzx edx, byte ptr [esi + 0x5f] */
    edx = U8((esi + 0x5Fu), 0);
    /* 1FC599: movzx eax, byte ptr [esi + 0x5c] */
    eax = U8((esi + 0x5Cu), 0);
    /* 1FC59D: mov dword ptr [esp + 4], edx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(edx);
    /* 1FC5A1: fild dword ptr [esp + 4] */
    fp[2] = x87_ild((int32_t)P_U32((esp + 0x4u), 0));
    /* 1FC5A5: mov dword ptr [esp + 4], eax */
    P_U32((esp + 0x4u), 0) = (uint32_t)(eax);
    /* 1FC5A9: fmul dword ptr [0x3b1a6c] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32(0x003B1A6Cu, 0))));
    /* 1FC5AF: fld dword ptr [0x3b1a4c] */
    fp[3] = x87_ld(xb_u2f(U32(0x003B1A4Cu, 0)));
    /* 1FC5B5: fsub st(1) */
    fp[3] = x87_sub(fp[3], fp[2]);
    /* 1FC5B7: fxch st(2) */
    { x87_t t = fp[3]; fp[3] = fp[1]; fp[1] = t; }
    /* 1FC5B9: fmul dword ptr [0x3b1a84] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(U32(0x003B1A84u, 0))));
    /* 1FC5BF: fmulp st(2) */
    fp[1] = x87_mul(fp[1], fp[3]);
    /* 1FC5C1: fild dword ptr [esp + 4] */
    fp[3] = x87_ild((int32_t)P_U32((esp + 0x4u), 0));
    /* 1FC5C5: fmul dword ptr [0x3b1a6c] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(U32(0x003B1A6Cu, 0))));
    /* 1FC5CB: fmul st(1) */
    fp[3] = x87_mul(fp[3], fp[2]);
    /* 1FC5CD: fmul dword ptr [0x3b1a84] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(U32(0x003B1A84u, 0))));
    /* 1FC5D3: faddp st(2) */
    fp[1] = x87_add(fp[1], fp[3]);
    /* 1FC5D5: fxch st(1) */
    { x87_t t = fp[2]; fp[2] = fp[1]; fp[1] = t; }
    /* 1FC5D7: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[2]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 1FC5DC: mov byte ptr [esi + 0x60], al */
    U8((esi + 0x60u), 0) = (uint8_t)(LO8(eax));
L_1FC5DF: ;
    /* 1FC5DF: fstp st(0) */
L_1FC5E1: ;
    /* 1FC5E1: test byte ptr [esi + 0x62], bl */
    (void)lf_logic(&fl, U8((esi + 0x62u), 0) & LO8(ebx), 0xFFu, 0x80u);
    /* 1FC5E4: je 0x1fc6ac */
    if (CC_E(fl)) goto L_1FC6AC;
    /* 1FC5EA: movzx edx, byte ptr [esi + 0x60] */
    edx = U8((esi + 0x60u), 0);
    /* 1FC5EE: mov dword ptr [esp + 4], edx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(edx);
    /* 1FC5F2: mov ecx, esi */
    ecx = esi;
    /* 1FC5F4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC5F5: fild dword ptr [esp + 8] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x8u), 0));
    /* 1FC5F9: fmul dword ptr [0x3b1a6c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A6Cu, 0))));
    /* 1FC5FF: nop  */
L_1FC600: ;
    /* 1FC600: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1FC602: cmp edx, 0x41bc10 */
    (void)lf_sub(&fl, edx, 0x41BC10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC608: mov edi, dword ptr [ecx + 4] */
    edi = U32((ecx + 0x4u), 0);
    /* 1FC60B: jne 0x1fc620 */
    if (CC_NE(fl)) goto L_1FC620;
    /* 1FC60D: fld dword ptr [0x3b1a48] */
    fp[1] = x87_ld(xb_u2f(U32(0x003B1A48u, 0)));
    /* 1FC613: jmp 0x1fc632 */
    goto L_1FC632;
L_1FC615: ;
    /* 1FC615: fld dword ptr [0x3b1a4c] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1A4Cu, 0)));
    /* 1FC61B: jmp 0x1fc595 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1FC595; }
L_1FC620: ;
    /* 1FC620: movzx eax, byte ptr [edx + 0x60] */
    eax = U8((edx + 0x60u), 0);
    /* 1FC624: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 1FC628: fild dword ptr [esp + 0xc] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0xCu), 0));
    /* 1FC62C: fmul dword ptr [0x3b1a6c] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x003B1A6Cu, 0))));
L_1FC632: ;
    /* 1FC632: cmp edi, 0x41bc10 */
    (void)lf_sub(&fl, edi, 0x41BC10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC638: jne 0x1fc644 */
    if (CC_NE(fl)) goto L_1FC644;
    /* 1FC63A: mov dword ptr [esp + 8], 0xbf800000 */
    P_U32((esp + 0x8u), 0) = (uint32_t)(0xBF800000u);
    /* 1FC642: jmp 0x1fc65a */
    goto L_1FC65A;
L_1FC644: ;
    /* 1FC644: movzx eax, byte ptr [edi + 0x60] */
    eax = U8((edi + 0x60u), 0);
    /* 1FC648: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 1FC64C: fild dword ptr [esp + 0xc] */
    fp[2] = x87_ild((int32_t)P_U32((esp + 0xCu), 0));
    /* 1FC650: fmul dword ptr [0x3b1a6c] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32(0x003B1A6Cu, 0))));
    /* 1FC656: fstp dword ptr [esp + 8] */
    P_U32((esp + 0x8u), 0) = lf_f2u(x87_f32d(fp[2]));
L_1FC65A: ;
    /* 1FC65A: fld st(1) */
    fp[2] = fp[0];
    /* 1FC65C: fcomp st(1) */
    fsw = lf_fcom_sw(fp[2], fp[1]);
    /* 1FC65E: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 1FC660: fstp st(0) */
    /* 1FC662: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 1FC665: jne 0x1fc66b */
    if (CC_NE(fl)) goto L_1FC66B;
    /* 1FC667: mov ecx, edx */
    ecx = edx;
    /* 1FC669: jmp 0x1fc600 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1FC600; }
L_1FC66B: ;
    /* 1FC66B: fcom dword ptr [esp + 8] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x8u), 0))));
    /* 1FC66F: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 1FC671: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 1FC674: jp 0x1fc67a */
    if (CC_P(fl)) goto L_1FC67A;
    /* 1FC676: mov ecx, edi */
    ecx = edi;
    /* 1FC678: jmp 0x1fc600 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1FC600; }
L_1FC67A: ;
    /* 1FC67A: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC67C: fstp st(0) */
    /* 1FC67E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FC67F: je 0x1fc71b */
    if (CC_E(fl)) goto L_1FC71B;
    /* 1FC685: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 1FC688: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1FC68A: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 1FC68C: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 1FC68E: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1FC691: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* 1FC694: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 1FC697: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
    /* 1FC69A: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 1FC69C: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 1FC69F: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 1FC6A1: mov dword ptr [ecx + 4], esi */
    U32((ecx + 0x4u), 0) = (uint32_t)(esi);
    /* 1FC6A4: or byte ptr [esi + 0x62], bl */
    U8((esi + 0x62u), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0x62u), 0) | LO8(ebx), 0xFFu, 0x80u));
    /* 1FC6A7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1FC6A8: add esp, 0x48 */
    esp = lf_add(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC6AB: ret  */
    goto Lret;
L_1FC6AC: ;
    /* 1FC6AC: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 1FC6AF: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 1FC6B1: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 1FC6B3: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1FC6B5: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 1FC6B8: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 1FC6BB: mov eax, dword ptr [0x41bc10] */
    eax = U32(0x0041BC10u, 0);
    /* 1FC6C0: cmp eax, 0x41bc10 */
    (void)lf_sub(&fl, eax, 0x41BC10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC6C5: je 0x1fc6e7 */
    if (CC_E(fl)) goto L_1FC6E7;
    /* 1FC6C7: mov cl, byte ptr [esi + 0x60] */
    SET_LO8(ecx, U8((esi + 0x60u), 0));
    /* 1FC6CA: lea ebx, [ebx] */
    ebx = (ebx);
L_1FC6D0: ;
    /* 1FC6D0: cmp cl, byte ptr [eax + 0x60] */
    (void)lf_sub(&fl, LO8(ecx), U8((eax + 0x60u), 0), 0xFFu, 0x80u);
    /* 1FC6D3: jb 0x1fc6e0 */
    if (CC_B(fl)) goto L_1FC6E0;
    /* 1FC6D5: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 1FC6D7: cmp eax, 0x41bc10 */
    (void)lf_sub(&fl, eax, 0x41BC10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC6DC: jne 0x1fc6d0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1FC6D0; }
    /* 1FC6DE: jmp 0x1fc6e7 */
    goto L_1FC6E7;
L_1FC6E0: ;
    /* 1FC6E0: cmp eax, 0x41bc10 */
    (void)lf_sub(&fl, eax, 0x41BC10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC6E5: jne 0x1fc70b */
    if (CC_NE(fl)) goto L_1FC70B;
L_1FC6E7: ;
    /* 1FC6E7: mov edx, dword ptr [0x41bc14] */
    edx = U32(0x0041BC14u, 0);
    /* 1FC6ED: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
    /* 1FC6F0: mov dword ptr [esi], 0x41bc10 */
    U32((esi), 0) = (uint32_t)(0x41BC10u);
    /* 1FC6F6: mov eax, dword ptr [0x41bc14] */
    eax = U32(0x0041BC14u, 0);
    /* 1FC6FB: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 1FC6FD: mov dword ptr [0x41bc14], esi */
    U32(0x0041BC14u, 0) = (uint32_t)(esi);
    /* 1FC703: or byte ptr [esi + 0x62], bl */
    U8((esi + 0x62u), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0x62u), 0) | LO8(ebx), 0xFFu, 0x80u));
    /* 1FC706: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1FC707: add esp, 0x48 */
    esp = lf_add(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC70A: ret  */
    goto Lret;
L_1FC70B: ;
    /* 1FC70B: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 1FC70E: mov dword ptr [esi + 4], ecx */
    U32((esi + 0x4u), 0) = (uint32_t)(ecx);
    /* 1FC711: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 1FC713: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 1FC716: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
    /* 1FC718: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
L_1FC71B: ;
    /* 1FC71B: or byte ptr [esi + 0x62], bl */
    U8((esi + 0x62u), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0x62u), 0) | LO8(ebx), 0xFFu, 0x80u));
    /* 1FC71E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1FC71F: add esp, 0x48 */
    esp = lf_add(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC722: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return ((uint64_t)edx << 32) | eax;
}

/* (19-nov) selector COMPARADOR con efectos: guarda la voz (+0x20..+0x34, +0x60, +0x62) y los enlaces de todos los nodos de la
 * lista (desde la cabeza 0x41BC10), ejecuta la elevada, guarda el resultado, restaura, ejecuta la nativa y compara.
 * La ruta no 3D no se compara (la elevada tiene allí un fallo de pila x87; ver sin_modulo/fn_001FC4C0.c). */
#include "../plat.h"
int xk_elev_cal(uint32_t);
void fn_001FC4C0_nat(uint32_t esi);
extern void boot_log(const char *, ...);
#ifdef XB_HOST
#include <stdlib.h>
static int cmp_on_(void) { static int v = -1; if (v < 0) v = getenv("B3_CMPNAT") != 0; return v; }
#else
#include <psp2/io/stat.h>
#include <psp2/kernel/processmgr.h>
static int cmp_on_(void) { static int v; static unsigned long long t; unsigned long long a = sceKernelGetProcessTimeWide(); if (a - t > 2000000ull) { t = a; v = xk_bandera("ux0:data/burnout3/comparar_nat.on"); } return v; }
#endif
#define VN_ 256
typedef struct { uint32_t n, nodo[VN_ + 1], sig[VN_ + 1], ant[VN_ + 1], cab[2], voz[7]; } vfoto_t;
static void vfoto_(vfoto_t *f, uint32_t esi)
{
    uint32_t e = U32(0x41BC10u, 0), i;
    f->n = 0;
    while (e != 0x41BC10u && f->n < VN_) { f->nodo[f->n] = e; f->sig[f->n] = U32(e, 0); f->ant[f->n] = U32(e, 4); f->n++; e = U32(e, 0); }
    f->nodo[f->n] = esi; f->sig[f->n] = U32(esi, 0); f->ant[f->n] = U32(esi, 4);
    f->cab[0] = U32(0x41BC10u, 0); f->cab[1] = U32(0x41BC14u, 0);
    for (i = 0; i < 6u; i++) f->voz[i] = U32(esi, 0x20 + 4u * i);
    f->voz[6] = U8(esi, 0x60) | ((uint32_t)U8(esi, 0x62) << 8);
}
static void vrest_(const vfoto_t *f, uint32_t esi)
{
    uint32_t i;
    for (i = 0; i <= f->n; i++) { U32(f->nodo[i], 0) = f->sig[i]; U32(f->nodo[i], 4) = f->ant[i]; }
    U32(0x41BC10u, 0) = f->cab[0]; U32(0x41BC14u, 0) = f->cab[1];
    for (i = 0; i < 6u; i++) U32(esi, 0x20 + 4u * i) = f->voz[i];
    U8(esi, 0x60) = (uint8_t)f->voz[6]; U8(esi, 0x62) = (uint8_t)(f->voz[6] >> 8);
}
void fn_001FC4C0(uint32_t esi)
{
    static unsigned n_, d_, r2d_; static vfoto_t f0, f1, f2;
    uint32_t i, mal = 0;
    if (xk_elev_cal(0x001FC4C0U)) { fn_001FC4C0_elev(esi); return; }
    if (!cmp_on_()) { fn_001FC4C0_nat(esi); return; }
    if (U8(esi, 0x5D) != 0 && !(U8(U32(esi, 0x3C), 0x54) & 2u)) { r2d_++; fn_001FC4C0_nat(esi); return; }
    vfoto_(&f0, esi);
    fn_001FC4C0_elev(esi);
    vfoto_(&f1, esi);
    vrest_(&f0, esi);
    fn_001FC4C0_nat(esi);
    vfoto_(&f2, esi);
    n_++;
    if (f1.n != f2.n || f1.cab[0] != f2.cab[0] || f1.cab[1] != f2.cab[1]) mal = 1;
    for (i = 0; !mal && i <= f1.n; i++) if (f1.nodo[i] != f2.nodo[i] || f1.sig[i] != f2.sig[i] || f1.ant[i] != f2.ant[i]) mal = 2;
    for (i = 0; !mal && i < 7u; i++) if (f1.voz[i] != f2.voz[i]) mal = 3 + i;
    if (mal && d_++ < 20) boot_log("CMPNAT 1FC4C0 DIFERENTE (%u) voz=%X prio elev=%X nat=%X n=%u/%u v20 %08X/%08X %08X/%08X %08X/%08X v2C %08X/%08X", mal, esi, f1.voz[6], f2.voz[6], f1.n, f2.n, f1.voz[0], f2.voz[0], f1.voz[1], f2.voz[1], f1.voz[2], f2.voz[2], f1.voz[3], f2.voz[3]);
    if ((n_ & 0x3FFu) == 0) boot_log("CMPNAT 1FC4C0 llamadas=%u diferencias=%u no3d_sin_comparar=%u", n_, d_, r2d_);
}
