/* 0x000605A0 — elevado automáticamente de 454 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000605A0(uint32_t eax)
{
    XB_COV(1697);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_605A0: ;
    /* 605A0: mov dword ptr [eax], 0x3ab900 */
    U32((eax), 0) = (uint32_t)(0x3AB900u);
    /* 605A6: mov dword ptr [eax + 0x70], 0x3ab960 */
    U32((eax + 0x70u), 0) = (uint32_t)(0x3AB960u);
    /* 605AD: mov dword ptr [eax + 0xa60], 0x3ab988 */
    U32((eax + 0xA60u), 0) = (uint32_t)(0x3AB988u);
    /* 605B7: mov dword ptr [eax + 0xa7c], 0x3ab948 */
    U32((eax + 0xA7Cu), 0) = (uint32_t)(0x3AB948u);
    /* 605C1: mov dword ptr [eax + 0xa98], 0x3ab940 */
    U32((eax + 0xA98u), 0) = (uint32_t)(0x3AB940u);
    /* 605CB: mov dword ptr [eax + 0xac4], 0x3ab978 */
    U32((eax + 0xAC4u), 0) = (uint32_t)(0x3AB978u);
    /* 605D5: mov dword ptr [eax + 0xb9c], 0x3ab850 */
    U32((eax + 0xB9Cu), 0) = (uint32_t)(0x3AB850u);
    /* 605DF: mov dword ptr [eax + 0xc8c], 0x3ab8c8 */
    U32((eax + 0xC8Cu), 0) = (uint32_t)(0x3AB8C8u);
    /* 605E9: mov dword ptr [eax + 0xce8], 0x3ab848 */
    U32((eax + 0xCE8u), 0) = (uint32_t)(0x3AB848u);
    /* 605F3: mov dword ptr [eax + 0xd08], 0x3ab968 */
    U32((eax + 0xD08u), 0) = (uint32_t)(0x3AB968u);
    /* 605FD: mov dword ptr [eax + 0xd80], 0x3ab998 */
    U32((eax + 0xD80u), 0) = (uint32_t)(0x3AB998u);
    /* 60607: mov dword ptr [eax + 0xe38], 0x3ab860 */
    U32((eax + 0xE38u), 0) = (uint32_t)(0x3AB860u);
    /* 60611: mov dword ptr [eax + 0xe70], 0x3ab8a8 */
    U32((eax + 0xE70u), 0) = (uint32_t)(0x3AB8A8u);
    /* 6061B: mov dword ptr [eax + 0xf08], 0x3ab838 */
    U32((eax + 0xF08u), 0) = (uint32_t)(0x3AB838u);
    /* 60625: mov dword ptr [eax + 0xf40], 0x3ab928 */
    U32((eax + 0xF40u), 0) = (uint32_t)(0x3AB928u);
    /* 6062F: mov dword ptr [eax + 0x4160], 0x3ab910 */
    U32((eax + 0x4160u), 0) = (uint32_t)(0x3AB910u);
    /* 60639: mov dword ptr [eax + 0x49d0], 0x3ab938 */
    U32((eax + 0x49D0u), 0) = (uint32_t)(0x3AB938u);
    /* 60643: mov dword ptr [eax + 0x4a10], 0x3ab8b0 */
    U32((eax + 0x4A10u), 0) = (uint32_t)(0x3AB8B0u);
    /* 6064D: mov dword ptr [eax + 0x4a30], 0x3ab868 */
    U32((eax + 0x4A30u), 0) = (uint32_t)(0x3AB868u);
    /* 60657: mov dword ptr [eax + 0x4a70], 0x3ab8f8 */
    U32((eax + 0x4A70u), 0) = (uint32_t)(0x3AB8F8u);
    /* 60661: mov dword ptr [eax + 0x4aa0], 0x3ab880 */
    U32((eax + 0x4AA0u), 0) = (uint32_t)(0x3AB880u);
    /* 6066B: mov dword ptr [eax + 0x4ad0], 0x3ab858 */
    U32((eax + 0x4AD0u), 0) = (uint32_t)(0x3AB858u);
    /* 60675: mov dword ptr [eax + 0x4b00], 0x3ab8d0 */
    U32((eax + 0x4B00u), 0) = (uint32_t)(0x3AB8D0u);
    /* 6067F: mov dword ptr [eax + 0x4bf0], 0x3ab890 */
    U32((eax + 0x4BF0u), 0) = (uint32_t)(0x3AB890u);
    /* 60689: mov dword ptr [eax + 0x5a80], 0x3ab980 */
    U32((eax + 0x5A80u), 0) = (uint32_t)(0x3AB980u);
    /* 60693: mov dword ptr [eax + 0x5ad0], 0x3ab920 */
    U32((eax + 0x5AD0u), 0) = (uint32_t)(0x3AB920u);
    /* 6069D: mov dword ptr [eax + 0x5b3c], 0x3ab8c0 */
    U32((eax + 0x5B3Cu), 0) = (uint32_t)(0x3AB8C0u);
    /* 606A7: mov dword ptr [eax + 0x5b58], 0x3ab870 */
    U32((eax + 0x5B58u), 0) = (uint32_t)(0x3AB870u);
    /* 606B1: mov dword ptr [eax + 0x5d20], 0x3ab8e0 */
    U32((eax + 0x5D20u), 0) = (uint32_t)(0x3AB8E0u);
    /* 606BB: mov dword ptr [eax + 0x5d60], 0x3ab898 */
    U32((eax + 0x5D60u), 0) = (uint32_t)(0x3AB898u);
    /* 606C5: mov dword ptr [eax + 0x5e20], 0x3ab990 */
    U32((eax + 0x5E20u), 0) = (uint32_t)(0x3AB990u);
    /* 606CF: mov dword ptr [eax + 0x6078], 0x3ab950 */
    U32((eax + 0x6078u), 0) = (uint32_t)(0x3AB950u);
    /* 606D9: mov dword ptr [eax + 0x60c0], 0x3ab930 */
    U32((eax + 0x60C0u), 0) = (uint32_t)(0x3AB930u);
    /* 606E3: mov dword ptr [eax + 0x60e0], 0x3a9c64 */
    U32((eax + 0x60E0u), 0) = (uint32_t)(0x3A9C64u);
    /* 606ED: mov dword ptr [eax + 0x61c0], 0x3ab918 */
    U32((eax + 0x61C0u), 0) = (uint32_t)(0x3AB918u);
    /* 606F7: mov dword ptr [eax + 0x6428], 0x3ab8f0 */
    U32((eax + 0x6428u), 0) = (uint32_t)(0x3AB8F0u);
    /* 60701: mov dword ptr [eax + 0x6468], 0x3ab888 */
    U32((eax + 0x6468u), 0) = (uint32_t)(0x3AB888u);
    /* 6070B: mov dword ptr [eax + 0x6548], 0x3ab840 */
    U32((eax + 0x6548u), 0) = (uint32_t)(0x3AB840u);
    /* 60715: mov dword ptr [eax + 0x6620], 0x3ab8d8 */
    U32((eax + 0x6620u), 0) = (uint32_t)(0x3AB8D8u);
    /* 6071F: mov dword ptr [eax + 0x6828], 0x3ab878 */
    U32((eax + 0x6828u), 0) = (uint32_t)(0x3AB878u);
    /* 60729: mov dword ptr [eax + 0x6868], 0x3ab8e8 */
    U32((eax + 0x6868u), 0) = (uint32_t)(0x3AB8E8u);
    /* 60733: mov dword ptr [eax + 0x68f0], 0x3ab8a0 */
    U32((eax + 0x68F0u), 0) = (uint32_t)(0x3AB8A0u);
    /* 6073D: mov dword ptr [eax + 0x6ed0], 0x3ab970 */
    U32((eax + 0x6ED0u), 0) = (uint32_t)(0x3AB970u);
    /* 60747: mov dword ptr [eax + 0x6ef0], 0x3ab958 */
    U32((eax + 0x6EF0u), 0) = (uint32_t)(0x3AB958u);
    /* 60751: mov dword ptr [eax + 0x7580], 0x3ab908 */
    U32((eax + 0x7580u), 0) = (uint32_t)(0x3AB908u);
    /* 6075B: mov dword ptr [eax + 0x7634], 0x3ab8b8 */
    U32((eax + 0x7634u), 0) = (uint32_t)(0x3AB8B8u);
    /* 60765: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
