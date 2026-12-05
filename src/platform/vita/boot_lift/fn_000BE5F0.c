/* 0x000BE5F0 — elevado automáticamente de 2062 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: WorldMgr_LoadWorldData [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0002DEF0(void);
extern void fn_000F95D0(void);
extern void fn_00157500(void);
extern void fn_00157780(void);
extern void fn_001577E0(void);
extern void fn_001578E0(void);
extern void fn_001AF060(void);
extern void fn_001AF0D0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint64_t (*lfs_uint64_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint64_t (*lfs_u64_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000BE5F0(uint32_t a_s0)
{
    XB_COV(2542);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(304), esp;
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
    esp = lf_base + 304 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_BE5F0: ;
    /* BE5F0: mov eax, dword ptr [0x44d37c] */
    eax = U32(0x0044D37Cu, 0);
    /* BE5F5: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* BE5F8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BE5F9: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BE5FA: mov ebp, dword ptr [esp + 0x28] */
    ebp = P_U32((esp + 0x28u), 0);
    /* BE5FE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BE5FF: lea edx, [ebp + 0x13] */
    edx = (ebp + 0x13u);
    /* BE602: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BE603: mov ecx, edx */
    ecx = edx;
    /* BE605: mov esi, 0x14 */
    esi = 0x14u;
    /* BE60A: lea ebx, [ebx] */
    ebx = (ebx);
L_BE610: ;
    /* BE610: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* BE612: mov byte ptr [ecx - 1], bl */
    U8((ecx + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(ebx));
    /* BE615: mov byte ptr [ecx], bl */
    U8((ecx), 0) = (uint8_t)(LO8(ebx));
    /* BE617: mov byte ptr [ecx + 0xef], bl */
    U8((ecx + 0xEFu), 0) = (uint8_t)(LO8(ebx));
    /* BE61D: mov byte ptr [ecx + 0xf0], bl */
    U8((ecx + 0xF0u), 0) = (uint8_t)(LO8(ebx));
    /* BE623: add ecx, 0xc */
    ecx = lf_add(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* BE626: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BE627: jne 0xbe610 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_BE610; }
    /* BE629: mov ecx, dword ptr [ebp + 0x234] */
    ecx = U32((ebp + 0x234u), 0);
    /* BE62F: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* BE631: sub ecx, esi */
    ecx = lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* BE633: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* BE637: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* BE63B: je 0xbe71c */
    if (CC_E(fl)) goto L_BE71C;
    /* BE641: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BE642: je 0xbe66e */
    if (CC_E(fl)) goto L_BE66E;
    /* BE644: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BE645: jne 0xbe79b */
    if (CC_NE(fl)) goto L_BE79B;
    /* BE64B: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* BE64D: mov ecx, edx */
    ecx = edx;
    /* BE64F: nop  */
L_BE650: ;
    /* BE650: mov dl, byte ptr [eax + edi + 0x433] */
    SET_LO8(edx, U8((eax + edi + 0x433u), 0));
    /* BE657: mov byte ptr [ecx - 1], dl */
    U8((ecx + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(edx));
    /* BE65A: mov byte ptr [ecx], dl */
    U8((ecx), 0) = (uint8_t)(LO8(edx));
    /* BE65C: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BE65D: add ecx, 0xc */
    ecx = lf_add(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* BE660: cmp edi, 0x14 */
    (void)lf_sub(&fl, edi, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* BE663: jl 0xbe650 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_BE650; }
    /* BE665: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* BE669: jmp 0xbe79b */
    goto L_BE79B;
L_BE66E: ;
    /* BE66E: mov al, byte ptr [0x44d4ba] */
    SET_LO8(eax, U8(0x0044D4BAu, 0));
    /* BE673: mov byte ptr [ebp + 0x12], al */
    U8((ebp + 0x12u), 0) = (uint8_t)(LO8(eax));
    /* BE676: mov cl, byte ptr [0x44d4ba] */
    SET_LO8(ecx, U8(0x0044D4BAu, 0));
    /* BE67C: mov byte ptr [edx], cl */
    U8((edx), 0) = (uint8_t)(LO8(ecx));
    /* BE67E: mov dl, byte ptr [0x44d4bb] */
    SET_LO8(edx, U8(0x0044D4BBu, 0));
    /* BE684: mov byte ptr [ebp + 0x1e], dl */
    U8((ebp + 0x1Eu), 0) = (uint8_t)(LO8(edx));
    /* BE687: mov al, byte ptr [0x44d4bb] */
    SET_LO8(eax, U8(0x0044D4BBu, 0));
    /* BE68C: mov byte ptr [ebp + 0x1f], al */
    U8((ebp + 0x1Fu), 0) = (uint8_t)(LO8(eax));
    /* BE68F: mov cl, byte ptr [0x44d4bc] */
    SET_LO8(ecx, U8(0x0044D4BCu, 0));
    /* BE695: mov byte ptr [ebp + 0x2a], cl */
    U8((ebp + 0x2Au), 0) = (uint8_t)(LO8(ecx));
    /* BE698: mov dl, byte ptr [0x44d4bc] */
    SET_LO8(edx, U8(0x0044D4BCu, 0));
    /* BE69E: mov byte ptr [ebp + 0x2b], dl */
    U8((ebp + 0x2Bu), 0) = (uint8_t)(LO8(edx));
    /* BE6A1: mov al, byte ptr [0x44d4bd] */
    SET_LO8(eax, U8(0x0044D4BDu, 0));
    /* BE6A6: mov byte ptr [ebp + 0x36], al */
    U8((ebp + 0x36u), 0) = (uint8_t)(LO8(eax));
    /* BE6A9: mov cl, byte ptr [0x44d4bd] */
    SET_LO8(ecx, U8(0x0044D4BDu, 0));
    /* BE6AF: mov byte ptr [ebp + 0x37], cl */
    U8((ebp + 0x37u), 0) = (uint8_t)(LO8(ecx));
    /* BE6B2: mov dl, byte ptr [0x44d4be] */
    SET_LO8(edx, U8(0x0044D4BEu, 0));
    /* BE6B8: mov byte ptr [ebp + 0x42], dl */
    U8((ebp + 0x42u), 0) = (uint8_t)(LO8(edx));
    /* BE6BB: mov al, byte ptr [0x44d4be] */
    SET_LO8(eax, U8(0x0044D4BEu, 0));
    /* BE6C0: mov byte ptr [ebp + 0x43], al */
    U8((ebp + 0x43u), 0) = (uint8_t)(LO8(eax));
    /* BE6C3: mov cl, byte ptr [0x44d4bf] */
    SET_LO8(ecx, U8(0x0044D4BFu, 0));
    /* BE6C9: mov byte ptr [ebp + 0x4e], cl */
    U8((ebp + 0x4Eu), 0) = (uint8_t)(LO8(ecx));
    /* BE6CC: mov dl, byte ptr [0x44d4bf] */
    SET_LO8(edx, U8(0x0044D4BFu, 0));
    /* BE6D2: mov byte ptr [ebp + 0x4f], dl */
    U8((ebp + 0x4Fu), 0) = (uint8_t)(LO8(edx));
    /* BE6D5: mov al, byte ptr [0x44d4c0] */
    SET_LO8(eax, U8(0x0044D4C0u, 0));
    /* BE6DA: mov byte ptr [ebp + 0x5a], al */
    U8((ebp + 0x5Au), 0) = (uint8_t)(LO8(eax));
    /* BE6DD: mov cl, byte ptr [0x44d4c0] */
    SET_LO8(ecx, U8(0x0044D4C0u, 0));
    /* BE6E3: mov byte ptr [ebp + 0x5b], cl */
    U8((ebp + 0x5Bu), 0) = (uint8_t)(LO8(ecx));
    /* BE6E6: mov dl, byte ptr [0x44d4c1] */
    SET_LO8(edx, U8(0x0044D4C1u, 0));
    /* BE6EC: mov byte ptr [ebp + 0x66], dl */
    U8((ebp + 0x66u), 0) = (uint8_t)(LO8(edx));
    /* BE6EF: mov al, byte ptr [0x44d4c1] */
    SET_LO8(eax, U8(0x0044D4C1u, 0));
    /* BE6F4: mov byte ptr [ebp + 0x67], al */
    U8((ebp + 0x67u), 0) = (uint8_t)(LO8(eax));
    /* BE6F7: mov cl, byte ptr [0x44d4c2] */
    SET_LO8(ecx, U8(0x0044D4C2u, 0));
    /* BE6FD: mov byte ptr [ebp + 0x72], cl */
    U8((ebp + 0x72u), 0) = (uint8_t)(LO8(ecx));
    /* BE700: mov dl, byte ptr [0x44d4c2] */
    SET_LO8(edx, U8(0x0044D4C2u, 0));
    /* BE706: mov byte ptr [ebp + 0x73], dl */
    U8((ebp + 0x73u), 0) = (uint8_t)(LO8(edx));
    /* BE709: mov al, byte ptr [0x44d4c3] */
    SET_LO8(eax, U8(0x0044D4C3u, 0));
    /* BE70E: mov byte ptr [ebp + 0x7e], al */
    U8((ebp + 0x7Eu), 0) = (uint8_t)(LO8(eax));
    /* BE711: mov cl, byte ptr [0x44d4c3] */
    SET_LO8(ecx, U8(0x0044D4C3u, 0));
    /* BE717: mov byte ptr [ebp + 0x7f], cl */
    U8((ebp + 0x7Fu), 0) = (uint8_t)(LO8(ecx));
    /* BE71A: jmp 0xbe793 */
    goto L_BE793;
L_BE71C: ;
    /* BE71C: mov cl, byte ptr [eax + 0x447] */
    SET_LO8(ecx, U8((eax + 0x447u), 0));
    /* BE722: mov byte ptr [ebp + 0x12], cl */
    U8((ebp + 0x12u), 0) = (uint8_t)(LO8(ecx));
    /* BE725: mov byte ptr [edx], cl */
    U8((edx), 0) = (uint8_t)(LO8(ecx));
    /* BE727: mov cl, byte ptr [eax + 0x448] */
    SET_LO8(ecx, U8((eax + 0x448u), 0));
    /* BE72D: mov byte ptr [ebp + 0x1e], cl */
    U8((ebp + 0x1Eu), 0) = (uint8_t)(LO8(ecx));
    /* BE730: mov byte ptr [ebp + 0x1f], cl */
    U8((ebp + 0x1Fu), 0) = (uint8_t)(LO8(ecx));
    /* BE733: mov cl, byte ptr [eax + 0x449] */
    SET_LO8(ecx, U8((eax + 0x449u), 0));
    /* BE739: mov byte ptr [ebp + 0x2a], cl */
    U8((ebp + 0x2Au), 0) = (uint8_t)(LO8(ecx));
    /* BE73C: mov byte ptr [ebp + 0x2b], cl */
    U8((ebp + 0x2Bu), 0) = (uint8_t)(LO8(ecx));
    /* BE73F: mov cl, byte ptr [eax + 0x44a] */
    SET_LO8(ecx, U8((eax + 0x44Au), 0));
    /* BE745: mov byte ptr [ebp + 0x36], cl */
    U8((ebp + 0x36u), 0) = (uint8_t)(LO8(ecx));
    /* BE748: mov byte ptr [ebp + 0x37], cl */
    U8((ebp + 0x37u), 0) = (uint8_t)(LO8(ecx));
    /* BE74B: mov cl, byte ptr [eax + 0x44b] */
    SET_LO8(ecx, U8((eax + 0x44Bu), 0));
    /* BE751: mov byte ptr [ebp + 0x42], cl */
    U8((ebp + 0x42u), 0) = (uint8_t)(LO8(ecx));
    /* BE754: mov byte ptr [ebp + 0x43], cl */
    U8((ebp + 0x43u), 0) = (uint8_t)(LO8(ecx));
    /* BE757: mov cl, byte ptr [eax + 0x44c] */
    SET_LO8(ecx, U8((eax + 0x44Cu), 0));
    /* BE75D: mov byte ptr [ebp + 0x4e], cl */
    U8((ebp + 0x4Eu), 0) = (uint8_t)(LO8(ecx));
    /* BE760: mov byte ptr [ebp + 0x4f], cl */
    U8((ebp + 0x4Fu), 0) = (uint8_t)(LO8(ecx));
    /* BE763: mov cl, byte ptr [eax + 0x44d] */
    SET_LO8(ecx, U8((eax + 0x44Du), 0));
    /* BE769: mov byte ptr [ebp + 0x5a], cl */
    U8((ebp + 0x5Au), 0) = (uint8_t)(LO8(ecx));
    /* BE76C: mov byte ptr [ebp + 0x5b], cl */
    U8((ebp + 0x5Bu), 0) = (uint8_t)(LO8(ecx));
    /* BE76F: mov cl, byte ptr [eax + 0x44e] */
    SET_LO8(ecx, U8((eax + 0x44Eu), 0));
    /* BE775: mov byte ptr [ebp + 0x66], cl */
    U8((ebp + 0x66u), 0) = (uint8_t)(LO8(ecx));
    /* BE778: mov byte ptr [ebp + 0x67], cl */
    U8((ebp + 0x67u), 0) = (uint8_t)(LO8(ecx));
    /* BE77B: mov cl, byte ptr [eax + 0x44f] */
    SET_LO8(ecx, U8((eax + 0x44Fu), 0));
    /* BE781: mov byte ptr [ebp + 0x72], cl */
    U8((ebp + 0x72u), 0) = (uint8_t)(LO8(ecx));
    /* BE784: mov byte ptr [ebp + 0x73], cl */
    U8((ebp + 0x73u), 0) = (uint8_t)(LO8(ecx));
    /* BE787: mov al, byte ptr [eax + 0x450] */
    SET_LO8(eax, U8((eax + 0x450u), 0));
    /* BE78D: mov byte ptr [ebp + 0x7e], al */
    U8((ebp + 0x7Eu), 0) = (uint8_t)(LO8(eax));
    /* BE790: mov byte ptr [ebp + 0x7f], al */
    U8((ebp + 0x7Fu), 0) = (uint8_t)(LO8(eax));
L_BE793: ;
    /* BE793: mov dword ptr [esp + 0x10], 0xa */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0xAu);
L_BE79B: ;
    /* BE79B: cmp dword ptr [ebp + 0x234], 4 */
    (void)lf_sub(&fl, U32((ebp + 0x234u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BE7A2: jne 0xbedbe */
    if (CC_NE(fl)) goto L_BEDBE;
    /* BE7A8: mov eax, dword ptr [ebp + 0x25c] */
    eax = U32((ebp + 0x25Cu), 0);
    /* BE7AE: cmp eax, 9 */
    (void)lf_sub(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* BE7B1: jne 0xbeb25 */
    if (CC_NE(fl)) goto L_BEB25;
    /* BE7B7: mov edx, dword ptr [ebp + 0x254] */
    edx = U32((ebp + 0x254u), 0);
    /* BE7BD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BE7BE: mov ebx, 0x4d23c0 */
    ebx = 0x4D23C0u;
    /* BE7C3: mov dword ptr [esp + 0x34], esi */
    P_U32((esp + 0x34u), 0) = (uint32_t)(esi);
    /* BE7C7: call 0x1577e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001577E0)(ebx, P_U32(esp, 0));
    esp += 4;
    /* BE7CC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* BE7CE: jle 0xbe970 */
    if (CC_LE(fl)) goto L_BE970;
    /* BE7D4: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* BE7D8: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* BE7DB: lea esi, [ebp + eax*4 + 0x13] */
    esi = (ebp + eax * 4 + 0x13u);
    /* BE7DF: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
L_BE7E3: ;
    /* BE7E3: mov al, byte ptr [ebp + 0x265] */
    SET_LO8(eax, U8((ebp + 0x265u), 0));
    /* BE7E9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* BE7EB: jne 0xbe7f8 */
    if (CC_NE(fl)) goto L_BE7F8;
    /* BE7ED: cmp dword ptr [esp + 0x30], 9 */
    (void)lf_sub(&fl, P_U32((esp + 0x30u), 0), 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* BE7F2: je 0xbe94c */
    if (CC_E(fl)) goto L_BE94C;
L_BE7F8: ;
    /* BE7F8: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* BE7FC: mov edx, dword ptr [ebp + 0x254] */
    edx = U32((ebp + 0x254u), 0);
    /* BE802: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BE803: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BE804: push 0x4d23c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D23C0u;
    /* BE809: call 0x157780 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u_u_u)fn_00157780)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp += 12;
    /* BE80E: mov edi, dword ptr [0x4d23c4] */
    edi = U32(0x004D23C4u, 0);
    /* BE814: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* BE816: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* BE818: jle 0xbe851 */
    if (CC_LE(fl)) goto L_BE851;
    /* BE81A: lea ebx, [ebx] */
    ebx = (ebx);
L_BE820: ;
    /* BE820: mov ebx, dword ptr [ecx*8 + 0x4d27c8] */
    ebx = U32((ecx * 8 + 0x4D27C8u), 0);
    /* BE827: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* BE829: jne 0xbe836 */
    if (CC_NE(fl)) goto L_BE836;
    /* BE82B: mov ebx, dword ptr [ecx*8 + 0x4d27cc] */
    ebx = U32((ecx * 8 + 0x4D27CCu), 0);
    /* BE832: cmp ebx, edx */
    (void)lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* BE834: je 0xbe83d */
    if (CC_E(fl)) goto L_BE83D;
L_BE836: ;
    /* BE836: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BE837: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* BE839: jl 0xbe820 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_BE820; }
    /* BE83B: jmp 0xbe851 */
    goto L_BE851;
L_BE83D: ;
    /* BE83D: mov ebx, dword ptr [ecx*4 + 0x4d23c8] */
    ebx = U32((ecx * 4 + 0x4D23C8u), 0);
    /* BE844: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BE846: setne cl */
    SET_LO8(ecx, (CC_NE(fl) ? 1u : 0u));
    /* BE849: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* BE84B: je 0xbe94c */
    if (CC_E(fl)) goto L_BE94C;
L_BE851: ;
    /* BE851: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* BE853: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* BE855: jle 0xbe87b */
    if (CC_LE(fl)) goto L_BE87B;
    /* BE857: jmp 0xbe860 */
    goto L_BE860;
L_BE860: ;
    /* BE860: mov ebx, dword ptr [ecx*8 + 0x4d27c8] */
    ebx = U32((ecx * 8 + 0x4D27C8u), 0);
    /* BE867: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* BE869: jne 0xbe876 */
    if (CC_NE(fl)) goto L_BE876;
    /* BE86B: mov ebx, dword ptr [ecx*8 + 0x4d27cc] */
    ebx = U32((ecx * 8 + 0x4D27CCu), 0);
    /* BE872: cmp ebx, edx */
    (void)lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* BE874: je 0xbe87f */
    if (CC_E(fl)) goto L_BE87F;
L_BE876: ;
    /* BE876: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BE877: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* BE879: jl 0xbe860 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_BE860; }
L_BE87B: ;
    /* BE87B: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* BE87D: jmp 0xbe8b0 */
    goto L_BE8B0;
L_BE87F: ;
    /* BE87F: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_BE881: ;
    /* BE881: mov edi, dword ptr [ecx*8 + 0x3a0050] */
    edi = U32((ecx * 8 + 0x3A0050u), 0);
    /* BE888: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* BE88A: jne 0xbe897 */
    if (CC_NE(fl)) goto L_BE897;
    /* BE88C: mov edi, dword ptr [ecx*8 + 0x3a0054] */
    edi = U32((ecx * 8 + 0x3A0054u), 0);
    /* BE893: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* BE895: je 0xbe8a1 */
    if (CC_E(fl)) goto L_BE8A1;
L_BE897: ;
    /* BE897: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BE898: cmp ecx, 0x43 */
    (void)lf_sub(&fl, ecx, 0x43u, 0xFFFFFFFFu, 0x80000000u);
    /* BE89B: jl 0xbe881 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_BE881; }
    /* BE89D: mov cl, 1 */
    SET_LO8(ecx, 0x1u);
    /* BE89F: jmp 0xbe8b0 */
    goto L_BE8B0;
L_BE8A1: ;
    /* BE8A1: cmp ecx, -1 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* BE8A4: jne 0xbe8aa */
    if (CC_NE(fl)) goto L_BE8AA;
    /* BE8A6: mov cl, 1 */
    SET_LO8(ecx, 0x1u);
    /* BE8A8: jmp 0xbe8b0 */
    goto L_BE8B0;
L_BE8AA: ;
    /* BE8AA: mov cl, byte ptr [ecx + 0x44d388] */
    SET_LO8(ecx, U8((ecx + 0x44D388u), 0));
L_BE8B0: ;
    /* BE8B0: mov byte ptr [esi - 1], cl */
    U8((esi + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(ecx));
    /* BE8B3: mov byte ptr [esi], cl */
    U8((esi), 0) = (uint8_t)(LO8(ecx));
    /* BE8B5: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* BE8B9: cmp ecx, -1 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* BE8BC: mov byte ptr [esi - 3], cl */
    U8((esi + 0xFFFFFFFDu), 0) = (uint8_t)(LO8(ecx));
    /* BE8BF: mov al, byte ptr [ebp + 0x254] */
    SET_LO8(eax, U8((ebp + 0x254u), 0));
    /* BE8C5: mov byte ptr [esi - 2], al */
    U8((esi + 0xFFFFFFFEu), 0) = (uint8_t)(LO8(eax));
    /* BE8C8: mov eax, dword ptr [ebp + 0x254] */
    eax = U32((ebp + 0x254u), 0);
    /* BE8CE: jne 0xbe8d7 */
    if (CC_NE(fl)) goto L_BE8D7;
    /* BE8D0: mov eax, dword ptr [0x464a74] */
    eax = U32(0x00464A74u, 0);
    /* BE8D5: jmp 0xbe939 */
    goto L_BE939;
L_BE8D7: ;
    /* BE8D7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BE8D8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BE8D9: push 0x4d23c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D23C0u;
    /* BE8DE: call 0x157780 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u_u_u)fn_00157780)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp += 12;
    /* BE8E3: mov ecx, eax */
    ecx = eax;
    /* BE8E5: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* BE8E7: jne 0xbe8ed */
    if (CC_NE(fl)) goto L_BE8ED;
    /* BE8E9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* BE8EB: jmp 0xbe939 */
    goto L_BE939;
L_BE8ED: ;
    /* BE8ED: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BE8EE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BE8EF: lea edi, [esp + 0x24] */
    edi = (esp + 0x24u);
    /* BE8F3: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* BE8F8: mov cl, byte ptr [esp + 0x2f] */
    SET_LO8(ecx, P_U8((esp + 0x2Fu), 0));
    /* BE8FC: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* BE8FF: cmp cl, 0x20 */
    (void)lf_sub(&fl, LO8(ecx), 0x20u, 0xFFu, 0x80u);
    /* BE902: lea eax, [esp + 0x27] */
    eax = (esp + 0x27u);
    /* BE906: jne 0xbe91c */
    if (CC_NE(fl)) goto L_BE91C;
L_BE908: ;
    /* BE908: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* BE90C: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* BE90E: jb 0xbe91c */
    if (CC_B(fl)) goto L_BE91C;
    /* BE910: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
    /* BE913: mov cl, byte ptr [eax - 1] */
    SET_LO8(ecx, U8((eax + 0xFFFFFFFFu), 0));
    /* BE916: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BE917: cmp cl, 0x20 */
    (void)lf_sub(&fl, LO8(ecx), 0x20u, 0xFFu, 0x80u);
    /* BE91A: je 0xbe908 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_BE908; }
L_BE91C: ;
    /* BE91C: mov esi, dword ptr [0x4d4590] */
    esi = U32(0x004D4590u, 0);
    /* BE922: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* BE926: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BE927: call 0x2def0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0002DEF0)(esi, P_U32(esp, 0));
    esp += 4;
    /* BE92C: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* BE930: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* BE932: cmove eax, dword ptr [0x464a60] */
    if (CC_E(fl)) { eax = U32(0x00464A60u, 0); }
L_BE939: ;
    /* BE939: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* BE93D: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BE93E: mov dword ptr [esi - 7], eax */
    U32((esi + 0xFFFFFFF9u), 0) = (uint32_t)(eax);
    /* BE941: add esi, 0xc */
    esi = lf_add(&fl, esi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* BE944: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* BE948: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
L_BE94C: ;
    /* BE94C: mov edi, dword ptr [esp + 0x30] */
    edi = P_U32((esp + 0x30u), 0);
    /* BE950: mov ecx, dword ptr [ebp + 0x254] */
    ecx = U32((ebp + 0x254u), 0);
    /* BE956: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BE957: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BE958: mov ebx, 0x4d23c0 */
    ebx = 0x4D23C0u;
    /* BE95D: mov dword ptr [esp + 0x34], edi */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edi);
    /* BE961: call 0x1577e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001577E0)(ebx, P_U32(esp, 0));
    esp += 4;
    /* BE966: mov ecx, edi */
    ecx = edi;
    /* BE968: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* BE96A: jl 0xbe7e3 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_BE7E3; }
L_BE970: ;
    /* BE970: mov edx, dword ptr [ebp + 0x258] */
    edx = U32((ebp + 0x258u), 0);
    /* BE976: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BE977: mov ebx, 0x4d23c0 */
    ebx = 0x4D23C0u;
    /* BE97C: mov dword ptr [esp + 0x34], 0 */
    P_U32((esp + 0x34u), 0) = (uint32_t)(0x0u);
    /* BE984: call 0x1577e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001577E0)(ebx, P_U32(esp, 0));
    esp += 4;
    /* BE989: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* BE98B: jle 0xbeda0 */
    if (CC_LE(fl)) goto L_BEDA0;
    /* BE991: lea edi, [ebp + 0x103] */
    edi = (ebp + 0x103u);
    /* BE997: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* BE99B: jmp 0xbe9a0 */
    goto L_BE9A0;
L_BE9A0: ;
    /* BE9A0: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* BE9A4: mov ecx, dword ptr [ebp + 0x258] */
    ecx = U32((ebp + 0x258u), 0);
    /* BE9AA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BE9AB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BE9AC: push 0x4d23c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D23C0u;
    /* BE9B1: call 0x157780 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u_u_u)fn_00157780)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp += 12;
    /* BE9B6: mov esi, dword ptr [0x4d23c4] */
    esi = U32(0x004D23C4u, 0);
    /* BE9BC: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* BE9BE: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* BE9C0: jle 0xbe9f3 */
    if (CC_LE(fl)) goto L_BE9F3;
L_BE9C2: ;
    /* BE9C2: mov ebx, dword ptr [ecx*8 + 0x4d27c8] */
    ebx = U32((ecx * 8 + 0x4D27C8u), 0);
    /* BE9C9: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* BE9CB: jne 0xbe9d8 */
    if (CC_NE(fl)) goto L_BE9D8;
    /* BE9CD: mov ebx, dword ptr [ecx*8 + 0x4d27cc] */
    ebx = U32((ecx * 8 + 0x4D27CCu), 0);
    /* BE9D4: cmp ebx, edx */
    (void)lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* BE9D6: je 0xbe9df */
    if (CC_E(fl)) goto L_BE9DF;
L_BE9D8: ;
    /* BE9D8: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BE9D9: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* BE9DB: jl 0xbe9c2 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_BE9C2; }
    /* BE9DD: jmp 0xbe9f3 */
    goto L_BE9F3;
L_BE9DF: ;
    /* BE9DF: mov ebx, dword ptr [ecx*4 + 0x4d23c8] */
    ebx = U32((ecx * 4 + 0x4D23C8u), 0);
    /* BE9E6: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BE9E8: setne cl */
    SET_LO8(ecx, (CC_NE(fl) ? 1u : 0u));
    /* BE9EB: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* BE9ED: je 0xbeafc */
    if (CC_E(fl)) goto L_BEAFC;
L_BE9F3: ;
    /* BE9F3: mov cl, byte ptr [ebp + 0x265] */
    SET_LO8(ecx, U8((ebp + 0x265u), 0));
    /* BE9F9: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* BE9FB: jne 0xbea08 */
    if (CC_NE(fl)) goto L_BEA08;
    /* BE9FD: cmp dword ptr [esp + 0x30], 9 */
    (void)lf_sub(&fl, P_U32((esp + 0x30u), 0), 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* BEA02: je 0xbeafc */
    if (CC_E(fl)) goto L_BEAFC;
L_BEA08: ;
    /* BEA08: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* BEA0A: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* BEA0C: jle 0xbea2b */
    if (CC_LE(fl)) goto L_BEA2B;
    /* BEA0E: mov edi, edi */
    edi = edi;
L_BEA10: ;
    /* BEA10: mov ebx, dword ptr [ecx*8 + 0x4d27c8] */
    ebx = U32((ecx * 8 + 0x4D27C8u), 0);
    /* BEA17: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* BEA19: jne 0xbea26 */
    if (CC_NE(fl)) goto L_BEA26;
    /* BEA1B: mov ebx, dword ptr [ecx*8 + 0x4d27cc] */
    ebx = U32((ecx * 8 + 0x4D27CCu), 0);
    /* BEA22: cmp ebx, edx */
    (void)lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* BEA24: je 0xbea2f */
    if (CC_E(fl)) goto L_BEA2F;
L_BEA26: ;
    /* BEA26: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BEA27: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* BEA29: jl 0xbea10 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_BEA10; }
L_BEA2B: ;
    /* BEA2B: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* BEA2D: jmp 0xbea60 */
    goto L_BEA60;
L_BEA2F: ;
    /* BEA2F: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_BEA31: ;
    /* BEA31: mov esi, dword ptr [ecx*8 + 0x3a0050] */
    esi = U32((ecx * 8 + 0x3A0050u), 0);
    /* BEA38: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* BEA3A: jne 0xbea47 */
    if (CC_NE(fl)) goto L_BEA47;
    /* BEA3C: mov esi, dword ptr [ecx*8 + 0x3a0054] */
    esi = U32((ecx * 8 + 0x3A0054u), 0);
    /* BEA43: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* BEA45: je 0xbea51 */
    if (CC_E(fl)) goto L_BEA51;
L_BEA47: ;
    /* BEA47: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BEA48: cmp ecx, 0x43 */
    (void)lf_sub(&fl, ecx, 0x43u, 0xFFFFFFFFu, 0x80000000u);
    /* BEA4B: jl 0xbea31 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_BEA31; }
    /* BEA4D: mov cl, 1 */
    SET_LO8(ecx, 0x1u);
    /* BEA4F: jmp 0xbea60 */
    goto L_BEA60;
L_BEA51: ;
    /* BEA51: cmp ecx, -1 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* BEA54: jne 0xbea5a */
    if (CC_NE(fl)) goto L_BEA5A;
    /* BEA56: mov cl, 1 */
    SET_LO8(ecx, 0x1u);
    /* BEA58: jmp 0xbea60 */
    goto L_BEA60;
L_BEA5A: ;
    /* BEA5A: mov cl, byte ptr [ecx + 0x44d388] */
    SET_LO8(ecx, U8((ecx + 0x44D388u), 0));
L_BEA60: ;
    /* BEA60: mov byte ptr [edi - 1], cl */
    U8((edi + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(ecx));
    /* BEA63: mov byte ptr [edi], cl */
    U8((edi), 0) = (uint8_t)(LO8(ecx));
    /* BEA65: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* BEA69: cmp ecx, -1 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* BEA6C: mov byte ptr [edi - 3], cl */
    U8((edi + 0xFFFFFFFDu), 0) = (uint8_t)(LO8(ecx));
    /* BEA6F: mov dl, byte ptr [ebp + 0x258] */
    SET_LO8(edx, U8((ebp + 0x258u), 0));
    /* BEA75: mov byte ptr [edi - 2], dl */
    U8((edi + 0xFFFFFFFEu), 0) = (uint8_t)(LO8(edx));
    /* BEA78: mov eax, dword ptr [ebp + 0x258] */
    eax = U32((ebp + 0x258u), 0);
    /* BEA7E: jne 0xbea87 */
    if (CC_NE(fl)) goto L_BEA87;
    /* BEA80: mov eax, dword ptr [0x464a74] */
    eax = U32(0x00464A74u, 0);
    /* BEA85: jmp 0xbeae9 */
    goto L_BEAE9;
L_BEA87: ;
    /* BEA87: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BEA88: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BEA89: push 0x4d23c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D23C0u;
    /* BEA8E: call 0x157780 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u_u_u)fn_00157780)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp += 12;
    /* BEA93: mov ecx, eax */
    ecx = eax;
    /* BEA95: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* BEA97: jne 0xbea9d */
    if (CC_NE(fl)) goto L_BEA9D;
    /* BEA99: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* BEA9B: jmp 0xbeae9 */
    goto L_BEAE9;
L_BEA9D: ;
    /* BEA9D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BEA9E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BEA9F: lea edi, [esp + 0x24] */
    edi = (esp + 0x24u);
    /* BEAA3: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* BEAA8: mov cl, byte ptr [esp + 0x2f] */
    SET_LO8(ecx, P_U8((esp + 0x2Fu), 0));
    /* BEAAC: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* BEAAF: cmp cl, 0x20 */
    (void)lf_sub(&fl, LO8(ecx), 0x20u, 0xFFu, 0x80u);
    /* BEAB2: lea eax, [esp + 0x27] */
    eax = (esp + 0x27u);
    /* BEAB6: jne 0xbeacc */
    if (CC_NE(fl)) goto L_BEACC;
L_BEAB8: ;
    /* BEAB8: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* BEABC: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* BEABE: jb 0xbeacc */
    if (CC_B(fl)) goto L_BEACC;
    /* BEAC0: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
    /* BEAC3: mov cl, byte ptr [eax - 1] */
    SET_LO8(ecx, U8((eax + 0xFFFFFFFFu), 0));
    /* BEAC6: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BEAC7: cmp cl, 0x20 */
    (void)lf_sub(&fl, LO8(ecx), 0x20u, 0xFFu, 0x80u);
    /* BEACA: je 0xbeab8 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_BEAB8; }
L_BEACC: ;
    /* BEACC: mov esi, dword ptr [0x4d4590] */
    esi = U32(0x004D4590u, 0);
    /* BEAD2: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* BEAD6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BEAD7: call 0x2def0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0002DEF0)(esi, P_U32(esp, 0));
    esp += 4;
    /* BEADC: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* BEAE0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* BEAE2: cmove eax, dword ptr [0x464a60] */
    if (CC_E(fl)) { eax = U32(0x00464A60u, 0); }
L_BEAE9: ;
    /* BEAE9: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* BEAED: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BEAEE: mov dword ptr [edi - 7], eax */
    U32((edi + 0xFFFFFFF9u), 0) = (uint32_t)(eax);
    /* BEAF1: add edi, 0xc */
    edi = lf_add(&fl, edi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* BEAF4: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* BEAF8: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
L_BEAFC: ;
    /* BEAFC: mov esi, dword ptr [esp + 0x30] */
    esi = P_U32((esp + 0x30u), 0);
    /* BEB00: mov ecx, dword ptr [ebp + 0x258] */
    ecx = U32((ebp + 0x258u), 0);
    /* BEB06: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BEB07: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BEB08: mov ebx, 0x4d23c0 */
    ebx = 0x4D23C0u;
    /* BEB0D: mov dword ptr [esp + 0x34], esi */
    P_U32((esp + 0x34u), 0) = (uint32_t)(esi);
    /* BEB11: call 0x1577e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001577E0)(ebx, P_U32(esp, 0));
    esp += 4;
    /* BEB16: mov ecx, esi */
    ecx = esi;
    /* BEB18: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* BEB1A: jl 0xbe9a0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_BE9A0; }
    /* BEB20: jmp 0xbeda0 */
    goto L_BEDA0;
L_BEB25: ;
    /* BEB25: mov ecx, dword ptr [ebp + 0x260] */
    ecx = U32((ebp + 0x260u), 0);
    /* BEB2B: cmp ecx, -1 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* BEB2E: jne 0xbecc9 */
    if (CC_NE(fl)) goto L_BECC9;
    /* BEB34: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BEB35: mov ebx, 0x4d23c0 */
    ebx = 0x4D23C0u;
    /* BEB3A: mov dword ptr [esp + 0x34], esi */
    P_U32((esp + 0x34u), 0) = (uint32_t)(esi);
    /* BEB3E: call 0x1577e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001577E0)(ebx, P_U32(esp, 0));
    esp += 4;
    /* BEB43: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* BEB45: jle 0xbeda0 */
    if (CC_LE(fl)) goto L_BEDA0;
    /* BEB4B: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* BEB4F: lea edx, [eax + eax*2] */
    edx = (eax + eax * 2);
    /* BEB52: lea eax, [ebp + edx*4 + 0x13] */
    eax = (ebp + edx * 4 + 0x13u);
    /* BEB56: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* BEB5A: lea ebx, [ebx] */
    ebx = (ebx);
L_BEB60: ;
    /* BEB60: mov al, byte ptr [ebp + 0x265] */
    SET_LO8(eax, U8((ebp + 0x265u), 0));
    /* BEB66: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* BEB68: jne 0xbeb75 */
    if (CC_NE(fl)) goto L_BEB75;
    /* BEB6A: cmp dword ptr [esp + 0x30], 9 */
    (void)lf_sub(&fl, P_U32((esp + 0x30u), 0), 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* BEB6F: je 0xbeca0 */
    if (CC_E(fl)) goto L_BECA0;
L_BEB75: ;
    /* BEB75: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* BEB79: mov edx, dword ptr [ebp + 0x25c] */
    edx = U32((ebp + 0x25Cu), 0);
    /* BEB7F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BEB80: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BEB81: push 0x4d23c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D23C0u;
    /* BEB86: call 0x157780 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u_u_u)fn_00157780)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp += 12;
    /* BEB8B: mov ebx, edx */
    ebx = edx;
    /* BEB8D: mov edi, eax */
    edi = eax;
    /* BEB8F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BEB90: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BEB91: mov esi, 0x4d23c0 */
    esi = 0x4D23C0u;
    /* BEB96: call 0x1578e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001578E0)(esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* BEB9B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* BEB9D: je 0xbeca0 */
    if (CC_E(fl)) goto L_BECA0;
    /* BEBA3: mov ecx, dword ptr [0x4d23c4] */
    ecx = U32(0x004D23C4u, 0);
    /* BEBA9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* BEBAB: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* BEBAD: jle 0xbebcb */
    if (CC_LE(fl)) goto L_BEBCB;
    /* BEBAF: nop  */
L_BEBB0: ;
    /* BEBB0: mov edx, dword ptr [eax*8 + 0x4d27c8] */
    edx = U32((eax * 8 + 0x4D27C8u), 0);
    /* BEBB7: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* BEBB9: jne 0xbebc6 */
    if (CC_NE(fl)) goto L_BEBC6;
    /* BEBBB: mov edx, dword ptr [eax*8 + 0x4d27cc] */
    edx = U32((eax * 8 + 0x4D27CCu), 0);
    /* BEBC2: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BEBC4: je 0xbebcf */
    if (CC_E(fl)) goto L_BEBCF;
L_BEBC6: ;
    /* BEBC6: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BEBC7: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* BEBC9: jl 0xbebb0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_BEBB0; }
L_BEBCB: ;
    /* BEBCB: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* BEBCD: jmp 0xbec00 */
    goto L_BEC00;
L_BEBCF: ;
    /* BEBCF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_BEBD1: ;
    /* BEBD1: mov ecx, dword ptr [eax*8 + 0x3a0050] */
    ecx = U32((eax * 8 + 0x3A0050u), 0);
    /* BEBD8: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* BEBDA: jne 0xbebe7 */
    if (CC_NE(fl)) goto L_BEBE7;
    /* BEBDC: mov edx, dword ptr [eax*8 + 0x3a0054] */
    edx = U32((eax * 8 + 0x3A0054u), 0);
    /* BEBE3: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BEBE5: je 0xbebf1 */
    if (CC_E(fl)) goto L_BEBF1;
L_BEBE7: ;
    /* BEBE7: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BEBE8: cmp eax, 0x43 */
    (void)lf_sub(&fl, eax, 0x43u, 0xFFFFFFFFu, 0x80000000u);
    /* BEBEB: jl 0xbebd1 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_BEBD1; }
    /* BEBED: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* BEBEF: jmp 0xbec00 */
    goto L_BEC00;
L_BEBF1: ;
    /* BEBF1: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* BEBF4: jne 0xbebfa */
    if (CC_NE(fl)) goto L_BEBFA;
    /* BEBF6: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* BEBF8: jmp 0xbec00 */
    goto L_BEC00;
L_BEBFA: ;
    /* BEBFA: mov al, byte ptr [eax + 0x44d388] */
    SET_LO8(eax, U8((eax + 0x44D388u), 0));
L_BEC00: ;
    /* BEC00: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
    /* BEC04: mov byte ptr [ebx - 1], al */
    U8((ebx + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(eax));
    /* BEC07: mov byte ptr [ebx], al */
    U8((ebx), 0) = (uint8_t)(LO8(eax));
    /* BEC09: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* BEC0D: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* BEC10: mov byte ptr [ebx - 3], al */
    U8((ebx + 0xFFFFFFFDu), 0) = (uint8_t)(LO8(eax));
    /* BEC13: mov cl, byte ptr [ebp + 0x25c] */
    SET_LO8(ecx, U8((ebp + 0x25Cu), 0));
    /* BEC19: mov byte ptr [ebx - 2], cl */
    U8((ebx + 0xFFFFFFFEu), 0) = (uint8_t)(LO8(ecx));
    /* BEC1C: mov ecx, dword ptr [ebp + 0x25c] */
    ecx = U32((ebp + 0x25Cu), 0);
    /* BEC22: jne 0xbec2b */
    if (CC_NE(fl)) goto L_BEC2B;
    /* BEC24: mov eax, dword ptr [0x464a74] */
    eax = U32(0x00464A74u, 0);
    /* BEC29: jmp 0xbec8d */
    goto L_BEC8D;
L_BEC2B: ;
    /* BEC2B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BEC2C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BEC2D: push 0x4d23c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D23C0u;
    /* BEC32: call 0x157780 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u_u_u)fn_00157780)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp += 12;
    /* BEC37: mov ecx, eax */
    ecx = eax;
    /* BEC39: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* BEC3B: jne 0xbec41 */
    if (CC_NE(fl)) goto L_BEC41;
    /* BEC3D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* BEC3F: jmp 0xbec8d */
    goto L_BEC8D;
L_BEC41: ;
    /* BEC41: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BEC42: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BEC43: lea edi, [esp + 0x24] */
    edi = (esp + 0x24u);
    /* BEC47: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* BEC4C: mov cl, byte ptr [esp + 0x2f] */
    SET_LO8(ecx, P_U8((esp + 0x2Fu), 0));
    /* BEC50: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* BEC53: cmp cl, 0x20 */
    (void)lf_sub(&fl, LO8(ecx), 0x20u, 0xFFu, 0x80u);
    /* BEC56: lea eax, [esp + 0x27] */
    eax = (esp + 0x27u);
    /* BEC5A: jne 0xbec74 */
    if (CC_NE(fl)) goto L_BEC74;
    /* BEC5C: lea esp, [esp] */
    esp = (esp);
L_BEC60: ;
    /* BEC60: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* BEC64: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* BEC66: jb 0xbec74 */
    if (CC_B(fl)) goto L_BEC74;
    /* BEC68: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
    /* BEC6B: mov cl, byte ptr [eax - 1] */
    SET_LO8(ecx, U8((eax + 0xFFFFFFFFu), 0));
    /* BEC6E: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BEC6F: cmp cl, 0x20 */
    (void)lf_sub(&fl, LO8(ecx), 0x20u, 0xFFu, 0x80u);
    /* BEC72: je 0xbec60 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_BEC60; }
L_BEC74: ;
    /* BEC74: mov esi, dword ptr [0x4d4590] */
    esi = U32(0x004D4590u, 0);
    /* BEC7A: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* BEC7E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BEC7F: call 0x2def0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0002DEF0)(esi, P_U32(esp, 0));
    esp += 4;
    /* BEC84: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* BEC86: cmove eax, dword ptr [0x464a60] */
    if (CC_E(fl)) { eax = U32(0x00464A60u, 0); }
L_BEC8D: ;
    /* BEC8D: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* BEC91: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BEC92: mov dword ptr [ebx - 7], eax */
    U32((ebx + 0xFFFFFFF9u), 0) = (uint32_t)(eax);
    /* BEC95: add ebx, 0xc */
    ebx = lf_add(&fl, ebx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* BEC98: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* BEC9C: mov dword ptr [esp + 0x18], ebx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebx);
L_BECA0: ;
    /* BECA0: mov esi, dword ptr [esp + 0x30] */
    esi = P_U32((esp + 0x30u), 0);
    /* BECA4: mov ecx, dword ptr [ebp + 0x25c] */
    ecx = U32((ebp + 0x25Cu), 0);
    /* BECAA: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BECAB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BECAC: mov ebx, 0x4d23c0 */
    ebx = 0x4D23C0u;
    /* BECB1: mov dword ptr [esp + 0x34], esi */
    P_U32((esp + 0x34u), 0) = (uint32_t)(esi);
    /* BECB5: call 0x1577e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001577E0)(ebx, P_U32(esp, 0));
    esp += 4;
    /* BECBA: mov ecx, esi */
    ecx = esi;
    /* BECBC: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* BECBE: jl 0xbeb60 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_BEB60; }
    /* BECC4: jmp 0xbeda0 */
    goto L_BEDA0;
L_BECC9: ;
    /* BECC9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BECCA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BECCB: push 0x4d23c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D23C0u;
    /* BECD0: call 0x157780 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u_u_u)fn_00157780)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp += 12;
    /* BECD5: mov ebx, eax */
    ebx = eax;
    /* BECD7: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* BECDB: mov esi, edx */
    esi = edx;
    /* BECDD: lea edx, [eax + eax*2] */
    edx = (eax + eax * 2);
    /* BECE0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BECE1: lea edi, [ebp + edx*4] */
    edi = (ebp + edx * 4);
    /* BECE5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BECE6: mov eax, 0x4d23c0 */
    eax = 0x4D23C0u;
    /* BECEB: mov byte ptr [edi + 0x12], 1 */
    U8((edi + 0x12u), 0) = (uint8_t)(0x1u);
    /* BECEF: call 0x157500 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00157500)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* BECF4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* BECF6: je 0xbed2f */
    if (CC_E(fl)) goto L_BED2F;
    /* BECF8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* BECFA: lea ebx, [ebx] */
    ebx = (ebx);
L_BED00: ;
    /* BED00: mov ecx, dword ptr [eax*8 + 0x3a0050] */
    ecx = U32((eax * 8 + 0x3A0050u), 0);
    /* BED07: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BED09: jne 0xbed16 */
    if (CC_NE(fl)) goto L_BED16;
    /* BED0B: mov edx, dword ptr [eax*8 + 0x3a0054] */
    edx = U32((eax * 8 + 0x3A0054u), 0);
    /* BED12: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* BED14: je 0xbed20 */
    if (CC_E(fl)) goto L_BED20;
L_BED16: ;
    /* BED16: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BED17: cmp eax, 0x43 */
    (void)lf_sub(&fl, eax, 0x43u, 0xFFFFFFFFu, 0x80000000u);
    /* BED1A: jl 0xbed00 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_BED00; }
    /* BED1C: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* BED1E: jmp 0xbed2f */
    goto L_BED2F;
L_BED20: ;
    /* BED20: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* BED23: jne 0xbed29 */
    if (CC_NE(fl)) goto L_BED29;
    /* BED25: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* BED27: jmp 0xbed2f */
    goto L_BED2F;
L_BED29: ;
    /* BED29: mov al, byte ptr [eax + 0x44d388] */
    SET_LO8(eax, U8((eax + 0x44D388u), 0));
L_BED2F: ;
    /* BED2F: mov byte ptr [edi + 0x13], al */
    U8((edi + 0x13u), 0) = (uint8_t)(LO8(eax));
    /* BED32: mov al, byte ptr [ebp + 0x260] */
    SET_LO8(eax, U8((ebp + 0x260u), 0));
    /* BED38: mov byte ptr [edi + 0x10], al */
    U8((edi + 0x10u), 0) = (uint8_t)(LO8(eax));
    /* BED3B: mov cl, byte ptr [ebp + 0x25c] */
    SET_LO8(ecx, U8((ebp + 0x25Cu), 0));
    /* BED41: mov byte ptr [edi + 0x11], cl */
    U8((edi + 0x11u), 0) = (uint8_t)(LO8(ecx));
    /* BED44: mov eax, dword ptr [ebp + 0x260] */
    eax = U32((ebp + 0x260u), 0);
    /* BED4A: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* BED4D: mov ecx, dword ptr [ebp + 0x25c] */
    ecx = U32((ebp + 0x25Cu), 0);
    /* BED53: jne 0xbed5c */
    if (CC_NE(fl)) goto L_BED5C;
    /* BED55: mov eax, dword ptr [0x464a74] */
    eax = U32(0x00464A74u, 0);
    /* BED5A: jmp 0xbed99 */
    goto L_BED99;
L_BED5C: ;
    /* BED5C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BED5D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BED5E: push 0x4d23c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D23C0u;
    /* BED63: call 0x157780 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u_u_u)fn_00157780)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp += 12;
    /* BED68: mov ecx, eax */
    ecx = eax;
    /* BED6A: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* BED6C: jne 0xbed72 */
    if (CC_NE(fl)) goto L_BED72;
    /* BED6E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* BED70: jmp 0xbed99 */
    goto L_BED99;
L_BED72: ;
    /* BED72: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BED73: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BED74: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* BED78: call 0x1af0d0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF0D0)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* BED7D: mov esi, dword ptr [0x4d4590] */
    esi = U32(0x004D4590u, 0);
    /* BED83: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* BED86: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* BED8A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BED8B: call 0x2def0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0002DEF0)(esi, P_U32(esp, 0));
    esp += 4;
    /* BED90: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* BED92: cmove eax, dword ptr [0x464a60] */
    if (CC_E(fl)) { eax = U32(0x00464A60u, 0); }
L_BED99: ;
    /* BED99: mov dword ptr [edi + 0xc], eax */
    U32((edi + 0xCu), 0) = (uint32_t)(eax);
    /* BED9C: inc dword ptr [esp + 0x10] */
    { uint32_t lf_c = fl.cf;
      P_U32((esp + 0x10u), 0) = (uint32_t)(lf_inc(&fl, P_U32((esp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_BEDA0: ;
    /* BEDA0: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* BEDA4: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* BEDA8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* BEDA9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* BEDAA: mov dword ptr [ebp + 0x248], eax */
    U32((ebp + 0x248u), 0) = (uint32_t)(eax);
    /* BEDB0: mov dword ptr [ebp + 0x24c], ecx */
    U32((ebp + 0x24Cu), 0) = (uint32_t)(ecx);
    /* BEDB6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* BEDB7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* BEDB8: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* BEDBB: ret 4 */
    goto Lret;
L_BEDBE: ;
    /* BEDBE: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* BEDC2: mov eax, edx */
    eax = edx;
    /* BEDC4: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* BEDC6: mov dword ptr [ebp + 0x248], edx */
    U32((ebp + 0x248u), 0) = (uint32_t)(edx);
    /* BEDCC: mov dword ptr [ebp + 0x24c], esi */
    U32((ebp + 0x24Cu), 0) = (uint32_t)(esi);
    /* BEDD2: jle 0xbee05 */
    if (CC_LE(fl)) goto L_BEE05;
    /* BEDD4: lea edx, [ebp + 0x11] */
    edx = (ebp + 0x11u);
    /* BEDD7: jmp 0xbede0 */
    goto L_BEDE0;
L_BEDE0: ;
    /* BEDE0: mov byte ptr [edx - 1], 0xff */
    U8((edx + 0xFFFFFFFFu), 0) = (uint8_t)(0xFFu);
    /* BEDE4: mov byte ptr [edx], 9 */
    U8((edx), 0) = (uint8_t)(0x9u);
    /* BEDE7: mov ecx, dword ptr [ebp + 0x234] */
    ecx = U32((ebp + 0x234u), 0);
    /* BEDED: mov eax, esi */
    eax = esi;
    /* BEDEF: call 0xf95d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_000F95D0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* BEDF4: mov dword ptr [edx - 5], eax */
    U32((edx + 0xFFFFFFFBu), 0) = (uint32_t)(eax);
    /* BEDF7: mov eax, dword ptr [ebp + 0x248] */
    eax = U32((ebp + 0x248u), 0);
    /* BEDFD: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BEDFE: add edx, 0xc */
    edx = lf_add(&fl, edx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* BEE01: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* BEE03: jl 0xbede0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_BEDE0; }
L_BEE05: ;
    /* BEE05: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* BEE06: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* BEE07: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* BEE08: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* BEE09: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* BEE0C: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
