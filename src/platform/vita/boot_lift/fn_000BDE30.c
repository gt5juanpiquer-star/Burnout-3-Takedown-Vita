/* 0x000BDE30 — elevado automáticamente de 754 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000BDD60(void);
extern void fn_001C1B00(void);
extern void fn_001C6C80(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_000BDE30(uint32_t ecx)
{
    XB_COV(2529);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_BDE30: ;
    /* BDE30: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BDE31: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BDE32: mov esi, ecx */
    esi = ecx;
    /* BDE34: mov eax, dword ptr [esi + 0x20c] */
    eax = U32((esi + 0x20Cu), 0);
    /* BDE3A: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BDE3C: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BDE3E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BDE3F: mov byte ptr [esi + 0xa], bl */
    U8((esi + 0xAu), 0) = (uint8_t)(LO8(ebx));
    /* BDE42: je 0xbde58 */
    if (CC_E(fl)) goto L_BDE58;
    /* BDE44: movsx ecx, word ptr [esi + 8] */
    ecx = SX16(U16((esi + 0x8u), 0));
    /* BDE48: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* BDE4D: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* BDE52: mov dword ptr [esi + 0x20c], ebx */
    U32((esi + 0x20Cu), 0) = (uint32_t)(ebx);
L_BDE58: ;
    /* BDE58: mov ebx, esi */
    ebx = esi;
    /* BDE5A: call 0xbdd60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BDD60)(ebx);
    /* BDE5F: mov eax, dword ptr [esi + 0x220] */
    eax = U32((esi + 0x220u), 0);
    /* BDE65: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BDE67: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BDE69: je 0xbdeb9 */
    if (CC_E(fl)) goto L_BDEB9;
    /* BDE6B: movsx ecx, word ptr [esi + 8] */
    ecx = SX16(U16((esi + 0x8u), 0));
    /* BDE6F: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* BDE75: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BDE78: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* BDE7B: lea edx, [ecx + edx + 0x34] */
    edx = (ecx + edx + 0x34u);
    /* BDE7F: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* BDE81: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BDE83: je 0xbde8b */
    if (CC_E(fl)) goto L_BDE8B;
    /* BDE85: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* BDE88: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
L_BDE8B: ;
    /* BDE8B: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* BDE8E: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BDE90: je 0xbde9b */
    if (CC_E(fl)) goto L_BDE9B;
    /* BDE92: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* BDE94: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* BDE96: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* BDE99: jmp 0xbdea0 */
    goto L_BDEA0;
L_BDE9B: ;
    /* BDE9B: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* BDE9D: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_BDEA0: ;
    /* BDEA0: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* BDEA2: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* BDEA5: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BDEA7: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* BDEA9: je 0xbdeae */
    if (CC_E(fl)) goto L_BDEAE;
    /* BDEAB: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_BDEAE: ;
    /* BDEAE: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* BDEB0: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* BDEB3: mov dword ptr [esi + 0x220], ebx */
    U32((esi + 0x220u), 0) = (uint32_t)(ebx);
L_BDEB9: ;
    /* BDEB9: mov eax, dword ptr [esi + 0x224] */
    eax = U32((esi + 0x224u), 0);
    /* BDEBF: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BDEC1: je 0xbdf11 */
    if (CC_E(fl)) goto L_BDF11;
    /* BDEC3: movsx ecx, word ptr [esi + 8] */
    ecx = SX16(U16((esi + 0x8u), 0));
    /* BDEC7: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* BDECD: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BDED0: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* BDED3: lea edx, [ecx + edx + 0x34] */
    edx = (ecx + edx + 0x34u);
    /* BDED7: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* BDED9: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BDEDB: je 0xbdee3 */
    if (CC_E(fl)) goto L_BDEE3;
    /* BDEDD: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* BDEE0: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
L_BDEE3: ;
    /* BDEE3: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* BDEE6: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BDEE8: je 0xbdef3 */
    if (CC_E(fl)) goto L_BDEF3;
    /* BDEEA: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* BDEEC: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* BDEEE: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* BDEF1: jmp 0xbdef8 */
    goto L_BDEF8;
L_BDEF3: ;
    /* BDEF3: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* BDEF5: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_BDEF8: ;
    /* BDEF8: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* BDEFA: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* BDEFD: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BDEFF: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* BDF01: je 0xbdf06 */
    if (CC_E(fl)) goto L_BDF06;
    /* BDF03: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_BDF06: ;
    /* BDF06: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* BDF08: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* BDF0B: mov dword ptr [esi + 0x224], ebx */
    U32((esi + 0x224u), 0) = (uint32_t)(ebx);
L_BDF11: ;
    /* BDF11: mov eax, dword ptr [esi + 0x228] */
    eax = U32((esi + 0x228u), 0);
    /* BDF17: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BDF19: je 0xbdf69 */
    if (CC_E(fl)) goto L_BDF69;
    /* BDF1B: movsx ecx, word ptr [esi + 8] */
    ecx = SX16(U16((esi + 0x8u), 0));
    /* BDF1F: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* BDF25: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BDF28: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* BDF2B: lea edx, [ecx + edx + 0x34] */
    edx = (ecx + edx + 0x34u);
    /* BDF2F: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* BDF31: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BDF33: je 0xbdf3b */
    if (CC_E(fl)) goto L_BDF3B;
    /* BDF35: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* BDF38: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
L_BDF3B: ;
    /* BDF3B: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* BDF3E: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BDF40: je 0xbdf4b */
    if (CC_E(fl)) goto L_BDF4B;
    /* BDF42: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* BDF44: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* BDF46: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* BDF49: jmp 0xbdf50 */
    goto L_BDF50;
L_BDF4B: ;
    /* BDF4B: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* BDF4D: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_BDF50: ;
    /* BDF50: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* BDF52: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* BDF55: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BDF57: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* BDF59: je 0xbdf5e */
    if (CC_E(fl)) goto L_BDF5E;
    /* BDF5B: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_BDF5E: ;
    /* BDF5E: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* BDF60: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* BDF63: mov dword ptr [esi + 0x228], ebx */
    U32((esi + 0x228u), 0) = (uint32_t)(ebx);
L_BDF69: ;
    /* BDF69: mov eax, dword ptr [esi + 0x22c] */
    eax = U32((esi + 0x22Cu), 0);
    /* BDF6F: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BDF71: je 0xbdfc1 */
    if (CC_E(fl)) goto L_BDFC1;
    /* BDF73: movsx ecx, word ptr [esi + 8] */
    ecx = SX16(U16((esi + 0x8u), 0));
    /* BDF77: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* BDF7D: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BDF80: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* BDF83: lea edx, [ecx + edx + 0x34] */
    edx = (ecx + edx + 0x34u);
    /* BDF87: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* BDF89: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BDF8B: je 0xbdf93 */
    if (CC_E(fl)) goto L_BDF93;
    /* BDF8D: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* BDF90: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
L_BDF93: ;
    /* BDF93: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* BDF96: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BDF98: je 0xbdfa3 */
    if (CC_E(fl)) goto L_BDFA3;
    /* BDF9A: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* BDF9C: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* BDF9E: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* BDFA1: jmp 0xbdfa8 */
    goto L_BDFA8;
L_BDFA3: ;
    /* BDFA3: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* BDFA5: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_BDFA8: ;
    /* BDFA8: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* BDFAA: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* BDFAD: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BDFAF: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* BDFB1: je 0xbdfb6 */
    if (CC_E(fl)) goto L_BDFB6;
    /* BDFB3: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_BDFB6: ;
    /* BDFB6: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* BDFB8: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* BDFBB: mov dword ptr [esi + 0x22c], ebx */
    U32((esi + 0x22Cu), 0) = (uint32_t)(ebx);
L_BDFC1: ;
    /* BDFC1: mov edi, dword ptr [esi + 0x214] */
    edi = U32((esi + 0x214u), 0);
    /* BDFC7: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BDFC9: je 0xbe016 */
    if (CC_E(fl)) goto L_BE016;
    /* BDFCB: mov ecx, edi */
    ecx = edi;
    /* BDFCD: call 0x1c1b00 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001C1B00)(ecx);
    /* BDFD2: mov ecx, dword ptr [edi + 0x48] */
    ecx = U32((edi + 0x48u), 0);
    /* BDFD5: mov edx, dword ptr [edi - 8] */
    edx = U32((edi + 0xFFFFFFF8u), 0);
    /* BDFD8: lea eax, [edi - 8] */
    eax = (edi + 0xFFFFFFF8u);
    /* BDFDB: add ecx, 0x40 */
    ecx = lf_add(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* BDFDE: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BDFE0: je 0xbdfe8 */
    if (CC_E(fl)) goto L_BDFE8;
    /* BDFE2: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* BDFE5: mov dword ptr [edx + 4], edi */
    U32((edx + 0x4u), 0) = (uint32_t)(edi);
L_BDFE8: ;
    /* BDFE8: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* BDFEB: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BDFED: je 0xbdff8 */
    if (CC_E(fl)) goto L_BDFF8;
    /* BDFEF: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* BDFF1: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* BDFF3: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* BDFF6: jmp 0xbdffd */
    goto L_BDFFD;
L_BDFF8: ;
    /* BDFF8: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* BDFFA: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
L_BDFFD: ;
    /* BDFFD: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* BDFFF: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* BE002: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BE004: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* BE006: je 0xbe00b */
    if (CC_E(fl)) goto L_BE00B;
    /* BE008: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_BE00B: ;
    /* BE00B: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* BE00D: mov dword ptr [ecx + 0x10], eax */
    U32((ecx + 0x10u), 0) = (uint32_t)(eax);
    /* BE010: mov dword ptr [esi + 0x214], ebx */
    U32((esi + 0x214u), 0) = (uint32_t)(ebx);
L_BE016: ;
    /* BE016: mov eax, dword ptr [esi + 0x210] */
    eax = U32((esi + 0x210u), 0);
    /* BE01C: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BE01E: je 0xbe06e */
    if (CC_E(fl)) goto L_BE06E;
    /* BE020: movsx edx, word ptr [esi + 8] */
    edx = SX16(U16((esi + 0x8u), 0));
    /* BE024: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* BE02A: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BE02D: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* BE030: lea edx, [edx + ecx + 0x24] */
    edx = (edx + ecx + 0x24u);
    /* BE034: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* BE036: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BE038: je 0xbe040 */
    if (CC_E(fl)) goto L_BE040;
    /* BE03A: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* BE03D: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
L_BE040: ;
    /* BE040: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* BE043: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BE045: je 0xbe050 */
    if (CC_E(fl)) goto L_BE050;
    /* BE047: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* BE049: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* BE04B: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* BE04E: jmp 0xbe055 */
    goto L_BE055;
L_BE050: ;
    /* BE050: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* BE052: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_BE055: ;
    /* BE055: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* BE057: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* BE05A: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BE05C: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* BE05E: je 0xbe063 */
    if (CC_E(fl)) goto L_BE063;
    /* BE060: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_BE063: ;
    /* BE063: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* BE065: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* BE068: mov dword ptr [esi + 0x210], ebx */
    U32((esi + 0x210u), 0) = (uint32_t)(ebx);
L_BE06E: ;
    /* BE06E: mov eax, dword ptr [esi + 0x218] */
    eax = U32((esi + 0x218u), 0);
    /* BE074: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BE076: je 0xbe0c6 */
    if (CC_E(fl)) goto L_BE0C6;
    /* BE078: movsx ecx, word ptr [esi + 8] */
    ecx = SX16(U16((esi + 0x8u), 0));
    /* BE07C: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* BE082: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BE085: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* BE088: lea edx, [ecx + edx + 0x24] */
    edx = (ecx + edx + 0x24u);
    /* BE08C: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* BE08E: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BE090: je 0xbe098 */
    if (CC_E(fl)) goto L_BE098;
    /* BE092: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* BE095: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
L_BE098: ;
    /* BE098: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* BE09B: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BE09D: je 0xbe0a8 */
    if (CC_E(fl)) goto L_BE0A8;
    /* BE09F: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* BE0A1: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* BE0A3: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* BE0A6: jmp 0xbe0ad */
    goto L_BE0AD;
L_BE0A8: ;
    /* BE0A8: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* BE0AA: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_BE0AD: ;
    /* BE0AD: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* BE0AF: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* BE0B2: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BE0B4: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* BE0B6: je 0xbe0bb */
    if (CC_E(fl)) goto L_BE0BB;
    /* BE0B8: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_BE0BB: ;
    /* BE0BB: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* BE0BD: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* BE0C0: mov dword ptr [esi + 0x218], ebx */
    U32((esi + 0x218u), 0) = (uint32_t)(ebx);
L_BE0C6: ;
    /* BE0C6: mov eax, dword ptr [esi + 0x21c] */
    eax = U32((esi + 0x21Cu), 0);
    /* BE0CC: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BE0CE: je 0xbe11e */
    if (CC_E(fl)) goto L_BE11E;
    /* BE0D0: movsx ecx, word ptr [esi + 8] */
    ecx = SX16(U16((esi + 0x8u), 0));
    /* BE0D4: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* BE0DA: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BE0DD: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* BE0E0: lea edx, [ecx + edx + 0x24] */
    edx = (ecx + edx + 0x24u);
    /* BE0E4: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* BE0E6: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BE0E8: je 0xbe0f0 */
    if (CC_E(fl)) goto L_BE0F0;
    /* BE0EA: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* BE0ED: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
L_BE0F0: ;
    /* BE0F0: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* BE0F3: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BE0F5: je 0xbe100 */
    if (CC_E(fl)) goto L_BE100;
    /* BE0F7: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* BE0F9: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* BE0FB: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* BE0FE: jmp 0xbe105 */
    goto L_BE105;
L_BE100: ;
    /* BE100: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* BE102: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_BE105: ;
    /* BE105: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* BE107: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* BE10A: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BE10C: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* BE10E: je 0xbe113 */
    if (CC_E(fl)) goto L_BE113;
    /* BE110: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_BE113: ;
    /* BE113: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* BE115: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* BE118: mov dword ptr [esi + 0x21c], ebx */
    U32((esi + 0x21Cu), 0) = (uint32_t)(ebx);
L_BE11E: ;
    /* BE11E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* BE11F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* BE120: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* BE121: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
