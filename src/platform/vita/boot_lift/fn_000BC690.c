/* 0x000BC690 — elevado automáticamente de 232 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00017960(void);
extern void fn_000179A0(void);
extern void fn_000BBE30(void);
extern void fn_000BC780(void);
extern void fn_000CC160(void);
extern void fn_00141740(void);
extern void fn_002119A0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_000BC690(uint32_t eax)
{
    XB_COV(2512);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_BC690: ;
    /* BC690: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BC691: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BC692: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BC693: mov edi, eax */
    edi = eax;
    /* BC695: mov al, byte ptr [edi + 0xe84] */
    SET_LO8(eax, U8((edi + 0xE84u), 0));
    /* BC69B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* BC69D: je 0xbc772 */
    if (CC_E(fl)) goto L_BC772;
    /* BC6A3: mov eax, dword ptr [edi + 0xe7c] */
    eax = U32((edi + 0xE7Cu), 0);
    /* BC6A9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* BC6AB: je 0xbc772 */
    if (CC_E(fl)) goto L_BC772;
    /* BC6B1: movzx ebx, word ptr [edi + 0xe78] */
    ebx = U16((edi + 0xE78u), 0);
    /* BC6B8: lea esi, [edi + 0xe78] */
    esi = (edi + 0xE78u);
    /* BC6BE: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* BC6C0: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* BC6C5: call 0x17960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017960)(LO8(eax), edx);
    /* BC6CA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* BC6CC: je 0xbc714 */
    if (CC_E(fl)) goto L_BC714;
    /* BC6CE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* BC6D0: mov ax, word ptr [esi] */
    SET_LO16(eax, U16((esi), 0));
    /* BC6D3: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* BC6D6: je 0xbc701 */
    if (CC_E(fl)) goto L_BC701;
    /* BC6D8: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BC6D9: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
L_BC6DC: ;
    /* BC6DC: mov eax, edi */
    eax = edi;
    /* BC6DE: call 0xbc780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BC780)(eax);
    /* BC6E3: mov eax, 0x411930 */
    eax = 0x411930u;
    /* BC6E8: call 0x141740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141740)(eax);
L_BC6ED: ;
    /* BC6ED: movzx eax, word ptr [esi] */
    eax = U16((esi), 0);
    /* BC6F0: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* BC6F2: je 0xbc772 */
    if (CC_E(fl)) goto L_BC772;
    /* BC6F4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* BC6F6: call 0xbbe30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000BBE30)(edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* BC6FB: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* BC6FD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* BC6FE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* BC6FF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* BC700: ret  */
    goto Lret;
L_BC701: ;
    /* BC701: mov eax, dword ptr [edi + 0xe80] */
    eax = U32((edi + 0xE80u), 0);
    /* BC707: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* BC709: jle 0xbc6ed */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_BC6ED; }
    /* BC70B: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BC70C: mov dword ptr [edi + 0xe80], eax */
    U32((edi + 0xE80u), 0) = (uint32_t)(eax);
    /* BC712: jmp 0xbc754 */
    goto L_BC754;
L_BC714: ;
    /* BC714: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* BC716: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* BC71B: call 0x179a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    /* BC720: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* BC722: je 0xbc6ed */
    if (CC_E(fl)) { XB_PUNTO(); goto L_BC6ED; }
    /* BC724: mov eax, esi */
    eax = esi;
    /* BC726: call 0xcc160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CC160)(eax);
    /* BC72B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* BC72D: jne 0xbc6dc */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_BC6DC; }
    /* BC72F: mov eax, dword ptr [0x57c694] */
    eax = U32(0x0057C694u, 0);
    /* BC734: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BC735: call 0x2119a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002119A0)(P_U32(esp, 0));
    /* BC73A: mov ecx, dword ptr [edi + 0xe80] */
    ecx = U32((edi + 0xE80u), 0);
    /* BC740: movzx edx, word ptr [esi] */
    edx = U16((esi), 0);
    /* BC743: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* BC745: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BC748: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BC749: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* BC74B: jge 0xbc6ed */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_BC6ED; }
    /* BC74D: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BC74E: mov dword ptr [edi + 0xe80], ecx */
    U32((edi + 0xE80u), 0) = (uint32_t)(ecx);
L_BC754: ;
    /* BC754: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* BC756: call 0xbbe30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000BBE30)(edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* BC75B: mov eax, edi */
    eax = edi;
    /* BC75D: call 0xbc780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BC780)(eax);
    /* BC762: mov eax, 0x411930 */
    eax = 0x411930u;
    /* BC767: call 0x141740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141740)(eax);
    /* BC76C: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* BC76E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* BC76F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* BC770: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* BC771: ret  */
    goto Lret;
L_BC772: ;
    /* BC772: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* BC773: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* BC774: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* BC776: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* BC777: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
