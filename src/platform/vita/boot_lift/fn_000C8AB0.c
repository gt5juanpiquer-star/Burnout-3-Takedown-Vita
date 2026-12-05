/* 0x000C8AB0 — elevado automáticamente de 802 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000C8AB0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2604);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_C8AB0: ;
    /* C8AB0: mov ecx, dword ptr [0x557e30] */
    ecx = U32(0x00557E30u, 0);
    /* C8AB6: cmp ecx, 0x559a40 */
    (void)lf_sub(&fl, ecx, 0x559A40u, 0xFFFFFFFFu, 0x80000000u);
    /* C8ABC: mov eax, 0xa */
    eax = 0xAu;
    /* C8AC1: je 0xc8dcc */
    if (CC_E(fl)) goto L_C8DCC;
    /* C8AC7: cmp ecx, 0x55a664 */
    (void)lf_sub(&fl, ecx, 0x55A664u, 0xFFFFFFFFu, 0x80000000u);
    /* C8ACD: je 0xc8dcc */
    if (CC_E(fl)) goto L_C8DCC;
    /* C8AD3: cmp ecx, 0x55a748 */
    (void)lf_sub(&fl, ecx, 0x55A748u, 0xFFFFFFFFu, 0x80000000u);
    /* C8AD9: je 0xc8dcc */
    if (CC_E(fl)) goto L_C8DCC;
    /* C8ADF: cmp ecx, 0x55c9e4 */
    (void)lf_sub(&fl, ecx, 0x55C9E4u, 0xFFFFFFFFu, 0x80000000u);
    /* C8AE5: je 0xc8dcc */
    if (CC_E(fl)) goto L_C8DCC;
    /* C8AEB: cmp ecx, 0x55a754 */
    (void)lf_sub(&fl, ecx, 0x55A754u, 0xFFFFFFFFu, 0x80000000u);
    /* C8AF1: je 0xc8dcc */
    if (CC_E(fl)) goto L_C8DCC;
    /* C8AF7: cmp ecx, 0x55a780 */
    (void)lf_sub(&fl, ecx, 0x55A780u, 0xFFFFFFFFu, 0x80000000u);
    /* C8AFD: je 0xc8dcc */
    if (CC_E(fl)) goto L_C8DCC;
    /* C8B03: cmp ecx, 0x55a7b8 */
    (void)lf_sub(&fl, ecx, 0x55A7B8u, 0xFFFFFFFFu, 0x80000000u);
    /* C8B09: je 0xc8dcc */
    if (CC_E(fl)) goto L_C8DCC;
    /* C8B0F: cmp ecx, 0x55a7c8 */
    (void)lf_sub(&fl, ecx, 0x55A7C8u, 0xFFFFFFFFu, 0x80000000u);
    /* C8B15: je 0xc8dcc */
    if (CC_E(fl)) goto L_C8DCC;
    /* C8B1B: cmp ecx, 0x55a7e0 */
    (void)lf_sub(&fl, ecx, 0x55A7E0u, 0xFFFFFFFFu, 0x80000000u);
    /* C8B21: je 0xc8dcc */
    if (CC_E(fl)) goto L_C8DCC;
    /* C8B27: cmp ecx, 0x55a7f0 */
    (void)lf_sub(&fl, ecx, 0x55A7F0u, 0xFFFFFFFFu, 0x80000000u);
    /* C8B2D: je 0xc8dcc */
    if (CC_E(fl)) goto L_C8DCC;
    /* C8B33: cmp ecx, 0x55af20 */
    (void)lf_sub(&fl, ecx, 0x55AF20u, 0xFFFFFFFFu, 0x80000000u);
    /* C8B39: je 0xc8dcc */
    if (CC_E(fl)) goto L_C8DCC;
    /* C8B3F: cmp ecx, 0x55af28 */
    (void)lf_sub(&fl, ecx, 0x55AF28u, 0xFFFFFFFFu, 0x80000000u);
    /* C8B45: je 0xc8dcc */
    if (CC_E(fl)) goto L_C8DCC;
    /* C8B4B: cmp ecx, 0x55af34 */
    (void)lf_sub(&fl, ecx, 0x55AF34u, 0xFFFFFFFFu, 0x80000000u);
    /* C8B51: je 0xc8dcc */
    if (CC_E(fl)) goto L_C8DCC;
    /* C8B57: cmp ecx, 0x55af5c */
    (void)lf_sub(&fl, ecx, 0x55AF5Cu, 0xFFFFFFFFu, 0x80000000u);
    /* C8B5D: je 0xc8dcc */
    if (CC_E(fl)) goto L_C8DCC;
    /* C8B63: cmp ecx, 0x55af60 */
    (void)lf_sub(&fl, ecx, 0x55AF60u, 0xFFFFFFFFu, 0x80000000u);
    /* C8B69: je 0xc8dcc */
    if (CC_E(fl)) goto L_C8DCC;
    /* C8B6F: cmp ecx, 0x55af84 */
    (void)lf_sub(&fl, ecx, 0x55AF84u, 0xFFFFFFFFu, 0x80000000u);
    /* C8B75: je 0xc8dcc */
    if (CC_E(fl)) goto L_C8DCC;
    /* C8B7B: cmp ecx, 0x55afac */
    (void)lf_sub(&fl, ecx, 0x55AFACu, 0xFFFFFFFFu, 0x80000000u);
    /* C8B81: je 0xc8dcc */
    if (CC_E(fl)) goto L_C8DCC;
    /* C8B87: cmp ecx, 0x55b004 */
    (void)lf_sub(&fl, ecx, 0x55B004u, 0xFFFFFFFFu, 0x80000000u);
    /* C8B8D: je 0xc8dcc */
    if (CC_E(fl)) goto L_C8DCC;
    /* C8B93: cmp ecx, 0x55b040 */
    (void)lf_sub(&fl, ecx, 0x55B040u, 0xFFFFFFFFu, 0x80000000u);
    /* C8B99: je 0xc8dcc */
    if (CC_E(fl)) goto L_C8DCC;
    /* C8B9F: cmp ecx, 0x55ba10 */
    (void)lf_sub(&fl, ecx, 0x55BA10u, 0xFFFFFFFFu, 0x80000000u);
    /* C8BA5: je 0xc8dcc */
    if (CC_E(fl)) goto L_C8DCC;
    /* C8BAB: cmp ecx, 0x55ba70 */
    (void)lf_sub(&fl, ecx, 0x55BA70u, 0xFFFFFFFFu, 0x80000000u);
    /* C8BB1: je 0xc8dcc */
    if (CC_E(fl)) goto L_C8DCC;
    /* C8BB7: cmp ecx, 0x55ba74 */
    (void)lf_sub(&fl, ecx, 0x55BA74u, 0xFFFFFFFFu, 0x80000000u);
    /* C8BBD: je 0xc8dcc */
    if (CC_E(fl)) goto L_C8DCC;
    /* C8BC3: cmp ecx, 0x55cf60 */
    (void)lf_sub(&fl, ecx, 0x55CF60u, 0xFFFFFFFFu, 0x80000000u);
    /* C8BC9: je 0xc8dc9 */
    if (CC_E(fl)) goto L_C8DC9;
    /* C8BCF: cmp ecx, 0x55e310 */
    (void)lf_sub(&fl, ecx, 0x55E310u, 0xFFFFFFFFu, 0x80000000u);
    /* C8BD5: je 0xc8dc9 */
    if (CC_E(fl)) goto L_C8DC9;
    /* C8BDB: cmp ecx, 0x55e34c */
    (void)lf_sub(&fl, ecx, 0x55E34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* C8BE1: je 0xc8dc9 */
    if (CC_E(fl)) goto L_C8DC9;
    /* C8BE7: cmp ecx, 0x55e43c */
    (void)lf_sub(&fl, ecx, 0x55E43Cu, 0xFFFFFFFFu, 0x80000000u);
    /* C8BED: je 0xc8dc9 */
    if (CC_E(fl)) goto L_C8DC9;
    /* C8BF3: cmp ecx, 0x55e470 */
    (void)lf_sub(&fl, ecx, 0x55E470u, 0xFFFFFFFFu, 0x80000000u);
    /* C8BF9: je 0xc8dc9 */
    if (CC_E(fl)) goto L_C8DC9;
    /* C8BFF: cmp ecx, 0x55ff90 */
    (void)lf_sub(&fl, ecx, 0x55FF90u, 0xFFFFFFFFu, 0x80000000u);
    /* C8C05: je 0xc8dc9 */
    if (CC_E(fl)) goto L_C8DC9;
    /* C8C0B: cmp ecx, 0x55ff9c */
    (void)lf_sub(&fl, ecx, 0x55FF9Cu, 0xFFFFFFFFu, 0x80000000u);
    /* C8C11: je 0xc8dc9 */
    if (CC_E(fl)) goto L_C8DC9;
    /* C8C17: cmp ecx, 0x560330 */
    (void)lf_sub(&fl, ecx, 0x560330u, 0xFFFFFFFFu, 0x80000000u);
    /* C8C1D: je 0xc8dc9 */
    if (CC_E(fl)) goto L_C8DC9;
    /* C8C23: cmp ecx, 0x56038c */
    (void)lf_sub(&fl, ecx, 0x56038Cu, 0xFFFFFFFFu, 0x80000000u);
    /* C8C29: je 0xc8dc9 */
    if (CC_E(fl)) goto L_C8DC9;
    /* C8C2F: cmp ecx, 0x5603ac */
    (void)lf_sub(&fl, ecx, 0x5603ACu, 0xFFFFFFFFu, 0x80000000u);
    /* C8C35: je 0xc8dc9 */
    if (CC_E(fl)) goto L_C8DC9;
    /* C8C3B: cmp ecx, 0x56050c */
    (void)lf_sub(&fl, ecx, 0x56050Cu, 0xFFFFFFFFu, 0x80000000u);
    /* C8C41: je 0xc8dc9 */
    if (CC_E(fl)) goto L_C8DC9;
    /* C8C47: cmp ecx, 0x560544 */
    (void)lf_sub(&fl, ecx, 0x560544u, 0xFFFFFFFFu, 0x80000000u);
    /* C8C4D: je 0xc8dc9 */
    if (CC_E(fl)) goto L_C8DC9;
    /* C8C53: cmp ecx, 0x560570 */
    (void)lf_sub(&fl, ecx, 0x560570u, 0xFFFFFFFFu, 0x80000000u);
    /* C8C59: je 0xc8dc9 */
    if (CC_E(fl)) goto L_C8DC9;
    /* C8C5F: cmp ecx, 0x560590 */
    (void)lf_sub(&fl, ecx, 0x560590u, 0xFFFFFFFFu, 0x80000000u);
    /* C8C65: je 0xc8dc9 */
    if (CC_E(fl)) goto L_C8DC9;
    /* C8C6B: cmp ecx, 0x5614c0 */
    (void)lf_sub(&fl, ecx, 0x5614C0u, 0xFFFFFFFFu, 0x80000000u);
    /* C8C71: je 0xc8dc9 */
    if (CC_E(fl)) goto L_C8DC9;
    /* C8C77: cmp ecx, 0x562c50 */
    (void)lf_sub(&fl, ecx, 0x562C50u, 0xFFFFFFFFu, 0x80000000u);
    /* C8C7D: je 0xc8dc9 */
    if (CC_E(fl)) goto L_C8DC9;
    /* C8C83: cmp ecx, 0x562c68 */
    (void)lf_sub(&fl, ecx, 0x562C68u, 0xFFFFFFFFu, 0x80000000u);
    /* C8C89: je 0xc8dc9 */
    if (CC_E(fl)) goto L_C8DC9;
    /* C8C8F: cmp ecx, 0x562ca0 */
    (void)lf_sub(&fl, ecx, 0x562CA0u, 0xFFFFFFFFu, 0x80000000u);
    /* C8C95: je 0xc8dc9 */
    if (CC_E(fl)) goto L_C8DC9;
    /* C8C9B: cmp ecx, 0x5645f0 */
    (void)lf_sub(&fl, ecx, 0x5645F0u, 0xFFFFFFFFu, 0x80000000u);
    /* C8CA1: je 0xc8dc9 */
    if (CC_E(fl)) goto L_C8DC9;
    /* C8CA7: cmp ecx, 0x564644 */
    (void)lf_sub(&fl, ecx, 0x564644u, 0xFFFFFFFFu, 0x80000000u);
    /* C8CAD: je 0xc8dc9 */
    if (CC_E(fl)) goto L_C8DC9;
    /* C8CB3: cmp ecx, 0x5647f8 */
    (void)lf_sub(&fl, ecx, 0x5647F8u, 0xFFFFFFFFu, 0x80000000u);
    /* C8CB9: je 0xc8dc9 */
    if (CC_E(fl)) goto L_C8DC9;
    /* C8CBF: cmp ecx, 0x564850 */
    (void)lf_sub(&fl, ecx, 0x564850u, 0xFFFFFFFFu, 0x80000000u);
    /* C8CC5: je 0xc8dc9 */
    if (CC_E(fl)) goto L_C8DC9;
    /* C8CCB: cmp ecx, 0x564cc0 */
    (void)lf_sub(&fl, ecx, 0x564CC0u, 0xFFFFFFFFu, 0x80000000u);
    /* C8CD1: je 0xc8dc9 */
    if (CC_E(fl)) goto L_C8DC9;
    /* C8CD7: cmp ecx, 0x5653c8 */
    (void)lf_sub(&fl, ecx, 0x5653C8u, 0xFFFFFFFFu, 0x80000000u);
    /* C8CDD: je 0xc8dc9 */
    if (CC_E(fl)) goto L_C8DC9;
    /* C8CE3: cmp ecx, 0x5653cc */
    (void)lf_sub(&fl, ecx, 0x5653CCu, 0xFFFFFFFFu, 0x80000000u);
    /* C8CE9: je 0xc8dc9 */
    if (CC_E(fl)) goto L_C8DC9;
    /* C8CEF: cmp ecx, 0x5653d0 */
    (void)lf_sub(&fl, ecx, 0x5653D0u, 0xFFFFFFFFu, 0x80000000u);
    /* C8CF5: je 0xc8dc9 */
    if (CC_E(fl)) goto L_C8DC9;
    /* C8CFB: cmp ecx, 0x565420 */
    (void)lf_sub(&fl, ecx, 0x565420u, 0xFFFFFFFFu, 0x80000000u);
    /* C8D01: je 0xc8dc9 */
    if (CC_E(fl)) goto L_C8DC9;
    /* C8D07: cmp ecx, 0x5654f0 */
    (void)lf_sub(&fl, ecx, 0x5654F0u, 0xFFFFFFFFu, 0x80000000u);
    /* C8D0D: je 0xc8dc9 */
    if (CC_E(fl)) goto L_C8DC9;
    /* C8D13: cmp ecx, 0x566110 */
    (void)lf_sub(&fl, ecx, 0x566110u, 0xFFFFFFFFu, 0x80000000u);
    /* C8D19: je 0xc8dc9 */
    if (CC_E(fl)) goto L_C8DC9;
    /* C8D1F: cmp ecx, 0x566770 */
    (void)lf_sub(&fl, ecx, 0x566770u, 0xFFFFFFFFu, 0x80000000u);
    /* C8D25: je 0xc8dc9 */
    if (CC_E(fl)) goto L_C8DC9;
    /* C8D2B: cmp ecx, 0x55ba90 */
    (void)lf_sub(&fl, ecx, 0x55BA90u, 0xFFFFFFFFu, 0x80000000u);
    /* C8D31: je 0xc8d79 */
    if (CC_E(fl)) goto L_C8D79;
    /* C8D33: cmp ecx, 0x559964 */
    (void)lf_sub(&fl, ecx, 0x559964u, 0xFFFFFFFFu, 0x80000000u);
    /* C8D39: je 0xc8d79 */
    if (CC_E(fl)) goto L_C8D79;
    /* C8D3B: cmp ecx, 0x559a08 */
    (void)lf_sub(&fl, ecx, 0x559A08u, 0xFFFFFFFFu, 0x80000000u);
    /* C8D41: je 0xc8d79 */
    if (CC_E(fl)) goto L_C8D79;
    /* C8D43: cmp ecx, 0x55ca54 */
    (void)lf_sub(&fl, ecx, 0x55CA54u, 0xFFFFFFFFu, 0x80000000u);
    /* C8D49: je 0xc8d79 */
    if (CC_E(fl)) goto L_C8D79;
    /* C8D4B: cmp ecx, 0x55a430 */
    (void)lf_sub(&fl, ecx, 0x55A430u, 0xFFFFFFFFu, 0x80000000u);
    /* C8D51: je 0xc8d8b */
    if (CC_E(fl)) goto L_C8D8B;
    /* C8D53: cmp ecx, 0x55c158 */
    (void)lf_sub(&fl, ecx, 0x55C158u, 0xFFFFFFFFu, 0x80000000u);
    /* C8D59: je 0xc8d73 */
    if (CC_E(fl)) goto L_C8D73;
    /* C8D5B: cmp ecx, 0x55c820 */
    (void)lf_sub(&fl, ecx, 0x55C820u, 0xFFFFFFFFu, 0x80000000u);
    /* C8D61: je 0xc8d73 */
    if (CC_E(fl)) goto L_C8D73;
    /* C8D63: cmp ecx, 0x55c8e4 */
    (void)lf_sub(&fl, ecx, 0x55C8E4u, 0xFFFFFFFFu, 0x80000000u);
    /* C8D69: je 0xc8d73 */
    if (CC_E(fl)) goto L_C8D73;
    /* C8D6B: cmp ecx, 0x55a290 */
    (void)lf_sub(&fl, ecx, 0x55A290u, 0xFFFFFFFFu, 0x80000000u);
    /* C8D71: jne 0xc8dd1 */
    if (CC_NE(fl)) goto L_C8DD1;
L_C8D73: ;
    /* C8D73: mov eax, 4 */
    eax = 0x4u;
    /* C8D78: ret  */
    goto Lret;
L_C8D79: ;
    /* C8D79: mov edx, dword ptr [0x463eb4] */
    edx = U32(0x00463EB4u, 0);
    /* C8D7F: cmp edx, 4 */
    (void)lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* C8D82: ja 0xc8dd1 */
    if (CC_A(fl)) goto L_C8DD1;
    /* C8D84: jmp dword ptr [edx*4 + 0xc8dd4] */
    switch (edx) {
    case 0: goto L_C8D8B;
    case 1: goto L_C8D91;
    case 2: goto L_C8D73;
    case 3: goto L_C8DC9;
    case 4: goto L_C8D99;
    case 5: goto L_C8DB1;
    case 6: goto L_C8DB7;
    case 7: goto L_C8DBD;
    case 8: goto L_C8DC3;
    default: goto Lret;
    }
L_C8D8B: ;
    /* C8D8B: mov eax, 2 */
    eax = 0x2u;
    /* C8D90: ret  */
    goto Lret;
L_C8D91: ;
    /* C8D91: cmp ecx, 0x559964 */
    (void)lf_sub(&fl, ecx, 0x559964u, 0xFFFFFFFFu, 0x80000000u);
    /* C8D97: jne 0xc8d9f */
    if (CC_NE(fl)) goto L_C8D9F;
L_C8D99: ;
    /* C8D99: mov eax, 8 */
    eax = 0x8u;
    /* C8D9E: ret  */
    goto Lret;
L_C8D9F: ;
    /* C8D9F: mov ecx, dword ptr [0x463eb8] */
    ecx = U32(0x00463EB8u, 0);
    /* C8DA5: cmp ecx, 3 */
    (void)lf_sub(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* C8DA8: ja 0xc8dd1 */
    if (CC_A(fl)) goto L_C8DD1;
    /* C8DAA: jmp dword ptr [ecx*4 + 0xc8de8] */
    switch (ecx) {
    case 0: goto L_C8DB1;
    case 1: goto L_C8DB7;
    case 2: goto L_C8DBD;
    case 3: goto L_C8DC3;
    default: goto Lret;
    }
L_C8DB1: ;
    /* C8DB1: mov eax, 5 */
    eax = 0x5u;
    /* C8DB6: ret  */
    goto Lret;
L_C8DB7: ;
    /* C8DB7: mov eax, 9 */
    eax = 0x9u;
    /* C8DBC: ret  */
    goto Lret;
L_C8DBD: ;
    /* C8DBD: mov eax, 6 */
    eax = 0x6u;
    /* C8DC2: ret  */
    goto Lret;
L_C8DC3: ;
    /* C8DC3: mov eax, 1 */
    eax = 0x1u;
    /* C8DC8: ret  */
    goto Lret;
L_C8DC9: ;
    /* C8DC9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* C8DCB: ret  */
    goto Lret;
L_C8DCC: ;
    /* C8DCC: mov eax, 3 */
    eax = 0x3u;
L_C8DD1: ;
    /* C8DD1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
