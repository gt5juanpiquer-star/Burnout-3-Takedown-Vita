/* 0x00073260 — elevado automáticamente de 617 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000734E0(void);
extern void fn_00073690(void);
extern void fn_00073B50(void);
extern void fn_00073BF0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00073260(uint32_t eax)
{
    XB_COV(1913);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_73260: ;
    /* 73260: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 73261: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 73262: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 73263: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 73264: mov esi, eax */
    esi = eax;
    /* 73266: mov cl, byte ptr [esi + 0x178] */
    SET_LO8(ecx, U8((esi + 0x178u), 0));
    /* 7326C: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 7326E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 73270: cmp cl, bl */
    (void)lf_sub(&fl, LO8(ecx), LO8(ebx), 0xFFu, 0x80u);
    /* 73272: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 73275: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 73276: mov byte ptr [esi + 0x174], bl */
    U8((esi + 0x174u), 0) = (uint8_t)(LO8(ebx));
    /* 7327C: mov byte ptr [esi + 0x175], bl */
    U8((esi + 0x175u), 0) = (uint8_t)(LO8(ebx));
    /* 73282: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 73283: mov edi, eax */
    edi = eax;
    /* 73285: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 73287: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 73289: jle 0x73341 */
    if (CC_LE(fl)) goto L_73341;
    /* 7328F: mov ecx, 0x73bf3c */
    ecx = 0x73BF3Cu;
    /* 73294: mov edx, edi */
    edx = edi;
    /* 73296: jmp 0x732a0 */
    goto L_732A0;
L_732A0: ;
    /* 732A0: movsx ebp, byte ptr [ecx] */
    ebp = SX8(U8((ecx), 0));
    /* 732A3: add al, byte ptr [ebp + 0x73a502] */
    SET_LO8(eax, lf_add(&fl, LO8(eax), U8((ebp + 0x73A502u), 0), 0xFFu, 0x80u));
    /* 732A9: add ecx, 0x27e0 */
    ecx = lf_add(&fl, ecx, 0x27E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 732AF: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 732B0: jne 0x732a0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_732A0; }
    /* 732B2: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 732B4: jbe 0x73341 */
    if (CC_BE(fl)) goto L_73341;
    /* 732BA: mov dword ptr [esi + 4], ebx */
    U32((esi + 0x4u), 0) = (uint32_t)(ebx);
    /* 732BD: movzx ecx, byte ptr [esi + 0x174] */
    ecx = U8((esi + 0x174u), 0);
    /* 732C4: mov dword ptr [esi + ecx*4 + 0x78], ebx */
    U32((esi + ecx * 4 + 0x78u), 0) = (uint32_t)(ebx);
    /* 732C8: movzx edx, byte ptr [esi + 0x174] */
    edx = U8((esi + 0x174u), 0);
    /* 732CF: mov dword ptr [esi + edx*4 + 0xec], ebx */
    U32((esi + edx * 4 + 0xECu), 0) = (uint32_t)(ebx);
    /* 732D6: inc byte ptr [esi + 0x174] */
    { uint32_t lf_c = fl.cf;
      U8((esi + 0x174u), 0) = (uint8_t)(lf_inc(&fl, U8((esi + 0x174u), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 732DC: call 0x734e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000734E0)(esi);
    /* 732E1: movzx eax, byte ptr [esi + 0x174] */
    eax = U8((esi + 0x174u), 0);
    /* 732E8: mov dword ptr [esi + eax*4 + 4], 1 */
    U32((esi + eax * 4 + 0x4u), 0) = (uint32_t)(0x1u);
    /* 732F0: movzx ecx, byte ptr [esi + 0x174] */
    ecx = U8((esi + 0x174u), 0);
    /* 732F7: mov dword ptr [esi + ecx*4 + 0x78], ebx */
    U32((esi + ecx * 4 + 0x78u), 0) = (uint32_t)(ebx);
    /* 732FB: movzx edx, byte ptr [esi + 0x174] */
    edx = U8((esi + 0x174u), 0);
    /* 73302: mov dword ptr [esi + edx*4 + 0xec], ebx */
    U32((esi + edx * 4 + 0xECu), 0) = (uint32_t)(ebx);
    /* 73309: mov cl, byte ptr [esi + 0x174] */
    SET_LO8(ecx, U8((esi + 0x174u), 0));
    /* 7330F: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 73311: mov byte ptr [esi + 0x174], cl */
    U8((esi + 0x174u), 0) = (uint8_t)(LO8(ecx));
    /* 73317: movzx eax, cl */
    eax = LO8(ecx);
    /* 7331A: mov dword ptr [esi + eax*4 + 4], 6 */
    U32((esi + eax * 4 + 0x4u), 0) = (uint32_t)(0x6u);
    /* 73322: movzx ecx, byte ptr [esi + 0x174] */
    ecx = U8((esi + 0x174u), 0);
    /* 73329: mov dword ptr [esi + ecx*4 + 0x78], ebx */
    U32((esi + ecx * 4 + 0x78u), 0) = (uint32_t)(ebx);
    /* 7332D: movzx edx, byte ptr [esi + 0x174] */
    edx = U8((esi + 0x174u), 0);
    /* 73334: mov dword ptr [esi + edx*4 + 0xec], ebx */
    U32((esi + edx * 4 + 0xECu), 0) = (uint32_t)(ebx);
    /* 7333B: inc byte ptr [esi + 0x174] */
    { uint32_t lf_c = fl.cf;
      U8((esi + 0x174u), 0) = (uint8_t)(lf_inc(&fl, U8((esi + 0x174u), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
L_73341: ;
    /* 73341: xor dl, dl */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ LO8(edx), 0xFFu, 0x80u));
    /* 73343: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 73345: mov byte ptr [esp + 0x10], bl */
    P_U8((esp + 0x10u), 0) = (uint8_t)(LO8(ebx));
    /* 73349: jle 0x733f6 */
    if (CC_LE(fl)) goto L_733F6;
    /* 7334F: mov ebp, 0x73bce4 */
    ebp = 0x73BCE4u;
L_73354: ;
    /* 73354: mov al, byte ptr [ebp] */
    SET_LO8(eax, U8((ebp), 0));
    /* 73357: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 73359: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 7335B: je 0x73362 */
    if (CC_E(fl)) goto L_73362;
    /* 7335D: mov ecx, 1 */
    ecx = 0x1u;
L_73362: ;
    /* 73362: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 73364: je 0x73367 */
    if (CC_E(fl)) goto L_73367;
    /* 73366: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_73367: ;
    /* 73367: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 73369: je 0x7336c */
    if (CC_E(fl)) goto L_7336C;
    /* 7336B: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_7336C: ;
    /* 7336C: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 7336E: jle 0x73372 */
    if (CC_LE(fl)) goto L_73372;
    /* 73370: mov dl, 1 */
    SET_LO8(edx, 0x1u);
L_73372: ;
    /* 73372: test al, 8 */
    (void)lf_logic(&fl, LO8(eax) & 0x8u, 0xFFu, 0x80u);
    /* 73374: je 0x7337b */
    if (CC_E(fl)) goto L_7337B;
    /* 73376: mov byte ptr [esp + 0x10], 1 */
    P_U8((esp + 0x10u), 0) = (uint8_t)(0x1u);
L_7337B: ;
    /* 7337B: add ebp, 0x27e0 */
    ebp = lf_add(&fl, ebp, 0x27E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 73381: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 73382: jne 0x73354 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_73354; }
    /* 73384: cmp dl, bl */
    (void)lf_sub(&fl, LO8(edx), LO8(ebx), 0xFFu, 0x80u);
    /* 73386: je 0x733f6 */
    if (CC_E(fl)) goto L_733F6;
    /* 73388: movzx eax, byte ptr [esi + 0x174] */
    eax = U8((esi + 0x174u), 0);
    /* 7338F: mov dword ptr [esi + eax*4 + 4], 7 */
    U32((esi + eax * 4 + 0x4u), 0) = (uint32_t)(0x7u);
    /* 73397: movzx ecx, byte ptr [esi + 0x174] */
    ecx = U8((esi + 0x174u), 0);
    /* 7339E: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 733A2: mov dword ptr [esi + ecx*4 + 0x78], ebx */
    U32((esi + ecx * 4 + 0x78u), 0) = (uint32_t)(ebx);
    /* 733A6: movzx edx, byte ptr [esi + 0x174] */
    edx = U8((esi + 0x174u), 0);
    /* 733AD: mov dword ptr [esi + edx*4 + 0xec], ebx */
    U32((esi + edx * 4 + 0xECu), 0) = (uint32_t)(ebx);
    /* 733B4: mov dl, byte ptr [esi + 0x174] */
    SET_LO8(edx, U8((esi + 0x174u), 0));
    /* 733BA: inc dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_inc(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 733BC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 733BD: mov byte ptr [esi + 0x174], dl */
    U8((esi + 0x174u), 0) = (uint8_t)(LO8(edx));
    /* 733C3: call 0x73690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00073690)(esi, P_U32(esp, 0));
    esp += 4;
    /* 733C8: movzx ecx, byte ptr [esi + 0x174] */
    ecx = U8((esi + 0x174u), 0);
    /* 733CF: mov dword ptr [esi + ecx*4 + 4], 2 */
    U32((esi + ecx * 4 + 0x4u), 0) = (uint32_t)(0x2u);
    /* 733D7: movzx edx, byte ptr [esi + 0x174] */
    edx = U8((esi + 0x174u), 0);
    /* 733DE: mov dword ptr [esi + edx*4 + 0x78], ebx */
    U32((esi + edx * 4 + 0x78u), 0) = (uint32_t)(ebx);
    /* 733E2: movzx eax, byte ptr [esi + 0x174] */
    eax = U8((esi + 0x174u), 0);
    /* 733E9: mov dword ptr [esi + eax*4 + 0xec], ebx */
    U32((esi + eax * 4 + 0xECu), 0) = (uint32_t)(ebx);
    /* 733F0: inc byte ptr [esi + 0x174] */
    { uint32_t lf_c = fl.cf;
      U8((esi + 0x174u), 0) = (uint8_t)(lf_inc(&fl, U8((esi + 0x174u), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
L_733F6: ;
    /* 733F6: cmp byte ptr [esi + 0x178], bl */
    (void)lf_sub(&fl, U8((esi + 0x178u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 733FC: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 73401: je 0x73454 */
    if (CC_E(fl)) goto L_73454;
    /* 73403: mov eax, dword ptr [eax + 0x1b8] */
    eax = U32((eax + 0x1B8u), 0);
    /* 73409: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 7340B: mov ecx, eax */
    ecx = eax;
    /* 7340D: call dword ptr [edx + 0xa0] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xA0u), 0))(ecx);
    /* 73413: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 73415: je 0x73424 */
    if (CC_E(fl)) goto L_73424;
    /* 73417: mov dl, byte ptr [esp + 0x10] */
    SET_LO8(edx, P_U8((esp + 0x10u), 0));
    /* 7341B: mov eax, esi */
    eax = esi;
    /* 7341D: call 0x73bf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00073BF0)(eax, edx);
    /* 73422: jmp 0x73495 */
    goto L_73495;
L_73424: ;
    /* 73424: movzx eax, byte ptr [esi + 0x174] */
    eax = U8((esi + 0x174u), 0);
    /* 7342B: mov dword ptr [esi + eax*4 + 4], 0x14 */
    U32((esi + eax * 4 + 0x4u), 0) = (uint32_t)(0x14u);
    /* 73433: movzx ecx, byte ptr [esi + 0x174] */
    ecx = U8((esi + 0x174u), 0);
    /* 7343A: mov dword ptr [esi + ecx*4 + 0x78], ebx */
    U32((esi + ecx * 4 + 0x78u), 0) = (uint32_t)(ebx);
    /* 7343E: movzx edx, byte ptr [esi + 0x174] */
    edx = U8((esi + 0x174u), 0);
    /* 73445: mov dword ptr [esi + edx*4 + 0xec], ebx */
    U32((esi + edx * 4 + 0xECu), 0) = (uint32_t)(ebx);
    /* 7344C: inc byte ptr [esi + 0x174] */
    { uint32_t lf_c = fl.cf;
      U8((esi + 0x174u), 0) = (uint8_t)(lf_inc(&fl, U8((esi + 0x174u), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 73452: jmp 0x73495 */
    goto L_73495;
L_73454: ;
    /* 73454: movzx ecx, byte ptr [esi + 0x174] */
    ecx = U8((esi + 0x174u), 0);
    /* 7345B: mov dword ptr [esi + ecx*4 + 4], 0x13 */
    U32((esi + ecx * 4 + 0x4u), 0) = (uint32_t)(0x13u);
    /* 73463: movzx edx, byte ptr [esi + 0x174] */
    edx = U8((esi + 0x174u), 0);
    /* 7346A: mov dword ptr [esi + edx*4 + 0x78], ebx */
    U32((esi + edx * 4 + 0x78u), 0) = (uint32_t)(ebx);
    /* 7346E: movzx ecx, byte ptr [esi + 0x174] */
    ecx = U8((esi + 0x174u), 0);
    /* 73475: mov dword ptr [esi + ecx*4 + 0xec], ebx */
    U32((esi + ecx * 4 + 0xECu), 0) = (uint32_t)(ebx);
    /* 7347C: inc byte ptr [esi + 0x174] */
    { uint32_t lf_c = fl.cf;
      U8((esi + 0x174u), 0) = (uint8_t)(lf_inc(&fl, U8((esi + 0x174u), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 73482: cmp dword ptr [eax + 0x1bc], 0x4d55d0 */
    (void)lf_sub(&fl, U32((eax + 0x1BCu), 0), 0x4D55D0u, 0xFFFFFFFFu, 0x80000000u);
    /* 7348C: jne 0x73495 */
    if (CC_NE(fl)) goto L_73495;
    /* 7348E: mov eax, esi */
    eax = esi;
    /* 73490: call 0x73b50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00073B50)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
L_73495: ;
    /* 73495: movzx edx, byte ptr [esi + 0x174] */
    edx = U8((esi + 0x174u), 0);
    /* 7349C: mov dword ptr [esi + edx*4 + 4], 2 */
    U32((esi + edx * 4 + 0x4u), 0) = (uint32_t)(0x2u);
    /* 734A4: movzx eax, byte ptr [esi + 0x174] */
    eax = U8((esi + 0x174u), 0);
    /* 734AB: mov dword ptr [esi + eax*4 + 0x78], ebx */
    U32((esi + eax * 4 + 0x78u), 0) = (uint32_t)(ebx);
    /* 734AF: movzx ecx, byte ptr [esi + 0x174] */
    ecx = U8((esi + 0x174u), 0);
    /* 734B6: mov dword ptr [esi + ecx*4 + 0xec], ebx */
    U32((esi + ecx * 4 + 0xECu), 0) = (uint32_t)(ebx);
    /* 734BD: mov al, byte ptr [esi + 0x174] */
    SET_LO8(eax, U8((esi + 0x174u), 0));
    /* 734C3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 734C4: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 734C6: mov byte ptr [esi + 0x174], al */
    U8((esi + 0x174u), 0) = (uint8_t)(LO8(eax));
    /* 734CC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 734CD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 734CE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 734CF: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 734D0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
