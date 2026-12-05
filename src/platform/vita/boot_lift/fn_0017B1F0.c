/* 0x0017B1F0 — elevado automáticamente de 107 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0017B1F0(uint32_t ecx)
{
    XB_COV(3583);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_17B1F0: ;
    /* 17B1F0: mov eax, dword ptr [ecx + 0x100] */
    eax = U32((ecx + 0x100u), 0);
    /* 17B1F6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17B1F8: jne 0x17b1fd */
    if (CC_NE(fl)) goto L_17B1FD;
    /* 17B1FA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17B1FC: ret  */
    goto Lret;
L_17B1FD: ;
    /* 17B1FD: movsx edx, word ptr [ecx + 0x22c] */
    edx = SX16(U16((ecx + 0x22Cu), 0));
    /* 17B204: mov eax, edx */
    eax = edx;
    /* 17B206: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17B207: mov bl, byte ptr [ecx + 0x22e] */
    SET_LO8(ebx, U8((ecx + 0x22Eu), 0));
    /* 17B20D: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 17B210: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 17B212: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 17B214: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17B215: je 0x17b23b */
    if (CC_E(fl)) goto L_17B23B;
    /* 17B217: mov esi, dword ptr [ecx + 0x104] */
    esi = U32((ecx + 0x104u), 0);
    /* 17B21D: add esi, 0xf */
    esi = lf_add(&fl, esi, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 17B220: and esi, 0x8000000f */
    esi = lf_logic(&fl, esi & 0x8000000Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 17B226: jns 0x17b22d */
    if (CC_NS(fl)) goto L_17B22D;
    /* 17B228: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17B229: or esi, 0xfffffff0 */
    esi = lf_logic(&fl, esi | 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 17B22C: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_17B22D: ;
    /* 17B22D: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 17B22F: jne 0x17b236 */
    if (CC_NE(fl)) goto L_17B236;
L_17B231: ;
    /* 17B231: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 17B232: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17B234: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 17B235: ret  */
    goto Lret;
L_17B236: ;
    /* 17B236: add edx, 0xf */
    edx = lf_add(&fl, edx, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 17B239: jmp 0x17b244 */
    goto L_17B244;
L_17B23B: ;
    /* 17B23B: cmp edx, dword ptr [ecx + 0x108] */
    (void)lf_sub(&fl, edx, U32((ecx + 0x108u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 17B241: je 0x17b231 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_17B231; }
    /* 17B243: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_17B244: ;
    /* 17B244: and edx, 0x8000000f */
    edx = lf_logic(&fl, edx & 0x8000000Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 17B24A: jns 0x17b251 */
    if (CC_NS(fl)) goto L_17B251;
    /* 17B24C: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17B24D: or edx, 0xfffffff0 */
    edx = lf_logic(&fl, edx | 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 17B250: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_17B251: ;
    /* 17B251: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 17B252: mov word ptr [ecx + 0x22c], dx */
    U16((ecx + 0x22Cu), 0) = (uint16_t)(LO16(edx));
    /* 17B259: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 17B25A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
