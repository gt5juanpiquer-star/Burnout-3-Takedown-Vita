/* 0x0033A7F0 — elevado automáticamente de 571 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1D13(void);
extern void fn_00339C7B(void);
extern void fn_00339D1A(void);
extern void fn_00339F2C(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0033A7F0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(8085);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_33A7F0: ;
    /* 33A7F0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33A7F1: mov ebp, esp */
    ebp = esp;
    /* 33A7F3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33A7F4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33A7F5: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33A7F7: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 33A7FA: je 0x33a821 */
    if (CC_E(fl)) goto L_33A821;
    /* 33A7FC: cmp word ptr [ecx + 0xd32], 0 */
    (void)lf_sub(&fl, U16((ecx + 0xD32u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 33A804: jbe 0x33a821 */
    if (CC_BE(fl)) goto L_33A821;
    /* 33A806: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 33A80A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33A80B: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33A80E: call 0x339c7b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00339C7B)(P_U32(esp, 0));
    esp += 4;
    /* 33A813: mov edi, eax */
    edi = eax;
    /* 33A815: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33A817: jne 0x33a833 */
    if (CC_NE(fl)) goto L_33A833;
L_33A819: ;
    /* 33A819: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 33A81C: jmp 0x33aa26 */
    goto L_33AA26;
L_33A821: ;
    /* 33A821: push 0x276d */
    esp -= 4;
    P_U32(esp, 0) = 0x276Du;
    /* 33A826: call 0x1d1d13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D13)(P_U32(esp, 0));
    esp += 4;
    /* 33A82B: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 33A82E: jmp 0x33aa27 */
    goto L_33AA27;
L_33A833: ;
    /* 33A833: cmp dword ptr [ebp + 0x18], 4 */
    (void)lf_sub(&fl, U32((ebp + 0x18u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 33A837: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33A838: mov ebx, dword ptr [ebp + 0x14] */
    ebx = U32((ebp + 0x14u), 0);
    /* 33A83B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33A83C: jge 0x33a843 */
    if (CC_GE(fl)) goto L_33A843;
    /* 33A83E: movzx esi, byte ptr [ebx] */
    esi = U8((ebx), 0);
    /* 33A841: jmp 0x33a845 */
    goto L_33A845;
L_33A843: ;
    /* 33A843: mov esi, dword ptr [ebx] */
    esi = U32((ebx), 0);
L_33A845: ;
    /* 33A845: cmp dword ptr [ebp + 0xc], 6 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 33A849: je 0x33a9d9 */
    if (CC_E(fl)) goto L_33A9D9;
    /* 33A84F: cmp dword ptr [ebp + 0xc], 0xffff */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 33A856: jne 0x33a9d0 */
    if (CC_NE(fl)) goto L_33A9D0;
    /* 33A85C: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 33A862: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 33A865: mov dl, al */
    SET_LO8(edx, LO8(eax));
    /* 33A867: mov eax, 0x1001 */
    eax = 0x1001u;
    /* 33A86C: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33A86E: mov byte ptr [ebp + 0x14], dl */
    U8((ebp + 0x14u), 0) = (uint8_t)(LO8(edx));
    /* 33A871: jg 0x33a94b */
    if (CC_G(fl)) goto L_33A94B;
    /* 33A877: je 0x33a945 */
    if (CC_E(fl)) goto L_33A945;
    /* 33A87D: cmp ecx, 0xffffff7f */
    (void)lf_sub(&fl, ecx, 0xFFFFFF7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 33A883: je 0x33a92c */
    if (CC_E(fl)) goto L_33A92C;
    /* 33A889: cmp ecx, -5 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFBu, 0xFFFFFFFFu, 0x80000000u);
    /* 33A88C: je 0x33a907 */
    if (CC_E(fl)) goto L_33A907;
    /* 33A88E: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 33A891: je 0x33a8e6 */
    if (CC_E(fl)) goto L_33A8E6;
    /* 33A893: cmp ecx, 0x20 */
    (void)lf_sub(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 33A896: je 0x33a8c4 */
    if (CC_E(fl)) goto L_33A8C4;
    /* 33A898: cmp ecx, 0x80 */
    (void)lf_sub(&fl, ecx, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 33A89E: jne 0x33a963 */
    if (CC_NE(fl)) goto L_33A963;
    /* 33A8A4: test byte ptr [edi + 0xc], 2 */
    (void)lf_logic(&fl, U8((edi + 0xCu), 0) & 0x2u, 0xFFu, 0x80u);
    /* 33A8A8: je 0x33a963 */
    if (CC_E(fl)) goto L_33A963;
    /* 33A8AE: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 33A8B0: mov dword ptr [edi + 0x80], eax */
    U32((edi + 0x80u), 0) = (uint32_t)(eax);
L_33A8B6: ;
    /* 33A8B6: mov cl, byte ptr [ebp + 0x14] */
    SET_LO8(ecx, U8((ebp + 0x14u), 0));
    /* 33A8B9: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 33A8BF: jmp 0x33aa08 */
    goto L_33AA08;
L_33A8C4: ;
    /* 33A8C4: test byte ptr [edi + 0xc], 6 */
    (void)lf_logic(&fl, U8((edi + 0xCu), 0) & 0x6u, 0xFFu, 0x80u);
    /* 33A8C8: jne 0x33a963 */
    if (CC_NE(fl)) goto L_33A963;
    /* 33A8CE: neg esi */
    esi = lf_neg(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33A8D0: sbb esi, esi */
    esi = lf_sbb(&fl, esi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33A8D2: mov eax, 0x20000 */
    eax = 0x20000u;
    /* 33A8D7: and esi, eax */
    esi = lf_logic(&fl, esi & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33A8D9: and esi, eax */
    esi = lf_logic(&fl, esi & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33A8DB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33A8DC: push 0xfffdffff */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFDFFFFu;
    /* 33A8E1: jmp 0x33a993 */
    goto L_33A993;
L_33A8E6: ;
    /* 33A8E6: mov eax, 0x80000 */
    eax = 0x80000u;
    /* 33A8EB: test dword ptr [edi + 0xc], eax */
    (void)lf_logic(&fl, U32((edi + 0xCu), 0) & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33A8EE: je 0x33a8f4 */
    if (CC_E(fl)) goto L_33A8F4;
    /* 33A8F0: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33A8F2: jne 0x33a915 */
    if (CC_NE(fl)) goto L_33A915;
L_33A8F4: ;
    /* 33A8F4: neg esi */
    esi = lf_neg(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33A8F6: sbb esi, esi */
    esi = lf_sbb(&fl, esi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33A8F8: and esi, eax */
    esi = lf_logic(&fl, esi & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33A8FA: and esi, eax */
    esi = lf_logic(&fl, esi & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33A8FC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33A8FD: push 0xfff7ffff */
    esp -= 4;
    P_U32(esp, 0) = 0xFFF7FFFFu;
    /* 33A902: jmp 0x33a993 */
    goto L_33A993;
L_33A907: ;
    /* 33A907: mov eax, 0x100000 */
    eax = 0x100000u;
    /* 33A90C: test dword ptr [edi + 0xc], eax */
    (void)lf_logic(&fl, U32((edi + 0xCu), 0) & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33A90F: je 0x33a91c */
    if (CC_E(fl)) goto L_33A91C;
    /* 33A911: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33A913: je 0x33a91c */
    if (CC_E(fl)) goto L_33A91C;
L_33A915: ;
    /* 33A915: mov cl, dl */
    SET_LO8(ecx, LO8(edx));
    /* 33A917: jmp 0x33a9ca */
    goto L_33A9CA;
L_33A91C: ;
    /* 33A91C: neg esi */
    esi = lf_neg(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33A91E: sbb esi, esi */
    esi = lf_sbb(&fl, esi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33A920: and esi, eax */
    esi = lf_logic(&fl, esi & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33A922: and esi, eax */
    esi = lf_logic(&fl, esi & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33A924: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33A925: push 0xffefffff */
    esp -= 4;
    P_U32(esp, 0) = 0xFFEFFFFFu;
    /* 33A92A: jmp 0x33a993 */
    goto L_33A993;
L_33A92C: ;
    /* 33A92C: test byte ptr [edi + 0xc], 2 */
    (void)lf_logic(&fl, U8((edi + 0xCu), 0) & 0x2u, 0xFFu, 0x80u);
    /* 33A930: je 0x33a963 */
    if (CC_E(fl)) goto L_33A963;
    /* 33A932: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33A934: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33A936: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 33A939: mov word ptr [edi + 0x80], ax */
    U16((edi + 0x80u), 0) = (uint16_t)(LO16(eax));
    /* 33A940: jmp 0x33a8b6 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_33A8B6; }
L_33A945: ;
    /* 33A945: push dword ptr [edi + 0x5c] */
    { uint32_t lf_v = U32((edi + 0x5Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33A948: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33A949: jmp 0x33a9b3 */
    goto L_33A9B3;
L_33A94B: ;
    /* 33A94B: sub ecx, 0x1002 */
    ecx = lf_sub(&fl, ecx, 0x1002u, 0xFFFFFFFFu, 0x80000000u);
    /* 33A951: je 0x33a9af */
    if (CC_E(fl)) goto L_33A9AF;
    /* 33A953: sub ecx, 3 */
    ecx = lf_sub(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 33A956: je 0x33a9a7 */
    if (CC_E(fl)) goto L_33A9A7;
    /* 33A958: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33A959: je 0x33a99f */
    if (CC_E(fl)) goto L_33A99F;
    /* 33A95B: sub ecx, 0x2ffb */
    ecx = lf_sub(&fl, ecx, 0x2FFBu, 0xFFFFFFFFu, 0x80000000u);
    /* 33A961: je 0x33a96d */
    if (CC_E(fl)) goto L_33A96D;
L_33A963: ;
    /* 33A963: mov cl, dl */
    SET_LO8(ecx, LO8(edx));
    /* 33A965: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 33A96B: jmp 0x33a9e5 */
    goto L_33A9E5;
L_33A96D: ;
    /* 33A96D: test byte ptr [edi + 0xc], 4 */
    (void)lf_logic(&fl, U8((edi + 0xCu), 0) & 0x4u, 0xFFu, 0x80u);
    /* 33A971: jne 0x33a963 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_33A963; }
    /* 33A973: cmp dword ptr [ebp + 0x18], 4 */
    (void)lf_sub(&fl, U32((ebp + 0x18u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 33A977: jne 0x33a8b6 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_33A8B6; }
    /* 33A97D: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 33A980: cmp ebx, dword ptr [eax + 0xaec] */
    (void)lf_sub(&fl, ebx, U32((eax + 0xAECu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33A986: jne 0x33a8b6 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_33A8B6; }
    /* 33A98C: push 0x2000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x2000000u;
    /* 33A991: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
L_33A993: ;
    /* 33A993: mov ecx, edi */
    ecx = edi;
    /* 33A995: call 0x339d1a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00339D1A)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33A99A: jmp 0x33a8b6 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_33A8B6; }
L_33A99F: ;
    /* 33A99F: mov dword ptr [edi + 0x54], esi */
    U32((edi + 0x54u), 0) = (uint32_t)(esi);
    /* 33A9A2: jmp 0x33a8b6 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_33A8B6; }
L_33A9A7: ;
    /* 33A9A7: mov dword ptr [edi + 0x50], esi */
    U32((edi + 0x50u), 0) = (uint32_t)(esi);
    /* 33A9AA: jmp 0x33a8b6 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_33A8B6; }
L_33A9AF: ;
    /* 33A9AF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33A9B0: push dword ptr [edi + 0x58] */
    { uint32_t lf_v = U32((edi + 0x58u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
L_33A9B3: ;
    /* 33A9B3: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 33A9B6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33A9B7: call 0x339f2c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00339F2C)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 33A9BC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33A9BE: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 33A9C1: jge 0x33a8b6 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_33A8B6; }
    /* 33A9C7: mov cl, byte ptr [ebp + 0x14] */
    SET_LO8(ecx, U8((ebp + 0x14u), 0));
L_33A9CA: ;
    /* 33A9CA: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
L_33A9D0: ;
    /* 33A9D0: mov dword ptr [ebp - 4], 0x2726 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x2726u);
    /* 33A9D7: jmp 0x33aa08 */
    goto L_33AA08;
L_33A9D9: ;
    /* 33A9D9: test byte ptr [edi + 0xc], 2 */
    (void)lf_logic(&fl, U8((edi + 0xCu), 0) & 0x2u, 0xFFu, 0x80u);
    /* 33A9DD: je 0x33a9e5 */
    if (CC_E(fl)) goto L_33A9E5;
    /* 33A9DF: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 33A9E2: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33A9E3: je 0x33a9ee */
    if (CC_E(fl)) goto L_33A9EE;
L_33A9E5: ;
    /* 33A9E5: mov dword ptr [ebp - 4], 0x273a */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x273Au);
    /* 33A9EC: jmp 0x33aa08 */
    goto L_33AA08;
L_33A9EE: ;
    /* 33A9EE: neg esi */
    esi = lf_neg(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33A9F0: sbb esi, esi */
    esi = lf_sbb(&fl, esi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33A9F2: mov eax, 0x200000 */
    eax = 0x200000u;
    /* 33A9F7: and esi, eax */
    esi = lf_logic(&fl, esi & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33A9F9: and esi, eax */
    esi = lf_logic(&fl, esi & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33A9FB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33A9FC: push 0xffdfffff */
    esp -= 4;
    P_U32(esp, 0) = 0xFFDFFFFFu;
    /* 33AA01: mov ecx, edi */
    ecx = edi;
    /* 33AA03: call 0x339d1a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00339D1A)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_33AA08: ;
    /* 33AA08: cmp dword ptr [ebp - 4], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 33AA0C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33AA0D: mov dword ptr [edi + 8], 0x2b434f53 */
    U32((edi + 0x8u), 0) = (uint32_t)(0x2B434F53u);
    /* 33AA14: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 33AA15: je 0x33aa24 */
    if (CC_E(fl)) goto L_33AA24;
    /* 33AA17: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33AA1A: call 0x1d1d13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D13)(P_U32(esp, 0));
    esp += 4;
    /* 33AA1F: jmp 0x33a819 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_33A819; }
L_33AA24: ;
    /* 33AA24: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_33AA26: ;
    /* 33AA26: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_33AA27: ;
    /* 33AA27: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 33AA28: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
