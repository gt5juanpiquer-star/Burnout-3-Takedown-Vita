/* 0x00064430 — elevado automáticamente de 571 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

void fn_00064430(uint32_t eax)
{
    XB_COV(1737);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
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
    esp = lf_base + 64 - 4;
    P_U32(esp, 0) = 0;
L_64430: ;
    /* 64430: mov dword ptr [eax], 0x3ac524 */
    U32((eax), 0) = (uint32_t)(0x3AC524u);
    /* 64436: mov dword ptr [eax + 0x18], 0x3ac500 */
    U32((eax + 0x18u), 0) = (uint32_t)(0x3AC500u);
    /* 6443D: mov dword ptr [eax + 0x30], 0x3ac4ec */
    U32((eax + 0x30u), 0) = (uint32_t)(0x3AC4ECu);
    /* 64444: mov dword ptr [eax + 0x90], 0x3ac560 */
    U32((eax + 0x90u), 0) = (uint32_t)(0x3AC560u);
    /* 6444E: mov dword ptr [eax + 0xa8], 0x3ac548 */
    U32((eax + 0xA8u), 0) = (uint32_t)(0x3AC548u);
    /* 64458: mov dword ptr [eax + 0xc0], 0x3ac56c */
    U32((eax + 0xC0u), 0) = (uint32_t)(0x3AC56Cu);
    /* 64462: mov dword ptr [eax + 0xe0], 0x3ac51c */
    U32((eax + 0xE0u), 0) = (uint32_t)(0x3AC51Cu);
    /* 6446C: mov dword ptr [eax + 0x100], 0x3ac504 */
    U32((eax + 0x100u), 0) = (uint32_t)(0x3AC504u);
    /* 64476: mov dword ptr [eax + 0x120], 0x3ac4e8 */
    U32((eax + 0x120u), 0) = (uint32_t)(0x3AC4E8u);
    /* 64480: mov dword ptr [eax + 0x138], 0x3ac4c0 */
    U32((eax + 0x138u), 0) = (uint32_t)(0x3AC4C0u);
    /* 6448A: mov dword ptr [eax + 0x158], 0x3ac5ac */
    U32((eax + 0x158u), 0) = (uint32_t)(0x3AC5ACu);
    /* 64494: mov dword ptr [eax + 0x178], 0x3ac588 */
    U32((eax + 0x178u), 0) = (uint32_t)(0x3AC588u);
    /* 6449E: mov dword ptr [eax + 0x1a8], 0x3ac550 */
    U32((eax + 0x1A8u), 0) = (uint32_t)(0x3AC550u);
    /* 644A8: mov dword ptr [eax + 0x1c8], 0x3ac520 */
    U32((eax + 0x1C8u), 0) = (uint32_t)(0x3AC520u);
    /* 644B2: mov dword ptr [eax + 0x1e0], 0x3ac510 */
    U32((eax + 0x1E0u), 0) = (uint32_t)(0x3AC510u);
    /* 644BC: mov dword ptr [eax + 0x1f8], 0x3ac5b0 */
    U32((eax + 0x1F8u), 0) = (uint32_t)(0x3AC5B0u);
    /* 644C6: mov dword ptr [eax + 0x210], 0x3ac598 */
    U32((eax + 0x210u), 0) = (uint32_t)(0x3AC598u);
    /* 644D0: mov dword ptr [eax + 0x228], 0x3ac580 */
    U32((eax + 0x228u), 0) = (uint32_t)(0x3AC580u);
    /* 644DA: mov dword ptr [eax + 0x240], 0x3ac570 */
    U32((eax + 0x240u), 0) = (uint32_t)(0x3AC570u);
    /* 644E4: mov dword ptr [eax + 0x260], 0x3ac544 */
    U32((eax + 0x260u), 0) = (uint32_t)(0x3AC544u);
    /* 644EE: mov dword ptr [eax + 0x290], 0x3ac4f8 */
    U32((eax + 0x290u), 0) = (uint32_t)(0x3AC4F8u);
    /* 644F8: mov dword ptr [eax + 0x2b0], 0x3ac4e0 */
    U32((eax + 0x2B0u), 0) = (uint32_t)(0x3AC4E0u);
    /* 64502: mov dword ptr [eax + 0x2c8], 0x3ac4d4 */
    U32((eax + 0x2C8u), 0) = (uint32_t)(0x3AC4D4u);
    /* 6450C: mov dword ptr [eax + 0x2e8], 0x3ac4c4 */
    U32((eax + 0x2E8u), 0) = (uint32_t)(0x3AC4C4u);
    /* 64516: mov dword ptr [eax + 0x300], 0x3ac5b4 */
    U32((eax + 0x300u), 0) = (uint32_t)(0x3AC5B4u);
    /* 64520: mov dword ptr [eax + 0x318], 0x3ac59c */
    U32((eax + 0x318u), 0) = (uint32_t)(0x3AC59Cu);
    /* 6452A: mov dword ptr [eax + 0x338], 0x3ac508 */
    U32((eax + 0x338u), 0) = (uint32_t)(0x3AC508u);
    /* 64534: mov dword ptr [eax + 0x350], 0x3ac4f4 */
    U32((eax + 0x350u), 0) = (uint32_t)(0x3AC4F4u);
    /* 6453E: mov dword ptr [eax + 0x368], 0x3ac4e4 */
    U32((eax + 0x368u), 0) = (uint32_t)(0x3AC4E4u);
    /* 64548: mov dword ptr [eax + 0x380], 0x3ac4d8 */
    U32((eax + 0x380u), 0) = (uint32_t)(0x3AC4D8u);
    /* 64552: mov dword ptr [eax + 0x398], 0x3ac4c8 */
    U32((eax + 0x398u), 0) = (uint32_t)(0x3AC4C8u);
    /* 6455C: mov dword ptr [eax + 0x3b0], 0x3ac50c */
    U32((eax + 0x3B0u), 0) = (uint32_t)(0x3AC50Cu);
    /* 64566: mov dword ptr [eax + 0x3c8], 0x3ac5bc */
    U32((eax + 0x3C8u), 0) = (uint32_t)(0x3AC5BCu);
    /* 64570: mov dword ptr [eax + 0x3e0], 0x3ac5a8 */
    U32((eax + 0x3E0u), 0) = (uint32_t)(0x3AC5A8u);
    /* 6457A: mov dword ptr [eax + 0x400], 0x3ac57c */
    U32((eax + 0x400u), 0) = (uint32_t)(0x3AC57Cu);
    /* 64584: mov dword ptr [eax + 0x460], 0x3ac568 */
    U32((eax + 0x460u), 0) = (uint32_t)(0x3AC568u);
    /* 6458E: mov dword ptr [eax + 0x478], 0x3ac55c */
    U32((eax + 0x478u), 0) = (uint32_t)(0x3AC55Cu);
    /* 64598: mov dword ptr [eax + 0x490], 0x3ac540 */
    U32((eax + 0x490u), 0) = (uint32_t)(0x3AC540u);
    /* 645A2: mov dword ptr [eax + 0x4b8], 0x3ac518 */
    U32((eax + 0x4B8u), 0) = (uint32_t)(0x3AC518u);
    /* 645AC: mov dword ptr [eax + 0x4d8], 0x3ac5c0 */
    U32((eax + 0x4D8u), 0) = (uint32_t)(0x3AC5C0u);
    /* 645B6: mov dword ptr [eax + 0x4f0], 0x3ac5a4 */
    U32((eax + 0x4F0u), 0) = (uint32_t)(0x3AC5A4u);
    /* 645C0: mov dword ptr [eax + 0x508], 0x3ac590 */
    U32((eax + 0x508u), 0) = (uint32_t)(0x3AC590u);
    /* 645CA: mov dword ptr [eax + 0x528], 0x3ac578 */
    U32((eax + 0x528u), 0) = (uint32_t)(0x3AC578u);
    /* 645D4: mov dword ptr [eax + 0x548], 0x3ac564 */
    U32((eax + 0x548u), 0) = (uint32_t)(0x3AC564u);
    /* 645DE: mov dword ptr [eax + 0x568], 0x3ac554 */
    U32((eax + 0x568u), 0) = (uint32_t)(0x3AC554u);
    /* 645E8: mov dword ptr [eax + 0x590], 0x3ac5a0 */
    U32((eax + 0x590u), 0) = (uint32_t)(0x3AC5A0u);
    /* 645F2: mov dword ptr [eax + 0x5b0], 0x3ac4fc */
    U32((eax + 0x5B0u), 0) = (uint32_t)(0x3AC4FCu);
    /* 645FC: mov dword ptr [eax + 0x5d0], 0x3ac4cc */
    U32((eax + 0x5D0u), 0) = (uint32_t)(0x3AC4CCu);
    /* 64606: mov dword ptr [eax + 0x5f0], 0x3ac4dc */
    U32((eax + 0x5F0u), 0) = (uint32_t)(0x3AC4DCu);
    /* 64610: mov dword ptr [eax + 0x610], 0x3ac5b8 */
    U32((eax + 0x610u), 0) = (uint32_t)(0x3AC5B8u);
    /* 6461A: mov dword ptr [eax + 0x630], 0x3ac584 */
    U32((eax + 0x630u), 0) = (uint32_t)(0x3AC584u);
    /* 64624: mov dword ptr [eax + 0x6c0], 0x3ac54c */
    U32((eax + 0x6C0u), 0) = (uint32_t)(0x3AC54Cu);
    /* 6462E: mov dword ptr [eax + 0x6d8], 0x3ac514 */
    U32((eax + 0x6D8u), 0) = (uint32_t)(0x3AC514u);
    /* 64638: mov dword ptr [eax + 0x6f8], 0x3ac58c */
    U32((eax + 0x6F8u), 0) = (uint32_t)(0x3AC58Cu);
    /* 64642: mov dword ptr [eax + 0x808], 0x3ac4d0 */
    U32((eax + 0x808u), 0) = (uint32_t)(0x3AC4D0u);
    /* 6464C: mov dword ptr [eax + 0x830], 0x3ac594 */
    U32((eax + 0x830u), 0) = (uint32_t)(0x3AC594u);
    /* 64656: mov dword ptr [eax + 0x928], 0x3ac574 */
    U32((eax + 0x928u), 0) = (uint32_t)(0x3AC574u);
    /* 64660: mov dword ptr [eax + 0x948], 0x3ac558 */
    U32((eax + 0x948u), 0) = (uint32_t)(0x3AC558u);
    /* 6466A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
