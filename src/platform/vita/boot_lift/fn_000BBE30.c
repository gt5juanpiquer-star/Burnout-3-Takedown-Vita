/* 0x000BBE30 — elevado automáticamente de 2117 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000BC780(void);
extern void fn_00141350(void);
extern void fn_001B3000(void);
extern void fn_001B3390(void);
extern void fn_001BE090(void);
extern void fn_001C4E20(void);
extern void fn_002116C0(void);
extern void fn_002116D0(void);
extern void fn_002117A0(void);
extern void fn_00211930(void);
extern void fn_00211970(void);
extern void fn_002119A0(void);
extern void fn_00243C30(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000BBE30(uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2511);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(672), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 672 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_BBE30: ;
    /* BBE30: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BBE31: mov ebp, esp */
    ebp = esp;
    /* BBE33: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* BBE36: sub esp, 0x188 */
    esp = lf_sub(&fl, esp, 0x188u, 0xFFFFFFFFu, 0x80000000u);
    /* BBE3C: movzx eax, word ptr [edi + 0xe78] */
    eax = U16((edi + 0xE78u), 0);
    /* BBE43: mov edx, dword ptr [edi + eax*4 + 0xe44] */
    edx = U32((edi + eax * 4 + 0xE44u), 0);
    /* BBE4A: mov cx, word ptr [edx] */
    SET_LO16(ecx, U16((edx), 0));
    /* BBE4D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BBE4E: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* BBE52: lea eax, [esp + 0x44] */
    eax = (esp + 0x44u);
    /* BBE56: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BBE57: mov esi, eax */
    esi = eax;
    /* BBE59: mov word ptr [esp + 0x48], cx */
    P_U16((esp + 0x48u), 0) = (uint16_t)(LO16(ecx));
    /* BBE5E: sub edx, esi */
    edx = lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
L_BBE60: ;
    /* BBE60: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* BBE62: cmp cx, si */
    (void)lf_sub(&fl, LO16(ecx), LO16(esi), 0xFFFFu, 0x8000u);
    /* BBE65: je 0xbbe7f */
    if (CC_E(fl)) goto L_BBE7F;
    /* BBE67: mov cx, word ptr [edx + eax + 2] */
    SET_LO16(ecx, U16((edx + eax + 0x2u), 0));
    /* BBE6C: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* BBE6F: lea ebx, [esp + 0x66] */
    ebx = (esp + 0x66u);
    /* BBE73: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BBE75: mov word ptr [eax], cx */
    U16((eax), 0) = (uint16_t)(LO16(ecx));
    /* BBE78: jb 0xbbe60 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_BBE60; }
    /* BBE7A: mov word ptr [esp + 0x66], si */
    P_U16((esp + 0x66u), 0) = (uint16_t)(LO16(esi));
L_BBE7F: ;
    /* BBE7F: mov eax, dword ptr [edi + 0xe44] */
    eax = U32((edi + 0xE44u), 0);
    /* BBE85: mov word ptr [eax], si */
    U16((eax), 0) = (uint16_t)(LO16(esi));
    /* BBE88: mov ecx, dword ptr [edi + 0xe20] */
    ecx = U32((edi + 0xE20u), 0);
    /* BBE8E: mov word ptr [ecx], si */
    U16((ecx), 0) = (uint16_t)(LO16(esi));
    /* BBE91: mov edx, dword ptr [edi + 0xe20] */
    edx = U32((edi + 0xE20u), 0);
    /* BBE97: mov eax, dword ptr [edi + 0xe48] */
    eax = U32((edi + 0xE48u), 0);
    /* BBE9D: mov dword ptr [edi + 0x788], edx */
    U32((edi + 0x788u), 0) = (uint32_t)(edx);
    /* BBEA3: mov dword ptr [edi + 0x110], esi */
    U32((edi + 0x110u), 0) = (uint32_t)(esi);
    /* BBEA9: mov dword ptr [edi + 0x11c], esi */
    U32((edi + 0x11Cu), 0) = (uint32_t)(esi);
    /* BBEAF: mov word ptr [eax], si */
    U16((eax), 0) = (uint16_t)(LO16(esi));
    /* BBEB2: mov ecx, dword ptr [edi + 0xe24] */
    ecx = U32((edi + 0xE24u), 0);
    /* BBEB8: mov word ptr [ecx], si */
    U16((ecx), 0) = (uint16_t)(LO16(esi));
    /* BBEBB: mov edx, dword ptr [edi + 0xe24] */
    edx = U32((edi + 0xE24u), 0);
    /* BBEC1: mov eax, dword ptr [edi + 0xe4c] */
    eax = U32((edi + 0xE4Cu), 0);
    /* BBEC7: mov dword ptr [edi + 0x7d8], edx */
    U32((edi + 0x7D8u), 0) = (uint32_t)(edx);
    /* BBECD: mov dword ptr [edi + 0x140], esi */
    U32((edi + 0x140u), 0) = (uint32_t)(esi);
    /* BBED3: mov dword ptr [edi + 0x14c], esi */
    U32((edi + 0x14Cu), 0) = (uint32_t)(esi);
    /* BBED9: mov word ptr [eax], si */
    U16((eax), 0) = (uint16_t)(LO16(esi));
    /* BBEDC: mov ecx, dword ptr [edi + 0xe28] */
    ecx = U32((edi + 0xE28u), 0);
    /* BBEE2: mov word ptr [ecx], si */
    U16((ecx), 0) = (uint16_t)(LO16(esi));
    /* BBEE5: mov edx, dword ptr [edi + 0xe28] */
    edx = U32((edi + 0xE28u), 0);
    /* BBEEB: mov eax, dword ptr [edi + 0xe50] */
    eax = U32((edi + 0xE50u), 0);
    /* BBEF1: mov dword ptr [edi + 0x828], edx */
    U32((edi + 0x828u), 0) = (uint32_t)(edx);
    /* BBEF7: mov dword ptr [edi + 0x170], esi */
    U32((edi + 0x170u), 0) = (uint32_t)(esi);
    /* BBEFD: mov dword ptr [edi + 0x17c], esi */
    U32((edi + 0x17Cu), 0) = (uint32_t)(esi);
    /* BBF03: mov word ptr [eax], si */
    U16((eax), 0) = (uint16_t)(LO16(esi));
    /* BBF06: mov ecx, dword ptr [edi + 0xe2c] */
    ecx = U32((edi + 0xE2Cu), 0);
    /* BBF0C: mov word ptr [ecx], si */
    U16((ecx), 0) = (uint16_t)(LO16(esi));
    /* BBF0F: mov edx, dword ptr [edi + 0xe2c] */
    edx = U32((edi + 0xE2Cu), 0);
    /* BBF15: mov eax, dword ptr [edi + 0xe54] */
    eax = U32((edi + 0xE54u), 0);
    /* BBF1B: mov dword ptr [edi + 0x878], edx */
    U32((edi + 0x878u), 0) = (uint32_t)(edx);
    /* BBF21: mov dword ptr [edi + 0x1a0], esi */
    U32((edi + 0x1A0u), 0) = (uint32_t)(esi);
    /* BBF27: mov dword ptr [edi + 0x1ac], esi */
    U32((edi + 0x1ACu), 0) = (uint32_t)(esi);
    /* BBF2D: mov word ptr [eax], si */
    U16((eax), 0) = (uint16_t)(LO16(esi));
    /* BBF30: mov ecx, dword ptr [edi + 0xe30] */
    ecx = U32((edi + 0xE30u), 0);
    /* BBF36: mov word ptr [ecx], si */
    U16((ecx), 0) = (uint16_t)(LO16(esi));
    /* BBF39: mov edx, dword ptr [edi + 0xe30] */
    edx = U32((edi + 0xE30u), 0);
    /* BBF3F: mov eax, dword ptr [edi + 0xe58] */
    eax = U32((edi + 0xE58u), 0);
    /* BBF45: mov dword ptr [edi + 0x8c8], edx */
    U32((edi + 0x8C8u), 0) = (uint32_t)(edx);
    /* BBF4B: mov dword ptr [edi + 0x1d0], esi */
    U32((edi + 0x1D0u), 0) = (uint32_t)(esi);
    /* BBF51: mov dword ptr [edi + 0x1dc], esi */
    U32((edi + 0x1DCu), 0) = (uint32_t)(esi);
    /* BBF57: mov word ptr [eax], si */
    U16((eax), 0) = (uint16_t)(LO16(esi));
    /* BBF5A: mov ecx, dword ptr [edi + 0xe34] */
    ecx = U32((edi + 0xE34u), 0);
    /* BBF60: mov word ptr [ecx], si */
    U16((ecx), 0) = (uint16_t)(LO16(esi));
    /* BBF63: mov edx, dword ptr [edi + 0xe34] */
    edx = U32((edi + 0xE34u), 0);
    /* BBF69: mov eax, dword ptr [edi + 0xe5c] */
    eax = U32((edi + 0xE5Cu), 0);
    /* BBF6F: mov dword ptr [edi + 0x918], edx */
    U32((edi + 0x918u), 0) = (uint32_t)(edx);
    /* BBF75: mov dword ptr [edi + 0x200], esi */
    U32((edi + 0x200u), 0) = (uint32_t)(esi);
    /* BBF7B: mov dword ptr [edi + 0x20c], esi */
    U32((edi + 0x20Cu), 0) = (uint32_t)(esi);
    /* BBF81: mov word ptr [eax], si */
    U16((eax), 0) = (uint16_t)(LO16(esi));
    /* BBF84: mov ecx, dword ptr [edi + 0xe38] */
    ecx = U32((edi + 0xE38u), 0);
    /* BBF8A: mov word ptr [ecx], si */
    U16((ecx), 0) = (uint16_t)(LO16(esi));
    /* BBF8D: mov edx, dword ptr [edi + 0xe38] */
    edx = U32((edi + 0xE38u), 0);
    /* BBF93: mov eax, dword ptr [edi + 0xe60] */
    eax = U32((edi + 0xE60u), 0);
    /* BBF99: mov dword ptr [edi + 0x968], edx */
    U32((edi + 0x968u), 0) = (uint32_t)(edx);
    /* BBF9F: mov dword ptr [edi + 0x230], esi */
    U32((edi + 0x230u), 0) = (uint32_t)(esi);
    /* BBFA5: mov dword ptr [edi + 0x23c], esi */
    U32((edi + 0x23Cu), 0) = (uint32_t)(esi);
    /* BBFAB: mov word ptr [eax], si */
    U16((eax), 0) = (uint16_t)(LO16(esi));
    /* BBFAE: mov ecx, dword ptr [edi + 0xe3c] */
    ecx = U32((edi + 0xE3Cu), 0);
    /* BBFB4: mov word ptr [ecx], si */
    U16((ecx), 0) = (uint16_t)(LO16(esi));
    /* BBFB7: mov edx, dword ptr [edi + 0xe3c] */
    edx = U32((edi + 0xE3Cu), 0);
    /* BBFBD: mov eax, dword ptr [edi + 0xe64] */
    eax = U32((edi + 0xE64u), 0);
    /* BBFC3: mov dword ptr [edi + 0x9b8], edx */
    U32((edi + 0x9B8u), 0) = (uint32_t)(edx);
    /* BBFC9: mov dword ptr [edi + 0x260], esi */
    U32((edi + 0x260u), 0) = (uint32_t)(esi);
    /* BBFCF: mov dword ptr [edi + 0x26c], esi */
    U32((edi + 0x26Cu), 0) = (uint32_t)(esi);
    /* BBFD5: mov word ptr [eax], si */
    U16((eax), 0) = (uint16_t)(LO16(esi));
    /* BBFD8: mov ecx, dword ptr [edi + 0xe40] */
    ecx = U32((edi + 0xE40u), 0);
    /* BBFDE: mov word ptr [ecx], si */
    U16((ecx), 0) = (uint16_t)(LO16(esi));
    /* BBFE1: mov edx, dword ptr [edi + 0xe40] */
    edx = U32((edi + 0xE40u), 0);
    /* BBFE7: mov dword ptr [edi + 0xa08], edx */
    U32((edi + 0xA08u), 0) = (uint32_t)(edx);
    /* BBFED: mov dword ptr [edi + 0x290], esi */
    U32((edi + 0x290u), 0) = (uint32_t)(esi);
    /* BBFF3: mov dword ptr [edi + 0x29c], esi */
    U32((edi + 0x29Cu), 0) = (uint32_t)(esi);
    /* BBFF9: mov eax, dword ptr [0x57c694] */
    eax = U32(0x0057C694u, 0);
    /* BBFFE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BBFFF: call 0x2119a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002119A0)(P_U32(esp, 0));
    /* BC004: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BC007: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BC009: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* BC00B: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* BC00F: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* BC013: jle 0xbc06b */
    if (CC_LE(fl)) goto L_BC06B;
L_BC015: ;
    /* BC015: mov ecx, dword ptr [0x57c694] */
    ecx = U32(0x0057C694u, 0);
    /* BC01B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BC01C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BC01D: call 0x211970 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211970)(P_U32(esp, 0), P_U32(esp, 4));
    /* BC022: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* BC025: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* BC027: je 0xbc042 */
    if (CC_E(fl)) goto L_BC042;
    /* BC029: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* BC02B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BC02C: call 0x2116c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002116C0)(P_U32(esp, 0));
    /* BC031: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BC034: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BC035: lea edx, [esp + 0x38] */
    edx = (esp + 0x38u);
    /* BC039: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BC03A: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* BC03F: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_BC042: ;
    /* BC042: lea esi, [esp + 0x24] */
    esi = (esp + 0x24u);
    /* BC046: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* BC04A: mov ecx, 0x57c57c */
    ecx = 0x57C57Cu;
    /* BC04F: call 0x1be090 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_001BE090)(eax, ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* BC054: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* BC058: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* BC05A: jne 0xbc060 */
    if (CC_NE(fl)) goto L_BC060;
    /* BC05C: inc dword ptr [esp + 0x18] */
    { uint32_t lf_c = fl.cf;
      P_U32((esp + 0x18u), 0) = (uint32_t)(lf_inc(&fl, P_U32((esp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_BC060: ;
    /* BC060: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* BC064: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BC065: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* BC067: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* BC069: jl 0xbc015 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_BC015; }
L_BC06B: ;
    /* BC06B: mov ecx, dword ptr [edi + 0xc] */
    ecx = U32((edi + 0xCu), 0);
    /* BC06E: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* BC070: jl 0xbc0eb */
    if (CC_L(fl)) goto L_BC0EB;
    /* BC072: cmp dword ptr [esp + 0x18], ecx */
    (void)lf_sub(&fl, P_U32((esp + 0x18u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* BC076: mov bl, 0x3c */
    SET_LO8(ebx, 0x3Cu);
    /* BC078: jge 0xbc0ae */
    if (CC_GE(fl)) goto L_BC0AE;
    /* BC07A: mov cl, byte ptr [0x411999] */
    SET_LO8(ecx, U8(0x00411999u, 0));
    /* BC080: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* BC082: jne 0xbc0ae */
    if (CC_NE(fl)) goto L_BC0AE;
    /* BC084: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* BC089: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BC08A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BC08B: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* BC090: push 0x3e99999a */
    esp -= 4;
    P_U32(esp, 0) = 0x3E99999Au;
    /* BC095: push 0x565a446c */
    esp -= 4;
    P_U32(esp, 0) = 0x565A446Cu;
    /* BC09A: push 0x20bef600 */
    esp -= 4;
    P_U32(esp, 0) = 0x20BEF600u;
    /* BC09F: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* BC0A4: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* BC0A8: mov byte ptr [0x411999], bl */
    U8(0x00411999u, 0) = (uint8_t)(LO8(ebx));
L_BC0AE: ;
    /* BC0AE: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* BC0B2: cmp ecx, dword ptr [edi + 0xc] */
    (void)lf_sub(&fl, ecx, U32((edi + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* BC0B5: jle 0xbc0eb */
    if (CC_LE(fl)) goto L_BC0EB;
    /* BC0B7: mov cl, byte ptr [0x411999] */
    SET_LO8(ecx, U8(0x00411999u, 0));
    /* BC0BD: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* BC0BF: jne 0xbc0eb */
    if (CC_NE(fl)) goto L_BC0EB;
    /* BC0C1: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* BC0C6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BC0C7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BC0C8: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* BC0CD: push 0x3f000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F000000u;
    /* BC0D2: push 0x565a446c */
    esp -= 4;
    P_U32(esp, 0) = 0x565A446Cu;
    /* BC0D7: push 0x12f79e00 */
    esp -= 4;
    P_U32(esp, 0) = 0x12F79E00u;
    /* BC0DC: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* BC0E1: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* BC0E5: mov byte ptr [0x411999], bl */
    U8(0x00411999u, 0) = (uint8_t)(LO8(ebx));
L_BC0EB: ;
    /* BC0EB: mov ebx, dword ptr [edi + 0xe80] */
    ebx = U32((edi + 0xE80u), 0);
    /* BC0F1: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* BC0F3: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* BC0F7: mov dword ptr [edi + 0xc], edx */
    U32((edi + 0xCu), 0) = (uint32_t)(edx);
    /* BC0FA: mov dword ptr [esp + 0x18], ebx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebx);
    /* BC0FE: jge 0xbc584 */
    if (CC_GE(fl)) goto L_BC584;
L_BC104: ;
    /* BC104: mov ecx, dword ptr [edi + 0xe80] */
    ecx = U32((edi + 0xE80u), 0);
    /* BC10A: add ecx, 9 */
    ecx = lf_add(&fl, ecx, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* BC10D: cmp ebx, ecx */
    (void)lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* BC10F: jge 0xbc584 */
    if (CC_GE(fl)) goto L_BC584;
    /* BC115: mov edx, dword ptr [0x57c694] */
    edx = U32(0x0057C694u, 0);
    /* BC11B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BC11C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BC11D: call 0x211970 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211970)(P_U32(esp, 0), P_U32(esp, 4));
    /* BC122: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* BC125: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* BC127: je 0xbc142 */
    if (CC_E(fl)) goto L_BC142;
    /* BC129: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* BC12B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BC12C: call 0x2116c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002116C0)(P_U32(esp, 0));
    /* BC131: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BC134: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BC135: lea eax, [esp + 0x38] */
    eax = (esp + 0x38u);
    /* BC139: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BC13A: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* BC13F: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_BC142: ;
    /* BC142: lea esi, [esp + 0x24] */
    esi = (esp + 0x24u);
    /* BC146: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* BC14A: mov ecx, 0x57c57c */
    ecx = 0x57C57Cu;
    /* BC14F: call 0x1be090 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_001BE090)(eax, ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* BC154: mov edx, dword ptr [0x57c694] */
    edx = U32(0x0057C694u, 0);
    /* BC15A: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* BC15E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BC15F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BC160: call 0x211930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211930)(P_U32(esp, 0), P_U32(esp, 4));
    /* BC165: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* BC168: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* BC16A: jne 0xbc173 */
    if (CC_NE(fl)) goto L_BC173;
    /* BC16C: mov eax, 5 */
    eax = 0x5u;
    /* BC171: jmp 0xbc1c9 */
    goto L_BC1C9;
L_BC173: ;
    /* BC173: lea ecx, [esp + 0xa8] */
    ecx = (esp + 0xA8u);
    /* BC17A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BC17B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BC17C: call 0x2117a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002117A0)(P_U32(esp, 0), P_U32(esp, 4));
    /* BC181: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* BC184: lea esi, [esp + 0x44] */
    esi = (esp + 0x44u);
    /* BC188: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* BC18C: mov ecx, 0x57c57c */
    ecx = 0x57C57Cu;
    /* BC191: call 0x1be090 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_001BE090)(eax, ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* BC196: mov esi, eax */
    esi = eax;
    /* BC198: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* BC19A: je 0xbc1b7 */
    if (CC_E(fl)) goto L_BC1B7;
    /* BC19C: push 0x64 */
    esp -= 4;
    P_U32(esp, 0) = 0x64u;
    /* BC19E: lea edx, [esp + 0xac] */
    edx = (esp + 0xACu);
    /* BC1A5: push 0x3b1a14 */
    esp -= 4;
    P_U32(esp, 0) = 0x3B1A14u;
    /* BC1AA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BC1AB: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* BC1B0: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* BC1B3: mov eax, esi */
    eax = esi;
    /* BC1B5: jmp 0xbc1c9 */
    goto L_BC1C9;
L_BC1B7: ;
    /* BC1B7: mov cl, byte ptr [esp + 0xa8] */
    SET_LO8(ecx, P_U8((esp + 0xA8u), 0));
    /* BC1BE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* BC1C0: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* BC1C2: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* BC1C5: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BC1C6: and eax, 0x11 */
    eax = lf_logic(&fl, eax & 0x11u, 0xFFFFFFFFu, 0x80000000u);
L_BC1C9: ;
    /* BC1C9: mov ecx, dword ptr [0x57c694] */
    ecx = U32(0x0057C694u, 0);
    /* BC1CF: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* BC1D1: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* BC1D3: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* BC1D7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BC1D8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BC1D9: sete byte ptr [esp + 0x2b] */
    P_U8((esp + 0x2Bu), 0) = (uint8_t)((CC_E(fl) ? 1u : 0u));
    /* BC1DE: call 0x211930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211930)(P_U32(esp, 0), P_U32(esp, 4));
    /* BC1E3: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* BC1E6: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* BC1E8: jne 0xbc1f1 */
    if (CC_NE(fl)) goto L_BC1F1;
    /* BC1EA: mov byte ptr [esp + 0x17], 0 */
    P_U8((esp + 0x17u), 0) = (uint8_t)(0x0u);
    /* BC1EF: jmp 0xbc205 */
    goto L_BC205;
L_BC1F1: ;
    /* BC1F1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BC1F2: call 0x2116d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002116D0)(P_U32(esp, 0));
    /* BC1F7: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BC1FA: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BC1FB: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* BC1FD: sbb al, al */
    SET_LO8(eax, lf_sbb(&fl, LO8(eax), LO8(eax), 0xFFu, 0x80u));
    /* BC1FF: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* BC201: mov byte ptr [esp + 0x17], al */
    P_U8((esp + 0x17u), 0) = (uint8_t)(LO8(eax));
L_BC205: ;
    /* BC205: mov edx, dword ptr [edi + 0xe80] */
    edx = U32((edi + 0xE80u), 0);
    /* BC20B: mov eax, ebx */
    eax = ebx;
    /* BC20D: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* BC20F: lea edx, [eax + eax*2] */
    edx = (eax + eax * 2);
    /* BC212: mov al, byte ptr [esp + 0x17] */
    SET_LO8(eax, P_U8((esp + 0x17u), 0));
    /* BC216: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BC219: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* BC21B: mov dword ptr [edx + edi + 0x11c], esi */
    U32((edx + edi + 0x11Cu), 0) = (uint32_t)(esi);
    /* BC222: je 0xbc24b */
    if (CC_E(fl)) goto L_BC24B;
    /* BC224: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* BC229: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* BC22C: mov edx, dword ptr [edi + 0xe80] */
    edx = U32((edi + 0xE80u), 0);
    /* BC232: mov eax, ebx */
    eax = ebx;
    /* BC234: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* BC236: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* BC239: mov eax, dword ptr [ecx + 0x64] */
    eax = U32((ecx + 0x64u), 0);
    /* BC23C: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BC23F: mov dword ptr [edx + edi + 0x788], eax */
    U32((edx + edi + 0x788u), 0) = (uint32_t)(eax);
    /* BC246: jmp 0xbc3c0 */
    goto L_BC3C0;
L_BC24B: ;
    /* BC24B: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* BC24F: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BC250: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BC253: ja 0xbc39d */
    if (CC_A(fl)) goto L_BC39D;
    /* BC259: jmp dword ptr [eax*4 + 0xbc678] */
    switch (eax) {
    case 0: goto L_BC260;
    case 1: goto L_BC2A8;
    case 2: goto L_BC2B9;
    case 3: goto L_BC2E1;
    case 4: goto L_BC2F2;
    default: goto Lret;
    }
L_BC260: ;
    /* BC260: mov al, byte ptr [esp + 0xa8] */
    SET_LO8(eax, P_U8((esp + 0xA8u), 0));
    /* BC267: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* BC269: je 0xbc379 */
    if (CC_E(fl)) goto L_BC379;
    /* BC26F: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* BC271: lea eax, [esp + 0x6c] */
    eax = (esp + 0x6Cu);
    /* BC275: lea edx, [esp + 0xac] */
    edx = (esp + 0xACu);
    /* BC27C: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* BC281: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* BC287: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* BC28A: mov eax, dword ptr [edx + 0x2fcc] */
    eax = U32((edx + 0x2FCCu), 0);
    /* BC290: lea edx, [esp + 0x6c] */
    edx = (esp + 0x6Cu);
    /* BC294: mov word ptr [esp + 0x114], si */
    P_U16((esp + 0x114u), 0) = (uint16_t)(LO16(esi));
    /* BC29C: mov dword ptr [esp + 0x150], edx */
    P_U32((esp + 0x150u), 0) = (uint32_t)(edx);
    /* BC2A3: jmp 0xbc32e */
    goto L_BC32E;
L_BC2A8: ;
    /* BC2A8: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* BC2AE: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* BC2B1: mov ecx, dword ptr [edx + 0x5c] */
    ecx = U32((edx + 0x5Cu), 0);
    /* BC2B4: jmp 0xbc3a9 */
    goto L_BC3A9;
L_BC2B9: ;
    /* BC2B9: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* BC2BF: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* BC2C2: mov edx, dword ptr [edi + 0xe80] */
    edx = U32((edi + 0xE80u), 0);
    /* BC2C8: mov eax, ebx */
    eax = ebx;
    /* BC2CA: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* BC2CC: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* BC2CF: mov eax, dword ptr [ecx + 0x5c] */
    eax = U32((ecx + 0x5Cu), 0);
    /* BC2D2: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BC2D5: mov dword ptr [edx + edi + 0x788], eax */
    U32((edx + edi + 0x788u), 0) = (uint32_t)(eax);
    /* BC2DC: jmp 0xbc3c0 */
    goto L_BC3C0;
L_BC2E1: ;
    /* BC2E1: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* BC2E7: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* BC2EA: mov ecx, dword ptr [edx + 0x60] */
    ecx = U32((edx + 0x60u), 0);
    /* BC2ED: jmp 0xbc3a9 */
    goto L_BC3A9;
L_BC2F2: ;
    /* BC2F2: mov al, byte ptr [esp + 0x23] */
    SET_LO8(eax, P_U8((esp + 0x23u), 0));
    /* BC2F6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* BC2F8: je 0xbc379 */
    if (CC_E(fl)) goto L_BC379;
    /* BC2FA: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* BC2FC: lea eax, [esp + 0x6c] */
    eax = (esp + 0x6Cu);
    /* BC300: lea edx, [esp + 0xac] */
    edx = (esp + 0xACu);
    /* BC307: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* BC30C: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* BC312: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* BC315: mov eax, dword ptr [eax + 0x2fcc] */
    eax = U32((eax + 0x2FCCu), 0);
    /* BC31B: lea edx, [esp + 0x6c] */
    edx = (esp + 0x6Cu);
    /* BC31F: mov word ptr [esp + 0x154], si */
    P_U16((esp + 0x154u), 0) = (uint16_t)(LO16(esi));
    /* BC327: mov dword ptr [esp + 0x190], edx */
    P_U32((esp + 0x190u), 0) = (uint32_t)(edx);
L_BC32E: ;
    /* BC32E: mov ecx, dword ptr [edi + 0xe80] */
    ecx = U32((edi + 0xE80u), 0);
    /* BC334: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BC337: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BC338: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BC339: lea edx, [esp + 0x70] */
    edx = (esp + 0x70u);
    /* BC33D: sub ebx, ecx */
    ebx = lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* BC33F: mov ecx, dword ptr [edi + ebx*4 + 0xe20] */
    ecx = U32((edi + ebx * 4 + 0xE20u), 0);
    /* BC346: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BC347: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BC348: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BC349: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BC34B: call 0x1b3390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001B3390)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), ebx);
    /* BC350: mov esi, dword ptr [edi + 0xe80] */
    esi = U32((edi + 0xE80u), 0);
    /* BC356: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* BC35A: mov ebx, dword ptr [esp + 0x2c] */
    ebx = P_U32((esp + 0x2Cu), 0);
    /* BC35E: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* BC360: mov edx, dword ptr [edi + eax*4 + 0xe20] */
    edx = U32((edi + eax * 4 + 0xE20u), 0);
    /* BC367: lea ecx, [eax + eax*4] */
    ecx = (eax + eax * 4);
    /* BC36A: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* BC36D: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BC370: mov dword ptr [ecx + edi + 0x788], edx */
    U32((ecx + edi + 0x788u), 0) = (uint32_t)(edx);
    /* BC377: jmp 0xbc3c0 */
    goto L_BC3C0;
L_BC379: ;
    /* BC379: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* BC37E: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* BC381: mov edx, dword ptr [edi + 0xe80] */
    edx = U32((edi + 0xE80u), 0);
    /* BC387: mov eax, ebx */
    eax = ebx;
    /* BC389: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* BC38B: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* BC38E: mov eax, dword ptr [ecx + 0x58] */
    eax = U32((ecx + 0x58u), 0);
    /* BC391: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BC394: mov dword ptr [edx + edi + 0x788], eax */
    U32((edx + edi + 0x788u), 0) = (uint32_t)(eax);
    /* BC39B: jmp 0xbc3c0 */
    goto L_BC3C0;
L_BC39D: ;
    /* BC39D: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* BC3A3: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* BC3A6: mov ecx, dword ptr [edx + 0x54] */
    ecx = U32((edx + 0x54u), 0);
L_BC3A9: ;
    /* BC3A9: mov esi, dword ptr [edi + 0xe80] */
    esi = U32((edi + 0xE80u), 0);
    /* BC3AF: mov eax, ebx */
    eax = ebx;
    /* BC3B1: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* BC3B3: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* BC3B6: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BC3B9: mov dword ptr [eax + edi + 0x788], ecx */
    U32((eax + edi + 0x788u), 0) = (uint32_t)(ecx);
L_BC3C0: ;
    /* BC3C0: mov esi, dword ptr [edi + 0xe80] */
    esi = U32((edi + 0xE80u), 0);
    /* BC3C6: mov edx, ebx */
    edx = ebx;
    /* BC3C8: sub edx, esi */
    edx = lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* BC3CA: mov eax, dword ptr [edi + edx*4 + 0xe44] */
    eax = U32((edi + edx * 4 + 0xE44u), 0);
    /* BC3D1: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* BC3D3: lea edx, [esp + 0x34] */
    edx = (esp + 0x34u);
    /* BC3D7: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* BC3DC: mov ecx, dword ptr [edi + 0xe80] */
    ecx = U32((edi + 0xE80u), 0);
    /* BC3E2: mov dl, byte ptr [esp + 0x1b] */
    SET_LO8(edx, P_U8((esp + 0x1Bu), 0));
    /* BC3E6: mov eax, ebx */
    eax = ebx;
    /* BC3E8: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* BC3EA: movzx ecx, word ptr [edi + 0xe78] */
    ecx = U16((edi + 0xE78u), 0);
    /* BC3F1: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BC3F4: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* BC3F6: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* BC3F9: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* BC3FB: je 0xbc4b5 */
    if (CC_E(fl)) goto L_BC4B5;
    /* BC401: movaps xmm0, xmmword ptr [0x557c60] */
    lf_load_ps(&xm0, 0x00557C60u);
    /* BC408: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* BC40B: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BC40E: movaps xmmword ptr [edx + edi + 0xa30], xmm0 */
    lf_store_ps((edx + edi + 0xA30u), &xm0);
    /* BC416: mov esi, dword ptr [edi + 0xe80] */
    esi = U32((edi + 0xE80u), 0);
    /* BC41C: movaps xmm0, xmmword ptr [0x557c60] */
    lf_load_ps(&xm0, 0x00557C60u);
    /* BC423: mov eax, ebx */
    eax = ebx;
    /* BC425: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* BC427: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* BC42A: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BC42D: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* BC42F: movaps xmmword ptr [eax + edi + 0x760], xmm0 */
    lf_store_ps((eax + edi + 0x760u), &xm0);
    /* BC437: je 0xbc523 */
    if (CC_E(fl)) goto L_BC523;
    /* BC43D: mov ecx, dword ptr [edi + 0xe80] */
    ecx = U32((edi + 0xE80u), 0);
    /* BC443: movss xmm1, dword ptr [0x3b1b28] */
    xm1.u[0] = U32(0x003B1B28u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* BC44B: mov eax, ebx */
    eax = ebx;
    /* BC44D: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* BC44F: lea ecx, [eax + eax*4] */
    ecx = (eax + eax * 4);
    /* BC452: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BC455: movaps xmm2, xmmword ptr [ecx + edi + 0xa30] */
    lf_load_ps(&xm2, (ecx + edi + 0xA30u));
    /* BC45D: lea eax, [ecx + edi + 0xa30] */
    eax = (ecx + edi + 0xA30u);
    /* BC464: movss dword ptr [esp + 0x40], xmm1 */
    P_U32((esp + 0x40u), 0) = xm1.u[0];
    /* BC46A: lea edx, [esp + 0x40] */
    edx = (esp + 0x40u);
    /* BC46E: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BC472: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* BC476: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* BC479: movaps xmmword ptr [eax], xmm2 */
    lf_store_ps((eax), &xm2);
    /* BC47C: mov edx, dword ptr [edi + 0xe80] */
    edx = U32((edi + 0xE80u), 0);
    /* BC482: mov eax, ebx */
    eax = ebx;
    /* BC484: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* BC486: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* BC489: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BC48C: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* BC492: movaps xmm1, xmmword ptr [eax + edi + 0x760] */
    lf_load_ps(&xm1, (eax + edi + 0x760u));
    /* BC49A: lea eax, [eax + edi + 0x760] */
    eax = (eax + edi + 0x760u);
    /* BC4A1: lea ecx, [esp + 0x2c] */
    ecx = (esp + 0x2Cu);
    /* BC4A5: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BC4A9: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* BC4AD: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* BC4B0: movaps xmmword ptr [eax], xmm1 */
    lf_store_ps((eax), &xm1);
    /* BC4B3: jmp 0xbc523 */
    goto L_BC523;
L_BC4B5: ;
    /* BC4B5: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* BC4B7: je 0xbc4ef */
    if (CC_E(fl)) goto L_BC4EF;
    /* BC4B9: movaps xmm0, xmmword ptr [0x557c50] */
    lf_load_ps(&xm0, 0x00557C50u);
    /* BC4C0: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* BC4C3: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BC4C6: movaps xmmword ptr [edx + edi + 0x760], xmm0 */
    lf_store_ps((edx + edi + 0x760u), &xm0);
    /* BC4CE: mov edx, dword ptr [edi + 0xe80] */
    edx = U32((edi + 0xE80u), 0);
    /* BC4D4: movaps xmm0, xmmword ptr [0x557c50] */
    lf_load_ps(&xm0, 0x00557C50u);
    /* BC4DB: mov eax, ebx */
    eax = ebx;
    /* BC4DD: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* BC4DF: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* BC4E2: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BC4E5: movaps xmmword ptr [eax + edi + 0xa30], xmm0 */
    lf_store_ps((eax + edi + 0xA30u), &xm0);
    /* BC4ED: jmp 0xbc523 */
    goto L_BC523;
L_BC4EF: ;
    /* BC4EF: movaps xmm0, xmmword ptr [0x557c40] */
    lf_load_ps(&xm0, 0x00557C40u);
    /* BC4F6: lea ecx, [eax + eax*4] */
    ecx = (eax + eax * 4);
    /* BC4F9: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BC4FC: movaps xmmword ptr [ecx + edi + 0x760], xmm0 */
    lf_store_ps((ecx + edi + 0x760u), &xm0);
    /* BC504: mov ecx, dword ptr [edi + 0xe80] */
    ecx = U32((edi + 0xE80u), 0);
    /* BC50A: movaps xmm0, xmmword ptr [0x557c40] */
    lf_load_ps(&xm0, 0x00557C40u);
    /* BC511: mov eax, ebx */
    eax = ebx;
    /* BC513: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* BC515: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* BC518: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BC51B: movaps xmmword ptr [edx + edi + 0xa30], xmm0 */
    lf_store_ps((edx + edi + 0xA30u), &xm0);
L_BC523: ;
    /* BC523: mov al, byte ptr [ebp + 8] */
    SET_LO8(eax, U8((ebp + 0x8u), 0));
    /* BC526: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* BC528: jne 0xbc571 */
    if (CC_NE(fl)) goto L_BC571;
    /* BC52A: mov esi, dword ptr [edi + 0xe80] */
    esi = U32((edi + 0xE80u), 0);
    /* BC530: mov ecx, ebx */
    ecx = ebx;
    /* BC532: sub ecx, esi */
    ecx = lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* BC534: mov eax, dword ptr [edi + ecx*4 + 0xe44] */
    eax = U32((edi + ecx * 4 + 0xE44u), 0);
    /* BC53B: lea esi, [esp + 0x48] */
    esi = (esp + 0x48u);
    /* BC53F: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* BC543: sub esi, eax */
    esi = lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
L_BC545: ;
    /* BC545: mov dx, word ptr [eax] */
    SET_LO16(edx, U16((eax), 0));
    /* BC548: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* BC54B: je 0xbc566 */
    if (CC_E(fl)) goto L_BC566;
    /* BC54D: mov cx, word ptr [esi + eax] */
    SET_LO16(ecx, U16((esi + eax), 0));
    /* BC551: test cx, cx */
    (void)lf_logic(&fl, LO16(ecx) & LO16(ecx), 0xFFFFu, 0x8000u);
    /* BC554: je 0xbc571 */
    if (CC_E(fl)) goto L_BC571;
    /* BC556: cmp dx, cx */
    (void)lf_sub(&fl, LO16(edx), LO16(ecx), 0xFFFFu, 0x8000u);
    /* BC559: jb 0xbc571 */
    if (CC_B(fl)) goto L_BC571;
    /* BC55B: ja 0xbc571 */
    if (CC_A(fl)) goto L_BC571;
    /* BC55D: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* BC561: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* BC564: jmp 0xbc545 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_BC545; }
L_BC566: ;
    /* BC566: cmp word ptr [esi + eax], 0 */
    (void)lf_sub(&fl, U16((esi + eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* BC56B: jne 0xbc571 */
    if (CC_NE(fl)) goto L_BC571;
    /* BC56D: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
L_BC571: ;
    /* BC571: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* BC575: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BC576: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* BC578: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* BC57A: mov dword ptr [esp + 0x18], ebx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebx);
    /* BC57E: jl 0xbc104 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_BC104; }
L_BC584: ;
    /* BC584: mov ecx, dword ptr [edi + 0xe7c] */
    ecx = U32((edi + 0xE7Cu), 0);
    /* BC58A: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* BC58C: jne 0xbc5a6 */
    if (CC_NE(fl)) goto L_BC5A6;
    /* BC58E: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* BC590: jle 0xbc5a2 */
    if (CC_LE(fl)) goto L_BC5A2;
    /* BC592: mov word ptr [edi + 0xe78], si */
    U16((edi + 0xE78u), 0) = (uint16_t)(LO16(esi));
    /* BC599: mov word ptr [edi + 0xe7a], ax */
    U16((edi + 0xE7Au), 0) = (uint16_t)(LO16(eax));
    /* BC5A0: jmp 0xbc610 */
    goto L_BC610;
L_BC5A2: ;
    /* BC5A2: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* BC5A4: je 0xbc610 */
    if (CC_E(fl)) goto L_BC610;
L_BC5A6: ;
    /* BC5A6: mov eax, dword ptr [0x57c694] */
    eax = U32(0x0057C694u, 0);
    /* BC5AB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BC5AC: call 0x2119a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002119A0)(P_U32(esp, 0));
    /* BC5B1: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BC5B4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* BC5B6: jne 0xbc60c */
    if (CC_NE(fl)) goto L_BC60C;
    /* BC5B8: movsx ecx, word ptr [edi + 8] */
    ecx = SX16(U16((edi + 0x8u), 0));
    /* BC5BC: mov eax, dword ptr [edi + 0xe7c] */
    eax = U32((edi + 0xE7Cu), 0);
    /* BC5C2: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* BC5C8: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BC5CB: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* BC5CE: lea edx, [ecx + edx + 0x14] */
    edx = (ecx + edx + 0x14u);
    /* BC5D2: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* BC5D4: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* BC5D6: je 0xbc5de */
    if (CC_E(fl)) goto L_BC5DE;
    /* BC5D8: mov ebx, dword ptr [eax + 4] */
    ebx = U32((eax + 0x4u), 0);
    /* BC5DB: mov dword ptr [ecx + 4], ebx */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebx);
L_BC5DE: ;
    /* BC5DE: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* BC5E1: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* BC5E3: je 0xbc5ee */
    if (CC_E(fl)) goto L_BC5EE;
    /* BC5E5: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* BC5E7: mov dword ptr [ecx], ebx */
    U32((ecx), 0) = (uint32_t)(ebx);
    /* BC5E9: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* BC5EC: jmp 0xbc5f3 */
    goto L_BC5F3;
L_BC5EE: ;
    /* BC5EE: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* BC5F0: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_BC5F3: ;
    /* BC5F3: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* BC5F5: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* BC5F8: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* BC5FA: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* BC5FC: je 0xbc601 */
    if (CC_E(fl)) goto L_BC601;
    /* BC5FE: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_BC601: ;
    /* BC601: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* BC603: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* BC606: mov dword ptr [edi + 0xe7c], esi */
    U32((edi + 0xE7Cu), 0) = (uint32_t)(esi);
L_BC60C: ;
    /* BC60C: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
L_BC610: ;
    /* BC610: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* BC614: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* BC616: jge 0xbc62d */
    if (CC_GE(fl)) goto L_BC62D;
    /* BC618: cmp eax, 9 */
    (void)lf_sub(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* BC61B: mov word ptr [edi + 0xe78], cx */
    U16((edi + 0xE78u), 0) = (uint16_t)(LO16(ecx));
    /* BC622: jge 0xbc652 */
    if (CC_GE(fl)) goto L_BC652;
    /* BC624: mov word ptr [edi + 0xe7a], ax */
    U16((edi + 0xE7Au), 0) = (uint16_t)(LO16(eax));
    /* BC62B: jmp 0xbc65b */
    goto L_BC65B;
L_BC62D: ;
    /* BC62D: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* BC62F: jle 0xbc662 */
    if (CC_LE(fl)) goto L_BC662;
    /* BC631: cmp eax, 9 */
    (void)lf_sub(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* BC634: jge 0xbc649 */
    if (CC_GE(fl)) goto L_BC649;
    /* BC636: lea ecx, [eax - 1] */
    ecx = (eax + 0xFFFFFFFFu);
    /* BC639: mov word ptr [edi + 0xe78], cx */
    U16((edi + 0xE78u), 0) = (uint16_t)(LO16(ecx));
    /* BC640: mov word ptr [edi + 0xe7a], ax */
    U16((edi + 0xE7Au), 0) = (uint16_t)(LO16(eax));
    /* BC647: jmp 0xbc65b */
    goto L_BC65B;
L_BC649: ;
    /* BC649: mov word ptr [edi + 0xe78], 8 */
    U16((edi + 0xE78u), 0) = (uint16_t)(0x8u);
L_BC652: ;
    /* BC652: mov word ptr [edi + 0xe7a], 9 */
    U16((edi + 0xE7Au), 0) = (uint16_t)(0x9u);
L_BC65B: ;
    /* BC65B: mov eax, edi */
    eax = edi;
    /* BC65D: call 0xbc780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BC780)(eax);
L_BC662: ;
    /* BC662: mov esi, dword ptr [edi + 0xe6c] */
    esi = U32((edi + 0xE6Cu), 0);
    /* BC668: call 0x1c4e20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C4E20)(esi);
    /* BC66D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* BC66E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* BC66F: mov esp, ebp */
    esp = ebp;
    /* BC671: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* BC672: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
