/* 0x001BCDE0 — elevado automáticamente de 1657 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001BCDE0(uint32_t ecx)
{
    XB_COV(3965);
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
L_1BCDE0: ;
    /* 1BCDE0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BCDE2: cmp ecx, 0x6e656d6c */
    (void)lf_sub(&fl, ecx, 0x6E656D6Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1BCDE8: jg 0x1bd13a */
    if (CC_G(fl)) goto L_1BD13A;
    /* 1BCDEE: je 0x1bd134 */
    if (CC_E(fl)) goto L_1BD134;
    /* 1BCDF4: cmp ecx, 0x67687374 */
    (void)lf_sub(&fl, ecx, 0x67687374u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BCDFA: jg 0x1bcfa0 */
    if (CC_G(fl)) goto L_1BCFA0;
    /* 1BCE00: je 0x1bcf9a */
    if (CC_E(fl)) goto L_1BCF9A;
    /* 1BCE06: cmp ecx, 0x6368616c */
    (void)lf_sub(&fl, ecx, 0x6368616Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1BCE0C: jg 0x1bcedc */
    if (CC_G(fl)) goto L_1BCEDC;
    /* 1BCE12: je 0x1bced6 */
    if (CC_E(fl)) goto L_1BCED6;
    /* 1BCE18: cmp ecx, 0x626c616b */
    (void)lf_sub(&fl, ecx, 0x626C616Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 1BCE1E: jg 0x1bce86 */
    if (CC_G(fl)) goto L_1BCE86;
    /* 1BCE20: je 0x1bce80 */
    if (CC_E(fl)) goto L_1BCE80;
    /* 1BCE22: cmp ecx, 0x61756e72 */
    (void)lf_sub(&fl, ecx, 0x61756E72u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BCE28: jg 0x1bce60 */
    if (CC_G(fl)) goto L_1BCE60;
    /* 1BCE2A: je 0x1bce5a */
    if (CC_E(fl)) goto L_1BCE5A;
    /* 1BCE2C: cmp ecx, 0x61676874 */
    (void)lf_sub(&fl, ecx, 0x61676874u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BCE32: je 0x1bce54 */
    if (CC_E(fl)) goto L_1BCE54;
    /* 1BCE34: cmp ecx, 0x616a6f69 */
    (void)lf_sub(&fl, ecx, 0x616A6F69u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BCE3A: je 0x1bce4e */
    if (CC_E(fl)) goto L_1BCE4E;
    /* 1BCE3C: cmp ecx, 0x61737461 */
    (void)lf_sub(&fl, ecx, 0x61737461u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BCE42: jne 0x1bd458 */
    if (CC_NE(fl)) goto L_1BD458;
    /* 1BCE48: mov eax, 0xfffffbe7 */
    eax = 0xFFFFFBE7u;
    /* 1BCE4D: ret  */
    goto Lret;
L_1BCE4E: ;
    /* 1BCE4E: mov eax, 0xffffffce */
    eax = 0xFFFFFFCEu;
    /* 1BCE53: ret  */
    goto Lret;
L_1BCE54: ;
    /* 1BCE54: mov eax, 0xfffffbe8 */
    eax = 0xFFFFFBE8u;
    /* 1BCE59: ret  */
    goto Lret;
L_1BCE5A: ;
    /* 1BCE5A: mov eax, 0xfffffbfd */
    eax = 0xFFFFFBFDu;
    /* 1BCE5F: ret  */
    goto Lret;
L_1BCE60: ;
    /* 1BCE60: cmp ecx, 0x61757468 */
    (void)lf_sub(&fl, ecx, 0x61757468u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BCE66: je 0x1bce7a */
    if (CC_E(fl)) goto L_1BCE7A;
    /* 1BCE68: cmp ecx, 0x62616463 */
    (void)lf_sub(&fl, ecx, 0x62616463u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BCE6E: jne 0x1bd458 */
    if (CC_NE(fl)) goto L_1BD458;
    /* 1BCE74: mov eax, 0xfffffbff */
    eax = 0xFFFFFBFFu;
    /* 1BCE79: ret  */
    goto Lret;
L_1BCE7A: ;
    /* 1BCE7A: mov eax, 0xfffffc0d */
    eax = 0xFFFFFC0Du;
    /* 1BCE7F: ret  */
    goto Lret;
L_1BCE80: ;
    /* 1BCE80: mov eax, 0xfffffbfb */
    eax = 0xFFFFFBFBu;
    /* 1BCE85: ret  */
    goto Lret;
L_1BCE86: ;
    /* 1BCE86: cmp ecx, 0x62757379 */
    (void)lf_sub(&fl, ecx, 0x62757379u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BCE8C: jg 0x1bceb6 */
    if (CC_G(fl)) goto L_1BCEB6;
    /* 1BCE8E: je 0x1bceb0 */
    if (CC_E(fl)) goto L_1BCEB0;
    /* 1BCE90: cmp ecx, 0x626f6775 */
    (void)lf_sub(&fl, ecx, 0x626F6775u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BCE96: je 0x1bceaa */
    if (CC_E(fl)) goto L_1BCEAA;
    /* 1BCE98: cmp ecx, 0x626f726e */
    (void)lf_sub(&fl, ecx, 0x626F726Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 1BCE9E: jne 0x1bd458 */
    if (CC_NE(fl)) goto L_1BD458;
    /* 1BCEA4: mov eax, 0xfffffbf8 */
    eax = 0xFFFFFBF8u;
    /* 1BCEA9: ret  */
    goto Lret;
L_1BCEAA: ;
    /* 1BCEAA: mov eax, 0xfffffc11 */
    eax = 0xFFFFFC11u;
    /* 1BCEAF: ret  */
    goto Lret;
L_1BCEB0: ;
    /* 1BCEB0: mov eax, 0xffffffc9 */
    eax = 0xFFFFFFC9u;
    /* 1BCEB5: ret  */
    goto Lret;
L_1BCEB6: ;
    /* 1BCEB6: cmp ecx, 0x63616e63 */
    (void)lf_sub(&fl, ecx, 0x63616E63u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BCEBC: je 0x1bced0 */
    if (CC_E(fl)) goto L_1BCED0;
    /* 1BCEBE: cmp ecx, 0x63646576 */
    (void)lf_sub(&fl, ecx, 0x63646576u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BCEC4: jne 0x1bd458 */
    if (CC_NE(fl)) goto L_1BD458;
    /* 1BCECA: mov eax, 0xfffffbeb */
    eax = 0xFFFFFBEBu;
    /* 1BCECF: ret  */
    goto Lret;
L_1BCED0: ;
    /* 1BCED0: mov eax, 0xfffffbe4 */
    eax = 0xFFFFFBE4u;
    /* 1BCED5: ret  */
    goto Lret;
L_1BCED6: ;
    /* 1BCED6: mov eax, 0xfffffc07 */
    eax = 0xFFFFFC07u;
    /* 1BCEDB: ret  */
    goto Lret;
L_1BCEDC: ;
    /* 1BCEDC: cmp ecx, 0x6475706c */
    (void)lf_sub(&fl, ecx, 0x6475706Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1BCEE2: jg 0x1bcf4a */
    if (CC_G(fl)) goto L_1BCF4A;
    /* 1BCEE4: je 0x1bcf44 */
    if (CC_E(fl)) goto L_1BCF44;
    /* 1BCEE6: cmp ecx, 0x64657465 */
    (void)lf_sub(&fl, ecx, 0x64657465u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BCEEC: jg 0x1bcf24 */
    if (CC_G(fl)) goto L_1BCF24;
    /* 1BCEEE: je 0x1bcf1e */
    if (CC_E(fl)) goto L_1BCF1E;
    /* 1BCEF0: cmp ecx, 0x63686574 */
    (void)lf_sub(&fl, ecx, 0x63686574u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BCEF6: je 0x1bcf18 */
    if (CC_E(fl)) goto L_1BCF18;
    /* 1BCEF8: cmp ecx, 0x64626572 */
    (void)lf_sub(&fl, ecx, 0x64626572u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BCEFE: je 0x1bcf12 */
    if (CC_E(fl)) goto L_1BCF12;
    /* 1BCF00: cmp ecx, 0x64656670 */
    (void)lf_sub(&fl, ecx, 0x64656670u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BCF06: jne 0x1bd458 */
    if (CC_NE(fl)) goto L_1BD458;
    /* 1BCF0C: mov eax, 0xfffffc14 */
    eax = 0xFFFFFC14u;
    /* 1BCF11: ret  */
    goto Lret;
L_1BCF12: ;
    /* 1BCF12: mov eax, 0xfffffc16 */
    eax = 0xFFFFFC16u;
    /* 1BCF17: ret  */
    goto Lret;
L_1BCF18: ;
    /* 1BCF18: mov eax, 0xfffffbf4 */
    eax = 0xFFFFFBF4u;
    /* 1BCF1D: ret  */
    goto Lret;
L_1BCF1E: ;
    /* 1BCF1E: mov eax, 0xfffffc0f */
    eax = 0xFFFFFC0Fu;
    /* 1BCF23: ret  */
    goto Lret;
L_1BCF24: ;
    /* 1BCF24: cmp ecx, 0x64697361 */
    (void)lf_sub(&fl, ecx, 0x64697361u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BCF2A: je 0x1bcf3e */
    if (CC_E(fl)) goto L_1BCF3E;
    /* 1BCF2C: cmp ecx, 0x646f776e */
    (void)lf_sub(&fl, ecx, 0x646F776Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 1BCF32: jne 0x1bd458 */
    if (CC_NE(fl)) goto L_1BD458;
    /* 1BCF38: mov eax, 0xfffffffe */
    eax = 0xFFFFFFFEu;
    /* 1BCF3D: ret  */
    goto Lret;
L_1BCF3E: ;
    /* 1BCF3E: mov eax, 0xfffffc06 */
    eax = 0xFFFFFC06u;
    /* 1BCF43: ret  */
    goto Lret;
L_1BCF44: ;
    /* 1BCF44: mov eax, 0xfffffff9 */
    eax = 0xFFFFFFF9u;
    /* 1BCF49: ret  */
    goto Lret;
L_1BCF4A: ;
    /* 1BCF4A: cmp ecx, 0x66696c74 */
    (void)lf_sub(&fl, ecx, 0x66696C74u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BCF50: jg 0x1bcf7a */
    if (CC_G(fl)) goto L_1BCF7A;
    /* 1BCF52: je 0x1bcf74 */
    if (CC_E(fl)) goto L_1BCF74;
    /* 1BCF54: cmp ecx, 0x65636f6e */
    (void)lf_sub(&fl, ecx, 0x65636F6Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 1BCF5A: je 0x1bcf6e */
    if (CC_E(fl)) goto L_1BCF6E;
    /* 1BCF5C: cmp ecx, 0x656c656e */
    (void)lf_sub(&fl, ecx, 0x656C656Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 1BCF62: jne 0x1bd458 */
    if (CC_NE(fl)) goto L_1BD458;
    /* 1BCF68: mov eax, 0xffffffcf */
    eax = 0xFFFFFFCFu;
    /* 1BCF6D: ret  */
    goto Lret;
L_1BCF6E: ;
    /* 1BCF6E: mov eax, 0xffffffd5 */
    eax = 0xFFFFFFD5u;
    /* 1BCF73: ret  */
    goto Lret;
L_1BCF74: ;
    /* 1BCF74: mov eax, 0xffffffdb */
    eax = 0xFFFFFFDBu;
    /* 1BCF79: ret  */
    goto Lret;
L_1BCF7A: ;
    /* 1BCF7A: cmp ecx, 0x66756c6c */
    (void)lf_sub(&fl, ecx, 0x66756C6Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1BCF80: je 0x1bcf94 */
    if (CC_E(fl)) goto L_1BCF94;
    /* 1BCF82: cmp ecx, 0x67656e64 */
    (void)lf_sub(&fl, ecx, 0x67656E64u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BCF88: jne 0x1bd458 */
    if (CC_NE(fl)) goto L_1BD458;
    /* 1BCF8E: mov eax, 0xfffffbf7 */
    eax = 0xFFFFFBF7u;
    /* 1BCF93: ret  */
    goto Lret;
L_1BCF94: ;
    /* 1BCF94: mov eax, 0xffffffef */
    eax = 0xFFFFFFEFu;
    /* 1BCF99: ret  */
    goto Lret;
L_1BCF9A: ;
    /* 1BCF9A: mov eax, 0xfffffbea */
    eax = 0xFFFFFBEAu;
    /* 1BCF9F: ret  */
    goto Lret;
L_1BCFA0: ;
    /* 1BCFA0: cmp ecx, 0x69706572 */
    (void)lf_sub(&fl, ecx, 0x69706572u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BCFA6: jg 0x1bd076 */
    if (CC_G(fl)) goto L_1BD076;
    /* 1BCFAC: je 0x1bd070 */
    if (CC_E(fl)) goto L_1BD070;
    /* 1BCFB2: cmp ecx, 0x696e616d */
    (void)lf_sub(&fl, ecx, 0x696E616Du, 0xFFFFFFFFu, 0x80000000u);
    /* 1BCFB8: jg 0x1bd020 */
    if (CC_G(fl)) goto L_1BD020;
    /* 1BCFBA: je 0x1bd01a */
    if (CC_E(fl)) goto L_1BD01A;
    /* 1BCFBC: cmp ecx, 0x6967616d */
    (void)lf_sub(&fl, ecx, 0x6967616Du, 0xFFFFFFFFu, 0x80000000u);
    /* 1BCFC2: jg 0x1bcffa */
    if (CC_G(fl)) goto L_1BCFFA;
    /* 1BCFC4: je 0x1bcff4 */
    if (CC_E(fl)) goto L_1BCFF4;
    /* 1BCFC6: cmp ecx, 0x67706172 */
    (void)lf_sub(&fl, ecx, 0x67706172u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BCFCC: je 0x1bcfee */
    if (CC_E(fl)) goto L_1BCFEE;
    /* 1BCFCE: cmp ecx, 0x686f7374 */
    (void)lf_sub(&fl, ecx, 0x686F7374u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BCFD4: je 0x1bcfe8 */
    if (CC_E(fl)) goto L_1BCFE8;
    /* 1BCFD6: cmp ecx, 0x69616472 */
    (void)lf_sub(&fl, ecx, 0x69616472u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BCFDC: jne 0x1bd458 */
    if (CC_NE(fl)) goto L_1BD458;
    /* 1BCFE2: mov eax, 0xffffffd3 */
    eax = 0xFFFFFFD3u;
    /* 1BCFE7: ret  */
    goto Lret;
L_1BCFE8: ;
    /* 1BCFE8: mov eax, 0xffffffe5 */
    eax = 0xFFFFFFE5u;
    /* 1BCFED: ret  */
    goto Lret;
L_1BCFEE: ;
    /* 1BCFEE: mov eax, 0xffffffd8 */
    eax = 0xFFFFFFD8u;
    /* 1BCFF3: ret  */
    goto Lret;
L_1BCFF4: ;
    /* 1BCFF4: mov eax, 0xffffffd4 */
    eax = 0xFFFFFFD4u;
    /* 1BCFF9: ret  */
    goto Lret;
L_1BCFFA: ;
    /* 1BCFFA: cmp ecx, 0x69676e6f */
    (void)lf_sub(&fl, ecx, 0x69676E6Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD000: je 0x1bd014 */
    if (CC_E(fl)) goto L_1BD014;
    /* 1BD002: cmp ecx, 0x696d7374 */
    (void)lf_sub(&fl, ecx, 0x696D7374u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD008: jne 0x1bd458 */
    if (CC_NE(fl)) goto L_1BD458;
    /* 1BD00E: mov eax, 0xfffffc18 */
    eax = 0xFFFFFC18u;
    /* 1BD013: ret  */
    goto Lret;
L_1BD014: ;
    /* 1BD014: mov eax, 0xfffffc08 */
    eax = 0xFFFFFC08u;
    /* 1BD019: ret  */
    goto Lret;
L_1BD01A: ;
    /* 1BD01A: mov eax, 0xffffffd0 */
    eax = 0xFFFFFFD0u;
    /* 1BD01F: ret  */
    goto Lret;
L_1BD020: ;
    /* 1BD020: cmp ecx, 0x696e7073 */
    (void)lf_sub(&fl, ecx, 0x696E7073u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD026: jg 0x1bd050 */
    if (CC_G(fl)) goto L_1BD050;
    /* 1BD028: je 0x1bd04a */
    if (CC_E(fl)) goto L_1BD04A;
    /* 1BD02A: cmp ecx, 0x696e676d */
    (void)lf_sub(&fl, ecx, 0x696E676Du, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD030: je 0x1bd044 */
    if (CC_E(fl)) goto L_1BD044;
    /* 1BD032: cmp ecx, 0x696e6f70 */
    (void)lf_sub(&fl, ecx, 0x696E6F70u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD038: jne 0x1bd458 */
    if (CC_NE(fl)) goto L_1BD458;
    /* 1BD03E: mov eax, 0xfffffbe5 */
    eax = 0xFFFFFBE5u;
    /* 1BD043: ret  */
    goto Lret;
L_1BD044: ;
    /* 1BD044: mov eax, 0xffffffe4 */
    eax = 0xFFFFFFE4u;
    /* 1BD049: ret  */
    goto Lret;
L_1BD04A: ;
    /* 1BD04A: mov eax, 0xfffffbec */
    eax = 0xFFFFFBECu;
    /* 1BD04F: ret  */
    goto Lret;
L_1BD050: ;
    /* 1BD050: cmp ecx, 0x696e7670 */
    (void)lf_sub(&fl, ecx, 0x696E7670u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD056: je 0x1bd06a */
    if (CC_E(fl)) goto L_1BD06A;
    /* 1BD058: cmp ecx, 0x69706173 */
    (void)lf_sub(&fl, ecx, 0x69706173u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD05E: jne 0x1bd458 */
    if (CC_NE(fl)) goto L_1BD458;
    /* 1BD064: mov eax, 0xffffffd1 */
    eax = 0xFFFFFFD1u;
    /* 1BD069: ret  */
    goto Lret;
L_1BD06A: ;
    /* 1BD06A: mov eax, 0xffffffea */
    eax = 0xFFFFFFEAu;
    /* 1BD06F: ret  */
    goto Lret;
L_1BD070: ;
    /* 1BD070: mov eax, 0xfffffc17 */
    eax = 0xFFFFFC17u;
    /* 1BD075: ret  */
    goto Lret;
L_1BD076: ;
    /* 1BD076: cmp ecx, 0x6d61696c */
    (void)lf_sub(&fl, ecx, 0x6D61696Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD07C: jg 0x1bd0e4 */
    if (CC_G(fl)) goto L_1BD0E4;
    /* 1BD07E: je 0x1bd0de */
    if (CC_E(fl)) goto L_1BD0DE;
    /* 1BD080: cmp ecx, 0x6b696b68 */
    (void)lf_sub(&fl, ecx, 0x6B696B68u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD086: jg 0x1bd0be */
    if (CC_G(fl)) goto L_1BD0BE;
    /* 1BD088: je 0x1bd0b8 */
    if (CC_E(fl)) goto L_1BD0B8;
    /* 1BD08A: cmp ecx, 0x6974726e */
    (void)lf_sub(&fl, ecx, 0x6974726Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD090: je 0x1bd0b2 */
    if (CC_E(fl)) goto L_1BD0B2;
    /* 1BD092: cmp ecx, 0x6a6f696e */
    (void)lf_sub(&fl, ecx, 0x6A6F696Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD098: je 0x1bd0ac */
    if (CC_E(fl)) goto L_1BD0AC;
    /* 1BD09A: cmp ecx, 0x6b69636b */
    (void)lf_sub(&fl, ecx, 0x6B69636Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD0A0: jne 0x1bd458 */
    if (CC_NE(fl)) goto L_1BD458;
    /* 1BD0A6: mov eax, 0xfffffc0e */
    eax = 0xFFFFFC0Eu;
    /* 1BD0AB: ret  */
    goto Lret;
L_1BD0AC: ;
    /* 1BD0AC: mov eax, 0xfffffbf0 */
    eax = 0xFFFFFBF0u;
    /* 1BD0B1: ret  */
    goto Lret;
L_1BD0B2: ;
    /* 1BD0B2: mov eax, 0xfffffbf1 */
    eax = 0xFFFFFBF1u;
    /* 1BD0B7: ret  */
    goto Lret;
L_1BD0B8: ;
    /* 1BD0B8: mov eax, 0xfffffc04 */
    eax = 0xFFFFFC04u;
    /* 1BD0BD: ret  */
    goto Lret;
L_1BD0BE: ;
    /* 1BD0BE: cmp ecx, 0x6c6f636b */
    (void)lf_sub(&fl, ecx, 0x6C6F636Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD0C4: je 0x1bd0d8 */
    if (CC_E(fl)) goto L_1BD0D8;
    /* 1BD0C6: cmp ecx, 0x6c6f676e */
    (void)lf_sub(&fl, ecx, 0x6C6F676Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD0CC: jne 0x1bd458 */
    if (CC_NE(fl)) goto L_1BD458;
    /* 1BD0D2: mov eax, 0xfffffffa */
    eax = 0xFFFFFFFAu;
    /* 1BD0D7: ret  */
    goto Lret;
L_1BD0D8: ;
    /* 1BD0D8: mov eax, 0xffffffda */
    eax = 0xFFFFFFDAu;
    /* 1BD0DD: ret  */
    goto Lret;
L_1BD0DE: ;
    /* 1BD0DE: mov eax, 0xfffffbfa */
    eax = 0xFFFFFBFAu;
    /* 1BD0E3: ret  */
    goto Lret;
L_1BD0E4: ;
    /* 1BD0E4: cmp ecx, 0x6d617870 */
    (void)lf_sub(&fl, ecx, 0x6D617870u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD0EA: jg 0x1bd114 */
    if (CC_G(fl)) goto L_1BD114;
    /* 1BD0EC: je 0x1bd10e */
    if (CC_E(fl)) goto L_1BD10E;
    /* 1BD0EE: cmp ecx, 0x6d616e79 */
    (void)lf_sub(&fl, ecx, 0x6D616E79u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD0F4: je 0x1bd108 */
    if (CC_E(fl)) goto L_1BD108;
    /* 1BD0F6: cmp ecx, 0x6d617574 */
    (void)lf_sub(&fl, ecx, 0x6D617574u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD0FC: jne 0x1bd458 */
    if (CC_NE(fl)) goto L_1BD458;
    /* 1BD102: mov eax, 0xfffffc13 */
    eax = 0xFFFFFC13u;
    /* 1BD107: ret  */
    goto Lret;
L_1BD108: ;
    /* 1BD108: mov eax, 0xfffffbf5 */
    eax = 0xFFFFFBF5u;
    /* 1BD10D: ret  */
    goto Lret;
L_1BD10E: ;
    /* 1BD10E: mov eax, 0xfffffc15 */
    eax = 0xFFFFFC15u;
    /* 1BD113: ret  */
    goto Lret;
L_1BD114: ;
    /* 1BD114: cmp ecx, 0x6d617874 */
    (void)lf_sub(&fl, ecx, 0x6D617874u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD11A: je 0x1bd12e */
    if (CC_E(fl)) goto L_1BD12E;
    /* 1BD11C: cmp ecx, 0x6d697373 */
    (void)lf_sub(&fl, ecx, 0x6D697373u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD122: jne 0x1bd458 */
    if (CC_NE(fl)) goto L_1BD458;
    /* 1BD128: mov eax, 0xffffffeb */
    eax = 0xFFFFFFEBu;
    /* 1BD12D: ret  */
    goto Lret;
L_1BD12E: ;
    /* 1BD12E: mov eax, 0xfffffbee */
    eax = 0xFFFFFBEEu;
    /* 1BD133: ret  */
    goto Lret;
L_1BD134: ;
    /* 1BD134: mov eax, 0xffffffd6 */
    eax = 0xFFFFFFD6u;
    /* 1BD139: ret  */
    goto Lret;
L_1BD13A: ;
    /* 1BD13A: cmp ecx, 0x726f6f6d */
    (void)lf_sub(&fl, ecx, 0x726F6F6Du, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD140: jg 0x1bd2e6 */
    if (CC_G(fl)) goto L_1BD2E6;
    /* 1BD146: je 0x1bd2e0 */
    if (CC_E(fl)) goto L_1BD2E0;
    /* 1BD14C: cmp ecx, 0x6e737063 */
    (void)lf_sub(&fl, ecx, 0x6E737063u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD152: jg 0x1bd222 */
    if (CC_G(fl)) goto L_1BD222;
    /* 1BD158: je 0x1bd21c */
    if (CC_E(fl)) goto L_1BD21C;
    /* 1BD15E: cmp ecx, 0x6e6c6f6b */
    (void)lf_sub(&fl, ecx, 0x6E6C6F6Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD164: jg 0x1bd1cc */
    if (CC_G(fl)) goto L_1BD1CC;
    /* 1BD166: je 0x1bd1c6 */
    if (CC_E(fl)) goto L_1BD1C6;
    /* 1BD168: cmp ecx, 0x6e67616d */
    (void)lf_sub(&fl, ecx, 0x6E67616Du, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD16E: jg 0x1bd1a6 */
    if (CC_G(fl)) goto L_1BD1A6;
    /* 1BD170: je 0x1bd1a0 */
    if (CC_E(fl)) goto L_1BD1A0;
    /* 1BD172: cmp ecx, 0x6e65706c */
    (void)lf_sub(&fl, ecx, 0x6E65706Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD178: je 0x1bd19a */
    if (CC_E(fl)) goto L_1BD19A;
    /* 1BD17A: cmp ecx, 0x6e657730 */
    (void)lf_sub(&fl, ecx, 0x6E657730u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD180: je 0x1bd194 */
    if (CC_E(fl)) goto L_1BD194;
    /* 1BD182: cmp ecx, 0x6e666e64 */
    (void)lf_sub(&fl, ecx, 0x6E666E64u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD188: jne 0x1bd458 */
    if (CC_NE(fl)) goto L_1BD458;
    /* 1BD18E: mov eax, 0xffffffcc */
    eax = 0xFFFFFFCCu;
    /* 1BD193: ret  */
    goto Lret;
L_1BD194: ;
    /* 1BD194: mov eax, 0xfffffc0c */
    eax = 0xFFFFFC0Cu;
    /* 1BD199: ret  */
    goto Lret;
L_1BD19A: ;
    /* 1BD19A: mov eax, 0xfffffbe9 */
    eax = 0xFFFFFBE9u;
    /* 1BD19F: ret  */
    goto Lret;
L_1BD1A0: ;
    /* 1BD1A0: mov eax, 0xffffffde */
    eax = 0xFFFFFFDEu;
    /* 1BD1A5: ret  */
    goto Lret;
L_1BD1A6: ;
    /* 1BD1A6: cmp ecx, 0x6e676874 */
    (void)lf_sub(&fl, ecx, 0x6E676874u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD1AC: je 0x1bd1c0 */
    if (CC_E(fl)) goto L_1BD1C0;
    /* 1BD1AE: cmp ecx, 0x6e6b696b */
    (void)lf_sub(&fl, ecx, 0x6E6B696Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD1B4: jne 0x1bd458 */
    if (CC_NE(fl)) goto L_1BD458;
    /* 1BD1BA: mov eax, 0xfffffbfc */
    eax = 0xFFFFFBFCu;
    /* 1BD1BF: ret  */
    goto Lret;
L_1BD1C0: ;
    /* 1BD1C0: mov eax, 0xffffffca */
    eax = 0xFFFFFFCAu;
    /* 1BD1C5: ret  */
    goto Lret;
L_1BD1C6: ;
    /* 1BD1C6: mov eax, 0xfffffbdd */
    eax = 0xFFFFFBDDu;
    /* 1BD1CB: ret  */
    goto Lret;
L_1BD1CC: ;
    /* 1BD1CC: cmp ecx, 0x6e706c61 */
    (void)lf_sub(&fl, ecx, 0x6E706C61u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD1D2: jg 0x1bd1fc */
    if (CC_G(fl)) goto L_1BD1FC;
    /* 1BD1D4: je 0x1bd1f6 */
    if (CC_E(fl)) goto L_1BD1F6;
    /* 1BD1D6: cmp ecx, 0x6e6d656d */
    (void)lf_sub(&fl, ecx, 0x6E6D656Du, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD1DC: je 0x1bd1f0 */
    if (CC_E(fl)) goto L_1BD1F0;
    /* 1BD1DE: cmp ecx, 0x6e6f776e */
    (void)lf_sub(&fl, ecx, 0x6E6F776Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD1E4: jne 0x1bd458 */
    if (CC_NE(fl)) goto L_1BD458;
    /* 1BD1EA: mov eax, 0xffffffdc */
    eax = 0xFFFFFFDCu;
    /* 1BD1EF: ret  */
    goto Lret;
L_1BD1F0: ;
    /* 1BD1F0: mov eax, 0xfffffbe1 */
    eax = 0xFFFFFBE1u;
    /* 1BD1F5: ret  */
    goto Lret;
L_1BD1F6: ;
    /* 1BD1F6: mov eax, 0xffffffd2 */
    eax = 0xFFFFFFD2u;
    /* 1BD1FB: ret  */
    goto Lret;
L_1BD1FC: ;
    /* 1BD1FC: cmp ecx, 0x6e707269 */
    (void)lf_sub(&fl, ecx, 0x6E707269u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD202: je 0x1bd216 */
    if (CC_E(fl)) goto L_1BD216;
    /* 1BD204: cmp ecx, 0x6e726f6d */
    (void)lf_sub(&fl, ecx, 0x6E726F6Du, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD20A: jne 0x1bd458 */
    if (CC_NE(fl)) goto L_1BD458;
    /* 1BD210: mov eax, 0xffffffdf */
    eax = 0xFFFFFFDFu;
    /* 1BD215: ret  */
    goto Lret;
L_1BD216: ;
    /* 1BD216: mov eax, 0xffffffe0 */
    eax = 0xFFFFFFE0u;
    /* 1BD21B: ret  */
    goto Lret;
L_1BD21C: ;
    /* 1BD21C: mov eax, 0xffffffcd */
    eax = 0xFFFFFFCDu;
    /* 1BD221: ret  */
    goto Lret;
L_1BD222: ;
    /* 1BD222: cmp ecx, 0x706d616c */
    (void)lf_sub(&fl, ecx, 0x706D616Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD228: jg 0x1bd290 */
    if (CC_G(fl)) goto L_1BD290;
    /* 1BD22A: je 0x1bd28a */
    if (CC_E(fl)) goto L_1BD28A;
    /* 1BD22C: cmp ecx, 0x70617274 */
    (void)lf_sub(&fl, ecx, 0x70617274u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD232: jg 0x1bd26a */
    if (CC_G(fl)) goto L_1BD26A;
    /* 1BD234: je 0x1bd264 */
    if (CC_E(fl)) goto L_1BD264;
    /* 1BD236: cmp ecx, 0x6e737276 */
    (void)lf_sub(&fl, ecx, 0x6E737276u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD23C: je 0x1bd25e */
    if (CC_E(fl)) goto L_1BD25E;
    /* 1BD23E: cmp ecx, 0x6f6e6c6e */
    (void)lf_sub(&fl, ecx, 0x6F6E6C6Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD244: je 0x1bd258 */
    if (CC_E(fl)) goto L_1BD258;
    /* 1BD246: cmp ecx, 0x6f766572 */
    (void)lf_sub(&fl, ecx, 0x6F766572u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD24C: jne 0x1bd458 */
    if (CC_NE(fl)) goto L_1BD458;
    /* 1BD252: mov eax, 0xfffffc00 */
    eax = 0xFFFFFC00u;
    /* 1BD257: ret  */
    goto Lret;
L_1BD258: ;
    /* 1BD258: mov eax, 0xfffffbfe */
    eax = 0xFFFFFBFEu;
    /* 1BD25D: ret  */
    goto Lret;
L_1BD25E: ;
    /* 1BD25E: mov eax, 0xfffffbf2 */
    eax = 0xFFFFFBF2u;
    /* 1BD263: ret  */
    goto Lret;
L_1BD264: ;
    /* 1BD264: mov eax, 0xfffffbe2 */
    eax = 0xFFFFFBE2u;
    /* 1BD269: ret  */
    goto Lret;
L_1BD26A: ;
    /* 1BD26A: cmp ecx, 0x70617373 */
    (void)lf_sub(&fl, ecx, 0x70617373u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD270: je 0x1bd284 */
    if (CC_E(fl)) goto L_1BD284;
    /* 1BD272: cmp ecx, 0x70617574 */
    (void)lf_sub(&fl, ecx, 0x70617574u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD278: jne 0x1bd458 */
    if (CC_NE(fl)) goto L_1BD458;
    /* 1BD27E: mov eax, 0xfffffc12 */
    eax = 0xFFFFFC12u;
    /* 1BD283: ret  */
    goto Lret;
L_1BD284: ;
    /* 1BD284: mov eax, 0xffffffec */
    eax = 0xFFFFFFECu;
    /* 1BD289: ret  */
    goto Lret;
L_1BD28A: ;
    /* 1BD28A: mov eax, 0xfffffbf9 */
    eax = 0xFFFFFBF9u;
    /* 1BD28F: ret  */
    goto Lret;
L_1BD290: ;
    /* 1BD290: cmp ecx, 0x72616e67 */
    (void)lf_sub(&fl, ecx, 0x72616E67u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD296: jg 0x1bd2c0 */
    if (CC_G(fl)) goto L_1BD2C0;
    /* 1BD298: je 0x1bd2ba */
    if (CC_E(fl)) goto L_1BD2BA;
    /* 1BD29A: cmp ecx, 0x70736574 */
    (void)lf_sub(&fl, ecx, 0x70736574u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD2A0: je 0x1bd2b4 */
    if (CC_E(fl)) goto L_1BD2B4;
    /* 1BD2A2: cmp ecx, 0x71756974 */
    (void)lf_sub(&fl, ecx, 0x71756974u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD2A8: jne 0x1bd458 */
    if (CC_NE(fl)) goto L_1BD458;
    /* 1BD2AE: mov eax, 0xfffffc02 */
    eax = 0xFFFFFC02u;
    /* 1BD2B3: ret  */
    goto Lret;
L_1BD2B4: ;
    /* 1BD2B4: mov eax, 0xfffffc0b */
    eax = 0xFFFFFC0Bu;
    /* 1BD2B9: ret  */
    goto Lret;
L_1BD2BA: ;
    /* 1BD2BA: mov eax, 0xffffffe6 */
    eax = 0xFFFFFFE6u;
    /* 1BD2BF: ret  */
    goto Lret;
L_1BD2C0: ;
    /* 1BD2C0: cmp ecx, 0x72616e6b */
    (void)lf_sub(&fl, ecx, 0x72616E6Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD2C6: je 0x1bd2da */
    if (CC_E(fl)) goto L_1BD2DA;
    /* 1BD2C8: cmp ecx, 0x72617574 */
    (void)lf_sub(&fl, ecx, 0x72617574u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD2CE: jne 0x1bd458 */
    if (CC_NE(fl)) goto L_1BD458;
    /* 1BD2D4: mov eax, 0xffffffd7 */
    eax = 0xFFFFFFD7u;
    /* 1BD2D9: ret  */
    goto Lret;
L_1BD2DA: ;
    /* 1BD2DA: mov eax, 0xfffffc03 */
    eax = 0xFFFFFC03u;
    /* 1BD2DF: ret  */
    goto Lret;
L_1BD2E0: ;
    /* 1BD2E0: mov eax, 0xffffffdd */
    eax = 0xFFFFFFDDu;
    /* 1BD2E5: ret  */
    goto Lret;
L_1BD2E6: ;
    /* 1BD2E6: cmp ecx, 0x746f7361 */
    (void)lf_sub(&fl, ecx, 0x746F7361u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD2EC: jg 0x1bd3bc */
    if (CC_G(fl)) goto L_1BD3BC;
    /* 1BD2F2: je 0x1bd3b6 */
    if (CC_E(fl)) goto L_1BD3B6;
    /* 1BD2F8: cmp ecx, 0x7370616d */
    (void)lf_sub(&fl, ecx, 0x7370616Du, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD2FE: jg 0x1bd366 */
    if (CC_G(fl)) goto L_1BD366;
    /* 1BD300: je 0x1bd360 */
    if (CC_E(fl)) goto L_1BD360;
    /* 1BD302: cmp ecx, 0x73657276 */
    (void)lf_sub(&fl, ecx, 0x73657276u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD308: jg 0x1bd340 */
    if (CC_G(fl)) goto L_1BD340;
    /* 1BD30A: je 0x1bd33a */
    if (CC_E(fl)) goto L_1BD33A;
    /* 1BD30C: cmp ecx, 0x72737276 */
    (void)lf_sub(&fl, ecx, 0x72737276u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD312: je 0x1bd334 */
    if (CC_E(fl)) goto L_1BD334;
    /* 1BD314: cmp ecx, 0x73616d65 */
    (void)lf_sub(&fl, ecx, 0x73616D65u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD31A: je 0x1bd32e */
    if (CC_E(fl)) goto L_1BD32E;
    /* 1BD31C: cmp ecx, 0x73656c66 */
    (void)lf_sub(&fl, ecx, 0x73656C66u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD322: jne 0x1bd458 */
    if (CC_NE(fl)) goto L_1BD458;
    /* 1BD328: mov eax, 0xffffffe3 */
    eax = 0xFFFFFFE3u;
    /* 1BD32D: ret  */
    goto Lret;
L_1BD32E: ;
    /* 1BD32E: mov eax, 0xfffffc09 */
    eax = 0xFFFFFC09u;
    /* 1BD333: ret  */
    goto Lret;
L_1BD334: ;
    /* 1BD334: mov eax, 0xffffffd9 */
    eax = 0xFFFFFFD9u;
    /* 1BD339: ret  */
    goto Lret;
L_1BD33A: ;
    /* 1BD33A: mov eax, 0xffffffc8 */
    eax = 0xFFFFFFC8u;
    /* 1BD33F: ret  */
    goto Lret;
L_1BD340: ;
    /* 1BD340: cmp ecx, 0x73686172 */
    (void)lf_sub(&fl, ecx, 0x73686172u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD346: je 0x1bd35a */
    if (CC_E(fl)) goto L_1BD35A;
    /* 1BD348: cmp ecx, 0x736f6f6e */
    (void)lf_sub(&fl, ecx, 0x736F6F6Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD34E: jne 0x1bd458 */
    if (CC_NE(fl)) goto L_1BD458;
    /* 1BD354: mov eax, 0xfffffc01 */
    eax = 0xFFFFFC01u;
    /* 1BD359: ret  */
    goto Lret;
L_1BD35A: ;
    /* 1BD35A: mov eax, 0xfffffbdb */
    eax = 0xFFFFFBDBu;
    /* 1BD35F: ret  */
    goto Lret;
L_1BD360: ;
    /* 1BD360: mov eax, 0xfffffbf6 */
    eax = 0xFFFFFBF6u;
    /* 1BD365: ret  */
    goto Lret;
L_1BD366: ;
    /* 1BD366: cmp ecx, 0x74696d65 */
    (void)lf_sub(&fl, ecx, 0x74696D65u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD36C: jg 0x1bd396 */
    if (CC_G(fl)) goto L_1BD396;
    /* 1BD36E: je 0x1bd390 */
    if (CC_E(fl)) goto L_1BD390;
    /* 1BD370: cmp ecx, 0x73747274 */
    (void)lf_sub(&fl, ecx, 0x73747274u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD376: je 0x1bd38a */
    if (CC_E(fl)) goto L_1BD38A;
    /* 1BD378: cmp ecx, 0x7465616d */
    (void)lf_sub(&fl, ecx, 0x7465616Du, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD37E: jne 0x1bd458 */
    if (CC_NE(fl)) goto L_1BD458;
    /* 1BD384: mov eax, 0xfffffbef */
    eax = 0xFFFFFBEFu;
    /* 1BD389: ret  */
    goto Lret;
L_1BD38A: ;
    /* 1BD38A: mov eax, 0xfffffc10 */
    eax = 0xFFFFFC10u;
    /* 1BD38F: ret  */
    goto Lret;
L_1BD390: ;
    /* 1BD390: mov eax, 0xfffffff4 */
    eax = 0xFFFFFFF4u;
    /* 1BD395: ret  */
    goto Lret;
L_1BD396: ;
    /* 1BD396: cmp ecx, 0x746d6970 */
    (void)lf_sub(&fl, ecx, 0x746D6970u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD39C: je 0x1bd3b0 */
    if (CC_E(fl)) goto L_1BD3B0;
    /* 1BD39E: cmp ecx, 0x746f6f79 */
    (void)lf_sub(&fl, ecx, 0x746F6F79u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD3A4: jne 0x1bd458 */
    if (CC_NE(fl)) goto L_1BD458;
    /* 1BD3AA: mov eax, 0xfffffbf3 */
    eax = 0xFFFFFBF3u;
    /* 1BD3AF: ret  */
    goto Lret;
L_1BD3B0: ;
    /* 1BD3B0: mov eax, 0xfffffbdc */
    eax = 0xFFFFFBDCu;
    /* 1BD3B5: ret  */
    goto Lret;
L_1BD3B6: ;
    /* 1BD3B6: mov eax, 0xfffffc0a */
    eax = 0xFFFFFC0Au;
    /* 1BD3BB: ret  */
    goto Lret;
L_1BD3BC: ;
    /* 1BD3BC: cmp ecx, 0x75726f6d */
    (void)lf_sub(&fl, ecx, 0x75726F6Du, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD3C2: jg 0x1bd414 */
    if (CC_G(fl)) goto L_1BD414;
    /* 1BD3C4: je 0x1bd40e */
    if (CC_E(fl)) goto L_1BD40E;
    /* 1BD3C6: cmp ecx, 0x7567616d */
    (void)lf_sub(&fl, ecx, 0x7567616Du, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD3CC: jg 0x1bd3f2 */
    if (CC_G(fl)) goto L_1BD3F2;
    /* 1BD3CE: je 0x1bd3ec */
    if (CC_E(fl)) goto L_1BD3EC;
    /* 1BD3D0: cmp ecx, 0x74737461 */
    (void)lf_sub(&fl, ecx, 0x74737461u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD3D6: je 0x1bd3e6 */
    if (CC_E(fl)) goto L_1BD3E6;
    /* 1BD3D8: cmp ecx, 0x75666d74 */
    (void)lf_sub(&fl, ecx, 0x75666D74u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD3DE: jne 0x1bd458 */
    if (CC_NE(fl)) goto L_1BD458;
    /* 1BD3E0: mov eax, 0xfffffbe6 */
    eax = 0xFFFFFBE6u;
    /* 1BD3E5: ret  */
    goto Lret;
L_1BD3E6: ;
    /* 1BD3E6: mov eax, 0xfffffbed */
    eax = 0xFFFFFBEDu;
    /* 1BD3EB: ret  */
    goto Lret;
L_1BD3EC: ;
    /* 1BD3EC: mov eax, 0xffffffe7 */
    eax = 0xFFFFFFE7u;
    /* 1BD3F1: ret  */
    goto Lret;
L_1BD3F2: ;
    /* 1BD3F2: cmp ecx, 0x756c7374 */
    (void)lf_sub(&fl, ecx, 0x756C7374u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD3F8: je 0x1bd408 */
    if (CC_E(fl)) goto L_1BD408;
    /* 1BD3FA: cmp ecx, 0x756d6163 */
    (void)lf_sub(&fl, ecx, 0x756D6163u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD400: jne 0x1bd458 */
    if (CC_NE(fl)) goto L_1BD458;
    /* 1BD402: mov eax, 0xffffffe1 */
    eax = 0xFFFFFFE1u;
    /* 1BD407: ret  */
    goto Lret;
L_1BD408: ;
    /* 1BD408: mov eax, 0xffffffe2 */
    eax = 0xFFFFFFE2u;
    /* 1BD40D: ret  */
    goto Lret;
L_1BD40E: ;
    /* 1BD40E: mov eax, 0xffffffe9 */
    eax = 0xFFFFFFE9u;
    /* 1BD413: ret  */
    goto Lret;
L_1BD414: ;
    /* 1BD414: cmp ecx, 0x75766977 */
    (void)lf_sub(&fl, ecx, 0x75766977u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD41A: jg 0x1bd43d */
    if (CC_G(fl)) goto L_1BD43D;
    /* 1BD41C: je 0x1bd437 */
    if (CC_E(fl)) goto L_1BD437;
    /* 1BD41E: sub ecx, 0x75757372 */
    ecx = lf_sub(&fl, ecx, 0x75757372u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD424: je 0x1bd431 */
    if (CC_E(fl)) goto L_1BD431;
    /* 1BD426: sub ecx, 2 */
    ecx = lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD429: jne 0x1bd458 */
    if (CC_NE(fl)) goto L_1BD458;
    /* 1BD42B: mov eax, 0xfffffbe0 */
    eax = 0xFFFFFBE0u;
    /* 1BD430: ret  */
    goto Lret;
L_1BD431: ;
    /* 1BD431: mov eax, 0xffffffe8 */
    eax = 0xFFFFFFE8u;
    /* 1BD436: ret  */
    goto Lret;
L_1BD437: ;
    /* 1BD437: mov eax, 0xfffffbe3 */
    eax = 0xFFFFFBE3u;
    /* 1BD43C: ret  */
    goto Lret;
L_1BD43D: ;
    /* 1BD43D: cmp ecx, 0x776f6c66 */
    (void)lf_sub(&fl, ecx, 0x776F6C66u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD443: je 0x1bd453 */
    if (CC_E(fl)) goto L_1BD453;
    /* 1BD445: cmp ecx, 0x78697374 */
    (void)lf_sub(&fl, ecx, 0x78697374u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD44B: jne 0x1bd458 */
    if (CC_NE(fl)) goto L_1BD458;
    /* 1BD44D: mov eax, 0xffffffcb */
    eax = 0xFFFFFFCBu;
    /* 1BD452: ret  */
    goto Lret;
L_1BD453: ;
    /* 1BD453: mov eax, 0xfffffc05 */
    eax = 0xFFFFFC05u;
L_1BD458: ;
    /* 1BD458: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
