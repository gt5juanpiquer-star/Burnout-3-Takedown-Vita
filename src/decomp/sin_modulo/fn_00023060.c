// @difftest args=ecx:ptr ret=void calls=fn_001D02CA:s0,s1,s2,s3:pop zonas=16 cases=1500 min=150 finitos=1
/* 0x00023060 — elevado automáticamente de 2160 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — elevado automáticamente de 2160 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

void fn_00023060(uint32_t ecx)
{
    XB_COV(137);
    XB_SIN_ENT("fn_00023060"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 4;
    U32(esp, 0) = 0;
    /* 23060: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 23063: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 23064: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 23065: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 23066: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 23067: push 4 */
    esp -= 4;
    U32(esp, 0) = 0x4u;
    /* 23069: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2306B: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 2306C: or ebx, 0xffffffff */
    ebx = lf_logic(&fl, ebx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2306F: mov esi, ecx */
    esi = ecx;
    /* 23071: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 23072: push 0x3c3e00 */
    esp -= 4;
    U32(esp, 0) = 0x3C3E00u;
    /* 23077: mov dword ptr [esi + 0x984], ebx */
    U32((esi + 0x984u), 0) = (uint32_t)(ebx);
    /* 2307D: mov dword ptr [esi + 0x988], edi */
    U32((esi + 0x988u), 0) = (uint32_t)(edi);
    /* 23083: call 0x1d02ca */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D02CA)(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12));
    esp += 16;
    /* 23088: push 4 */
    esp -= 4;
    U32(esp, 0) = 0x4u;
    /* 2308A: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 2308B: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 2308C: push 0x1a37000 */
    esp -= 4;
    U32(esp, 0) = 0x1A37000u;
    /* 23091: mov dword ptr [esi + 0x9ec], eax */
    U32((esi + 0x9ECu), 0) = (uint32_t)(eax);
    /* 23097: call 0x1d02ca */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D02CA)(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12));
    esp += 16;
    /* 2309C: push 0x404 */
    esp -= 4;
    U32(esp, 0) = 0x404u;
    /* 230A1: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 230A2: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 230A3: push 0x20c00 */
    esp -= 4;
    U32(esp, 0) = 0x20C00u;
    /* 230A8: mov dword ptr [esi + 0x9f0], eax */
    U32((esi + 0x9F0u), 0) = (uint32_t)(eax);
    /* 230AE: call 0x1d02ca */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D02CA)(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12));
    esp += 16;
    /* 230B3: mov edx, dword ptr [esi + 0x9ec] */
    edx = U32((esi + 0x9ECu), 0);
    /* 230B9: mov ecx, dword ptr [esi + 0x9f0] */
    ecx = U32((esi + 0x9F0u), 0);
    /* 230BF: mov dword ptr [esi + 0x9f4], eax */
    U32((esi + 0x9F4u), 0) = (uint32_t)(eax);
    /* 230C5: mov dword ptr [esi + 4], edi */
    U32((esi + 0x4u), 0) = (uint32_t)(edi);
    /* 230C8: mov dword ptr [esi + 0x10], edx */
    U32((esi + 0x10u), 0) = (uint32_t)(edx);
    /* 230CB: mov dword ptr [esi + 8], ebx */
    U32((esi + 0x8u), 0) = (uint32_t)(ebx);
    /* 230CE: mov dword ptr [esi + 0xc], 0x180000 */
    U32((esi + 0xCu), 0) = (uint32_t)(0x180000u);
    /* 230D5: mov dword ptr [esi + 0x14], edi */
    U32((esi + 0x14u), 0) = (uint32_t)(edi);
    /* 230D8: mov dword ptr [esi + 0x18], ebx */
    U32((esi + 0x18u), 0) = (uint32_t)(ebx);
    /* 230DB: mov dword ptr [esi + 0x1c], 0x41800 */
    U32((esi + 0x1Cu), 0) = (uint32_t)(0x41800u);
    /* 230E2: lea ebp, [edx + 0x180000] */
    ebp = (edx + 0x180000u);
    /* 230E8: mov dword ptr [esi + 0x20], ebp */
    U32((esi + 0x20u), 0) = (uint32_t)(ebp);
    /* 230EB: mov dword ptr [esi + 0x24], edi */
    U32((esi + 0x24u), 0) = (uint32_t)(edi);
    /* 230EE: mov dword ptr [esi + 0x28], ebx */
    U32((esi + 0x28u), 0) = (uint32_t)(ebx);
    /* 230F1: mov dword ptr [esi + 0x2c], 0x1000 */
    U32((esi + 0x2Cu), 0) = (uint32_t)(0x1000u);
    /* 230F8: lea ebp, [edx + 0x1c1800] */
    ebp = (edx + 0x1C1800u);
    /* 230FE: mov dword ptr [esi + 0x30], ebp */
    U32((esi + 0x30u), 0) = (uint32_t)(ebp);
    /* 23101: mov dword ptr [esi + 0x34], edi */
    U32((esi + 0x34u), 0) = (uint32_t)(edi);
    /* 23104: mov dword ptr [esi + 0x38], ebx */
    U32((esi + 0x38u), 0) = (uint32_t)(ebx);
    /* 23107: mov dword ptr [esi + 0x3c], 0x5000 */
    U32((esi + 0x3Cu), 0) = (uint32_t)(0x5000u);
    /* 2310E: lea ebp, [edx + 0x1c2800] */
    ebp = (edx + 0x1C2800u);
    /* 23114: mov dword ptr [esi + 0x40], ebp */
    U32((esi + 0x40u), 0) = (uint32_t)(ebp);
    /* 23117: mov dword ptr [esi + 0x44], edi */
    U32((esi + 0x44u), 0) = (uint32_t)(edi);
    /* 2311A: mov dword ptr [esi + 0x48], ebx */
    U32((esi + 0x48u), 0) = (uint32_t)(ebx);
    /* 2311D: mov dword ptr [esi + 0x4c], 0x9800 */
    U32((esi + 0x4Cu), 0) = (uint32_t)(0x9800u);
    /* 23124: lea ebp, [edx + 0x1c7800] */
    ebp = (edx + 0x1C7800u);
    /* 2312A: mov dword ptr [esi + 0x50], ebp */
    U32((esi + 0x50u), 0) = (uint32_t)(ebp);
    /* 2312D: mov dword ptr [esi + 0x9bc], edi */
    U32((esi + 0x9BCu), 0) = (uint32_t)(edi);
    /* 23133: mov dword ptr [esi + 0x9c0], ebx */
    U32((esi + 0x9C0u), 0) = (uint32_t)(ebx);
    /* 23139: mov dword ptr [esi + 0x9c4], 0x801c0 */
    U32((esi + 0x9C4u), 0) = (uint32_t)(0x801C0u);
    /* 23143: lea ebp, [edx + 0x1d1000] */
    ebp = (edx + 0x1D1000u);
    /* 23149: mov dword ptr [esi + 0x9c8], ebp */
    U32((esi + 0x9C8u), 0) = (uint32_t)(ebp);
    /* 2314F: mov dword ptr [esi + 0x9cc], edi */
    U32((esi + 0x9CCu), 0) = (uint32_t)(edi);
    /* 23155: mov dword ptr [esi + 0x9d0], ebx */
    U32((esi + 0x9D0u), 0) = (uint32_t)(ebx);
    /* 2315B: mov dword ptr [esi + 0x9d4], 0x20000 */
    U32((esi + 0x9D4u), 0) = (uint32_t)(0x20000u);
    /* 23165: lea ebp, [edx + 0x251200] */
    ebp = (edx + 0x251200u);
    /* 2316B: mov dword ptr [esi + 0x9d8], ebp */
    U32((esi + 0x9D8u), 0) = (uint32_t)(ebp);
    /* 23171: mov dword ptr [esi + 0x9dc], edi */
    U32((esi + 0x9DCu), 0) = (uint32_t)(edi);
    /* 23177: mov dword ptr [esi + 0x9e0], ebx */
    U32((esi + 0x9E0u), 0) = (uint32_t)(ebx);
    /* 2317D: mov dword ptr [esi + 0x9e4], 0x102000 */
    U32((esi + 0x9E4u), 0) = (uint32_t)(0x102000u);
    /* 23187: lea ebp, [edx + 0x271200] */
    ebp = (edx + 0x271200u);
    /* 2318D: mov dword ptr [esi + 0x9e8], ebp */
    U32((esi + 0x9E8u), 0) = (uint32_t)(ebp);
    /* 23193: mov dword ptr [esi + 0x54], edi */
    U32((esi + 0x54u), 0) = (uint32_t)(edi);
    /* 23196: mov dword ptr [esi + 0x58], ebx */
    U32((esi + 0x58u), 0) = (uint32_t)(ebx);
    /* 23199: mov dword ptr [esi + 0x5c], 0x8000 */
    U32((esi + 0x5Cu), 0) = (uint32_t)(0x8000u);
    /* 231A0: lea ebp, [edx + 0x373200] */
    ebp = (edx + 0x373200u);
    /* 231A6: mov dword ptr [esi + 0x60], ebp */
    U32((esi + 0x60u), 0) = (uint32_t)(ebp);
    /* 231A9: mov dword ptr [esi + 0x64], edi */
    U32((esi + 0x64u), 0) = (uint32_t)(edi);
    /* 231AC: lea ebp, [edx + 0x37b600] */
    ebp = (edx + 0x37B600u);
    /* 231B2: mov dword ptr [esi + 0x70], ebp */
    U32((esi + 0x70u), 0) = (uint32_t)(ebp);
    /* 231B5: mov dword ptr [esi + 0x68], ebx */
    U32((esi + 0x68u), 0) = (uint32_t)(ebx);
    /* 231B8: mov dword ptr [esi + 0x6c], 0x4000 */
    U32((esi + 0x6Cu), 0) = (uint32_t)(0x4000u);
    /* 231BF: mov dword ptr [esi + 0x98c], edi */
    U32((esi + 0x98Cu), 0) = (uint32_t)(edi);
    /* 231C5: mov dword ptr [esi + 0x998], eax */
    U32((esi + 0x998u), 0) = (uint32_t)(eax);
    /* 231CB: mov dword ptr [esi + 0x990], ebx */
    U32((esi + 0x990u), 0) = (uint32_t)(ebx);
    /* 231D1: mov dword ptr [esi + 0x994], 0x20c00 */
    U32((esi + 0x994u), 0) = (uint32_t)(0x20C00u);
    /* 231DB: mov dword ptr [esi + 0xf8], ebx */
    U32((esi + 0xF8u), 0) = (uint32_t)(ebx);
    /* 231E1: mov dword ptr [esi + 0xf4], edi */
    U32((esi + 0xF4u), 0) = (uint32_t)(edi);
    /* 231E7: mov dword ptr [esi + 0xfc], 0x20800 */
    U32((esi + 0xFCu), 0) = (uint32_t)(0x20800u);
    /* 231F1: lea eax, [edx + 0x3a3600] */
    eax = (edx + 0x3A3600u);
    /* 231F7: mov dword ptr [esi + 0x100], eax */
    U32((esi + 0x100u), 0) = (uint32_t)(eax);
    /* 231FD: mov dword ptr [esi + 0x78], ebx */
    U32((esi + 0x78u), 0) = (uint32_t)(ebx);
    /* 23200: mov dword ptr [esi + 0x74], edi */
    U32((esi + 0x74u), 0) = (uint32_t)(edi);
    /* 23203: mov dword ptr [esi + 0x88], ebx */
    U32((esi + 0x88u), 0) = (uint32_t)(ebx);
    /* 23209: mov dword ptr [esi + 0x84], edi */
    U32((esi + 0x84u), 0) = (uint32_t)(edi);
    /* 2320F: mov dword ptr [esi + 0x98], ebx */
    U32((esi + 0x98u), 0) = (uint32_t)(ebx);
    /* 23215: mov dword ptr [esi + 0x94], edi */
    U32((esi + 0x94u), 0) = (uint32_t)(edi);
    /* 2321B: mov dword ptr [esi + 0xa8], ebx */
    U32((esi + 0xA8u), 0) = (uint32_t)(ebx);
    /* 23221: mov dword ptr [esi + 0xa4], edi */
    U32((esi + 0xA4u), 0) = (uint32_t)(edi);
    /* 23227: mov dword ptr [esi + 0xb8], ebx */
    U32((esi + 0xB8u), 0) = (uint32_t)(ebx);
    /* 2322D: mov dword ptr [esi + 0xb4], edi */
    U32((esi + 0xB4u), 0) = (uint32_t)(edi);
    /* 23233: mov dword ptr [esi + 0xc8], ebx */
    U32((esi + 0xC8u), 0) = (uint32_t)(ebx);
    /* 23239: mov dword ptr [esi + 0xc4], edi */
    U32((esi + 0xC4u), 0) = (uint32_t)(edi);
    /* 2323F: mov dword ptr [esi + 0xd8], ebx */
    U32((esi + 0xD8u), 0) = (uint32_t)(ebx);
    /* 23245: mov dword ptr [esi + 0xd4], edi */
    U32((esi + 0xD4u), 0) = (uint32_t)(edi);
    /* 2324B: mov dword ptr [esi + 0xe8], ebx */
    U32((esi + 0xE8u), 0) = (uint32_t)(ebx);
    /* 23251: lea eax, [edx + 0x37f600] */
    eax = (edx + 0x37F600u);
    /* 23257: mov dword ptr [esi + 0x80], eax */
    U32((esi + 0x80u), 0) = (uint32_t)(eax);
    /* 2325D: mov dword ptr [esi + 0xe4], edi */
    U32((esi + 0xE4u), 0) = (uint32_t)(edi);
    /* 23263: lea ebp, [edx + 0x383e00] */
    ebp = (edx + 0x383E00u);
    /* 23269: mov dword ptr [esi + 0x90], ebp */
    U32((esi + 0x90u), 0) = (uint32_t)(ebp);
    /* 2326F: lea ebp, [edx + 0x388600] */
    ebp = (edx + 0x388600u);
    /* 23275: mov dword ptr [esi + 0xa0], ebp */
    U32((esi + 0xA0u), 0) = (uint32_t)(ebp);
    /* 2327B: lea ebp, [edx + 0x38ce00] */
    ebp = (edx + 0x38CE00u);
    /* 23281: mov dword ptr [esi + 0xb0], ebp */
    U32((esi + 0xB0u), 0) = (uint32_t)(ebp);
    /* 23287: mov eax, 0x4800 */
    eax = 0x4800u;
    /* 2328C: mov dword ptr [esi + 0x7c], eax */
    U32((esi + 0x7Cu), 0) = (uint32_t)(eax);
    /* 2328F: mov dword ptr [esi + 0x8c], eax */
    U32((esi + 0x8Cu), 0) = (uint32_t)(eax);
    /* 23295: mov dword ptr [esi + 0x9c], eax */
    U32((esi + 0x9Cu), 0) = (uint32_t)(eax);
    /* 2329B: mov dword ptr [esi + 0xac], eax */
    U32((esi + 0xACu), 0) = (uint32_t)(eax);
    /* 232A1: mov dword ptr [esi + 0xbc], eax */
    U32((esi + 0xBCu), 0) = (uint32_t)(eax);
    /* 232A7: mov dword ptr [esi + 0xcc], eax */
    U32((esi + 0xCCu), 0) = (uint32_t)(eax);
    /* 232AD: mov dword ptr [esi + 0xdc], eax */
    U32((esi + 0xDCu), 0) = (uint32_t)(eax);
    /* 232B3: mov dword ptr [esi + 0xec], eax */
    U32((esi + 0xECu), 0) = (uint32_t)(eax);
    /* 232B9: lea ebp, [edx + 0x391600] */
    ebp = (edx + 0x391600u);
    /* 232BF: mov dword ptr [esi + 0xc0], ebp */
    U32((esi + 0xC0u), 0) = (uint32_t)(ebp);
    /* 232C5: lea ebp, [edx + 0x395e00] */
    ebp = (edx + 0x395E00u);
    /* 232CB: mov dword ptr [esi + 0xd0], ebp */
    U32((esi + 0xD0u), 0) = (uint32_t)(ebp);
    /* 232D1: lea ebp, [edx + 0x39a600] */
    ebp = (edx + 0x39A600u);
    /* 232D7: mov dword ptr [esi + 0xe0], ebp */
    U32((esi + 0xE0u), 0) = (uint32_t)(ebp);
    /* 232DD: add edx, 0x39ee00 */
    edx = lf_add(&fl, edx, 0x39EE00u, 0xFFFFFFFFu, 0x80000000u);
    /* 232E3: mov dword ptr [esi + 0xf0], edx */
    U32((esi + 0xF0u), 0) = (uint32_t)(edx);
    /* 232E9: mov dword ptr [esi + 0x8f0], ecx */
    U32((esi + 0x8F0u), 0) = (uint32_t)(ecx);
    /* 232EF: mov dword ptr [esi + 0x8e4], edi */
    U32((esi + 0x8E4u), 0) = (uint32_t)(edi);
    /* 232F5: mov dword ptr [esi + 0x8e8], edi */
    U32((esi + 0x8E8u), 0) = (uint32_t)(edi);
    /* 232FB: mov dword ptr [esi + 0x8f4], edi */
    U32((esi + 0x8F4u), 0) = (uint32_t)(edi);
    /* 23301: mov dword ptr [esi + 0x8f8], edi */
    U32((esi + 0x8F8u), 0) = (uint32_t)(edi);
    /* 23307: mov ebx, 0x9d800 */
    ebx = 0x9D800u;
    /* 2330C: mov dword ptr [esi + 0x8ec], ebx */
    U32((esi + 0x8ECu), 0) = (uint32_t)(ebx);
    /* 23312: mov dword ptr [esi + 0x8fc], ebx */
    U32((esi + 0x8FCu), 0) = (uint32_t)(ebx);
    /* 23318: lea edx, [ecx + 0x9d800] */
    edx = (ecx + 0x9D800u);
    /* 2331E: mov dword ptr [esi + 0x900], edx */
    U32((esi + 0x900u), 0) = (uint32_t)(edx);
    /* 23324: mov dword ptr [esi + 0x904], edi */
    U32((esi + 0x904u), 0) = (uint32_t)(edi);
    /* 2332A: mov dword ptr [esi + 0x908], edi */
    U32((esi + 0x908u), 0) = (uint32_t)(edi);
    /* 23330: mov dword ptr [esi + 0x90c], 0x20000 */
    U32((esi + 0x90Cu), 0) = (uint32_t)(0x20000u);
    /* 2333A: lea eax, [ecx + 0x13b000] */
    eax = (ecx + 0x13B000u);
    /* 23340: mov dword ptr [esi + 0x910], eax */
    U32((esi + 0x910u), 0) = (uint32_t)(eax);
    /* 23346: mov dword ptr [esi + 0x924], edi */
    U32((esi + 0x924u), 0) = (uint32_t)(edi);
    /* 2334C: mov dword ptr [esi + 0x928], edi */
    U32((esi + 0x928u), 0) = (uint32_t)(edi);
    /* 23352: lea edx, [ecx + 0x15b000] */
    edx = (ecx + 0x15B000u);
    /* 23358: mov dword ptr [esi + 0x930], edx */
    U32((esi + 0x930u), 0) = (uint32_t)(edx);
    /* 2335E: mov edx, 0x80000 */
    edx = 0x80000u;
    /* 23363: mov dword ptr [esi + 0x92c], edx */
    U32((esi + 0x92Cu), 0) = (uint32_t)(edx);
    /* 23369: mov dword ptr [esi + 0x934], edi */
    U32((esi + 0x934u), 0) = (uint32_t)(edi);
    /* 2336F: lea eax, [ecx + 0x1db000] */
    eax = (ecx + 0x1DB000u);
    /* 23375: mov dword ptr [esi + 0x940], eax */
    U32((esi + 0x940u), 0) = (uint32_t)(eax);
    /* 2337B: mov dword ptr [esi + 0x938], edi */
    U32((esi + 0x938u), 0) = (uint32_t)(edi);
    /* 23381: mov dword ptr [esi + 0x93c], 0x100000 */
    U32((esi + 0x93Cu), 0) = (uint32_t)(0x100000u);
    /* 2338B: lea eax, [ecx + 0x2db000] */
    eax = (ecx + 0x2DB000u);
    /* 23391: mov dword ptr [esi + 0x950], eax */
    U32((esi + 0x950u), 0) = (uint32_t)(eax);
    /* 23397: mov dword ptr [esi + 0x944], edi */
    U32((esi + 0x944u), 0) = (uint32_t)(edi);
    /* 2339D: mov dword ptr [esi + 0x948], edi */
    U32((esi + 0x948u), 0) = (uint32_t)(edi);
    /* 233A3: mov dword ptr [esi + 0x94c], 0xa00000 */
    U32((esi + 0x94Cu), 0) = (uint32_t)(0xA00000u);
    /* 233AD: lea eax, [ecx + 0xcdb400] */
    eax = (ecx + 0xCDB400u);
    /* 233B3: mov dword ptr [esi + 0x964], edi */
    U32((esi + 0x964u), 0) = (uint32_t)(edi);
    /* 233B9: mov dword ptr [esi + 0x970], eax */
    U32((esi + 0x970u), 0) = (uint32_t)(eax);
    /* 233BF: mov dword ptr [esi + 0x968], edi */
    U32((esi + 0x968u), 0) = (uint32_t)(edi);
    /* 233C5: mov dword ptr [esi + 0x96c], 0x500000 */
    U32((esi + 0x96Cu), 0) = (uint32_t)(0x500000u);
    /* 233CF: mov dword ptr [esi + 0x974], edi */
    U32((esi + 0x974u), 0) = (uint32_t)(edi);
    /* 233D5: mov dword ptr [esi + 0x978], edi */
    U32((esi + 0x978u), 0) = (uint32_t)(edi);
    /* 233DB: mov dword ptr [esi + 0x97c], 0x64000 */
    U32((esi + 0x97Cu), 0) = (uint32_t)(0x64000u);
    /* 233E5: lea eax, [ecx + 0x11db400] */
    eax = (ecx + 0x11DB400u);
    /* 233EB: mov dword ptr [esi + 0x980], eax */
    U32((esi + 0x980u), 0) = (uint32_t)(eax);
    /* 233F1: mov dword ptr [esi + 0x954], edi */
    U32((esi + 0x954u), 0) = (uint32_t)(edi);
    /* 233F7: mov dword ptr [esi + 0x958], edi */
    U32((esi + 0x958u), 0) = (uint32_t)(edi);
    /* 233FD: mov dword ptr [esi + 0x95c], 0x400 */
    U32((esi + 0x95Cu), 0) = (uint32_t)(0x400u);
    /* 23407: lea eax, [ecx + 0xcdb000] */
    eax = (ecx + 0xCDB000u);
    /* 2340D: mov dword ptr [esi + 0x960], eax */
    U32((esi + 0x960u), 0) = (uint32_t)(eax);
    /* 23413: mov dword ptr [esi + 0x110], ecx */
    U32((esi + 0x110u), 0) = (uint32_t)(ecx);
    /* 23419: mov dword ptr [esi + 0x104], edi */
    U32((esi + 0x104u), 0) = (uint32_t)(edi);
    /* 2341F: mov dword ptr [esi + 0x10c], ebx */
    U32((esi + 0x10Cu), 0) = (uint32_t)(ebx);
    /* 23425: mov dword ptr [esi + 0x114], edi */
    U32((esi + 0x114u), 0) = (uint32_t)(edi);
    /* 2342B: mov dword ptr [esi + 0x11c], ebx */
    U32((esi + 0x11Cu), 0) = (uint32_t)(ebx);
    /* 23431: mov dword ptr [esi + 0x124], edi */
    U32((esi + 0x124u), 0) = (uint32_t)(edi);
    /* 23437: mov dword ptr [esi + 0x12c], ebx */
    U32((esi + 0x12Cu), 0) = (uint32_t)(ebx);
    /* 2343D: mov dword ptr [esi + 0x134], edi */
    U32((esi + 0x134u), 0) = (uint32_t)(edi);
    /* 23443: mov dword ptr [esi + 0x13c], ebx */
    U32((esi + 0x13Cu), 0) = (uint32_t)(ebx);
    /* 23449: mov dword ptr [esi + 0x144], edi */
    U32((esi + 0x144u), 0) = (uint32_t)(edi);
    /* 2344F: mov dword ptr [esi + 0x14c], ebx */
    U32((esi + 0x14Cu), 0) = (uint32_t)(ebx);
    /* 23455: mov dword ptr [esi + 0x154], edi */
    U32((esi + 0x154u), 0) = (uint32_t)(edi);
    /* 2345B: mov dword ptr [esi + 0x15c], ebx */
    U32((esi + 0x15Cu), 0) = (uint32_t)(ebx);
    /* 23461: mov eax, 1 */
    eax = 0x1u;
    /* 23466: mov dword ptr [esi + 0x108], eax */
    U32((esi + 0x108u), 0) = (uint32_t)(eax);
    /* 2346C: mov dword ptr [esi + 0x118], eax */
    U32((esi + 0x118u), 0) = (uint32_t)(eax);
    /* 23472: mov dword ptr [esi + 0x128], eax */
    U32((esi + 0x128u), 0) = (uint32_t)(eax);
    /* 23478: mov dword ptr [esi + 0x138], eax */
    U32((esi + 0x138u), 0) = (uint32_t)(eax);
    /* 2347E: mov dword ptr [esi + 0x148], eax */
    U32((esi + 0x148u), 0) = (uint32_t)(eax);
    /* 23484: mov dword ptr [esi + 0x158], eax */
    U32((esi + 0x158u), 0) = (uint32_t)(eax);
    /* 2348A: lea ebp, [ecx + 0x9d800] */
    ebp = (ecx + 0x9D800u);
    /* 23490: mov dword ptr [esi + 0x120], ebp */
    U32((esi + 0x120u), 0) = (uint32_t)(ebp);
    /* 23496: lea ebp, [ecx + 0x13b000] */
    ebp = (ecx + 0x13B000u);
    /* 2349C: mov dword ptr [esi + 0x130], ebp */
    U32((esi + 0x130u), 0) = (uint32_t)(ebp);
    /* 234A2: lea ebp, [ecx + 0x1d8800] */
    ebp = (ecx + 0x1D8800u);
    /* 234A8: mov dword ptr [esi + 0x140], ebp */
    U32((esi + 0x140u), 0) = (uint32_t)(ebp);
    /* 234AE: lea ebp, [ecx + 0x276000] */
    ebp = (ecx + 0x276000u);
    /* 234B4: mov dword ptr [esi + 0x150], ebp */
    U32((esi + 0x150u), 0) = (uint32_t)(ebp);
    /* 234BA: lea ebp, [ecx + 0x313800] */
    ebp = (ecx + 0x313800u);
    /* 234C0: mov dword ptr [esi + 0x160], ebp */
    U32((esi + 0x160u), 0) = (uint32_t)(ebp);
    /* 234C6: mov dword ptr [esi + 0x9a4], edx */
    U32((esi + 0x9A4u), 0) = (uint32_t)(edx);
    /* 234CC: mov dword ptr [esi + 0x99c], edi */
    U32((esi + 0x99Cu), 0) = (uint32_t)(edi);
    /* 234D2: mov dword ptr [esi + 0x9a0], eax */
    U32((esi + 0x9A0u), 0) = (uint32_t)(eax);
    /* 234D8: lea ebp, [ecx + 0x3b1000] */
    ebp = (ecx + 0x3B1000u);
    /* 234DE: mov dword ptr [esi + 0x9a8], ebp */
    U32((esi + 0x9A8u), 0) = (uint32_t)(ebp);
    /* 234E4: mov dword ptr [esi + 0x174], edi */
    U32((esi + 0x174u), 0) = (uint32_t)(edi);
    /* 234EA: mov dword ptr [esi + 0x178], eax */
    U32((esi + 0x178u), 0) = (uint32_t)(eax);
    /* 234F0: mov dword ptr [esi + 0x17c], 0xd00000 */
    U32((esi + 0x17Cu), 0) = (uint32_t)(0xD00000u);
    /* 234FA: lea edx, [ecx + 0x431000] */
    edx = (ecx + 0x431000u);
    /* 23500: mov dword ptr [esi + 0x180], edx */
    U32((esi + 0x180u), 0) = (uint32_t)(edx);
    /* 23506: lea edx, [ecx + 0x1131000] */
    edx = (ecx + 0x1131000u);
    /* 2350C: mov dword ptr [esi + 0x190], edx */
    U32((esi + 0x190u), 0) = (uint32_t)(edx);
    /* 23512: lea ebp, [ecx + 0x1159000] */
    ebp = (ecx + 0x1159000u);
    /* 23518: mov dword ptr [esi + 0x1a0], ebp */
    U32((esi + 0x1A0u), 0) = (uint32_t)(ebp);
    /* 2351E: lea ebp, [ecx + 0x1181000] */
    ebp = (ecx + 0x1181000u);
    /* 23524: mov dword ptr [esi + 0x1b0], ebp */
    U32((esi + 0x1B0u), 0) = (uint32_t)(ebp);
    /* 2352A: mov edx, 0x28000 */
    edx = 0x28000u;
    /* 2352F: mov dword ptr [esi + 0x184], edi */
    U32((esi + 0x184u), 0) = (uint32_t)(edi);
    /* 23535: lea ebp, [ecx + 0x11a9000] */
    ebp = (ecx + 0x11A9000u);
    /* 2353B: mov dword ptr [esi + 0x1c0], ebp */
    U32((esi + 0x1C0u), 0) = (uint32_t)(ebp);
    /* 23541: mov dword ptr [esi + 0x188], eax */
    U32((esi + 0x188u), 0) = (uint32_t)(eax);
    /* 23547: mov dword ptr [esi + 0x18c], edx */
    U32((esi + 0x18Cu), 0) = (uint32_t)(edx);
    /* 2354D: mov dword ptr [esi + 0x194], edi */
    U32((esi + 0x194u), 0) = (uint32_t)(edi);
    /* 23553: lea ebp, [ecx + 0x11d1000] */
    ebp = (ecx + 0x11D1000u);
    /* 23559: mov dword ptr [esi + 0x198], eax */
    U32((esi + 0x198u), 0) = (uint32_t)(eax);
    /* 2355F: mov dword ptr [esi + 0x19c], edx */
    U32((esi + 0x19Cu), 0) = (uint32_t)(edx);
    /* 23565: mov dword ptr [esi + 0x1a4], edi */
    U32((esi + 0x1A4u), 0) = (uint32_t)(edi);
    /* 2356B: mov dword ptr [esi + 0x1d0], ebp */
    U32((esi + 0x1D0u), 0) = (uint32_t)(ebp);
    /* 23571: mov dword ptr [esi + 0x1a8], eax */
    U32((esi + 0x1A8u), 0) = (uint32_t)(eax);
    /* 23577: mov dword ptr [esi + 0x1ac], edx */
    U32((esi + 0x1ACu), 0) = (uint32_t)(edx);
    /* 2357D: mov dword ptr [esi + 0x1b4], edi */
    U32((esi + 0x1B4u), 0) = (uint32_t)(edi);
    /* 23583: lea ebp, [ecx + 0x11f9000] */
    ebp = (ecx + 0x11F9000u);
    /* 23589: mov dword ptr [esi + 0x1b8], eax */
    U32((esi + 0x1B8u), 0) = (uint32_t)(eax);
    /* 2358F: mov dword ptr [esi + 0x1bc], edx */
    U32((esi + 0x1BCu), 0) = (uint32_t)(edx);
    /* 23595: mov dword ptr [esi + 0x1c4], edi */
    U32((esi + 0x1C4u), 0) = (uint32_t)(edi);
    /* 2359B: mov dword ptr [esi + 0x1c8], eax */
    U32((esi + 0x1C8u), 0) = (uint32_t)(eax);
    /* 235A1: mov dword ptr [esi + 0x1cc], edx */
    U32((esi + 0x1CCu), 0) = (uint32_t)(edx);
    /* 235A7: mov dword ptr [esi + 0x1d4], edi */
    U32((esi + 0x1D4u), 0) = (uint32_t)(edi);
    /* 235AD: mov dword ptr [esi + 0x1e0], ebp */
    U32((esi + 0x1E0u), 0) = (uint32_t)(ebp);
    /* 235B3: mov dword ptr [esi + 0x1dc], edx */
    U32((esi + 0x1DCu), 0) = (uint32_t)(edx);
    /* 235B9: lea ebp, [ecx + 0x1221000] */
    ebp = (ecx + 0x1221000u);
    /* 235BF: mov dword ptr [esi + 0x1f0], ebp */
    U32((esi + 0x1F0u), 0) = (uint32_t)(ebp);
    /* 235C5: mov dword ptr [esi + 0x1ec], edx */
    U32((esi + 0x1ECu), 0) = (uint32_t)(edx);
    /* 235CB: lea ebp, [ecx + 0x1249000] */
    ebp = (ecx + 0x1249000u);
    /* 235D1: mov dword ptr [esi + 0x200], ebp */
    U32((esi + 0x200u), 0) = (uint32_t)(ebp);
    /* 235D7: mov dword ptr [esi + 0x1fc], edx */
    U32((esi + 0x1FCu), 0) = (uint32_t)(edx);
    /* 235DD: mov dword ptr [esi + 0x1d8], eax */
    U32((esi + 0x1D8u), 0) = (uint32_t)(eax);
    /* 235E3: mov dword ptr [esi + 0x20c], edx */
    U32((esi + 0x20Cu), 0) = (uint32_t)(edx);
    /* 235E9: lea ebp, [ecx + 0x1271000] */
    ebp = (ecx + 0x1271000u);
    /* 235EF: mov dword ptr [esi + 0x1e4], edi */
    U32((esi + 0x1E4u), 0) = (uint32_t)(edi);
    /* 235F5: mov dword ptr [esi + 0x1e8], eax */
    U32((esi + 0x1E8u), 0) = (uint32_t)(eax);
    /* 235FB: mov dword ptr [esi + 0x21c], edx */
    U32((esi + 0x21Cu), 0) = (uint32_t)(edx);
    /* 23601: mov dword ptr [esi + 0x210], ebp */
    U32((esi + 0x210u), 0) = (uint32_t)(ebp);
    /* 23607: lea edx, [ecx + 0x12c1000] */
    edx = (ecx + 0x12C1000u);
    /* 2360D: mov dword ptr [esi + 0x1f4], edi */
    U32((esi + 0x1F4u), 0) = (uint32_t)(edi);
    /* 23613: mov dword ptr [esi + 0x1f8], eax */
    U32((esi + 0x1F8u), 0) = (uint32_t)(eax);
    /* 23619: lea ebp, [ecx + 0x1299000] */
    ebp = (ecx + 0x1299000u);
    /* 2361F: mov dword ptr [esi + 0x204], edi */
    U32((esi + 0x204u), 0) = (uint32_t)(edi);
    /* 23625: mov dword ptr [esi + 0x208], eax */
    U32((esi + 0x208u), 0) = (uint32_t)(eax);
    /* 2362B: mov dword ptr [esp + 0x10], edx */
    U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 2362F: mov dword ptr [esi + 0x214], edi */
    U32((esi + 0x214u), 0) = (uint32_t)(edi);
    /* 23635: mov dword ptr [esi + 0x220], ebp */
    U32((esi + 0x220u), 0) = (uint32_t)(ebp);
    /* 2363B: mov dword ptr [esi + 0x218], eax */
    U32((esi + 0x218u), 0) = (uint32_t)(eax);
    /* 23641: lea edx, [esi + 0x228] */
    edx = (esi + 0x228u);
    /* 23647: mov dword ptr [esp + 0x14], 0x12 */
    U32((esp + 0x14u), 0) = (uint32_t)(0x12u);
    /* 2364F: nop  */
L_23650:
    /* 23650: mov ebp, dword ptr [esp + 0x10] */
    ebp = U32((esp + 0x10u), 0);
    /* 23654: mov dword ptr [edx + 8], ebp */
    U32((edx + 0x8u), 0) = (uint32_t)(ebp);
    /* 23657: add ebp, 0x18000 */
    ebp = lf_add(&fl, ebp, 0x18000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2365D: mov dword ptr [esp + 0x10], ebp */
    U32((esp + 0x10u), 0) = (uint32_t)(ebp);
    /* 23661: mov ebp, dword ptr [esp + 0x14] */
    ebp = U32((esp + 0x14u), 0);
    /* 23665: mov dword ptr [edx - 4], edi */
    U32((edx + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 23668: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 2366A: mov dword ptr [edx + 4], 0x18000 */
    U32((edx + 0x4u), 0) = (uint32_t)(0x18000u);
    /* 23671: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23674: dec ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_dec(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23675: mov dword ptr [esp + 0x14], ebp */
    U32((esp + 0x14u), 0) = (uint32_t)(ebp);
    /* 23679: jne 0x23650 */
    if (CC_NE(fl)) goto L_23650;
    /* 2367B: lea edx, [ecx + 0x1471000] */
    edx = (ecx + 0x1471000u);
    /* 23681: mov dword ptr [esi + 0x350], edx */
    U32((esi + 0x350u), 0) = (uint32_t)(edx);
    /* 23687: mov dword ptr [esi + 0x344], edi */
    U32((esi + 0x344u), 0) = (uint32_t)(edi);
    /* 2368D: mov dword ptr [esi + 0x348], eax */
    U32((esi + 0x348u), 0) = (uint32_t)(eax);
    /* 23693: mov dword ptr [esi + 0x34c], 0x176000 */
    U32((esi + 0x34Cu), 0) = (uint32_t)(0x176000u);
    /* 2369D: lea edx, [ecx + 0x15e7000] */
    edx = (ecx + 0x15E7000u);
    /* 236A3: mov dword ptr [esi + 0x360], edx */
    U32((esi + 0x360u), 0) = (uint32_t)(edx);
    /* 236A9: mov dword ptr [esi + 0x354], edi */
    U32((esi + 0x354u), 0) = (uint32_t)(edi);
    /* 236AF: mov dword ptr [esi + 0x358], eax */
    U32((esi + 0x358u), 0) = (uint32_t)(eax);
    /* 236B5: mov dword ptr [esi + 0x35c], 0x18000 */
    U32((esi + 0x35Cu), 0) = (uint32_t)(0x18000u);
    /* 236BF: lea ebp, [ecx + 0x15ff000] */
    ebp = (ecx + 0x15FF000u);
    /* 236C5: lea edx, [esi + 0x368] */
    edx = (esi + 0x368u);
    /* 236CB: mov dword ptr [esp + 0x14], 0xc */
    U32((esp + 0x14u), 0) = (uint32_t)(0xCu);
    /* 236D3: jmp 0x236e0 */
    goto L_236E0;
L_236D5:
    /* 236D5: mov ebp, dword ptr [esp + 0x10] */
    ebp = U32((esp + 0x10u), 0);
    /* 236D9: lea esp, [esp] */
    esp = (esp);
L_236E0:
    /* 236E0: mov dword ptr [edx + 8], ebp */
    U32((edx + 0x8u), 0) = (uint32_t)(ebp);
    /* 236E3: add ebp, 0x5a000 */
    ebp = lf_add(&fl, ebp, 0x5A000u, 0xFFFFFFFFu, 0x80000000u);
    /* 236E9: mov dword ptr [esp + 0x10], ebp */
    U32((esp + 0x10u), 0) = (uint32_t)(ebp);
    /* 236ED: mov ebp, dword ptr [esp + 0x14] */
    ebp = U32((esp + 0x14u), 0);
    /* 236F1: mov dword ptr [edx - 4], edi */
    U32((edx + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 236F4: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 236F6: mov dword ptr [edx + 4], 0x5a000 */
    U32((edx + 0x4u), 0) = (uint32_t)(0x5A000u);
    /* 236FD: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23700: dec ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_dec(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23701: mov dword ptr [esp + 0x14], ebp */
    U32((esp + 0x14u), 0) = (uint32_t)(ebp);
    /* 23705: jne 0x236d5 */
    if (CC_NE(fl)) goto L_236D5;
    /* 23707: mov dword ptr [esi + 0x430], ecx */
    U32((esi + 0x430u), 0) = (uint32_t)(ecx);
    /* 2370D: mov dword ptr [esi + 0x42c], ebx */
    U32((esi + 0x42Cu), 0) = (uint32_t)(ebx);
    /* 23713: mov dword ptr [esi + 0x424], edi */
    U32((esi + 0x424u), 0) = (uint32_t)(edi);
    /* 23719: lea eax, [ecx + 0x9d800] */
    eax = (ecx + 0x9D800u);
    /* 2371F: mov dword ptr [esi + 0x440], eax */
    U32((esi + 0x440u), 0) = (uint32_t)(eax);
    /* 23725: mov dword ptr [esi + 0x43c], ebx */
    U32((esi + 0x43Cu), 0) = (uint32_t)(ebx);
    /* 2372B: mov dword ptr [esi + 0x434], edi */
    U32((esi + 0x434u), 0) = (uint32_t)(edi);
    /* 23731: mov edx, 2 */
    edx = 0x2u;
    /* 23736: mov dword ptr [esi + 0x428], edx */
    U32((esi + 0x428u), 0) = (uint32_t)(edx);
    /* 2373C: mov dword ptr [esi + 0x438], edx */
    U32((esi + 0x438u), 0) = (uint32_t)(edx);
    /* 23742: lea eax, [ecx + 0x13b000] */
    eax = (ecx + 0x13B000u);
    /* 23748: mov dword ptr [esi + 0x450], eax */
    U32((esi + 0x450u), 0) = (uint32_t)(eax);
    /* 2374E: mov dword ptr [esi + 0x44c], ebx */
    U32((esi + 0x44Cu), 0) = (uint32_t)(ebx);
    /* 23754: mov dword ptr [esi + 0x444], edi */
    U32((esi + 0x444u), 0) = (uint32_t)(edi);
    /* 2375A: mov dword ptr [esi + 0x448], edx */
    U32((esi + 0x448u), 0) = (uint32_t)(edx);
    /* 23760: mov dword ptr [esi + 0x45c], ebx */
    U32((esi + 0x45Cu), 0) = (uint32_t)(ebx);
    /* 23766: mov dword ptr [esi + 0x454], edi */
    U32((esi + 0x454u), 0) = (uint32_t)(edi);
    /* 2376C: lea eax, [ecx + 0x1d8800] */
    eax = (ecx + 0x1D8800u);
    /* 23772: mov dword ptr [esi + 0x460], eax */
    U32((esi + 0x460u), 0) = (uint32_t)(eax);
    /* 23778: mov dword ptr [esi + 0x458], edx */
    U32((esi + 0x458u), 0) = (uint32_t)(edx);
    /* 2377E: mov dword ptr [esi + 0x46c], ebx */
    U32((esi + 0x46Cu), 0) = (uint32_t)(ebx);
    /* 23784: mov dword ptr [esi + 0x464], edi */
    U32((esi + 0x464u), 0) = (uint32_t)(edi);
    /* 2378A: mov dword ptr [esi + 0x468], edx */
    U32((esi + 0x468u), 0) = (uint32_t)(edx);
    /* 23790: lea eax, [ecx + 0x276000] */
    eax = (ecx + 0x276000u);
    /* 23796: mov dword ptr [esi + 0x470], eax */
    U32((esi + 0x470u), 0) = (uint32_t)(eax);
    /* 2379C: mov dword ptr [esi + 0x47c], ebx */
    U32((esi + 0x47Cu), 0) = (uint32_t)(ebx);
    /* 237A2: mov dword ptr [esi + 0x474], edi */
    U32((esi + 0x474u), 0) = (uint32_t)(edi);
    /* 237A8: mov dword ptr [esi + 0x478], edx */
    U32((esi + 0x478u), 0) = (uint32_t)(edx);
    /* 237AE: lea eax, [ecx + 0x313800] */
    eax = (ecx + 0x313800u);
    /* 237B4: mov dword ptr [esi + 0x480], eax */
    U32((esi + 0x480u), 0) = (uint32_t)(eax);
    /* 237BA: lea eax, [ecx + 0x3b1000] */
    eax = (ecx + 0x3B1000u);
    /* 237C0: mov dword ptr [esi + 0x9b8], eax */
    U32((esi + 0x9B8u), 0) = (uint32_t)(eax);
    /* 237C6: mov dword ptr [esi + 0x9ac], edi */
    U32((esi + 0x9ACu), 0) = (uint32_t)(edi);
    /* 237CC: mov dword ptr [esi + 0x9b0], edx */
    U32((esi + 0x9B0u), 0) = (uint32_t)(edx);
    /* 237D2: mov dword ptr [esi + 0x9b4], 0x80000 */
    U32((esi + 0x9B4u), 0) = (uint32_t)(0x80000u);
    /* 237DC: lea eax, [ecx + 0x431000] */
    eax = (ecx + 0x431000u);
    /* 237E2: mov dword ptr [esi + 0x4a0], eax */
    U32((esi + 0x4A0u), 0) = (uint32_t)(eax);
    /* 237E8: mov dword ptr [esi + 0x494], edi */
    U32((esi + 0x494u), 0) = (uint32_t)(edi);
    /* 237EE: mov dword ptr [esi + 0x498], edx */
    U32((esi + 0x498u), 0) = (uint32_t)(edx);
    /* 237F4: mov dword ptr [esi + 0x49c], 0xa00000 */
    U32((esi + 0x49Cu), 0) = (uint32_t)(0xA00000u);
    /* 237FE: lea ebx, [ecx + 0xe31000] */
    ebx = (ecx + 0xE31000u);
    /* 23804: lea eax, [esi + 0x4a8] */
    eax = (esi + 0x4A8u);
    /* 2380A: mov ebp, 0x13 */
    ebp = 0x13u;
    /* 2380F: nop  */
L_23810:
    /* 23810: mov dword ptr [eax + 8], ebx */
    U32((eax + 0x8u), 0) = (uint32_t)(ebx);
    /* 23813: mov dword ptr [eax - 4], edi */
    U32((eax + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 23816: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 23818: mov dword ptr [eax + 4], 0x28000 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x28000u);
    /* 2381F: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23822: add ebx, 0x28000 */
    ebx = lf_add(&fl, ebx, 0x28000u, 0xFFFFFFFFu, 0x80000000u);
    /* 23828: dec ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_dec(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23829: jne 0x23810 */
    if (CC_NE(fl)) goto L_23810;
    /* 2382B: lea ebx, [ecx + 0x1129000] */
    ebx = (ecx + 0x1129000u);
    /* 23831: lea eax, [esi + 0x5d8] */
    eax = (esi + 0x5D8u);
    /* 23837: mov ebp, 0x23 */
    ebp = 0x23u;
    /* 2383C: lea esp, [esp] */
    esp = (esp);
L_23840:
    /* 23840: mov dword ptr [eax + 8], ebx */
    U32((eax + 0x8u), 0) = (uint32_t)(ebx);
    /* 23843: mov dword ptr [eax - 4], edi */
    U32((eax + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 23846: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 23848: mov dword ptr [eax + 4], 0x18000 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x18000u);
    /* 2384F: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23852: add ebx, 0x18000 */
    ebx = lf_add(&fl, ebx, 0x18000u, 0xFFFFFFFFu, 0x80000000u);
    /* 23858: dec ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_dec(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23859: jne 0x23840 */
    if (CC_NE(fl)) goto L_23840;
    /* 2385B: lea eax, [ecx + 0x1471000] */
    eax = (ecx + 0x1471000u);
    /* 23861: mov dword ptr [esi + 0x810], eax */
    U32((esi + 0x810u), 0) = (uint32_t)(eax);
    /* 23867: mov dword ptr [esi + 0x804], edi */
    U32((esi + 0x804u), 0) = (uint32_t)(edi);
    /* 2386D: mov dword ptr [esi + 0x808], edx */
    U32((esi + 0x808u), 0) = (uint32_t)(edx);
    /* 23873: mov dword ptr [esi + 0x80c], 0x176000 */
    U32((esi + 0x80Cu), 0) = (uint32_t)(0x176000u);
    /* 2387D: lea eax, [ecx + 0x15e7000] */
    eax = (ecx + 0x15E7000u);
    /* 23883: mov dword ptr [esi + 0x820], eax */
    U32((esi + 0x820u), 0) = (uint32_t)(eax);
    /* 23889: mov dword ptr [esi + 0x814], edi */
    U32((esi + 0x814u), 0) = (uint32_t)(edi);
    /* 2388F: mov dword ptr [esi + 0x818], edx */
    U32((esi + 0x818u), 0) = (uint32_t)(edx);
    /* 23895: mov dword ptr [esi + 0x81c], 0x18000 */
    U32((esi + 0x81Cu), 0) = (uint32_t)(0x18000u);
    /* 2389F: add ecx, 0x15ff000 */
    ecx = lf_add(&fl, ecx, 0x15FF000u, 0xFFFFFFFFu, 0x80000000u);
    /* 238A5: add esi, 0x828 */
    esi = lf_add(&fl, esi, 0x828u, 0xFFFFFFFFu, 0x80000000u);
    /* 238AB: mov eax, 0xc */
    eax = 0xCu;
    /* 238B0: mov ebx, 0x5a000 */
    ebx = 0x5A000u;
L_238B5:
    /* 238B5: mov dword ptr [esi + 8], ecx */
    U32((esi + 0x8u), 0) = (uint32_t)(ecx);
    /* 238B8: mov dword ptr [esi - 4], edi */
    U32((esi + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 238BB: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 238BD: mov dword ptr [esi + 4], ebx */
    U32((esi + 0x4u), 0) = (uint32_t)(ebx);
    /* 238C0: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 238C3: add ecx, ebx */
    ecx = lf_add(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 238C5: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 238C6: jne 0x238b5 */
    if (CC_NE(fl)) goto L_238B5;
    /* 238C8: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 238C9: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 238CA: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 238CB: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 238CC: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 238CF: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
