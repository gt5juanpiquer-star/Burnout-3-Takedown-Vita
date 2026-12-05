/* 0x0009B830 — elevado automáticamente de 1636 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00099810(void);
extern void fn_000D4AF0(void);
extern void fn_000EF570(void);
extern void fn_000EFA00(void);
extern void fn_000F0D10(void);
extern void fn_000F1130(void);
extern void fn_001578E0(void);
extern void fn_001AF060(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u)(uint32_t, uint32_t, float, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0009B830(uint32_t a_s0)
{
    XB_COV(2267);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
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
    esp = lf_base + 256 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_9B830: ;
    /* 9B830: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 9B833: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9B834: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9B835: mov ebp, dword ptr [esp + 0x1c] */
    ebp = P_U32((esp + 0x1Cu), 0);
    /* 9B839: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9B83A: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 9B83C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9B83D: mov dword ptr [ebp + 0xfc], 3 */
    U32((ebp + 0xFCu), 0) = (uint32_t)(0x3u);
    /* 9B847: mov dword ptr [ebp + 0x10c], 0x2cb */
    U32((ebp + 0x10Cu), 0) = (uint32_t)(0x2CBu);
    /* 9B851: mov dword ptr [ebp + 0x11c], 1 */
    U32((ebp + 0x11Cu), 0) = (uint32_t)(0x1u);
    /* 9B85B: mov dword ptr [esp + 0x24], esi */
    P_U32((esp + 0x24u), 0) = (uint32_t)(esi);
    /* 9B85F: nop  */
L_9B860: ;
    /* 9B860: mov eax, dword ptr [0x4d33c4] */
    eax = U32(0x004D33C4u, 0);
    /* 9B865: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9B867: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 9B869: jle 0x9b96c */
    if (CC_LE(fl)) goto L_9B96C;
    /* 9B86F: nop  */
L_9B870: ;
    /* 9B870: mov ecx, dword ptr [ebx*8 + 0x4d37c8] */
    ecx = U32((ebx * 8 + 0x4D37C8u), 0);
    /* 9B877: mov edx, dword ptr [ebx*8 + 0x4d37cc] */
    edx = U32((ebx * 8 + 0x4D37CCu), 0);
    /* 9B87E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_9B880: ;
    /* 9B880: mov edi, dword ptr [eax*8 + 0x4d37c8] */
    edi = U32((eax * 8 + 0x4D37C8u), 0);
    /* 9B887: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9B889: jne 0x9b896 */
    if (CC_NE(fl)) goto L_9B896;
    /* 9B88B: mov edi, dword ptr [eax*8 + 0x4d37cc] */
    edi = U32((eax * 8 + 0x4D37CCu), 0);
    /* 9B892: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9B894: je 0x9b8a3 */
    if (CC_E(fl)) goto L_9B8A3;
L_9B896: ;
    /* 9B896: mov edi, dword ptr [0x4d33c4] */
    edi = U32(0x004D33C4u, 0);
    /* 9B89C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9B89D: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 9B89F: jl 0x9b880 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_9B880; }
    /* 9B8A1: jmp 0x9b917 */
    goto L_9B917;
L_9B8A3: ;
    /* 9B8A3: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 9B8A5: jl 0x9b917 */
    if (CC_L(fl)) goto L_9B917;
    /* 9B8A7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9B8A9: lea esp, [esp] */
    esp = (esp);
L_9B8B0: ;
    /* 9B8B0: mov edi, dword ptr [eax*8 + 0x39ef80] */
    edi = U32((eax * 8 + 0x39EF80u), 0);
    /* 9B8B7: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9B8B9: jne 0x9b8c6 */
    if (CC_NE(fl)) goto L_9B8C6;
    /* 9B8BB: mov edi, dword ptr [eax*8 + 0x39ef84] */
    edi = U32((eax * 8 + 0x39EF84u), 0);
    /* 9B8C2: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9B8C4: je 0x9b8ce */
    if (CC_E(fl)) goto L_9B8CE;
L_9B8C6: ;
    /* 9B8C6: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9B8C7: cmp eax, 0x24 */
    (void)lf_sub(&fl, eax, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 9B8CA: jl 0x9b8b0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_9B8B0; }
    /* 9B8CC: jmp 0x9b8dc */
    goto L_9B8DC;
L_9B8CE: ;
    /* 9B8CE: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 9B8D1: je 0x9b8dc */
    if (CC_E(fl)) goto L_9B8DC;
    /* 9B8D3: cmp byte ptr [eax + 0x44d48c], 0 */
    (void)lf_sub(&fl, U8((eax + 0x44D48Cu), 0), 0x0u, 0xFFu, 0x80u);
    /* 9B8DA: je 0x9b917 */
    if (CC_E(fl)) goto L_9B917;
L_9B8DC: ;
    /* 9B8DC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9B8DD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9B8DE: lea edi, [esp + 0x18] */
    edi = (esp + 0x18u);
    /* 9B8E2: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* 9B8E7: mov al, byte ptr [esp + 0x18] */
    SET_LO8(eax, P_U8((esp + 0x18u), 0));
    /* 9B8EB: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 9B8EE: cmp al, 0x41 */
    (void)lf_sub(&fl, LO8(eax), 0x41u, 0xFFu, 0x80u);
    /* 9B8F0: je 0x9b90c */
    if (CC_E(fl)) goto L_9B90C;
    /* 9B8F2: cmp al, 0x45 */
    (void)lf_sub(&fl, LO8(eax), 0x45u, 0xFFu, 0x80u);
    /* 9B8F4: je 0x9b905 */
    if (CC_E(fl)) goto L_9B905;
    /* 9B8F6: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9B8F8: cmp al, 0x55 */
    (void)lf_sub(&fl, LO8(eax), 0x55u, 0xFFu, 0x80u);
    /* 9B8FA: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 9B8FD: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9B8FE: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 9B901: mov eax, ecx */
    eax = ecx;
    /* 9B903: jmp 0x9b911 */
    goto L_9B911;
L_9B905: ;
    /* 9B905: mov eax, 1 */
    eax = 0x1u;
    /* 9B90A: jmp 0x9b911 */
    goto L_9B911;
L_9B90C: ;
    /* 9B90C: mov eax, 2 */
    eax = 0x2u;
L_9B911: ;
    /* 9B911: cmp eax, dword ptr [esp + 0x24] */
    (void)lf_sub(&fl, eax, P_U32((esp + 0x24u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 9B915: je 0x9b927 */
    if (CC_E(fl)) goto L_9B927;
L_9B917: ;
    /* 9B917: mov eax, dword ptr [0x4d33c4] */
    eax = U32(0x004D33C4u, 0);
    /* 9B91C: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9B91D: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9B91F: jl 0x9b870 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_9B870; }
    /* 9B925: jmp 0x9b96c */
    goto L_9B96C;
L_9B927: ;
    /* 9B927: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 9B92B: mov edx, dword ptr [ebp + 0x11c] */
    edx = U32((ebp + 0x11Cu), 0);
    /* 9B931: mov dword ptr [ebp + edx*4 + 0xfc], eax */
    U32((ebp + edx * 4 + 0xFCu), 0) = (uint32_t)(eax);
    /* 9B938: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 9B93A: je 0x9b954 */
    if (CC_E(fl)) goto L_9B954;
    /* 9B93C: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9B93D: je 0x9b94d */
    if (CC_E(fl)) goto L_9B94D;
    /* 9B93F: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9B940: je 0x9b946 */
    if (CC_E(fl)) goto L_9B946;
    /* 9B942: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9B944: jmp 0x9b959 */
    goto L_9B959;
L_9B946: ;
    /* 9B946: mov eax, 0x2ce */
    eax = 0x2CEu;
    /* 9B94B: jmp 0x9b959 */
    goto L_9B959;
L_9B94D: ;
    /* 9B94D: mov eax, 0x2cd */
    eax = 0x2CDu;
    /* 9B952: jmp 0x9b959 */
    goto L_9B959;
L_9B954: ;
    /* 9B954: mov eax, 0x2cc */
    eax = 0x2CCu;
L_9B959: ;
    /* 9B959: mov ecx, dword ptr [ebp + 0x11c] */
    ecx = U32((ebp + 0x11Cu), 0);
    /* 9B95F: mov dword ptr [ebp + ecx*4 + 0x10c], eax */
    U32((ebp + ecx * 4 + 0x10Cu), 0) = (uint32_t)(eax);
    /* 9B966: inc dword ptr [ebp + 0x11c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x11Cu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x11Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_9B96C: ;
    /* 9B96C: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 9B970: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9B971: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 9B974: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 9B978: jl 0x9b860 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_9B860; }
    /* 9B97E: mov ax, word ptr [ebp + 4] */
    SET_LO16(eax, U16((ebp + 0x4u), 0));
    /* 9B982: mov ecx, 7 */
    ecx = 0x7u;
    /* 9B987: cmp ax, cx */
    (void)lf_sub(&fl, LO16(eax), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 9B98A: mov word ptr [ebp + 6], cx */
    U16((ebp + 0x6u), 0) = (uint16_t)(LO16(ecx));
    /* 9B98E: jb 0x9b998 */
    if (CC_B(fl)) goto L_9B998;
    /* 9B990: mov word ptr [ebp + 4], 6 */
    U16((ebp + 0x4u), 0) = (uint16_t)(0x6u);
    /* 9B996: jmp 0x9b99c */
    goto L_9B99C;
L_9B998: ;
    /* 9B998: mov word ptr [ebp + 4], ax */
    U16((ebp + 0x4u), 0) = (uint16_t)(LO16(eax));
L_9B99C: ;
    /* 9B99C: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 9B9A2: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 9B9A5: mov ecx, dword ptr [eax + 0xae4] */
    ecx = U32((eax + 0xAE4u), 0);
    /* 9B9AB: lea ebx, [ebp + 8] */
    ebx = (ebp + 0x8u);
    /* 9B9AE: lea edx, [ebp + 0x98] */
    edx = (ebp + 0x98u);
    /* 9B9B4: mov eax, edx */
    eax = edx;
    /* 9B9B6: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 9B9B8: mov dword ptr [ebx], ecx */
    U32((ebx), 0) = (uint32_t)(ecx);
    /* 9B9BA: mov dword ptr [ebx + 8], 0x393b18 */
    U32((ebx + 0x8u), 0) = (uint32_t)(0x393B18u);
    /* 9B9C1: mov byte ptr [ebx + 0xc], 5 */
    U8((ebx + 0xCu), 0) = (uint8_t)(0x5u);
    /* 9B9C5: mov byte ptr [ebx + 0xd], 4 */
    U8((ebx + 0xDu), 0) = (uint8_t)(0x4u);
    /* 9B9C9: mov byte ptr [ebx + 0xe], 0 */
    U8((ebx + 0xEu), 0) = (uint8_t)(0x0u);
    /* 9B9CD: mov dword ptr [ebx + 0x10], edx */
    U32((ebx + 0x10u), 0) = (uint32_t)(edx);
    /* 9B9D0: mov dword ptr [ebx + 4], esi */
    U32((ebx + 0x4u), 0) = (uint32_t)(esi);
    /* 9B9D3: mov ecx, dword ptr [ebp + 0x6e4] */
    ecx = U32((ebp + 0x6E4u), 0);
    /* 9B9D9: je 0x9b9ec */
    if (CC_E(fl)) goto L_9B9EC;
    /* 9B9DB: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 9B9DD: jl 0x9b9ec */
    if (CC_L(fl)) goto L_9B9EC;
    /* 9B9DF: movzx edx, byte ptr [ebx + 0xc] */
    edx = U8((ebx + 0xCu), 0);
    /* 9B9E3: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9B9E5: jg 0x9b9ec */
    if (CC_G(fl)) goto L_9B9EC;
    /* 9B9E7: mov al, byte ptr [eax + ecx] */
    SET_LO8(eax, U8((eax + ecx), 0));
    /* 9B9EA: jmp 0x9b9ee */
    goto L_9B9EE;
L_9B9EC: ;
    /* 9B9EC: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
L_9B9EE: ;
    /* 9B9EE: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 9B9F4: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 9B9F7: mov edx, dword ptr [edx + 0xab4] */
    edx = U32((edx + 0xAB4u), 0);
    /* 9B9FD: mov cl, byte ptr [ebp + 0x11c] */
    SET_LO8(ecx, U8((ebp + 0x11Cu), 0));
    /* 9BA03: mov dword ptr [ebp + 0x1c], edx */
    U32((ebp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 9BA06: lea edx, [ebp + 0x10c] */
    edx = (ebp + 0x10Cu);
    /* 9BA0C: mov dword ptr [ebp + 0x24], edx */
    U32((ebp + 0x24u), 0) = (uint32_t)(edx);
    /* 9BA0F: mov byte ptr [ebp + 0x28], cl */
    U8((ebp + 0x28u), 0) = (uint8_t)(LO8(ecx));
    /* 9BA12: mov byte ptr [ebp + 0x29], 4 */
    U8((ebp + 0x29u), 0) = (uint8_t)(0x4u);
    /* 9BA16: mov byte ptr [ebp + 0x2a], al */
    U8((ebp + 0x2Au), 0) = (uint8_t)(LO8(eax));
    /* 9BA19: mov dword ptr [ebp + 0x2c], esi */
    U32((ebp + 0x2Cu), 0) = (uint32_t)(esi);
    /* 9BA1C: mov dword ptr [ebp + 0x20], esi */
    U32((ebp + 0x20u), 0) = (uint32_t)(esi);
    /* 9BA1F: cmp dword ptr [ebp + 0x210], 1 */
    (void)lf_sub(&fl, U32((ebp + 0x210u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 9BA26: jle 0x9ba68 */
    if (CC_LE(fl)) goto L_9BA68;
    /* 9BA28: mov ecx, dword ptr [ebx + 0x10] */
    ecx = U32((ebx + 0x10u), 0);
    /* 9BA2B: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 9BA2D: mov eax, dword ptr [ebp + 0x6e4] */
    eax = U32((ebp + 0x6E4u), 0);
    /* 9BA33: je 0x9ba46 */
    if (CC_E(fl)) goto L_9BA46;
    /* 9BA35: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 9BA37: jl 0x9ba46 */
    if (CC_L(fl)) goto L_9BA46;
    /* 9BA39: movzx edx, byte ptr [ebx + 0xc] */
    edx = U8((ebx + 0xCu), 0);
    /* 9BA3D: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9BA3F: jg 0x9ba46 */
    if (CC_G(fl)) goto L_9BA46;
    /* 9BA41: mov al, byte ptr [ecx + eax] */
    SET_LO8(eax, U8((ecx + eax), 0));
    /* 9BA44: jmp 0x9ba48 */
    goto L_9BA48;
L_9BA46: ;
    /* 9BA46: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
L_9BA48: ;
    /* 9BA48: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 9BA4E: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* 9BA51: mov dl, byte ptr [ebp + 0x210] */
    SET_LO8(edx, U8((ebp + 0x210u), 0));
    /* 9BA57: mov ecx, dword ptr [ecx + 0xae8] */
    ecx = U32((ecx + 0xAE8u), 0);
    /* 9BA5D: mov dword ptr [ebp + 0x30], ecx */
    U32((ebp + 0x30u), 0) = (uint32_t)(ecx);
    /* 9BA60: mov byte ptr [ebp + 0x3c], dl */
    U8((ebp + 0x3Cu), 0) = (uint8_t)(LO8(edx));
    /* 9BA63: mov byte ptr [ebp + 0x3e], al */
    U8((ebp + 0x3Eu), 0) = (uint8_t)(LO8(eax));
    /* 9BA66: jmp 0x9ba87 */
    goto L_9BA87;
L_9BA68: ;
    /* 9BA68: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 9BA6E: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* 9BA71: mov al, byte ptr [ebp + 0x210] */
    SET_LO8(eax, U8((ebp + 0x210u), 0));
    /* 9BA77: mov edx, dword ptr [ecx + 0xae8] */
    edx = U32((ecx + 0xAE8u), 0);
    /* 9BA7D: mov dword ptr [ebp + 0x30], edx */
    U32((ebp + 0x30u), 0) = (uint32_t)(edx);
    /* 9BA80: mov byte ptr [ebp + 0x3c], al */
    U8((ebp + 0x3Cu), 0) = (uint8_t)(LO8(eax));
    /* 9BA83: mov byte ptr [ebp + 0x3e], 1 */
    U8((ebp + 0x3Eu), 0) = (uint8_t)(0x1u);
L_9BA87: ;
    /* 9BA87: lea ecx, [ebp + 0x1c0] */
    ecx = (ebp + 0x1C0u);
    /* 9BA8D: mov dword ptr [ebp + 0x38], ecx */
    U32((ebp + 0x38u), 0) = (uint32_t)(ecx);
    /* 9BA90: mov byte ptr [ebp + 0x3d], 4 */
    U8((ebp + 0x3Du), 0) = (uint8_t)(0x4u);
    /* 9BA94: mov dword ptr [ebp + 0x40], esi */
    U32((ebp + 0x40u), 0) = (uint32_t)(esi);
    /* 9BA97: mov dword ptr [ebp + 0x34], esi */
    U32((ebp + 0x34u), 0) = (uint32_t)(esi);
    /* 9BA9A: mov ecx, dword ptr [ebx + 0x10] */
    ecx = U32((ebx + 0x10u), 0);
    /* 9BA9D: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 9BA9F: mov eax, dword ptr [ebp + 0x6e4] */
    eax = U32((ebp + 0x6E4u), 0);
    /* 9BAA5: je 0x9bab8 */
    if (CC_E(fl)) goto L_9BAB8;
    /* 9BAA7: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 9BAA9: jl 0x9bab8 */
    if (CC_L(fl)) goto L_9BAB8;
    /* 9BAAB: movzx edx, byte ptr [ebx + 0xc] */
    edx = U8((ebx + 0xCu), 0);
    /* 9BAAF: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9BAB1: jg 0x9bab8 */
    if (CC_G(fl)) goto L_9BAB8;
    /* 9BAB3: mov cl, byte ptr [ecx + eax] */
    SET_LO8(ecx, U8((ecx + eax), 0));
    /* 9BAB6: jmp 0x9baba */
    goto L_9BABA;
L_9BAB8: ;
    /* 9BAB8: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
L_9BABA: ;
    /* 9BABA: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 9BAC0: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 9BAC3: mov edx, dword ptr [edx + 0xaf0] */
    edx = U32((edx + 0xAF0u), 0);
    /* 9BAC9: lea eax, [ebp + 0x94] */
    eax = (ebp + 0x94u);
    /* 9BACF: mov dword ptr [ebp + 0x4c], eax */
    U32((ebp + 0x4Cu), 0) = (uint32_t)(eax);
    /* 9BAD2: mov dword ptr [ebp + 0x44], edx */
    U32((ebp + 0x44u), 0) = (uint32_t)(edx);
    /* 9BAD5: mov dl, byte ptr [eax + 2] */
    SET_LO8(edx, U8((eax + 0x2u), 0));
    /* 9BAD8: sub dl, byte ptr [eax] */
    SET_LO8(edx, lf_sub(&fl, LO8(edx), U8((eax), 0), 0xFFu, 0x80u));
    /* 9BADA: mov eax, ebp */
    eax = ebp;
    /* 9BADC: mov byte ptr [ebp + 0x50], dl */
    U8((ebp + 0x50u), 0) = (uint8_t)(LO8(edx));
    /* 9BADF: mov byte ptr [ebp + 0x51], 5 */
    U8((ebp + 0x51u), 0) = (uint8_t)(0x5u);
    /* 9BAE3: mov byte ptr [ebp + 0x52], cl */
    U8((ebp + 0x52u), 0) = (uint8_t)(LO8(ecx));
    /* 9BAE6: mov dword ptr [ebp + 0x54], esi */
    U32((ebp + 0x54u), 0) = (uint32_t)(esi);
    /* 9BAE9: mov dword ptr [ebp + 0x48], esi */
    U32((ebp + 0x48u), 0) = (uint32_t)(esi);
    /* 9BAEC: call 0x99810 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00099810)(eax);
    /* 9BAF1: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* 9BAF4: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 9BAF6: mov ecx, dword ptr [ebp + 0x6e4] */
    ecx = U32((ebp + 0x6E4u), 0);
    /* 9BAFC: je 0x9bb0f */
    if (CC_E(fl)) goto L_9BB0F;
    /* 9BAFE: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 9BB00: jl 0x9bb0f */
    if (CC_L(fl)) goto L_9BB0F;
    /* 9BB02: movzx edx, byte ptr [ebx + 0xc] */
    edx = U8((ebx + 0xCu), 0);
    /* 9BB06: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9BB08: jg 0x9bb0f */
    if (CC_G(fl)) goto L_9BB0F;
    /* 9BB0A: mov dl, byte ptr [ecx + eax] */
    SET_LO8(edx, U8((ecx + eax), 0));
    /* 9BB0D: jmp 0x9bb11 */
    goto L_9BB11;
L_9BB0F: ;
    /* 9BB0F: xor dl, dl */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ LO8(edx), 0xFFu, 0x80u));
L_9BB11: ;
    /* 9BB11: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 9BB16: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 9BB19: mov eax, dword ptr [eax + 0xafc] */
    eax = U32((eax + 0xAFCu), 0);
    /* 9BB1F: mov ecx, dword ptr [ebp + 0xe8] */
    ecx = U32((ebp + 0xE8u), 0);
    /* 9BB25: mov dword ptr [ebp + 0x58], eax */
    U32((ebp + 0x58u), 0) = (uint32_t)(eax);
    /* 9BB28: lea eax, [ebp + 0xa0] */
    eax = (ebp + 0xA0u);
    /* 9BB2E: mov dword ptr [ebp + 0x60], eax */
    U32((ebp + 0x60u), 0) = (uint32_t)(eax);
    /* 9BB31: mov byte ptr [ebp + 0x64], cl */
    U8((ebp + 0x64u), 0) = (uint8_t)(LO8(ecx));
    /* 9BB34: mov byte ptr [ebp + 0x65], 4 */
    U8((ebp + 0x65u), 0) = (uint8_t)(0x4u);
    /* 9BB38: mov byte ptr [ebp + 0x66], dl */
    U8((ebp + 0x66u), 0) = (uint8_t)(LO8(edx));
    /* 9BB3B: mov dword ptr [ebp + 0x68], esi */
    U32((ebp + 0x68u), 0) = (uint32_t)(esi);
    /* 9BB3E: mov dword ptr [ebp + 0x5c], esi */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(esi);
    /* 9BB41: mov edi, dword ptr [ebx + 0x10] */
    edi = U32((ebx + 0x10u), 0);
    /* 9BB44: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 9BB46: mov esi, dword ptr [ebp + 0x6e4] */
    esi = U32((ebp + 0x6E4u), 0);
    /* 9BB4C: je 0x9bb5f */
    if (CC_E(fl)) goto L_9BB5F;
    /* 9BB4E: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 9BB50: jl 0x9bb5f */
    if (CC_L(fl)) goto L_9BB5F;
    /* 9BB52: movzx ecx, byte ptr [ebx + 0xc] */
    ecx = U8((ebx + 0xCu), 0);
    /* 9BB56: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9BB58: jg 0x9bb5f */
    if (CC_G(fl)) goto L_9BB5F;
    /* 9BB5A: mov dl, byte ptr [esi + edi] */
    SET_LO8(edx, U8((esi + edi), 0));
    /* 9BB5D: jmp 0x9bb61 */
    goto L_9BB61;
L_9BB5F: ;
    /* 9BB5F: xor dl, dl */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ LO8(edx), 0xFFu, 0x80u));
L_9BB61: ;
    /* 9BB61: mov esi, dword ptr [0x4d56ec] */
    esi = U32(0x004D56ECu, 0);
    /* 9BB67: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* 9BB6A: mov ecx, dword ptr [ebp + 0xe8] */
    ecx = U32((ebp + 0xE8u), 0);
    /* 9BB70: mov esi, dword ptr [esi + 0xb00] */
    esi = U32((esi + 0xB00u), 0);
    /* 9BB76: mov byte ptr [ebp + 0x7a], dl */
    U8((ebp + 0x7Au), 0) = (uint8_t)(LO8(edx));
    /* 9BB79: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9BB7B: mov dword ptr [ebp + 0x6c], esi */
    U32((ebp + 0x6Cu), 0) = (uint32_t)(esi);
    /* 9BB7E: mov dword ptr [ebp + 0x74], eax */
    U32((ebp + 0x74u), 0) = (uint32_t)(eax);
    /* 9BB81: mov byte ptr [ebp + 0x78], cl */
    U8((ebp + 0x78u), 0) = (uint8_t)(LO8(ecx));
    /* 9BB84: mov byte ptr [ebp + 0x79], 4 */
    U8((ebp + 0x79u), 0) = (uint8_t)(0x4u);
    /* 9BB88: mov dword ptr [ebp + 0x7c], edx */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(edx);
    /* 9BB8B: mov dword ptr [ebp + 0x70], edx */
    U32((ebp + 0x70u), 0) = (uint32_t)(edx);
    /* 9BB8E: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* 9BB91: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9BB93: mov ecx, dword ptr [ebp + 0x6e4] */
    ecx = U32((ebp + 0x6E4u), 0);
    /* 9BB99: je 0x9bbac */
    if (CC_E(fl)) goto L_9BBAC;
    /* 9BB9B: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9BB9D: jl 0x9bbac */
    if (CC_L(fl)) goto L_9BBAC;
    /* 9BB9F: movzx esi, byte ptr [ebx + 0xc] */
    esi = U8((ebx + 0xCu), 0);
    /* 9BBA3: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 9BBA5: jg 0x9bbac */
    if (CC_G(fl)) goto L_9BBAC;
    /* 9BBA7: mov al, byte ptr [ecx + eax] */
    SET_LO8(eax, U8((ecx + eax), 0));
    /* 9BBAA: jmp 0x9bbae */
    goto L_9BBAE;
L_9BBAC: ;
    /* 9BBAC: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
L_9BBAE: ;
    /* 9BBAE: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 9BBB4: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* 9BBB7: mov ecx, dword ptr [ecx + 0xb0c] */
    ecx = U32((ecx + 0xB0Cu), 0);
    /* 9BBBD: mov dword ptr [ebp + 0x80], ecx */
    U32((ebp + 0x80u), 0) = (uint32_t)(ecx);
    /* 9BBC3: mov dword ptr [ebp + 0x88], edx */
    U32((ebp + 0x88u), 0) = (uint32_t)(edx);
    /* 9BBC9: mov byte ptr [ebp + 0x8c], 0 */
    U8((ebp + 0x8Cu), 0) = (uint8_t)(0x0u);
    /* 9BBD0: mov byte ptr [ebp + 0x8d], 6 */
    U8((ebp + 0x8Du), 0) = (uint8_t)(0x6u);
    /* 9BBD7: mov byte ptr [ebp + 0x8e], al */
    U8((ebp + 0x8Eu), 0) = (uint8_t)(LO8(eax));
    /* 9BBDD: mov dword ptr [ebp + 0x90], edx */
    U32((ebp + 0x90u), 0) = (uint32_t)(edx);
    /* 9BBE3: mov dword ptr [ebp + 0x84], edx */
    U32((ebp + 0x84u), 0) = (uint32_t)(edx);
    /* 9BBE9: mov al, byte ptr [0x550e96] */
    SET_LO8(eax, U8(0x00550E96u, 0));
    /* 9BBEE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9BBF0: je 0x9bbfc */
    if (CC_E(fl)) goto L_9BBFC;
    /* 9BBF2: mov ecx, 0x550e8c */
    ecx = 0x550E8Cu;
    /* 9BBF7: call 0xf0d10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000F0D10)(ecx);
L_9BBFC: ;
    /* 9BBFC: movss xmm1, dword ptr [0x399080] */
    xm1.u[0] = U32(0x00399080u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 9BC04: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9BC05: lea eax, [ebp + 4] */
    eax = (ebp + 0x4u);
    /* 9BC08: mov esi, 0x550e8c */
    esi = 0x550E8Cu;
    /* 9BC0D: call 0xef570 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u)fn_000EF570)(eax, esi, xm1.f[0], P_U32(esp, 0));
    esp += 4;
    /* 9BC12: mov eax, dword ptr [ebp + 0xe8] */
    eax = U32((ebp + 0xE8u), 0);
    /* 9BC18: cmp dword ptr [ebp + 0x6f4], eax */
    (void)lf_sub(&fl, U32((ebp + 0x6F4u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9BC1E: jl 0x9bc2a */
    if (CC_L(fl)) goto L_9BC2A;
    /* 9BC20: mov dword ptr [ebp + 0x6f4], 0 */
    U32((ebp + 0x6F4u), 0) = (uint32_t)(0x0u);
L_9BC2A: ;
    /* 9BC2A: cmp dword ptr [ebp + 0x6f8], eax */
    (void)lf_sub(&fl, U32((ebp + 0x6F8u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9BC30: jl 0x9bc3c */
    if (CC_L(fl)) goto L_9BC3C;
    /* 9BC32: mov dword ptr [ebp + 0x6f8], 0 */
    U32((ebp + 0x6F8u), 0) = (uint32_t)(0x0u);
L_9BC3C: ;
    /* 9BC3C: mov edi, dword ptr [0x550e9c] */
    edi = U32(0x00550E9Cu, 0);
    /* 9BC42: mov al, byte ptr [edi + 0xd] */
    SET_LO8(eax, U8((edi + 0xDu), 0));
    /* 9BC45: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9BC47: je 0x9bc72 */
    if (CC_E(fl)) goto L_9BC72;
    /* 9BC49: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 9BC4B: je 0x9bc72 */
    if (CC_E(fl)) goto L_9BC72;
    /* 9BC4D: movzx edx, al */
    edx = LO8(eax);
    /* 9BC50: mov eax, dword ptr [ebp + 0x6e4] */
    eax = U32((ebp + 0x6E4u), 0);
    /* 9BC56: movss xmm5, dword ptr [edx*4 + 0x5724b4] */
    xm5.u[0] = U32((edx * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 9BC5F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9BC60: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9BC62: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* 9BC67: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
    /* 9BC6C: mov edi, dword ptr [0x550e9c] */
    edi = U32(0x00550E9Cu, 0);
L_9BC72: ;
    /* 9BC72: mov al, byte ptr [edi + 0x21] */
    SET_LO8(eax, U8((edi + 0x21u), 0));
    /* 9BC75: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9BC77: je 0x9bca2 */
    if (CC_E(fl)) goto L_9BCA2;
    /* 9BC79: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 9BC7B: je 0x9bca2 */
    if (CC_E(fl)) goto L_9BCA2;
    /* 9BC7D: mov edx, dword ptr [ebp + 0x6e8] */
    edx = U32((ebp + 0x6E8u), 0);
    /* 9BC83: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9BC84: movzx ecx, al */
    ecx = LO8(eax);
    /* 9BC87: movss xmm5, dword ptr [ecx*4 + 0x5724b4] */
    xm5.u[0] = U32((ecx * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 9BC90: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 9BC92: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* 9BC97: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
    /* 9BC9C: mov edi, dword ptr [0x550e9c] */
    edi = U32(0x00550E9Cu, 0);
L_9BCA2: ;
    /* 9BCA2: mov al, byte ptr [edi + 0x35] */
    SET_LO8(eax, U8((edi + 0x35u), 0));
    /* 9BCA5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9BCA7: je 0x9bcd2 */
    if (CC_E(fl)) goto L_9BCD2;
    /* 9BCA9: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 9BCAB: je 0x9bcd2 */
    if (CC_E(fl)) goto L_9BCD2;
    /* 9BCAD: mov ecx, dword ptr [ebp + 0x6ec] */
    ecx = U32((ebp + 0x6ECu), 0);
    /* 9BCB3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9BCB4: movzx eax, al */
    eax = LO8(eax);
    /* 9BCB7: movss xmm5, dword ptr [eax*4 + 0x5724b4] */
    xm5.u[0] = U32((eax * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 9BCC0: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 9BCC2: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* 9BCC7: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
    /* 9BCCC: mov edi, dword ptr [0x550e9c] */
    edi = U32(0x00550E9Cu, 0);
L_9BCD2: ;
    /* 9BCD2: mov edx, dword ptr [ebp + 0x6ec] */
    edx = U32((ebp + 0x6ECu), 0);
    /* 9BCD8: mov eax, dword ptr [ebp + edx*8 + 0x124] */
    eax = U32((ebp + edx * 8 + 0x124u), 0);
    /* 9BCDF: mov ecx, dword ptr [ebp + edx*8 + 0x120] */
    ecx = U32((ebp + edx * 8 + 0x120u), 0);
    /* 9BCE6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9BCE7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9BCE8: mov esi, 0x4d33c0 */
    esi = 0x4D33C0u;
    /* 9BCED: call 0x1578e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001578E0)(esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 9BCF2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9BCF4: mov al, byte ptr [edi + 0x49] */
    SET_LO8(eax, U8((edi + 0x49u), 0));
    /* 9BCF7: je 0x9bd1f */
    if (CC_E(fl)) goto L_9BD1F;
    /* 9BCF9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9BCFB: je 0x9bd1b */
    if (CC_E(fl)) goto L_9BD1B;
    /* 9BCFD: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 9BCFF: je 0x9bd1b */
    if (CC_E(fl)) goto L_9BD1B;
    /* 9BD01: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 9BD03: movzx edx, al */
    edx = LO8(eax);
    /* 9BD06: movss xmm5, dword ptr [edx*4 + 0x5724b4] */
    xm5.u[0] = U32((edx * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 9BD0F: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 9BD11: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* 9BD16: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_9BD1B: ;
    /* 9BD1B: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9BD1D: jmp 0x9bd6b */
    goto L_9BD6B;
L_9BD1F: ;
    /* 9BD1F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9BD21: je 0x9bd46 */
    if (CC_E(fl)) goto L_9BD46;
    /* 9BD23: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 9BD25: je 0x9bd46 */
    if (CC_E(fl)) goto L_9BD46;
    /* 9BD27: mov ecx, dword ptr [ebp + 0x6f0] */
    ecx = U32((ebp + 0x6F0u), 0);
    /* 9BD2D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9BD2E: movzx eax, al */
    eax = LO8(eax);
    /* 9BD31: movss xmm5, dword ptr [eax*4 + 0x5724b4] */
    xm5.u[0] = U32((eax * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 9BD3A: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 9BD3C: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* 9BD41: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_9BD46: ;
    /* 9BD46: mov ecx, dword ptr [ebx + 0x10] */
    ecx = U32((ebx + 0x10u), 0);
    /* 9BD49: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9BD4B: mov eax, dword ptr [ebp + 0x6e4] */
    eax = U32((ebp + 0x6E4u), 0);
    /* 9BD51: je 0x9bd64 */
    if (CC_E(fl)) goto L_9BD64;
    /* 9BD53: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9BD55: jl 0x9bd64 */
    if (CC_L(fl)) goto L_9BD64;
    /* 9BD57: movzx edx, byte ptr [ebx + 0xc] */
    edx = U8((ebx + 0xCu), 0);
    /* 9BD5B: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9BD5D: jg 0x9bd64 */
    if (CC_G(fl)) goto L_9BD64;
    /* 9BD5F: mov al, byte ptr [eax + ecx] */
    SET_LO8(eax, U8((eax + ecx), 0));
    /* 9BD62: jmp 0x9bd66 */
    goto L_9BD66;
L_9BD64: ;
    /* 9BD64: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
L_9BD66: ;
    /* 9BD66: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9BD68: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
L_9BD6B: ;
    /* 9BD6B: mov esi, 0x550e8c */
    esi = 0x550E8Cu;
    /* 9BD70: mov edi, 3 */
    edi = 0x3u;
    /* 9BD75: call 0xf1130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F1130)(eax, esi, edi);
    /* 9BD7A: mov ecx, dword ptr [0x550e9c] */
    ecx = U32(0x00550E9Cu, 0);
    /* 9BD80: mov al, byte ptr [ecx + 0x5d] */
    SET_LO8(eax, U8((ecx + 0x5Du), 0));
    /* 9BD83: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9BD85: je 0x9bdac */
    if (CC_E(fl)) goto L_9BDAC;
    /* 9BD87: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 9BD89: je 0x9bdac */
    if (CC_E(fl)) goto L_9BDAC;
    /* 9BD8B: mov ecx, dword ptr [ebp + 0x6f4] */
    ecx = U32((ebp + 0x6F4u), 0);
    /* 9BD91: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9BD92: movzx eax, al */
    eax = LO8(eax);
    /* 9BD95: movss xmm5, dword ptr [eax*4 + 0x5724b4] */
    xm5.u[0] = U32((eax * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 9BD9E: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 9BDA0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9BDA1: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
    /* 9BDA6: mov ecx, dword ptr [0x550e9c] */
    ecx = U32(0x00550E9Cu, 0);
L_9BDAC: ;
    /* 9BDAC: mov al, byte ptr [ecx + 0x71] */
    SET_LO8(eax, U8((ecx + 0x71u), 0));
    /* 9BDAF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9BDB1: je 0x9bddc */
    if (CC_E(fl)) goto L_9BDDC;
    /* 9BDB3: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 9BDB5: je 0x9bddc */
    if (CC_E(fl)) goto L_9BDDC;
    /* 9BDB7: movzx edx, al */
    edx = LO8(eax);
    /* 9BDBA: mov eax, dword ptr [ebp + 0x6f8] */
    eax = U32((ebp + 0x6F8u), 0);
    /* 9BDC0: movss xmm5, dword ptr [edx*4 + 0x5724b4] */
    xm5.u[0] = U32((edx * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 9BDC9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9BDCA: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 9BDCC: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* 9BDD1: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
    /* 9BDD6: mov ecx, dword ptr [0x550e9c] */
    ecx = U32(0x00550E9Cu, 0);
L_9BDDC: ;
    /* 9BDDC: cmp dword ptr [ebp + 0x6fc], 1 */
    (void)lf_sub(&fl, U32((ebp + 0x6FCu), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 9BDE3: mov al, byte ptr [ecx + 0x85] */
    SET_LO8(eax, U8((ecx + 0x85u), 0));
    /* 9BDE9: jne 0x9bdf3 */
    if (CC_NE(fl)) goto L_9BDF3;
    /* 9BDEB: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 9BDED: jne 0x9be0d */
    if (CC_NE(fl)) goto L_9BE0D;
    /* 9BDEF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9BDF1: jmp 0x9bdf9 */
    goto L_9BDF9;
L_9BDF3: ;
    /* 9BDF3: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 9BDF5: jne 0x9be0d */
    if (CC_NE(fl)) goto L_9BE0D;
    /* 9BDF7: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
L_9BDF9: ;
    /* 9BDF9: movss xmm5, dword ptr [0x5724cc] */
    xm5.u[0] = U32(0x005724CCu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 9BE01: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 9BE03: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* 9BE08: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_9BE0D: ;
    /* 9BE0D: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* 9BE10: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9BE12: mov ebp, dword ptr [ebp + 0x6e4] */
    ebp = U32((ebp + 0x6E4u), 0);
    /* 9BE18: je 0x9be54 */
    if (CC_E(fl)) goto L_9BE54;
    /* 9BE1A: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 9BE1C: jl 0x9be54 */
    if (CC_L(fl)) goto L_9BE54;
    /* 9BE1E: movzx ecx, byte ptr [ebx + 0xc] */
    ecx = U8((ebx + 0xCu), 0);
    /* 9BE22: cmp ebp, ecx */
    (void)lf_sub(&fl, ebp, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9BE24: jg 0x9be54 */
    if (CC_G(fl)) goto L_9BE54;
    /* 9BE26: cmp byte ptr [eax + ebp], 0 */
    (void)lf_sub(&fl, U8((eax + ebp), 0), 0x0u, 0xFFu, 0x80u);
    /* 9BE2A: je 0x9be54 */
    if (CC_E(fl)) goto L_9BE54;
    /* 9BE2C: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 9BE31: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9BE33: mov esi, dword ptr [0x551080] */
    esi = U32(0x00551080u, 0);
    /* 9BE39: mov edi, dword ptr [0x551084] */
    edi = U32(0x00551084u, 0);
    /* 9BE3F: je 0x9be4f */
    if (CC_E(fl)) goto L_9BE4F;
    /* 9BE41: mov edx, dword ptr [0x551070] */
    edx = U32(0x00551070u, 0);
    /* 9BE47: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 9BE4C: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x4u), 0))(ecx);
L_9BE4F: ;
    /* 9BE4F: and esi, 0xffffffef */
    esi = lf_logic(&fl, esi & 0xFFFFFFEFu, 0xFFFFFFFFu, 0x80000000u);
    /* 9BE52: jmp 0x9be79 */
    goto L_9BE79;
L_9BE54: ;
    /* 9BE54: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 9BE59: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9BE5B: mov esi, dword ptr [0x551080] */
    esi = U32(0x00551080u, 0);
    /* 9BE61: mov edi, dword ptr [0x551084] */
    edi = U32(0x00551084u, 0);
    /* 9BE67: je 0x9be76 */
    if (CC_E(fl)) goto L_9BE76;
    /* 9BE69: mov eax, dword ptr [0x551070] */
    eax = U32(0x00551070u, 0);
    /* 9BE6E: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 9BE73: call dword ptr [eax + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x4u), 0))(ecx);
L_9BE76: ;
    /* 9BE76: or esi, 0x10 */
    esi = lf_logic(&fl, esi | 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_9BE79: ;
    /* 9BE79: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9BE7A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9BE7B: mov edx, 3 */
    edx = 0x3u;
    /* 9BE80: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 9BE85: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 9BE8A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9BE8B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9BE8C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9BE8D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9BE8E: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 9BE91: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
