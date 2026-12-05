/* 0x000A9510 — elevado automáticamente de 585 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000178A0(void);
extern void fn_00017960(void);
extern void fn_000179A0(void);
extern void fn_000179E0(void);
extern void fn_00017A20(void);
extern void fn_00017B80(void);
extern void fn_00017BC0(void);
extern void fn_00017CC0(void);
extern void fn_000A8890(void);
extern void fn_000A9775(void);
extern void fn_000CE1C0(void);
extern void fn_000CE370(void);
extern void fn_000CE3B0(void);
extern void fn_000CE3F0(void);
extern void fn_000CE470(void);
extern void fn_000CE530(void);
extern void fn_000CE5F0(void);
extern void fn_000CE640(void);
extern void fn_000CF6D0(void);
extern void fn_000F21B0(void);
extern void fn_00141350(void);
extern void fn_001416E0(void);
extern void fn_00141710(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_000A9510(uint32_t a_s0)
{
    XB_COV(2374);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_A9510: ;
    /* A9510: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* A9513: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A9514: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A9515: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A9517: lea edi, [esp + 8] */
    edi = (esp + 0x8u);
    /* A951B: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* A9520: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* A9525: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
L_A9527: ;
    /* A9527: movsx eax, cl */
    eax = SX8(LO8(ecx));
    /* A952A: mov eax, dword ptr [esp + eax*4 + 8] */
    eax = U32((esp + eax * 4 + 0x8u), 0);
    /* A952E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* A9530: je 0xa9539 */
    if (CC_E(fl)) goto L_A9539;
    /* A9532: cmp word ptr [eax + 0x58], 0 */
    (void)lf_sub(&fl, U16((eax + 0x58u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* A9537: jne 0xa9588 */
    if (CC_NE(fl)) goto L_A9588;
L_A9539: ;
    /* A9539: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* A953B: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* A953E: jl 0xa9527 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_A9527; }
    /* A9540: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A9542: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* A9547: call 0x179e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000179E0)(edx);
    /* A954C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A954E: je 0xa95dc */
    if (CC_E(fl)) goto L_A95DC;
    /* A9554: mov eax, 0x551230 */
    eax = 0x551230u;
    /* A9559: call 0xce470 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE470)(eax);
L_A955E: ;
    /* A955E: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* A9563: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A9565: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A9567: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* A956C: push 0x3e99999a */
    esp -= 4;
    P_U32(esp, 0) = 0x3E99999Au;
    /* A9571: push 0x880224a4 */
    esp -= 4;
    P_U32(esp, 0) = 0x880224A4u;
    /* A9576: push 0x58a40000 */
    esp -= 4;
    P_U32(esp, 0) = 0x58A40000u;
    /* A957B: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* A9580: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A9581: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A9582: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* A9585: ret 4 */
    goto Lret;
L_A9588: ;
    /* A9588: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* A958D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A958F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A9591: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* A9596: push 0x3e99999a */
    esp -= 4;
    P_U32(esp, 0) = 0x3E99999Au;
    /* A959B: push 0x87f985b7 */
    esp -= 4;
    P_U32(esp, 0) = 0x87F985B7u;
    /* A95A0: push 0x78000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x78000000u;
    /* A95A5: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* A95AA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A95AC: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A95AE: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* A95B3: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* A95B8: mov al, byte ptr [0x550dbe] */
    SET_LO8(eax, U8(0x00550DBEu, 0));
    /* A95BD: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A95BF: je 0xa95cb */
    if (CC_E(fl)) goto L_A95CB;
    /* A95C1: mov ecx, 0x550db4 */
    ecx = 0x550DB4u;
    /* A95C6: call 0xf21b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000F21B0)(ecx);
L_A95CB: ;
    /* A95CB: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* A95CF: call 0xa8890 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A8890)(edi);
    /* A95D4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A95D5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A95D6: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* A95D9: ret 4 */
    goto Lret;
L_A95DC: ;
    /* A95DC: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A95DE: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* A95E3: call 0x17a20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017A20)(LO8(eax), edx);
    /* A95E8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A95EA: je 0xa95fb */
    if (CC_E(fl)) goto L_A95FB;
    /* A95EC: mov eax, 0x551230 */
    eax = 0x551230u;
    /* A95F1: call 0xce530 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE530)(eax);
    /* A95F6: jmp 0xa955e */
    XB_PUNTO();
    { XB_PUNTO(); goto L_A955E; }
L_A95FB: ;
    /* A95FB: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A95FD: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* A9602: call 0x17960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017960)(LO8(eax), edx);
    /* A9607: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A9609: je 0xa9627 */
    if (CC_E(fl)) goto L_A9627;
    /* A960B: mov eax, 0x551230 */
    eax = 0x551230u;
    /* A9610: call 0xce5f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE5F0)(eax);
    /* A9615: mov eax, 0x411930 */
    eax = 0x411930u;
    /* A961A: call 0x1416e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001416E0)(eax);
    /* A961F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A9620: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A9621: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* A9624: ret 4 */
    goto Lret;
L_A9627: ;
    /* A9627: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A9629: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* A962E: call 0x179a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    /* A9633: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A9635: je 0xa9653 */
    if (CC_E(fl)) goto L_A9653;
    /* A9637: mov eax, 0x551230 */
    eax = 0x551230u;
    /* A963C: call 0xce640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE640)(eax);
    /* A9641: mov eax, 0x411930 */
    eax = 0x411930u;
    /* A9646: call 0x1416e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001416E0)(eax);
    /* A964B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A964C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A964D: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* A9650: ret 4 */
    goto Lret;
L_A9653: ;
    /* A9653: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A9655: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* A965A: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* A965F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A9661: je 0xa968d */
    if (CC_E(fl)) goto L_A968D;
    /* A9663: mov ecx, dword ptr [0x551244] */
    ecx = U32(0x00551244u, 0);
    /* A9669: mov edx, dword ptr [0x551240] */
    edx = U32(0x00551240u, 0);
    /* A966F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A9670: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A9671: mov eax, 0x551230 */
    eax = 0x551230u;
    /* A9676: call 0xcf6d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_000CF6D0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
    /* A967B: mov eax, 0x411930 */
    eax = 0x411930u;
    /* A9680: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* A9685: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A9686: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A9687: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* A968A: ret 4 */
    goto Lret;
L_A968D: ;
    /* A968D: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A968F: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* A9694: call 0x17b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017B80)(edx);
    /* A9699: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A969B: je 0xa96b9 */
    if (CC_E(fl)) goto L_A96B9;
    /* A969D: mov eax, 0x551230 */
    eax = 0x551230u;
    /* A96A2: call 0xce370 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE370)(eax);
    /* A96A7: mov eax, 0x411930 */
    eax = 0x411930u;
    /* A96AC: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* A96B1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A96B2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A96B3: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* A96B6: ret 4 */
    goto Lret;
L_A96B9: ;
    /* A96B9: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A96BB: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* A96C0: call 0x17bc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017BC0)(edx);
    /* A96C5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A96C7: je 0xa96e5 */
    if (CC_E(fl)) goto L_A96E5;
    /* A96C9: mov eax, 0x551230 */
    eax = 0x551230u;
    /* A96CE: call 0xce3b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE3B0)(eax);
    /* A96D3: mov eax, 0x411930 */
    eax = 0x411930u;
    /* A96D8: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* A96DD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A96DE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A96DF: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* A96E2: ret 4 */
    goto Lret;
L_A96E5: ;
    /* A96E5: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A96E7: lea edi, [esp + 8] */
    edi = (esp + 0x8u);
    /* A96EB: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* A96F0: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* A96F5: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
L_A96F7: ;
    /* A96F7: movsx eax, cl */
    eax = SX8(LO8(ecx));
    /* A96FA: mov eax, dword ptr [esp + eax*4 + 8] */
    eax = U32((esp + eax * 4 + 0x8u), 0);
    /* A96FE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* A9700: je 0xa9711 */
    if (CC_E(fl)) goto L_A9711;
    /* A9702: cmp word ptr [eax + 0xb8], 0 */
    (void)lf_sub(&fl, U16((eax + 0xB8u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* A970A: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* A970D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A970F: jne 0xa9759 */
    if (CC_NE(fl)) goto L_A9759;
L_A9711: ;
    /* A9711: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* A9713: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* A9716: jl 0xa96f7 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_A96F7; }
    /* A9718: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A971A: lea edi, [esp + 8] */
    edi = (esp + 0x8u);
    /* A971E: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* A9723: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* A9728: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* A972A: lea ebx, [ebx] */
    ebx = (ebx);
L_A9730: ;
    /* A9730: movsx edx, cl */
    edx = SX8(LO8(ecx));
    /* A9733: mov eax, dword ptr [esp + edx*4 + 8] */
    eax = U32((esp + edx * 4 + 0x8u), 0);
    /* A9737: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* A9739: je 0xa974a */
    if (CC_E(fl)) goto L_A974A;
    /* A973B: cmp word ptr [eax + 0xc4], 0 */
    (void)lf_sub(&fl, U16((eax + 0xC4u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* A9743: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* A9746: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A9748: jne 0xa9775 */
    if (CC_NE(fl)) {
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A9775)(P_U32(esp, 0));
    esp += 4;
    esp -= 4;
    goto Lret;
    }
L_A974A: ;
    /* A974A: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* A974C: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* A974F: jl 0xa9730 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_A9730; }
    /* A9751: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A9752: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A9753: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* A9756: ret 4 */
    goto Lret;
L_A9759: ;
    /* A9759: mov eax, 0x551230 */
    eax = 0x551230u;
    /* A975E: call 0xce3f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE3F0)(eax);
    /* A9763: mov eax, 0x411930 */
    eax = 0x411930u;
    /* A9768: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* A976D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A976E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
