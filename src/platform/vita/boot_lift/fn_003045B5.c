/* 0x003045B5 — elevado automáticamente de 762 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00302166(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_003045B5(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(7496);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(352), esp;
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
    esp = lf_base + 352 - 40;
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
L_3045B5: ;
    /* 3045B5: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3045B6: mov ebp, esp */
    ebp = esp;
    /* 3045B8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3045B9: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3045BD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3045BE: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 3045C1: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3045C3: jne 0x3045cc */
    if (CC_NE(fl)) goto L_3045CC;
    /* 3045C5: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 3045C7: jmp 0x3048a9 */
    goto L_3048A9;
L_3045CC: ;
    /* 3045CC: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 3045CF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3045D0: mov eax, dword ptr [esi + 0xe0] */
    eax = U32((esi + 0xE0u), 0);
    /* 3045D6: add eax, dword ptr [esi] */
    eax = lf_add(&fl, eax, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3045D8: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 3045DA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3045DB: push dword ptr [esi + 0xc4] */
    { uint32_t lf_v = U32((esi + 0xC4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3045E1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3045E2: call 0x302166 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00302166)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 3045E7: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 3045EA: je 0x3045f3 */
    if (CC_E(fl)) goto L_3045F3;
    /* 3045EC: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 3045EE: jmp 0x3048a9 */
    goto L_3048A9;
L_3045F3: ;
    /* 3045F3: mov ax, word ptr [esi + 0xe0] */
    SET_LO16(eax, U16((esi + 0xE0u), 0));
    /* 3045FA: mov word ptr [esi + 0x124], ax */
    U16((esi + 0x124u), 0) = (uint16_t)(LO16(eax));
    /* 304601: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 304604: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 304606: and cl, 3 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x3u, 0xFFu, 0x80u));
    /* 304609: mov byte ptr [esi + 0x128], cl */
    U8((esi + 0x128u), 0) = (uint8_t)(LO8(ecx));
    /* 30460F: mov al, byte ptr [eax + 1] */
    SET_LO8(eax, U8((eax + 0x1u), 0));
    /* 304612: mov byte ptr [esi + 0x129], al */
    U8((esi + 0x129u), 0) = (uint8_t)(LO8(eax));
    /* 304618: movzx eax, byte ptr [esi + 0xf9] */
    eax = U8((esi + 0xF9u), 0);
    /* 30461F: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 304620: je 0x304675 */
    if (CC_E(fl)) goto L_304675;
    /* 304622: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 304623: je 0x30464e */
    if (CC_E(fl)) goto L_30464E;
    /* 304625: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 304626: jne 0x3046a0 */
    if (CC_NE(fl)) goto L_3046A0;
    /* 304628: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 30462A: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 30462D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30462E: mov eax, dword ptr [esi + 0xe0] */
    eax = U32((esi + 0xE0u), 0);
    /* 304634: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 304636: lea eax, [eax + ecx + 2] */
    eax = (eax + ecx + 0x2u);
    /* 30463A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30463B: push dword ptr [esi + 0xc4] */
    { uint32_t lf_v = U32((esi + 0xC4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304641: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304642: call 0x302166 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00302166)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 304647: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 30464A: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 30464C: jmp 0x30469a */
    goto L_30469A;
L_30464E: ;
    /* 30464E: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 304650: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 304653: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304654: mov eax, dword ptr [esi + 0xe0] */
    eax = U32((esi + 0xE0u), 0);
    /* 30465A: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 30465C: lea eax, [eax + ecx + 2] */
    eax = (eax + ecx + 0x2u);
    /* 304660: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304661: push dword ptr [esi + 0xc4] */
    { uint32_t lf_v = U32((esi + 0xC4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304667: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304668: call 0x302166 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00302166)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 30466D: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 304670: movzx eax, word ptr [eax] */
    eax = U16((eax), 0);
    /* 304673: jmp 0x30469a */
    goto L_30469A;
L_304675: ;
    /* 304675: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 304677: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 30467A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30467B: mov eax, dword ptr [esi + 0xe0] */
    eax = U32((esi + 0xE0u), 0);
    /* 304681: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 304683: lea eax, [eax + ecx + 2] */
    eax = (eax + ecx + 0x2u);
    /* 304687: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304688: push dword ptr [esi + 0xc4] */
    { uint32_t lf_v = U32((esi + 0xC4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30468E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30468F: call 0x302166 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00302166)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 304694: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 304697: movzx eax, byte ptr [eax] */
    eax = U8((eax), 0);
L_30469A: ;
    /* 30469A: mov dword ptr [esi + 0x12c], eax */
    U32((esi + 0x12Cu), 0) = (uint32_t)(eax);
L_3046A0: ;
    /* 3046A0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3046A1: movzx edi, byte ptr [esi + 0xf8] */
    edi = U8((esi + 0xF8u), 0);
    /* 3046A8: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 3046AB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3046AC: mov eax, dword ptr [esi + 0xe0] */
    eax = U32((esi + 0xE0u), 0);
    /* 3046B2: add eax, dword ptr [esi] */
    eax = lf_add(&fl, eax, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3046B4: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3046B5: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 3046B7: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3046B8: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3046BA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3046BB: push dword ptr [esi + 0xc4] */
    { uint32_t lf_v = U32((esi + 0xC4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3046C1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3046C2: call 0x302166 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00302166)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 3046C7: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 3046CA: mov al, byte ptr [eax] */
    SET_LO8(eax, U8((eax), 0));
    /* 3046CC: or dword ptr [esi + 0x134], 0xffffffff */
    U32((esi + 0x134u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x134u), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 3046D3: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 3046D5: mov byte ptr [esi + 0x138], al */
    U8((esi + 0x138u), 0) = (uint8_t)(LO8(eax));
    /* 3046DB: jne 0x30473c */
    if (CC_NE(fl)) goto L_30473C;
    /* 3046DD: and dword ptr [esi + 0x130], 0 */
    U32((esi + 0x130u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x130u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3046E4: lea eax, [esi + 0x12c] */
    eax = (esi + 0x12Cu);
    /* 3046EA: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 3046EC: and dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3046EF: mov dword ptr [esi + 0x134], ecx */
    U32((esi + 0x134u), 0) = (uint32_t)(ecx);
    /* 3046F5: mov byte ptr [esi + 0x141], 1 */
    U8((esi + 0x141u), 0) = (uint8_t)(0x1u);
    /* 3046FC: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 3046FF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304700: mov eax, dword ptr [esi + 0xe0] */
    eax = U32((esi + 0xE0u), 0);
    /* 304706: add eax, dword ptr [esi] */
    eax = lf_add(&fl, eax, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 304708: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 30470A: lea eax, [eax + edi + 1] */
    eax = (eax + edi + 0x1u);
    /* 30470E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30470F: push dword ptr [esi + 0xc4] */
    { uint32_t lf_v = U32((esi + 0xC4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304715: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304716: call 0x302166 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00302166)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 30471B: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 30471E: cmp byte ptr [eax], 0 */
    (void)lf_sub(&fl, U8((eax), 0), 0x0u, 0xFFu, 0x80u);
    /* 304721: jbe 0x30477a */
    if (CC_BE(fl)) goto L_30477A;
    /* 304723: cmp dword ptr [esi + 0xf4], 0 */
    (void)lf_sub(&fl, U32((esi + 0xF4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 30472A: je 0x304736 */
    if (CC_E(fl)) goto L_304736;
    /* 30472C: mov ax, word ptr [eax + 1] */
    SET_LO16(eax, U16((eax + 0x1u), 0));
    /* 304730: mov word ptr [ebp - 4], ax */
    U16((ebp + 0xFFFFFFFCu), 0) = (uint16_t)(LO16(eax));
    /* 304734: jmp 0x30477a */
    goto L_30477A;
L_304736: ;
    /* 304736: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 30473A: jmp 0x30477a */
    goto L_30477A;
L_30473C: ;
    /* 30473C: cmp al, 8 */
    (void)lf_sub(&fl, LO8(eax), 0x8u, 0xFFu, 0x80u);
    /* 30473E: jb 0x30477a */
    if (CC_B(fl)) goto L_30477A;
    /* 304740: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 304743: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304744: mov eax, dword ptr [esi + 0xe0] */
    eax = U32((esi + 0xE0u), 0);
    /* 30474A: add eax, dword ptr [esi] */
    eax = lf_add(&fl, eax, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 30474C: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 30474E: lea eax, [eax + edi + 1] */
    eax = (eax + edi + 0x1u);
    /* 304752: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304753: push dword ptr [esi + 0xc4] */
    { uint32_t lf_v = U32((esi + 0xC4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304759: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30475A: call 0x302166 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00302166)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 30475F: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 304762: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 304764: mov dword ptr [esi + 0x130], ecx */
    U32((esi + 0x130u), 0) = (uint32_t)(ecx);
    /* 30476A: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 30476D: mov dword ptr [esi + 0x134], eax */
    U32((esi + 0x134u), 0) = (uint32_t)(eax);
    /* 304773: mov byte ptr [esi + 0x141], 0 */
    U8((esi + 0x141u), 0) = (uint8_t)(0x0u);
L_30477A: ;
    /* 30477A: movzx cx, byte ptr [esi + 0xf8] */
    SET_LO16(ecx, U8((esi + 0xF8u), 0));
    /* 304782: movzx ax, byte ptr [esi + 0x138] */
    SET_LO16(eax, U8((esi + 0x138u), 0));
    /* 30478A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 30478B: lea ecx, [eax + ecx + 3] */
    ecx = (eax + ecx + 0x3u);
    /* 30478F: mov word ptr [esi + 0x126], cx */
    U16((esi + 0x126u), 0) = (uint16_t)(LO16(ecx));
    /* 304796: cmp dword ptr [esi + 0xf4], 0 */
    (void)lf_sub(&fl, U32((esi + 0xF4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 30479D: je 0x304828 */
    if (CC_E(fl)) goto L_304828;
    /* 3047A3: movzx eax, byte ptr [esi + 0x11a] */
    eax = U8((esi + 0x11Au), 0);
    /* 3047AA: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3047AB: je 0x304802 */
    if (CC_E(fl)) goto L_304802;
    /* 3047AD: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3047AE: je 0x3047dc */
    if (CC_E(fl)) goto L_3047DC;
    /* 3047B0: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3047B1: jne 0x304848 */
    if (CC_NE(fl)) goto L_304848;
    /* 3047B7: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 3047BA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3047BB: movzx eax, cx */
    eax = LO16(ecx);
    /* 3047BE: add eax, dword ptr [esi + 0xe0] */
    eax = lf_add(&fl, eax, U32((esi + 0xE0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3047C4: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 3047C6: add eax, dword ptr [esi] */
    eax = lf_add(&fl, eax, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3047C8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3047C9: push dword ptr [esi + 0xc4] */
    { uint32_t lf_v = U32((esi + 0xC4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3047CF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3047D0: call 0x302166 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00302166)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 3047D5: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 3047D8: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 3047DA: jmp 0x30484b */
    goto L_30484B;
L_3047DC: ;
    /* 3047DC: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 3047DF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3047E0: movzx eax, cx */
    eax = LO16(ecx);
    /* 3047E3: add eax, dword ptr [esi + 0xe0] */
    eax = lf_add(&fl, eax, U32((esi + 0xE0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3047E9: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 3047EB: add eax, dword ptr [esi] */
    eax = lf_add(&fl, eax, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3047ED: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3047EE: push dword ptr [esi + 0xc4] */
    { uint32_t lf_v = U32((esi + 0xC4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3047F4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3047F5: call 0x302166 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00302166)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 3047FA: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 3047FD: movzx eax, word ptr [eax] */
    eax = U16((eax), 0);
    /* 304800: jmp 0x30484b */
    goto L_30484B;
L_304802: ;
    /* 304802: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 304805: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304806: movzx eax, cx */
    eax = LO16(ecx);
    /* 304809: add eax, dword ptr [esi + 0xe0] */
    eax = lf_add(&fl, eax, U32((esi + 0xE0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 30480F: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 304811: add eax, dword ptr [esi] */
    eax = lf_add(&fl, eax, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 304813: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304814: push dword ptr [esi + 0xc4] */
    { uint32_t lf_v = U32((esi + 0xC4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30481A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30481B: call 0x302166 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00302166)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 304820: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 304823: movzx eax, byte ptr [eax] */
    eax = U8((eax), 0);
    /* 304826: jmp 0x30484b */
    goto L_30484B;
L_304828: ;
    /* 304828: mov eax, dword ptr [esi + 0x100] */
    eax = U32((esi + 0x100u), 0);
    /* 30482E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 304830: movzx ecx, cx */
    ecx = LO16(ecx);
    /* 304833: ja 0x304838 */
    if (CC_A(fl)) goto L_304838;
    /* 304835: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
L_304838: ;
    /* 304838: sub eax, dword ptr [esi + 0x110] */
    eax = lf_sub(&fl, eax, U32((esi + 0x110u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 30483E: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 304840: sub eax, dword ptr [esi + 0xe0] */
    eax = lf_sub(&fl, eax, U32((esi + 0xE0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 304846: jmp 0x30484b */
    goto L_30484B;
L_304848: ;
    /* 304848: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
L_30484B: ;
    /* 30484B: cmp word ptr [ebp - 4], 0 */
    (void)lf_sub(&fl, U16((ebp + 0xFFFFFFFCu), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 304850: jne 0x304855 */
    if (CC_NE(fl)) goto L_304855;
    /* 304852: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
L_304855: ;
    /* 304855: mov word ptr [esi + 0x13a], ax */
    U16((esi + 0x13Au), 0) = (uint16_t)(LO16(eax));
    /* 30485C: movzx cx, byte ptr [esi + 0x11b] */
    SET_LO16(ecx, U8((esi + 0x11Bu), 0));
    /* 304864: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 304866: add word ptr [esi + 0x126], cx */
    U16((esi + 0x126u), 0) = (uint16_t)(lf_add(&fl, U16((esi + 0x126u), 0), LO16(ecx), 0xFFFFu, 0x8000u));
    /* 30486D: mov ax, word ptr [ebp - 4] */
    SET_LO16(eax, U16((ebp + 0xFFFFFFFCu), 0));
    /* 304871: mov word ptr [esi + 0x13e], ax */
    U16((esi + 0x13Eu), 0) = (uint16_t)(LO16(eax));
    /* 304878: movzx eax, word ptr [esi + 0x126] */
    eax = U16((esi + 0x126u), 0);
    /* 30487F: add dword ptr [esi + 0xe0], eax */
    U32((esi + 0xE0u), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0xE0u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 304885: mov eax, dword ptr [esi + 0xe0] */
    eax = U32((esi + 0xE0u), 0);
    /* 30488B: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 30488E: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 304890: ja 0x3048a7 */
    if (CC_A(fl)) goto L_3048A7;
    /* 304892: jne 0x3048a3 */
    if (CC_NE(fl)) goto L_3048A3;
    /* 304894: mov eax, dword ptr [esi + 0x120] */
    eax = U32((esi + 0x120u), 0);
    /* 30489A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30489B: cmp dword ptr [esi + 0x148], eax */
    (void)lf_sub(&fl, U32((esi + 0x148u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3048A1: jb 0x3048a7 */
    if (CC_B(fl)) goto L_3048A7;
L_3048A3: ;
    /* 3048A3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3048A5: jmp 0x3048aa */
    goto L_3048AA;
L_3048A7: ;
    /* 3048A7: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
L_3048A9: ;
    /* 3048A9: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
L_3048AA: ;
    /* 3048AA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3048AB: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 3048AC: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
