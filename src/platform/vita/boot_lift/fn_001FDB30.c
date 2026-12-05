/* 0x001FDB30 — elevado automáticamente de 557 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001FD700(void);
extern void fn_001FE630(void);
extern void fn_001FF140(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001FDB30(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(5198);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 176 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_1FDB30: ;
    /* 1FDB30: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDB33: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FDB34: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FDB35: mov ebp, dword ptr [esp + 0x24] */
    ebp = P_U32((esp + 0x24u), 0);
    /* 1FDB39: mov eax, dword ptr [ebp + 0x4c] */
    eax = U32((ebp + 0x4Cu), 0);
    /* 1FDB3C: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 1FDB3F: lea ebx, [eax + 4] */
    ebx = (eax + 0x4u);
    /* 1FDB42: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDB44: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FDB45: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1FDB49: mov dword ptr [esp + 0x1c], ebx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ebx);
    /* 1FDB4D: je 0x1fdb74 */
    if (CC_E(fl)) goto L_1FDB74;
    /* 1FDB4F: nop  */
L_1FDB50: ;
    /* 1FDB50: mov edi, dword ptr [esp + 0x24] */
    edi = P_U32((esp + 0x24u), 0);
    /* 1FDB54: mov edx, dword ptr [ecx - 0x14] */
    edx = U32((ecx + 0xFFFFFFECu), 0);
    /* 1FDB57: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDB59: lea eax, [ecx - 0x14] */
    eax = (ecx + 0xFFFFFFECu);
    /* 1FDB5C: je 0x1fdb66 */
    if (CC_E(fl)) goto L_1FDB66;
    /* 1FDB5E: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 1FDB60: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDB62: jne 0x1fdb50 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1FDB50; }
    /* 1FDB64: jmp 0x1fdb78 */
    goto L_1FDB78;
L_1FDB66: ;
    /* 1FDB66: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 1FDB69: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FDB6A: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1FDB6B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1FDB6C: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* 1FDB6F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1FDB70: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDB73: ret  */
    goto Lret;
L_1FDB74: ;
    /* 1FDB74: mov edi, dword ptr [esp + 0x24] */
    edi = P_U32((esp + 0x24u), 0);
L_1FDB78: ;
    /* 1FDB78: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1FDB7A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FDB7B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FDB7C: call 0x1fd700 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FD700)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1FDB81: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDB84: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDB86: jne 0x1fdb8f */
    if (CC_NE(fl)) goto L_1FDB8F;
    /* 1FDB88: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FDB89: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1FDB8A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1FDB8B: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDB8E: ret  */
    goto Lret;
L_1FDB8F: ;
    /* 1FDB8F: movzx ecx, word ptr [edi + 0x14] */
    ecx = U16((edi + 0x14u), 0);
    /* 1FDB93: movzx eax, word ptr [edi + 0x16] */
    eax = U16((edi + 0x16u), 0);
    /* 1FDB97: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDB99: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 1FDB9D: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDB9F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FDBA0: lea eax, [eax*8 + 0x1c] */
    eax = (eax * 8 + 0x1Cu);
    /* 1FDBA7: je 0x1fdd33 */
    if (CC_E(fl)) goto L_1FDD33;
    /* 1FDBAD: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* 1FDBB1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FDBB2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FDBB3: call ecx */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, ecx)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1FDBB5: mov esi, eax */
    esi = eax;
    /* 1FDBB7: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDBBA: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDBBC: je 0x1fdd53 */
    if (CC_E(fl)) goto L_1FDD53;
    /* 1FDBC2: mov dword ptr [esi + 0x10], 1 */
    U32((esi + 0x10u), 0) = (uint32_t)(0x1u);
L_1FDBC9: ;
    /* 1FDBC9: lea eax, [esi + 0x1c] */
    eax = (esi + 0x1Cu);
    /* 1FDBCC: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 1FDBCF: movzx ecx, word ptr [edi + 0x14] */
    ecx = U16((edi + 0x14u), 0);
    /* 1FDBD3: lea edx, [eax + ecx*8] */
    edx = (eax + ecx * 8);
    /* 1FDBD6: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDBD8: mov dword ptr [esi + 8], edx */
    U32((esi + 0x8u), 0) = (uint32_t)(edx);
    /* 1FDBDB: mov dword ptr [esi], edi */
    U32((esi), 0) = (uint32_t)(edi);
    /* 1FDBDD: mov dword ptr [esi + 0xc], ecx */
    U32((esi + 0xCu), 0) = (uint32_t)(ecx);
    /* 1FDBE0: mov edx, dword ptr [ebp + 0x4c] */
    edx = U32((ebp + 0x4Cu), 0);
    /* 1FDBE3: mov ax, word ptr [edi + 0x14] */
    SET_LO16(eax, U16((edi + 0x14u), 0));
    /* 1FDBE7: cmp ax, cx */
    (void)lf_sub(&fl, LO16(eax), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 1FDBEA: mov dx, word ptr [edx + 0xc] */
    SET_LO16(edx, U16((edx + 0xCu), 0));
    /* 1FDBEE: mov word ptr [esp + 0x10], dx */
    P_U16((esp + 0x10u), 0) = (uint16_t)(LO16(edx));
    /* 1FDBF3: jbe 0x1fdc80 */
    if (CC_BE(fl)) goto L_1FDC80;
    /* 1FDBF9: movzx eax, ax */
    eax = LO16(eax);
    /* 1FDBFC: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 1FDC00: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDC02: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
L_1FDC06: ;
    /* 1FDC06: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDC08: cmp word ptr [esp + 0x10], bx */
    (void)lf_sub(&fl, P_U16((esp + 0x10u), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 1FDC0D: jbe 0x1fdc5f */
    if (CC_BE(fl)) goto L_1FDC5F;
    /* 1FDC0F: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_1FDC11: ;
    /* 1FDC11: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 1FDC15: mov edx, dword ptr [ecx + 0x10] */
    edx = U32((ecx + 0x10u), 0);
    /* 1FDC18: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 1FDC1C: mov ecx, dword ptr [eax + edx] */
    ecx = U32((eax + edx), 0);
    /* 1FDC1F: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 1FDC23: mov eax, dword ptr [edx + 0x10] */
    eax = U32((edx + 0x10u), 0);
    /* 1FDC26: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FDC27: mov ecx, dword ptr [edi + eax] */
    ecx = U32((edi + eax), 0);
    /* 1FDC2A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FDC2B: call 0x1fe630 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FE630)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1FDC30: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDC33: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDC35: jne 0x1fdc50 */
    if (CC_NE(fl)) goto L_1FDC50;
    /* 1FDC37: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 1FDC3A: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1FDC3E: mov word ptr [edx + ebp + 4], bx */
    U16((edx + ebp + 0x4u), 0) = (uint16_t)(LO16(ebx));
    /* 1FDC43: mov ecx, dword ptr [eax + 0x10] */
    ecx = U32((eax + 0x10u), 0);
    /* 1FDC46: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 1FDC49: mov eax, dword ptr [edi + ecx + 0x14] */
    eax = U32((edi + ecx + 0x14u), 0);
    /* 1FDC4D: mov dword ptr [edx + ebp], eax */
    U32((edx + ebp), 0) = (uint32_t)(eax);
L_1FDC50: ;
    /* 1FDC50: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1FDC51: add edi, 0x18 */
    edi = lf_add(&fl, edi, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDC54: cmp bx, word ptr [esp + 0x10] */
    (void)lf_sub(&fl, LO16(ebx), P_U16((esp + 0x10u), 0), 0xFFFFu, 0x8000u);
    /* 1FDC59: jb 0x1fdc11 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1FDC11; }
    /* 1FDC5B: mov edi, dword ptr [esp + 0x28] */
    edi = P_U32((esp + 0x28u), 0);
L_1FDC5F: ;
    /* 1FDC5F: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 1FDC63: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1FDC67: add ecx, 0x14 */
    ecx = lf_add(&fl, ecx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDC6A: add ebp, 8 */
    ebp = lf_add(&fl, ebp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDC6D: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1FDC6E: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 1FDC72: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1FDC76: jne 0x1fdc06 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1FDC06; }
    /* 1FDC78: mov ebp, dword ptr [esp + 0x2c] */
    ebp = P_U32((esp + 0x2Cu), 0);
    /* 1FDC7C: mov ebx, dword ptr [esp + 0x20] */
    ebx = P_U32((esp + 0x20u), 0);
L_1FDC80: ;
    /* 1FDC80: mov ecx, dword ptr [ebp + 0x4c] */
    ecx = U32((ebp + 0x4Cu), 0);
    /* 1FDC83: mov di, word ptr [edi + 0x16] */
    SET_LO16(edi, U16((edi + 0x16u), 0));
    /* 1FDC87: mov dx, word ptr [ecx + 0xe] */
    SET_LO16(edx, U16((ecx + 0xEu), 0));
    /* 1FDC8B: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDC8D: cmp di, bp */
    (void)lf_sub(&fl, LO16(edi), LO16(ebp), 0xFFFFu, 0x8000u);
    /* 1FDC90: mov word ptr [esp + 0x10], dx */
    P_U16((esp + 0x10u), 0) = (uint16_t)(LO16(edx));
    /* 1FDC95: jbe 0x1fdd18 */
    if (CC_BE(fl)) goto L_1FDD18;
    /* 1FDC9B: movzx eax, di */
    eax = LO16(edi);
    /* 1FDC9E: mov dword ptr [esp + 0x2c], ebp */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ebp);
    /* 1FDCA2: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
L_1FDCA6: ;
    /* 1FDCA6: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDCA8: cmp word ptr [esp + 0x10], bx */
    (void)lf_sub(&fl, P_U16((esp + 0x10u), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 1FDCAD: jbe 0x1fdcfb */
    if (CC_BE(fl)) goto L_1FDCFB;
    /* 1FDCAF: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_1FDCB1: ;
    /* 1FDCB1: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 1FDCB5: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 1FDCB8: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 1FDCBC: mov ecx, dword ptr [eax + edx] */
    ecx = U32((eax + edx), 0);
    /* 1FDCBF: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 1FDCC3: mov eax, dword ptr [edx + 0x14] */
    eax = U32((edx + 0x14u), 0);
    /* 1FDCC6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FDCC7: mov ecx, dword ptr [edi + eax] */
    ecx = U32((edi + eax), 0);
    /* 1FDCCA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FDCCB: call 0x1fe630 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FE630)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1FDCD0: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDCD3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDCD5: jne 0x1fdcf0 */
    if (CC_NE(fl)) goto L_1FDCF0;
    /* 1FDCD7: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* 1FDCDA: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1FDCDE: mov word ptr [edx + ebp + 4], bx */
    U16((edx + ebp + 0x4u), 0) = (uint16_t)(LO16(ebx));
    /* 1FDCE3: mov ecx, dword ptr [eax + 0x14] */
    ecx = U32((eax + 0x14u), 0);
    /* 1FDCE6: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* 1FDCE9: mov eax, dword ptr [edi + ecx + 0x14] */
    eax = U32((edi + ecx + 0x14u), 0);
    /* 1FDCED: mov dword ptr [edx + ebp], eax */
    U32((edx + ebp), 0) = (uint32_t)(eax);
L_1FDCF0: ;
    /* 1FDCF0: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1FDCF1: add edi, 0x18 */
    edi = lf_add(&fl, edi, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDCF4: cmp bx, word ptr [esp + 0x10] */
    (void)lf_sub(&fl, LO16(ebx), P_U16((esp + 0x10u), 0), 0xFFFFu, 0x8000u);
    /* 1FDCF9: jb 0x1fdcb1 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1FDCB1; }
L_1FDCFB: ;
    /* 1FDCFB: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 1FDCFF: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1FDD03: add ecx, 0x14 */
    ecx = lf_add(&fl, ecx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDD06: add ebp, 8 */
    ebp = lf_add(&fl, ebp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDD09: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1FDD0A: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 1FDD0E: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1FDD12: jne 0x1fdca6 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1FDCA6; }
    /* 1FDD14: mov ebx, dword ptr [esp + 0x20] */
    ebx = P_U32((esp + 0x20u), 0);
L_1FDD18: ;
    /* 1FDD18: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 1FDD1A: lea eax, [esi + 0x14] */
    eax = (esi + 0x14u);
    /* 1FDD1D: mov dword ptr [esi + 0x18], ebx */
    U32((esi + 0x18u), 0) = (uint32_t)(ebx);
    /* 1FDD20: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 1FDD22: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 1FDD24: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* 1FDD27: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
    /* 1FDD29: mov eax, esi */
    eax = esi;
    /* 1FDD2B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FDD2C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FDD2D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1FDD2E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1FDD2F: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDD32: ret  */
    goto Lret;
L_1FDD33: ;
    /* 1FDD33: push 0x3080b */
    esp -= 4;
    P_U32(esp, 0) = 0x3080Bu;
    /* 1FDD38: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FDD39: call 0x1ff140 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FF140)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1FDD3E: mov esi, eax */
    esi = eax;
    /* 1FDD40: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDD43: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDD45: je 0x1fdd53 */
    if (CC_E(fl)) goto L_1FDD53;
    /* 1FDD47: mov dword ptr [esi + 0x10], 0 */
    U32((esi + 0x10u), 0) = (uint32_t)(0x0u);
    /* 1FDD4E: jmp 0x1fdbc9 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1FDBC9; }
L_1FDD53: ;
    /* 1FDD53: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FDD54: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FDD55: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1FDD56: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDD58: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1FDD59: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDD5C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
