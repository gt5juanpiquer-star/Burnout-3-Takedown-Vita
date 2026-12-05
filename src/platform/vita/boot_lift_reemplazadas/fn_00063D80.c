/* 0x00063D80 — elevado automáticamente de 962 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

void fn_00063D80(uint32_t eax)
{
    XB_COV(1731);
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
L_63D80: ;
    /* 63D80: mov dword ptr [eax], 0x3ac478 */
    U32((eax), 0) = (uint32_t)(0x3AC478u);
    /* 63D86: mov dword ptr [eax + 0x54], 0x3ac3e0 */
    U32((eax + 0x54u), 0) = (uint32_t)(0x3AC3E0u);
    /* 63D8D: mov dword ptr [eax + 0xc0], 0x3ac204 */
    U32((eax + 0xC0u), 0) = (uint32_t)(0x3AC204u);
    /* 63D97: mov dword ptr [eax + 0xc4], 0x3ac2f0 */
    U32((eax + 0xC4u), 0) = (uint32_t)(0x3AC2F0u);
    /* 63DA1: mov ecx, 0x3ac438 */
    ecx = 0x3AC438u;
    /* 63DA6: mov dword ptr [eax + 0xd4], ecx */
    U32((eax + 0xD4u), 0) = (uint32_t)(ecx);
    /* 63DAC: mov dword ptr [eax + 0xec], ecx */
    U32((eax + 0xECu), 0) = (uint32_t)(ecx);
    /* 63DB2: mov dword ptr [eax + 0x104], ecx */
    U32((eax + 0x104u), 0) = (uint32_t)(ecx);
    /* 63DB8: mov dword ptr [eax + 0x11c], ecx */
    U32((eax + 0x11Cu), 0) = (uint32_t)(ecx);
    /* 63DBE: mov dword ptr [eax + 0x134], 0x3ac340 */
    U32((eax + 0x134u), 0) = (uint32_t)(0x3AC340u);
    /* 63DC8: mov ecx, 0x3ac3d0 */
    ecx = 0x3AC3D0u;
    /* 63DCD: mov dword ptr [eax + 0x14c], ecx */
    U32((eax + 0x14Cu), 0) = (uint32_t)(ecx);
    /* 63DD3: mov dword ptr [eax + 0x158], ecx */
    U32((eax + 0x158u), 0) = (uint32_t)(ecx);
    /* 63DD9: mov dword ptr [eax + 0x164], ecx */
    U32((eax + 0x164u), 0) = (uint32_t)(ecx);
    /* 63DDF: mov dword ptr [eax + 0x170], ecx */
    U32((eax + 0x170u), 0) = (uint32_t)(ecx);
    /* 63DE5: mov dword ptr [eax + 0x214], 0x3ac3c0 */
    U32((eax + 0x214u), 0) = (uint32_t)(0x3AC3C0u);
    /* 63DEF: mov dword ptr [eax + 0x2b8], 0x3ac1c4 */
    U32((eax + 0x2B8u), 0) = (uint32_t)(0x3AC1C4u);
    /* 63DF9: mov dword ptr [eax + 0x2f0], 0x3ac1e4 */
    U32((eax + 0x2F0u), 0) = (uint32_t)(0x3AC1E4u);
    /* 63E03: mov dword ptr [eax + 0xb40], 0x3ac370 */
    U32((eax + 0xB40u), 0) = (uint32_t)(0x3AC370u);
    /* 63E0D: mov dword ptr [eax + 0xbfc], 0x3ac1bc */
    U32((eax + 0xBFCu), 0) = (uint32_t)(0x3AC1BCu);
    /* 63E17: mov dword ptr [eax + 0xc0c], 0x3ac470 */
    U32((eax + 0xC0Cu), 0) = (uint32_t)(0x3AC470u);
    /* 63E21: mov dword ptr [eax + 0xc14], 0x3ac430 */
    U32((eax + 0xC14u), 0) = (uint32_t)(0x3AC430u);
    /* 63E2B: mov dword ptr [eax + 0xc18], 0x3ac458 */
    U32((eax + 0xC18u), 0) = (uint32_t)(0x3AC458u);
    /* 63E35: mov dword ptr [eax + 0xc58], 0x3ac3b0 */
    U32((eax + 0xC58u), 0) = (uint32_t)(0x3AC3B0u);
    /* 63E3F: mov dword ptr [eax + 0xca0], 0x3ac310 */
    U32((eax + 0xCA0u), 0) = (uint32_t)(0x3AC310u);
    /* 63E49: mov dword ptr [eax + 0xce0], 0x3ac1cc */
    U32((eax + 0xCE0u), 0) = (uint32_t)(0x3AC1CCu);
    /* 63E53: mov dword ptr [eax + 0xd10], 0x3ac3f8 */
    U32((eax + 0xD10u), 0) = (uint32_t)(0x3AC3F8u);
    /* 63E5D: mov dword ptr [eax + 0xd1c], 0x3ac390 */
    U32((eax + 0xD1Cu), 0) = (uint32_t)(0x3AC390u);
    /* 63E67: mov dword ptr [eax + 0xd28], 0x3ac428 */
    U32((eax + 0xD28u), 0) = (uint32_t)(0x3AC428u);
    /* 63E71: mov dword ptr [eax + 0xd78], 0x3ac1f4 */
    U32((eax + 0xD78u), 0) = (uint32_t)(0x3AC1F4u);
    /* 63E7B: mov dword ptr [eax + 0xd88], 0x3ac244 */
    U32((eax + 0xD88u), 0) = (uint32_t)(0x3AC244u);
    /* 63E85: mov dword ptr [eax + 0xd90], 0x3ac284 */
    U32((eax + 0xD90u), 0) = (uint32_t)(0x3AC284u);
    /* 63E8F: mov dword ptr [eax + 0xf0c], 0x3ac1dc */
    U32((eax + 0xF0Cu), 0) = (uint32_t)(0x3AC1DCu);
    /* 63E99: mov dword ptr [eax + 0xf14], 0x3ac410 */
    U32((eax + 0xF14u), 0) = (uint32_t)(0x3AC410u);
    /* 63EA3: mov dword ptr [eax + 0xf98], 0x3ac358 */
    U32((eax + 0xF98u), 0) = (uint32_t)(0x3AC358u);
    /* 63EAD: mov dword ptr [eax + 0xff0], 0x3ac26c */
    U32((eax + 0xFF0u), 0) = (uint32_t)(0x3AC26Cu);
    /* 63EB7: mov dword ptr [eax + 0xff8], 0x3ac488 */
    U32((eax + 0xFF8u), 0) = (uint32_t)(0x3AC488u);
    /* 63EC1: mov dword ptr [eax + 0x1004], 0x3ac448 */
    U32((eax + 0x1004u), 0) = (uint32_t)(0x3AC448u);
    /* 63ECB: mov dword ptr [eax + 0x1030], 0x3ac3a8 */
    U32((eax + 0x1030u), 0) = (uint32_t)(0x3AC3A8u);
    /* 63ED5: mov dword ptr [eax + 0x1068], 0x3ac2b0 */
    U32((eax + 0x1068u), 0) = (uint32_t)(0x3AC2B0u);
    /* 63EDF: mov dword ptr [eax + 0x1078], 0x3ac480 */
    U32((eax + 0x1078u), 0) = (uint32_t)(0x3AC480u);
    /* 63EE9: mov dword ptr [eax + 0x1090], 0x3ac2a0 */
    U32((eax + 0x1090u), 0) = (uint32_t)(0x3AC2A0u);
    /* 63EF3: mov dword ptr [eax + 0x10a0], 0x3ac1ac */
    U32((eax + 0x10A0u), 0) = (uint32_t)(0x3AC1ACu);
    /* 63EFD: mov dword ptr [eax + 0x17d0], 0x3ac1a4 */
    U32((eax + 0x17D0u), 0) = (uint32_t)(0x3AC1A4u);
    /* 63F07: mov dword ptr [eax + 0x17d8], 0x3ac380 */
    U32((eax + 0x17D8u), 0) = (uint32_t)(0x3AC380u);
    /* 63F11: mov dword ptr [eax + 0x17e4], 0x3ac264 */
    U32((eax + 0x17E4u), 0) = (uint32_t)(0x3AC264u);
    /* 63F1B: mov dword ptr [eax + 0x180c], 0x3ac4a8 */
    U32((eax + 0x180Cu), 0) = (uint32_t)(0x3AC4A8u);
    /* 63F25: mov dword ptr [eax + 0x1810], 0x3ac3f0 */
    U32((eax + 0x1810u), 0) = (uint32_t)(0x3AC3F0u);
    /* 63F2F: mov dword ptr [eax + 0x1834], 0x3ac338 */
    U32((eax + 0x1834u), 0) = (uint32_t)(0x3AC338u);
    /* 63F39: mov dword ptr [eax + 0x185c], 0x3ac24c */
    U32((eax + 0x185Cu), 0) = (uint32_t)(0x3AC24Cu);
    /* 63F43: mov dword ptr [eax + 0x18b4], 0x3ac298 */
    U32((eax + 0x18B4u), 0) = (uint32_t)(0x3AC298u);
    /* 63F4D: mov dword ptr [eax + 0x18f0], 0x3ac1b4 */
    U32((eax + 0x18F0u), 0) = (uint32_t)(0x3AC1B4u);
    /* 63F57: mov dword ptr [eax + 0x22c0], 0x3ac23c */
    U32((eax + 0x22C0u), 0) = (uint32_t)(0x3AC23Cu);
    /* 63F61: mov dword ptr [eax + 0x2320], 0x3ac1d4 */
    U32((eax + 0x2320u), 0) = (uint32_t)(0x3AC1D4u);
    /* 63F6B: mov dword ptr [eax + 0x2324], 0x3ac498 */
    U32((eax + 0x2324u), 0) = (uint32_t)(0x3AC498u);
    /* 63F75: mov dword ptr [eax + 0x2340], 0x3ac420 */
    U32((eax + 0x2340u), 0) = (uint32_t)(0x3AC420u);
    /* 63F7F: mov dword ptr [eax + 0x2a08], 0x3ac4b0 */
    U32((eax + 0x2A08u), 0) = (uint32_t)(0x3AC4B0u);
    /* 63F89: mov dword ptr [eax + 0x30d0], 0x3ac328 */
    U32((eax + 0x30D0u), 0) = (uint32_t)(0x3AC328u);
    /* 63F93: mov dword ptr [eax + 0x3174], 0x3ac388 */
    U32((eax + 0x3174u), 0) = (uint32_t)(0x3AC388u);
    /* 63F9D: mov dword ptr [eax + 0x3184], 0x3ac2a8 */
    U32((eax + 0x3184u), 0) = (uint32_t)(0x3AC2A8u);
    /* 63FA7: mov dword ptr [eax + 0x3194], 0x3ac400 */
    U32((eax + 0x3194u), 0) = (uint32_t)(0x3AC400u);
    /* 63FB1: mov dword ptr [eax + 0x31e4], 0x3ac1fc */
    U32((eax + 0x31E4u), 0) = (uint32_t)(0x3AC1FCu);
    /* 63FBB: mov dword ptr [eax + 0x3200], 0x3ac2b8 */
    U32((eax + 0x3200u), 0) = (uint32_t)(0x3AC2B8u);
    /* 63FC5: mov dword ptr [eax + 0x3294], 0x3ac4a0 */
    U32((eax + 0x3294u), 0) = (uint32_t)(0x3AC4A0u);
    /* 63FCF: mov dword ptr [eax + 0x3304], 0x3ac418 */
    U32((eax + 0x3304u), 0) = (uint32_t)(0x3AC418u);
    /* 63FD9: mov dword ptr [eax + 0x37d0], 0x3ac408 */
    U32((eax + 0x37D0u), 0) = (uint32_t)(0x3AC408u);
    /* 63FE3: mov dword ptr [eax + 0x37e0], 0x3ac378 */
    U32((eax + 0x37E0u), 0) = (uint32_t)(0x3AC378u);
    /* 63FED: mov dword ptr [eax + 0x37e4], 0x3ac360 */
    U32((eax + 0x37E4u), 0) = (uint32_t)(0x3AC360u);
    /* 63FF7: mov dword ptr [eax + 0x37f4], 0x3ac2d0 */
    U32((eax + 0x37F4u), 0) = (uint32_t)(0x3AC2D0u);
    /* 64001: mov dword ptr [eax + 0x37f8], 0x3ac21c */
    U32((eax + 0x37F8u), 0) = (uint32_t)(0x3AC21Cu);
    /* 6400B: mov dword ptr [eax + 0x3810], 0x3ac468 */
    U32((eax + 0x3810u), 0) = (uint32_t)(0x3AC468u);
    /* 64015: mov dword ptr [eax + 0x4bc0], 0x3ac490 */
    U32((eax + 0x4BC0u), 0) = (uint32_t)(0x3AC490u);
    /* 6401F: mov dword ptr [eax + 0x4bfc], 0x3ac450 */
    U32((eax + 0x4BFCu), 0) = (uint32_t)(0x3AC450u);
    /* 64029: mov dword ptr [eax + 0x4cec], 0x3ac330 */
    U32((eax + 0x4CECu), 0) = (uint32_t)(0x3AC330u);
    /* 64033: mov dword ptr [eax + 0x4d20], 0x3ac320 */
    U32((eax + 0x4D20u), 0) = (uint32_t)(0x3AC320u);
    /* 6403D: mov dword ptr [eax + 0x6840], 0x3ac2c8 */
    U32((eax + 0x6840u), 0) = (uint32_t)(0x3AC2C8u);
    /* 64047: mov dword ptr [eax + 0x684c], 0x3ac2c0 */
    U32((eax + 0x684Cu), 0) = (uint32_t)(0x3AC2C0u);
    /* 64051: mov dword ptr [eax + 0x6be0], 0x3ac224 */
    U32((eax + 0x6BE0u), 0) = (uint32_t)(0x3AC224u);
    /* 6405B: mov dword ptr [eax + 0x6c3c], 0x3ac2e0 */
    U32((eax + 0x6C3Cu), 0) = (uint32_t)(0x3AC2E0u);
    /* 64065: mov dword ptr [eax + 0x6c5c], 0x3ac3c8 */
    U32((eax + 0x6C5Cu), 0) = (uint32_t)(0x3AC3C8u);
    /* 6406F: mov dword ptr [eax + 0x6dbc], 0x3ac3e8 */
    U32((eax + 0x6DBCu), 0) = (uint32_t)(0x3AC3E8u);
    /* 64079: mov dword ptr [eax + 0x6df4], 0x3ac22c */
    U32((eax + 0x6DF4u), 0) = (uint32_t)(0x3AC22Cu);
    /* 64083: mov dword ptr [eax + 0x6e20], 0x3ac368 */
    U32((eax + 0x6E20u), 0) = (uint32_t)(0x3AC368u);
    /* 6408D: mov dword ptr [eax + 0x6e40], 0x3ac234 */
    U32((eax + 0x6E40u), 0) = (uint32_t)(0x3AC234u);
    /* 64097: mov dword ptr [eax + 0x7d70], 0x3ac2d8 */
    U32((eax + 0x7D70u), 0) = (uint32_t)(0x3AC2D8u);
    /* 640A1: mov dword ptr [eax + 0x9500], 0x3ac368 */
    U32((eax + 0x9500u), 0) = (uint32_t)(0x3AC368u);
    /* 640AB: mov dword ptr [eax + 0x9518], 0x3ac214 */
    U32((eax + 0x9518u), 0) = (uint32_t)(0x3AC214u);
    /* 640B5: mov dword ptr [eax + 0x9550], 0x3ac308 */
    U32((eax + 0x9550u), 0) = (uint32_t)(0x3AC308u);
    /* 640BF: mov dword ptr [eax + 0xaea0], 0x3ac300 */
    U32((eax + 0xAEA0u), 0) = (uint32_t)(0x3AC300u);
    /* 640C9: mov dword ptr [eax + 0xaef4], 0x3ac274 */
    U32((eax + 0xAEF4u), 0) = (uint32_t)(0x3AC274u);
    /* 640D3: mov dword ptr [eax + 0xafc0], 0x3ac1ec */
    U32((eax + 0xAFC0u), 0) = (uint32_t)(0x3AC1ECu);
    /* 640DD: mov dword ptr [eax + 0xb0a8], 0x3ac398 */
    U32((eax + 0xB0A8u), 0) = (uint32_t)(0x3AC398u);
    /* 640E7: mov dword ptr [eax + 0xb100], 0x3ac20c */
    U32((eax + 0xB100u), 0) = (uint32_t)(0x3AC20Cu);
    /* 640F1: mov dword ptr [eax + 0xb570], 0x3ac290 */
    U32((eax + 0xB570u), 0) = (uint32_t)(0x3AC290u);
    /* 640FB: mov dword ptr [eax + 0xbc78], 0x3ac27c */
    U32((eax + 0xBC78u), 0) = (uint32_t)(0x3AC27Cu);
    /* 64105: mov dword ptr [eax + 0xbc7c], 0x3ac27c */
    U32((eax + 0xBC7Cu), 0) = (uint32_t)(0x3AC27Cu);
    /* 6410F: mov dword ptr [eax + 0xbc80], 0x3ac254 */
    U32((eax + 0xBC80u), 0) = (uint32_t)(0x3AC254u);
    /* 64119: mov dword ptr [eax + 0xbcd0], 0x3ac2e8 */
    U32((eax + 0xBCD0u), 0) = (uint32_t)(0x3AC2E8u);
    /* 64123: mov dword ptr [eax + 0xbda0], 0x3ac350 */
    U32((eax + 0xBDA0u), 0) = (uint32_t)(0x3AC350u);
    /* 6412D: mov dword ptr [eax + 0xc9c0], 0x3ac4b8 */
    U32((eax + 0xC9C0u), 0) = (uint32_t)(0x3AC4B8u);
    /* 64137: mov dword ptr [eax + 0xd020], 0x3ac3a0 */
    U32((eax + 0xD020u), 0) = (uint32_t)(0x3AC3A0u);
    /* 64141: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
