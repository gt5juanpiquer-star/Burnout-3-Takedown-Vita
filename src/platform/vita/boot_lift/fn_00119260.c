/* 0x00119260 — elevado automáticamente de 2974 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00119E10(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00119260(uint32_t esi, uint32_t edi)
{
    XB_COV(3083);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
L_119260: ;
    /* 119260: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 119261: mov ebp, esp */
    ebp = esp;
    /* 119263: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 119266: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 119269: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11926A: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 11926D: movaps xmmword ptr [esi], xmm0 */
    lf_store_ps((esi), &xm0);
    /* 119270: movaps xmm0, xmmword ptr [edi + 0x10] */
    lf_load_ps(&xm0, (edi + 0x10u));
    /* 119274: movaps xmmword ptr [esi + 0x10], xmm0 */
    lf_store_ps((esi + 0x10u), &xm0);
    /* 119278: movaps xmm0, xmmword ptr [edi + 0x20] */
    lf_load_ps(&xm0, (edi + 0x20u));
    /* 11927C: movaps xmmword ptr [esi + 0x20], xmm0 */
    lf_store_ps((esi + 0x20u), &xm0);
    /* 119280: movaps xmm0, xmmword ptr [edi + 0x30] */
    lf_load_ps(&xm0, (edi + 0x30u));
    /* 119284: movaps xmmword ptr [esi + 0x30], xmm0 */
    lf_store_ps((esi + 0x30u), &xm0);
    /* 119288: movaps xmm0, xmmword ptr [edi + 0x40] */
    lf_load_ps(&xm0, (edi + 0x40u));
    /* 11928C: movaps xmmword ptr [esi + 0x40], xmm0 */
    lf_store_ps((esi + 0x40u), &xm0);
    /* 119290: movaps xmm0, xmmword ptr [edi + 0x50] */
    lf_load_ps(&xm0, (edi + 0x50u));
    /* 119294: movaps xmmword ptr [esi + 0x50], xmm0 */
    lf_store_ps((esi + 0x50u), &xm0);
    /* 119298: movaps xmm0, xmmword ptr [edi + 0x60] */
    lf_load_ps(&xm0, (edi + 0x60u));
    /* 11929C: movaps xmmword ptr [esi + 0x60], xmm0 */
    lf_store_ps((esi + 0x60u), &xm0);
    /* 1192A0: movaps xmm0, xmmword ptr [edi + 0x70] */
    lf_load_ps(&xm0, (edi + 0x70u));
    /* 1192A4: movaps xmmword ptr [esi + 0x70], xmm0 */
    lf_store_ps((esi + 0x70u), &xm0);
    /* 1192A8: movaps xmm0, xmmword ptr [edi + 0x80] */
    lf_load_ps(&xm0, (edi + 0x80u));
    /* 1192AF: movaps xmmword ptr [esi + 0x80], xmm0 */
    lf_store_ps((esi + 0x80u), &xm0);
    /* 1192B6: movaps xmm0, xmmword ptr [edi + 0x90] */
    lf_load_ps(&xm0, (edi + 0x90u));
    /* 1192BD: movaps xmmword ptr [esi + 0x90], xmm0 */
    lf_store_ps((esi + 0x90u), &xm0);
    /* 1192C4: movaps xmm0, xmmword ptr [edi + 0xa0] */
    lf_load_ps(&xm0, (edi + 0xA0u));
    /* 1192CB: movaps xmmword ptr [esi + 0xa0], xmm0 */
    lf_store_ps((esi + 0xA0u), &xm0);
    /* 1192D2: movaps xmm0, xmmword ptr [edi + 0xb0] */
    lf_load_ps(&xm0, (edi + 0xB0u));
    /* 1192D9: movaps xmmword ptr [esi + 0xb0], xmm0 */
    lf_store_ps((esi + 0xB0u), &xm0);
    /* 1192E0: movaps xmm0, xmmword ptr [edi + 0xc0] */
    lf_load_ps(&xm0, (edi + 0xC0u));
    /* 1192E7: movaps xmmword ptr [esi + 0xc0], xmm0 */
    lf_store_ps((esi + 0xC0u), &xm0);
    /* 1192EE: movaps xmm0, xmmword ptr [edi + 0xd0] */
    lf_load_ps(&xm0, (edi + 0xD0u));
    /* 1192F5: movaps xmmword ptr [esi + 0xd0], xmm0 */
    lf_store_ps((esi + 0xD0u), &xm0);
    /* 1192FC: movaps xmm0, xmmword ptr [edi + 0xe0] */
    lf_load_ps(&xm0, (edi + 0xE0u));
    /* 119303: movaps xmmword ptr [esi + 0xe0], xmm0 */
    lf_store_ps((esi + 0xE0u), &xm0);
    /* 11930A: movaps xmm0, xmmword ptr [edi + 0xf0] */
    lf_load_ps(&xm0, (edi + 0xF0u));
    /* 119311: movaps xmmword ptr [esi + 0xf0], xmm0 */
    lf_store_ps((esi + 0xF0u), &xm0);
    /* 119318: movaps xmm0, xmmword ptr [edi + 0x100] */
    lf_load_ps(&xm0, (edi + 0x100u));
    /* 11931F: movaps xmmword ptr [esi + 0x100], xmm0 */
    lf_store_ps((esi + 0x100u), &xm0);
    /* 119326: movaps xmm0, xmmword ptr [edi + 0x110] */
    lf_load_ps(&xm0, (edi + 0x110u));
    /* 11932D: movaps xmmword ptr [esi + 0x110], xmm0 */
    lf_store_ps((esi + 0x110u), &xm0);
    /* 119334: movaps xmm0, xmmword ptr [edi + 0x120] */
    lf_load_ps(&xm0, (edi + 0x120u));
    /* 11933B: movaps xmmword ptr [esi + 0x120], xmm0 */
    lf_store_ps((esi + 0x120u), &xm0);
    /* 119342: movaps xmm0, xmmword ptr [edi + 0x130] */
    lf_load_ps(&xm0, (edi + 0x130u));
    /* 119349: movaps xmmword ptr [esi + 0x130], xmm0 */
    lf_store_ps((esi + 0x130u), &xm0);
    /* 119350: movaps xmm0, xmmword ptr [edi + 0x140] */
    lf_load_ps(&xm0, (edi + 0x140u));
    /* 119357: movaps xmmword ptr [esi + 0x140], xmm0 */
    lf_store_ps((esi + 0x140u), &xm0);
    /* 11935E: movaps xmm0, xmmword ptr [edi + 0x150] */
    lf_load_ps(&xm0, (edi + 0x150u));
    /* 119365: movaps xmmword ptr [esi + 0x150], xmm0 */
    lf_store_ps((esi + 0x150u), &xm0);
    /* 11936C: movaps xmm0, xmmword ptr [edi + 0x160] */
    lf_load_ps(&xm0, (edi + 0x160u));
    /* 119373: movaps xmmword ptr [esi + 0x160], xmm0 */
    lf_store_ps((esi + 0x160u), &xm0);
    /* 11937A: movaps xmm0, xmmword ptr [edi + 0x170] */
    lf_load_ps(&xm0, (edi + 0x170u));
    /* 119381: movaps xmmword ptr [esi + 0x170], xmm0 */
    lf_store_ps((esi + 0x170u), &xm0);
    /* 119388: movaps xmm0, xmmword ptr [edi + 0x180] */
    lf_load_ps(&xm0, (edi + 0x180u));
    /* 11938F: movaps xmmword ptr [esi + 0x180], xmm0 */
    lf_store_ps((esi + 0x180u), &xm0);
    /* 119396: movaps xmm0, xmmword ptr [edi + 0x190] */
    lf_load_ps(&xm0, (edi + 0x190u));
    /* 11939D: movaps xmmword ptr [esi + 0x190], xmm0 */
    lf_store_ps((esi + 0x190u), &xm0);
    /* 1193A4: movaps xmm0, xmmword ptr [edi + 0x1a0] */
    lf_load_ps(&xm0, (edi + 0x1A0u));
    /* 1193AB: movaps xmmword ptr [esi + 0x1a0], xmm0 */
    lf_store_ps((esi + 0x1A0u), &xm0);
    /* 1193B2: movaps xmm0, xmmword ptr [edi + 0x1b0] */
    lf_load_ps(&xm0, (edi + 0x1B0u));
    /* 1193B9: movaps xmmword ptr [esi + 0x1b0], xmm0 */
    lf_store_ps((esi + 0x1B0u), &xm0);
    /* 1193C0: movaps xmm0, xmmword ptr [edi + 0x1c0] */
    lf_load_ps(&xm0, (edi + 0x1C0u));
    /* 1193C7: movaps xmmword ptr [esi + 0x1c0], xmm0 */
    lf_store_ps((esi + 0x1C0u), &xm0);
    /* 1193CE: movaps xmm0, xmmword ptr [edi + 0x1d0] */
    lf_load_ps(&xm0, (edi + 0x1D0u));
    /* 1193D5: movaps xmmword ptr [esi + 0x1d0], xmm0 */
    lf_store_ps((esi + 0x1D0u), &xm0);
    /* 1193DC: movaps xmm0, xmmword ptr [edi + 0x1e0] */
    lf_load_ps(&xm0, (edi + 0x1E0u));
    /* 1193E3: movaps xmmword ptr [esi + 0x1e0], xmm0 */
    lf_store_ps((esi + 0x1E0u), &xm0);
    /* 1193EA: movaps xmm0, xmmword ptr [edi + 0x1f0] */
    lf_load_ps(&xm0, (edi + 0x1F0u));
    /* 1193F1: movaps xmmword ptr [esi + 0x1f0], xmm0 */
    lf_store_ps((esi + 0x1F0u), &xm0);
    /* 1193F8: movaps xmm0, xmmword ptr [edi + 0x200] */
    lf_load_ps(&xm0, (edi + 0x200u));
    /* 1193FF: movaps xmmword ptr [esi + 0x200], xmm0 */
    lf_store_ps((esi + 0x200u), &xm0);
    /* 119406: movaps xmm0, xmmword ptr [edi + 0x210] */
    lf_load_ps(&xm0, (edi + 0x210u));
    /* 11940D: movaps xmmword ptr [esi + 0x210], xmm0 */
    lf_store_ps((esi + 0x210u), &xm0);
    /* 119414: movaps xmm0, xmmword ptr [edi + 0x220] */
    lf_load_ps(&xm0, (edi + 0x220u));
    /* 11941B: movaps xmmword ptr [esi + 0x220], xmm0 */
    lf_store_ps((esi + 0x220u), &xm0);
    /* 119422: movaps xmm0, xmmword ptr [edi + 0x230] */
    lf_load_ps(&xm0, (edi + 0x230u));
    /* 119429: movaps xmmword ptr [esi + 0x230], xmm0 */
    lf_store_ps((esi + 0x230u), &xm0);
    /* 119430: movaps xmm0, xmmword ptr [edi + 0x240] */
    lf_load_ps(&xm0, (edi + 0x240u));
    /* 119437: movaps xmmword ptr [esi + 0x240], xmm0 */
    lf_store_ps((esi + 0x240u), &xm0);
    /* 11943E: movaps xmm0, xmmword ptr [edi + 0x250] */
    lf_load_ps(&xm0, (edi + 0x250u));
    /* 119445: movaps xmmword ptr [esi + 0x250], xmm0 */
    lf_store_ps((esi + 0x250u), &xm0);
    /* 11944C: movaps xmm0, xmmword ptr [edi + 0x260] */
    lf_load_ps(&xm0, (edi + 0x260u));
    /* 119453: movaps xmmword ptr [esi + 0x260], xmm0 */
    lf_store_ps((esi + 0x260u), &xm0);
    /* 11945A: movaps xmm0, xmmword ptr [edi + 0x270] */
    lf_load_ps(&xm0, (edi + 0x270u));
    /* 119461: movaps xmmword ptr [esi + 0x270], xmm0 */
    lf_store_ps((esi + 0x270u), &xm0);
    /* 119468: movaps xmm0, xmmword ptr [edi + 0x280] */
    lf_load_ps(&xm0, (edi + 0x280u));
    /* 11946F: movaps xmmword ptr [esi + 0x280], xmm0 */
    lf_store_ps((esi + 0x280u), &xm0);
    /* 119476: movaps xmm0, xmmword ptr [edi + 0x290] */
    lf_load_ps(&xm0, (edi + 0x290u));
    /* 11947D: movaps xmmword ptr [esi + 0x290], xmm0 */
    lf_store_ps((esi + 0x290u), &xm0);
    /* 119484: movaps xmm0, xmmword ptr [edi + 0x2a0] */
    lf_load_ps(&xm0, (edi + 0x2A0u));
    /* 11948B: movaps xmmword ptr [esi + 0x2a0], xmm0 */
    lf_store_ps((esi + 0x2A0u), &xm0);
    /* 119492: movaps xmm0, xmmword ptr [edi + 0x2b0] */
    lf_load_ps(&xm0, (edi + 0x2B0u));
    /* 119499: movaps xmmword ptr [esi + 0x2b0], xmm0 */
    lf_store_ps((esi + 0x2B0u), &xm0);
    /* 1194A0: movaps xmm0, xmmword ptr [edi + 0x2c0] */
    lf_load_ps(&xm0, (edi + 0x2C0u));
    /* 1194A7: movaps xmmword ptr [esi + 0x2c0], xmm0 */
    lf_store_ps((esi + 0x2C0u), &xm0);
    /* 1194AE: movaps xmm0, xmmword ptr [edi + 0x2d0] */
    lf_load_ps(&xm0, (edi + 0x2D0u));
    /* 1194B5: movaps xmmword ptr [esi + 0x2d0], xmm0 */
    lf_store_ps((esi + 0x2D0u), &xm0);
    /* 1194BC: movaps xmm0, xmmword ptr [edi + 0x2e0] */
    lf_load_ps(&xm0, (edi + 0x2E0u));
    /* 1194C3: movaps xmmword ptr [esi + 0x2e0], xmm0 */
    lf_store_ps((esi + 0x2E0u), &xm0);
    /* 1194CA: movaps xmm0, xmmword ptr [edi + 0x2f0] */
    lf_load_ps(&xm0, (edi + 0x2F0u));
    /* 1194D1: lea ecx, [edi + 0x300] */
    ecx = (edi + 0x300u);
    /* 1194D7: lea eax, [esi + 0x300] */
    eax = (esi + 0x300u);
    /* 1194DD: movaps xmmword ptr [esi + 0x2f0], xmm0 */
    lf_store_ps((esi + 0x2F0u), &xm0);
    /* 1194E4: call 0x119e10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00119E10)(eax, ecx);
    /* 1194E9: movaps xmm0, xmmword ptr [edi + 0x490] */
    lf_load_ps(&xm0, (edi + 0x490u));
    /* 1194F0: movaps xmmword ptr [esi + 0x490], xmm0 */
    lf_store_ps((esi + 0x490u), &xm0);
    /* 1194F7: mov eax, dword ptr [edi + 0x4a0] */
    eax = U32((edi + 0x4A0u), 0);
    /* 1194FD: mov dword ptr [esi + 0x4a0], eax */
    U32((esi + 0x4A0u), 0) = (uint32_t)(eax);
    /* 119503: mov ecx, dword ptr [edi + 0x4a4] */
    ecx = U32((edi + 0x4A4u), 0);
    /* 119509: mov dword ptr [esi + 0x4a4], ecx */
    U32((esi + 0x4A4u), 0) = (uint32_t)(ecx);
    /* 11950F: mov edx, dword ptr [edi + 0x4a8] */
    edx = U32((edi + 0x4A8u), 0);
    /* 119515: mov dword ptr [esi + 0x4a8], edx */
    U32((esi + 0x4A8u), 0) = (uint32_t)(edx);
    /* 11951B: mov al, byte ptr [edi + 0x4ac] */
    SET_LO8(eax, U8((edi + 0x4ACu), 0));
    /* 119521: mov byte ptr [esi + 0x4ac], al */
    U8((esi + 0x4ACu), 0) = (uint8_t)(LO8(eax));
    /* 119527: mov cl, byte ptr [edi + 0x4ad] */
    SET_LO8(ecx, U8((edi + 0x4ADu), 0));
    /* 11952D: mov byte ptr [esi + 0x4ad], cl */
    U8((esi + 0x4ADu), 0) = (uint8_t)(LO8(ecx));
    /* 119533: mov dl, byte ptr [edi + 0x4ae] */
    SET_LO8(edx, U8((edi + 0x4AEu), 0));
    /* 119539: mov byte ptr [esi + 0x4ae], dl */
    U8((esi + 0x4AEu), 0) = (uint8_t)(LO8(edx));
    /* 11953F: mov al, byte ptr [edi + 0x4af] */
    SET_LO8(eax, U8((edi + 0x4AFu), 0));
    /* 119545: mov byte ptr [esi + 0x4af], al */
    U8((esi + 0x4AFu), 0) = (uint8_t)(LO8(eax));
    /* 11954B: mov cl, byte ptr [edi + 0x4b0] */
    SET_LO8(ecx, U8((edi + 0x4B0u), 0));
    /* 119551: mov byte ptr [esi + 0x4b0], cl */
    U8((esi + 0x4B0u), 0) = (uint8_t)(LO8(ecx));
    /* 119557: mov dl, byte ptr [edi + 0x4b1] */
    SET_LO8(edx, U8((edi + 0x4B1u), 0));
    /* 11955D: mov byte ptr [esi + 0x4b1], dl */
    U8((esi + 0x4B1u), 0) = (uint8_t)(LO8(edx));
    /* 119563: mov al, byte ptr [edi + 0x4b2] */
    SET_LO8(eax, U8((edi + 0x4B2u), 0));
    /* 119569: mov byte ptr [esi + 0x4b2], al */
    U8((esi + 0x4B2u), 0) = (uint8_t)(LO8(eax));
    /* 11956F: mov cl, byte ptr [edi + 0x4b3] */
    SET_LO8(ecx, U8((edi + 0x4B3u), 0));
    /* 119575: mov byte ptr [esi + 0x4b3], cl */
    U8((esi + 0x4B3u), 0) = (uint8_t)(LO8(ecx));
    /* 11957B: mov dl, byte ptr [edi + 0x4b4] */
    SET_LO8(edx, U8((edi + 0x4B4u), 0));
    /* 119581: mov byte ptr [esi + 0x4b4], dl */
    U8((esi + 0x4B4u), 0) = (uint8_t)(LO8(edx));
    /* 119587: mov al, byte ptr [edi + 0x4b5] */
    SET_LO8(eax, U8((edi + 0x4B5u), 0));
    /* 11958D: mov byte ptr [esi + 0x4b5], al */
    U8((esi + 0x4B5u), 0) = (uint8_t)(LO8(eax));
    /* 119593: mov cl, byte ptr [edi + 0x4b6] */
    SET_LO8(ecx, U8((edi + 0x4B6u), 0));
    /* 119599: mov byte ptr [esi + 0x4b6], cl */
    U8((esi + 0x4B6u), 0) = (uint8_t)(LO8(ecx));
    /* 11959F: mov dl, byte ptr [edi + 0x4b7] */
    SET_LO8(edx, U8((edi + 0x4B7u), 0));
    /* 1195A5: mov byte ptr [esi + 0x4b7], dl */
    U8((esi + 0x4B7u), 0) = (uint8_t)(LO8(edx));
    /* 1195AB: mov eax, dword ptr [edi + 0x4b8] */
    eax = U32((edi + 0x4B8u), 0);
    /* 1195B1: mov dword ptr [esi + 0x4b8], eax */
    U32((esi + 0x4B8u), 0) = (uint32_t)(eax);
    /* 1195B7: mov ecx, dword ptr [edi + 0x4bc] */
    ecx = U32((edi + 0x4BCu), 0);
    /* 1195BD: mov dword ptr [esi + 0x4bc], ecx */
    U32((esi + 0x4BCu), 0) = (uint32_t)(ecx);
    /* 1195C3: mov edx, dword ptr [edi + 0x4c0] */
    edx = U32((edi + 0x4C0u), 0);
    /* 1195C9: mov dword ptr [esi + 0x4c0], edx */
    U32((esi + 0x4C0u), 0) = (uint32_t)(edx);
    /* 1195CF: mov eax, dword ptr [edi + 0x4c4] */
    eax = U32((edi + 0x4C4u), 0);
    /* 1195D5: mov dword ptr [esi + 0x4c4], eax */
    U32((esi + 0x4C4u), 0) = (uint32_t)(eax);
    /* 1195DB: mov ecx, dword ptr [edi + 0x4c8] */
    ecx = U32((edi + 0x4C8u), 0);
    /* 1195E1: mov dword ptr [esi + 0x4c8], ecx */
    U32((esi + 0x4C8u), 0) = (uint32_t)(ecx);
    /* 1195E7: mov edx, dword ptr [edi + 0x4cc] */
    edx = U32((edi + 0x4CCu), 0);
    /* 1195ED: mov dword ptr [esi + 0x4cc], edx */
    U32((esi + 0x4CCu), 0) = (uint32_t)(edx);
    /* 1195F3: mov eax, dword ptr [edi + 0x4d0] */
    eax = U32((edi + 0x4D0u), 0);
    /* 1195F9: mov dword ptr [esi + 0x4d0], eax */
    U32((esi + 0x4D0u), 0) = (uint32_t)(eax);
    /* 1195FF: mov ecx, dword ptr [edi + 0x4d4] */
    ecx = U32((edi + 0x4D4u), 0);
    /* 119605: mov dword ptr [esi + 0x4d4], ecx */
    U32((esi + 0x4D4u), 0) = (uint32_t)(ecx);
    /* 11960B: mov edx, dword ptr [edi + 0x4d8] */
    edx = U32((edi + 0x4D8u), 0);
    /* 119611: mov dword ptr [esi + 0x4d8], edx */
    U32((esi + 0x4D8u), 0) = (uint32_t)(edx);
    /* 119617: mov eax, dword ptr [edi + 0x4dc] */
    eax = U32((edi + 0x4DCu), 0);
    /* 11961D: mov dword ptr [esi + 0x4dc], eax */
    U32((esi + 0x4DCu), 0) = (uint32_t)(eax);
    /* 119623: mov ecx, dword ptr [edi + 0x4e0] */
    ecx = U32((edi + 0x4E0u), 0);
    /* 119629: mov dword ptr [esi + 0x4e0], ecx */
    U32((esi + 0x4E0u), 0) = (uint32_t)(ecx);
    /* 11962F: mov edx, dword ptr [edi + 0x4e4] */
    edx = U32((edi + 0x4E4u), 0);
    /* 119635: mov dword ptr [esi + 0x4e4], edx */
    U32((esi + 0x4E4u), 0) = (uint32_t)(edx);
    /* 11963B: mov eax, dword ptr [edi + 0x4e8] */
    eax = U32((edi + 0x4E8u), 0);
    /* 119641: mov dword ptr [esi + 0x4e8], eax */
    U32((esi + 0x4E8u), 0) = (uint32_t)(eax);
    /* 119647: mov ecx, dword ptr [edi + 0x4ec] */
    ecx = U32((edi + 0x4ECu), 0);
    /* 11964D: mov dword ptr [esi + 0x4ec], ecx */
    U32((esi + 0x4ECu), 0) = (uint32_t)(ecx);
    /* 119653: mov edx, dword ptr [edi + 0x4f0] */
    edx = U32((edi + 0x4F0u), 0);
    /* 119659: mov dword ptr [esi + 0x4f0], edx */
    U32((esi + 0x4F0u), 0) = (uint32_t)(edx);
    /* 11965F: mov eax, dword ptr [edi + 0x4f4] */
    eax = U32((edi + 0x4F4u), 0);
    /* 119665: mov dword ptr [esi + 0x4f4], eax */
    U32((esi + 0x4F4u), 0) = (uint32_t)(eax);
    /* 11966B: mov ecx, dword ptr [edi + 0x4f8] */
    ecx = U32((edi + 0x4F8u), 0);
    /* 119671: mov dword ptr [esi + 0x4f8], ecx */
    U32((esi + 0x4F8u), 0) = (uint32_t)(ecx);
    /* 119677: mov edx, dword ptr [edi + 0x4fc] */
    edx = U32((edi + 0x4FCu), 0);
    /* 11967D: mov dword ptr [esi + 0x4fc], edx */
    U32((esi + 0x4FCu), 0) = (uint32_t)(edx);
    /* 119683: movaps xmm0, xmmword ptr [edi + 0x500] */
    lf_load_ps(&xm0, (edi + 0x500u));
    /* 11968A: movaps xmmword ptr [esi + 0x500], xmm0 */
    lf_store_ps((esi + 0x500u), &xm0);
    /* 119691: movaps xmm0, xmmword ptr [edi + 0x510] */
    lf_load_ps(&xm0, (edi + 0x510u));
    /* 119698: movaps xmmword ptr [esi + 0x510], xmm0 */
    lf_store_ps((esi + 0x510u), &xm0);
    /* 11969F: movaps xmm0, xmmword ptr [edi + 0x520] */
    lf_load_ps(&xm0, (edi + 0x520u));
    /* 1196A6: movaps xmmword ptr [esi + 0x520], xmm0 */
    lf_store_ps((esi + 0x520u), &xm0);
    /* 1196AD: movaps xmm0, xmmword ptr [edi + 0x530] */
    lf_load_ps(&xm0, (edi + 0x530u));
    /* 1196B4: movaps xmmword ptr [esi + 0x530], xmm0 */
    lf_store_ps((esi + 0x530u), &xm0);
    /* 1196BB: movaps xmm0, xmmword ptr [edi + 0x540] */
    lf_load_ps(&xm0, (edi + 0x540u));
    /* 1196C2: movaps xmmword ptr [esi + 0x540], xmm0 */
    lf_store_ps((esi + 0x540u), &xm0);
    /* 1196C9: movaps xmm0, xmmword ptr [edi + 0x550] */
    lf_load_ps(&xm0, (edi + 0x550u));
    /* 1196D0: movaps xmmword ptr [esi + 0x550], xmm0 */
    lf_store_ps((esi + 0x550u), &xm0);
    /* 1196D7: movaps xmm0, xmmword ptr [edi + 0x560] */
    lf_load_ps(&xm0, (edi + 0x560u));
    /* 1196DE: movaps xmmword ptr [esi + 0x560], xmm0 */
    lf_store_ps((esi + 0x560u), &xm0);
    /* 1196E5: movaps xmm0, xmmword ptr [edi + 0x570] */
    lf_load_ps(&xm0, (edi + 0x570u));
    /* 1196EC: movaps xmmword ptr [esi + 0x570], xmm0 */
    lf_store_ps((esi + 0x570u), &xm0);
    /* 1196F3: movaps xmm0, xmmword ptr [edi + 0x580] */
    lf_load_ps(&xm0, (edi + 0x580u));
    /* 1196FA: movaps xmmword ptr [esi + 0x580], xmm0 */
    lf_store_ps((esi + 0x580u), &xm0);
    /* 119701: movaps xmm0, xmmword ptr [edi + 0x590] */
    lf_load_ps(&xm0, (edi + 0x590u));
    /* 119708: movaps xmmword ptr [esi + 0x590], xmm0 */
    lf_store_ps((esi + 0x590u), &xm0);
    /* 11970F: movaps xmm0, xmmword ptr [edi + 0x5a0] */
    lf_load_ps(&xm0, (edi + 0x5A0u));
    /* 119716: movaps xmmword ptr [esi + 0x5a0], xmm0 */
    lf_store_ps((esi + 0x5A0u), &xm0);
    /* 11971D: movaps xmm0, xmmword ptr [edi + 0x5b0] */
    lf_load_ps(&xm0, (edi + 0x5B0u));
    /* 119724: movaps xmmword ptr [esi + 0x5b0], xmm0 */
    lf_store_ps((esi + 0x5B0u), &xm0);
    /* 11972B: movaps xmm0, xmmword ptr [edi + 0x5c0] */
    lf_load_ps(&xm0, (edi + 0x5C0u));
    /* 119732: movaps xmmword ptr [esi + 0x5c0], xmm0 */
    lf_store_ps((esi + 0x5C0u), &xm0);
    /* 119739: movaps xmm0, xmmword ptr [edi + 0x5d0] */
    lf_load_ps(&xm0, (edi + 0x5D0u));
    /* 119740: movaps xmmword ptr [esi + 0x5d0], xmm0 */
    lf_store_ps((esi + 0x5D0u), &xm0);
    /* 119747: movaps xmm0, xmmword ptr [edi + 0x5e0] */
    lf_load_ps(&xm0, (edi + 0x5E0u));
    /* 11974E: movaps xmmword ptr [esi + 0x5e0], xmm0 */
    lf_store_ps((esi + 0x5E0u), &xm0);
    /* 119755: movaps xmm0, xmmword ptr [edi + 0x5f0] */
    lf_load_ps(&xm0, (edi + 0x5F0u));
    /* 11975C: movaps xmmword ptr [esi + 0x5f0], xmm0 */
    lf_store_ps((esi + 0x5F0u), &xm0);
    /* 119763: movaps xmm0, xmmword ptr [edi + 0x600] */
    lf_load_ps(&xm0, (edi + 0x600u));
    /* 11976A: movaps xmmword ptr [esi + 0x600], xmm0 */
    lf_store_ps((esi + 0x600u), &xm0);
    /* 119771: movaps xmm0, xmmword ptr [edi + 0x610] */
    lf_load_ps(&xm0, (edi + 0x610u));
    /* 119778: movaps xmmword ptr [esi + 0x610], xmm0 */
    lf_store_ps((esi + 0x610u), &xm0);
    /* 11977F: movaps xmm0, xmmword ptr [edi + 0x620] */
    lf_load_ps(&xm0, (edi + 0x620u));
    /* 119786: movaps xmmword ptr [esi + 0x620], xmm0 */
    lf_store_ps((esi + 0x620u), &xm0);
    /* 11978D: movaps xmm0, xmmword ptr [edi + 0x630] */
    lf_load_ps(&xm0, (edi + 0x630u));
    /* 119794: movaps xmmword ptr [esi + 0x630], xmm0 */
    lf_store_ps((esi + 0x630u), &xm0);
    /* 11979B: movaps xmm0, xmmword ptr [edi + 0x640] */
    lf_load_ps(&xm0, (edi + 0x640u));
    /* 1197A2: movaps xmmword ptr [esi + 0x640], xmm0 */
    lf_store_ps((esi + 0x640u), &xm0);
    /* 1197A9: movaps xmm0, xmmword ptr [edi + 0x650] */
    lf_load_ps(&xm0, (edi + 0x650u));
    /* 1197B0: movaps xmmword ptr [esi + 0x650], xmm0 */
    lf_store_ps((esi + 0x650u), &xm0);
    /* 1197B7: movaps xmm0, xmmword ptr [edi + 0x660] */
    lf_load_ps(&xm0, (edi + 0x660u));
    /* 1197BE: movaps xmmword ptr [esi + 0x660], xmm0 */
    lf_store_ps((esi + 0x660u), &xm0);
    /* 1197C5: movaps xmm0, xmmword ptr [edi + 0x670] */
    lf_load_ps(&xm0, (edi + 0x670u));
    /* 1197CC: movaps xmmword ptr [esi + 0x670], xmm0 */
    lf_store_ps((esi + 0x670u), &xm0);
    /* 1197D3: movaps xmm0, xmmword ptr [edi + 0x680] */
    lf_load_ps(&xm0, (edi + 0x680u));
    /* 1197DA: movaps xmmword ptr [esi + 0x680], xmm0 */
    lf_store_ps((esi + 0x680u), &xm0);
    /* 1197E1: movaps xmm0, xmmword ptr [edi + 0x690] */
    lf_load_ps(&xm0, (edi + 0x690u));
    /* 1197E8: movaps xmmword ptr [esi + 0x690], xmm0 */
    lf_store_ps((esi + 0x690u), &xm0);
    /* 1197EF: movaps xmm0, xmmword ptr [edi + 0x6a0] */
    lf_load_ps(&xm0, (edi + 0x6A0u));
    /* 1197F6: movaps xmmword ptr [esi + 0x6a0], xmm0 */
    lf_store_ps((esi + 0x6A0u), &xm0);
    /* 1197FD: movaps xmm0, xmmword ptr [edi + 0x6b0] */
    lf_load_ps(&xm0, (edi + 0x6B0u));
    /* 119804: movaps xmmword ptr [esi + 0x6b0], xmm0 */
    lf_store_ps((esi + 0x6B0u), &xm0);
    /* 11980B: movaps xmm0, xmmword ptr [edi + 0x6c0] */
    lf_load_ps(&xm0, (edi + 0x6C0u));
    /* 119812: movaps xmmword ptr [esi + 0x6c0], xmm0 */
    lf_store_ps((esi + 0x6C0u), &xm0);
    /* 119819: movaps xmm0, xmmword ptr [edi + 0x6d0] */
    lf_load_ps(&xm0, (edi + 0x6D0u));
    /* 119820: movaps xmmword ptr [esi + 0x6d0], xmm0 */
    lf_store_ps((esi + 0x6D0u), &xm0);
    /* 119827: movaps xmm0, xmmword ptr [edi + 0x6e0] */
    lf_load_ps(&xm0, (edi + 0x6E0u));
    /* 11982E: movaps xmmword ptr [esi + 0x6e0], xmm0 */
    lf_store_ps((esi + 0x6E0u), &xm0);
    /* 119835: movaps xmm0, xmmword ptr [edi + 0x6f0] */
    lf_load_ps(&xm0, (edi + 0x6F0u));
    /* 11983C: movaps xmmword ptr [esi + 0x6f0], xmm0 */
    lf_store_ps((esi + 0x6F0u), &xm0);
    /* 119843: movaps xmm0, xmmword ptr [edi + 0x700] */
    lf_load_ps(&xm0, (edi + 0x700u));
    /* 11984A: movaps xmmword ptr [esi + 0x700], xmm0 */
    lf_store_ps((esi + 0x700u), &xm0);
    /* 119851: movaps xmm0, xmmword ptr [edi + 0x710] */
    lf_load_ps(&xm0, (edi + 0x710u));
    /* 119858: movaps xmmword ptr [esi + 0x710], xmm0 */
    lf_store_ps((esi + 0x710u), &xm0);
    /* 11985F: movaps xmm0, xmmword ptr [edi + 0x720] */
    lf_load_ps(&xm0, (edi + 0x720u));
    /* 119866: movaps xmmword ptr [esi + 0x720], xmm0 */
    lf_store_ps((esi + 0x720u), &xm0);
    /* 11986D: movaps xmm0, xmmword ptr [edi + 0x730] */
    lf_load_ps(&xm0, (edi + 0x730u));
    /* 119874: movaps xmmword ptr [esi + 0x730], xmm0 */
    lf_store_ps((esi + 0x730u), &xm0);
    /* 11987B: movaps xmm0, xmmword ptr [edi + 0x740] */
    lf_load_ps(&xm0, (edi + 0x740u));
    /* 119882: movaps xmmword ptr [esi + 0x740], xmm0 */
    lf_store_ps((esi + 0x740u), &xm0);
    /* 119889: movaps xmm0, xmmword ptr [edi + 0x750] */
    lf_load_ps(&xm0, (edi + 0x750u));
    /* 119890: movaps xmmword ptr [esi + 0x750], xmm0 */
    lf_store_ps((esi + 0x750u), &xm0);
    /* 119897: movaps xmm0, xmmword ptr [edi + 0x760] */
    lf_load_ps(&xm0, (edi + 0x760u));
    /* 11989E: movaps xmmword ptr [esi + 0x760], xmm0 */
    lf_store_ps((esi + 0x760u), &xm0);
    /* 1198A5: movaps xmm0, xmmword ptr [edi + 0x770] */
    lf_load_ps(&xm0, (edi + 0x770u));
    /* 1198AC: movaps xmmword ptr [esi + 0x770], xmm0 */
    lf_store_ps((esi + 0x770u), &xm0);
    /* 1198B3: movaps xmm0, xmmword ptr [edi + 0x780] */
    lf_load_ps(&xm0, (edi + 0x780u));
    /* 1198BA: movaps xmmword ptr [esi + 0x780], xmm0 */
    lf_store_ps((esi + 0x780u), &xm0);
    /* 1198C1: movaps xmm0, xmmword ptr [edi + 0x790] */
    lf_load_ps(&xm0, (edi + 0x790u));
    /* 1198C8: movaps xmmword ptr [esi + 0x790], xmm0 */
    lf_store_ps((esi + 0x790u), &xm0);
    /* 1198CF: movaps xmm0, xmmword ptr [edi + 0x7a0] */
    lf_load_ps(&xm0, (edi + 0x7A0u));
    /* 1198D6: movaps xmmword ptr [esi + 0x7a0], xmm0 */
    lf_store_ps((esi + 0x7A0u), &xm0);
    /* 1198DD: movaps xmm0, xmmword ptr [edi + 0x7b0] */
    lf_load_ps(&xm0, (edi + 0x7B0u));
    /* 1198E4: movaps xmmword ptr [esi + 0x7b0], xmm0 */
    lf_store_ps((esi + 0x7B0u), &xm0);
    /* 1198EB: movaps xmm0, xmmword ptr [edi + 0x7c0] */
    lf_load_ps(&xm0, (edi + 0x7C0u));
    /* 1198F2: movaps xmmword ptr [esi + 0x7c0], xmm0 */
    lf_store_ps((esi + 0x7C0u), &xm0);
    /* 1198F9: movaps xmm0, xmmword ptr [edi + 0x7d0] */
    lf_load_ps(&xm0, (edi + 0x7D0u));
    /* 119900: movaps xmmword ptr [esi + 0x7d0], xmm0 */
    lf_store_ps((esi + 0x7D0u), &xm0);
    /* 119907: movaps xmm0, xmmword ptr [edi + 0x7e0] */
    lf_load_ps(&xm0, (edi + 0x7E0u));
    /* 11990E: movaps xmmword ptr [esi + 0x7e0], xmm0 */
    lf_store_ps((esi + 0x7E0u), &xm0);
    /* 119915: movaps xmm0, xmmword ptr [edi + 0x7f0] */
    lf_load_ps(&xm0, (edi + 0x7F0u));
    /* 11991C: movaps xmmword ptr [esi + 0x7f0], xmm0 */
    lf_store_ps((esi + 0x7F0u), &xm0);
    /* 119923: movaps xmm0, xmmword ptr [edi + 0x800] */
    lf_load_ps(&xm0, (edi + 0x800u));
    /* 11992A: movaps xmmword ptr [esi + 0x800], xmm0 */
    lf_store_ps((esi + 0x800u), &xm0);
    /* 119931: movaps xmm0, xmmword ptr [edi + 0x810] */
    lf_load_ps(&xm0, (edi + 0x810u));
    /* 119938: movaps xmmword ptr [esi + 0x810], xmm0 */
    lf_store_ps((esi + 0x810u), &xm0);
    /* 11993F: movaps xmm0, xmmword ptr [edi + 0x820] */
    lf_load_ps(&xm0, (edi + 0x820u));
    /* 119946: movaps xmmword ptr [esi + 0x820], xmm0 */
    lf_store_ps((esi + 0x820u), &xm0);
    /* 11994D: movaps xmm0, xmmword ptr [edi + 0x830] */
    lf_load_ps(&xm0, (edi + 0x830u));
    /* 119954: movaps xmmword ptr [esi + 0x830], xmm0 */
    lf_store_ps((esi + 0x830u), &xm0);
    /* 11995B: movaps xmm0, xmmword ptr [edi + 0x840] */
    lf_load_ps(&xm0, (edi + 0x840u));
    /* 119962: movaps xmmword ptr [esi + 0x840], xmm0 */
    lf_store_ps((esi + 0x840u), &xm0);
    /* 119969: movaps xmm0, xmmword ptr [edi + 0x850] */
    lf_load_ps(&xm0, (edi + 0x850u));
    /* 119970: movaps xmmword ptr [esi + 0x850], xmm0 */
    lf_store_ps((esi + 0x850u), &xm0);
    /* 119977: movaps xmm0, xmmword ptr [edi + 0x860] */
    lf_load_ps(&xm0, (edi + 0x860u));
    /* 11997E: movaps xmmword ptr [esi + 0x860], xmm0 */
    lf_store_ps((esi + 0x860u), &xm0);
    /* 119985: movaps xmm0, xmmword ptr [edi + 0x870] */
    lf_load_ps(&xm0, (edi + 0x870u));
    /* 11998C: movaps xmmword ptr [esi + 0x870], xmm0 */
    lf_store_ps((esi + 0x870u), &xm0);
    /* 119993: movaps xmm0, xmmword ptr [edi + 0x880] */
    lf_load_ps(&xm0, (edi + 0x880u));
    /* 11999A: movaps xmmword ptr [esi + 0x880], xmm0 */
    lf_store_ps((esi + 0x880u), &xm0);
    /* 1199A1: movaps xmm0, xmmword ptr [edi + 0x890] */
    lf_load_ps(&xm0, (edi + 0x890u));
    /* 1199A8: movaps xmmword ptr [esi + 0x890], xmm0 */
    lf_store_ps((esi + 0x890u), &xm0);
    /* 1199AF: movaps xmm0, xmmword ptr [edi + 0x8a0] */
    lf_load_ps(&xm0, (edi + 0x8A0u));
    /* 1199B6: movaps xmmword ptr [esi + 0x8a0], xmm0 */
    lf_store_ps((esi + 0x8A0u), &xm0);
    /* 1199BD: movaps xmm0, xmmword ptr [edi + 0x8b0] */
    lf_load_ps(&xm0, (edi + 0x8B0u));
    /* 1199C4: movaps xmmword ptr [esi + 0x8b0], xmm0 */
    lf_store_ps((esi + 0x8B0u), &xm0);
    /* 1199CB: movaps xmm0, xmmword ptr [edi + 0x8c0] */
    lf_load_ps(&xm0, (edi + 0x8C0u));
    /* 1199D2: movaps xmmword ptr [esi + 0x8c0], xmm0 */
    lf_store_ps((esi + 0x8C0u), &xm0);
    /* 1199D9: movaps xmm0, xmmword ptr [edi + 0x8d0] */
    lf_load_ps(&xm0, (edi + 0x8D0u));
    /* 1199E0: movaps xmmword ptr [esi + 0x8d0], xmm0 */
    lf_store_ps((esi + 0x8D0u), &xm0);
    /* 1199E7: movaps xmm0, xmmword ptr [edi + 0x8e0] */
    lf_load_ps(&xm0, (edi + 0x8E0u));
    /* 1199EE: movaps xmmword ptr [esi + 0x8e0], xmm0 */
    lf_store_ps((esi + 0x8E0u), &xm0);
    /* 1199F5: movaps xmm0, xmmword ptr [edi + 0x8f0] */
    lf_load_ps(&xm0, (edi + 0x8F0u));
    /* 1199FC: mov edx, edi */
    edx = edi;
    /* 1199FE: movaps xmmword ptr [esi + 0x8f0], xmm0 */
    lf_store_ps((esi + 0x8F0u), &xm0);
    /* 119A05: lea ecx, [edi + 0x930] */
    ecx = (edi + 0x930u);
    /* 119A0B: lea eax, [esi + 0x910] */
    eax = (esi + 0x910u);
    /* 119A11: sub edx, esi */
    edx = lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 119A13: mov ebx, 0xc */
    ebx = 0xCu;
    /* 119A18: jmp 0x119a20 */
    goto L_119A20;
L_119A20: ;
    /* 119A20: movaps xmm0, xmmword ptr [ecx - 0x30] */
    lf_load_ps(&xm0, (ecx + 0xFFFFFFD0u));
    /* 119A24: movaps xmmword ptr [eax - 0x10], xmm0 */
    lf_store_ps((eax + 0xFFFFFFF0u), &xm0);
    /* 119A28: movaps xmm0, xmmword ptr [edx + eax] */
    lf_load_ps(&xm0, (edx + eax));
    /* 119A2C: movaps xmmword ptr [eax], xmm0 */
    lf_store_ps((eax), &xm0);
    /* 119A2F: movaps xmm0, xmmword ptr [ecx - 0x10] */
    lf_load_ps(&xm0, (ecx + 0xFFFFFFF0u));
    /* 119A33: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* 119A37: movaps xmm0, xmmword ptr [ecx] */
    lf_load_ps(&xm0, (ecx));
    /* 119A3A: movaps xmmword ptr [eax + 0x20], xmm0 */
    lf_store_ps((eax + 0x20u), &xm0);
    /* 119A3E: add ecx, 0x40 */
    ecx = lf_add(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 119A41: add eax, 0x40 */
    eax = lf_add(&fl, eax, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 119A44: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 119A45: jne 0x119a20 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_119A20; }
    /* 119A47: lea ecx, [edi + 0xc30] */
    ecx = (edi + 0xC30u);
    /* 119A4D: lea eax, [esi + 0xc10] */
    eax = (esi + 0xC10u);
    /* 119A53: mov ebx, 0xc */
    ebx = 0xCu;
    /* 119A58: jmp 0x119a60 */
    goto L_119A60;
L_119A60: ;
    /* 119A60: movaps xmm0, xmmword ptr [ecx - 0x30] */
    lf_load_ps(&xm0, (ecx + 0xFFFFFFD0u));
    /* 119A64: movaps xmmword ptr [eax - 0x10], xmm0 */
    lf_store_ps((eax + 0xFFFFFFF0u), &xm0);
    /* 119A68: movaps xmm0, xmmword ptr [eax + edx] */
    lf_load_ps(&xm0, (eax + edx));
    /* 119A6C: movaps xmmword ptr [eax], xmm0 */
    lf_store_ps((eax), &xm0);
    /* 119A6F: movaps xmm0, xmmword ptr [ecx - 0x10] */
    lf_load_ps(&xm0, (ecx + 0xFFFFFFF0u));
    /* 119A73: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* 119A77: movaps xmm0, xmmword ptr [ecx] */
    lf_load_ps(&xm0, (ecx));
    /* 119A7A: movaps xmmword ptr [eax + 0x20], xmm0 */
    lf_store_ps((eax + 0x20u), &xm0);
    /* 119A7E: add ecx, 0x40 */
    ecx = lf_add(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 119A81: add eax, 0x40 */
    eax = lf_add(&fl, eax, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 119A84: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 119A85: jne 0x119a60 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_119A60; }
    /* 119A87: lea ecx, [edi + 0xf08] */
    ecx = (edi + 0xF08u);
    /* 119A8D: lea eax, [esi + 0xf00] */
    eax = (esi + 0xF00u);
    /* 119A93: mov dword ptr [esp + 0xc], 2 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x2u);
    /* 119A9B: jmp 0x119aa0 */
    goto L_119AA0;
L_119AA0: ;
    /* 119AA0: mov ebx, dword ptr [eax + edx] */
    ebx = U32((eax + edx), 0);
    /* 119AA3: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 119AA5: mov ebx, dword ptr [ecx - 4] */
    ebx = U32((ecx + 0xFFFFFFFCu), 0);
    /* 119AA8: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* 119AAB: mov ebx, dword ptr [ecx] */
    ebx = U32((ecx), 0);
    /* 119AAD: mov dword ptr [eax + 8], ebx */
    U32((eax + 0x8u), 0) = (uint32_t)(ebx);
    /* 119AB0: mov ebx, dword ptr [ecx + 4] */
    ebx = U32((ecx + 0x4u), 0);
    /* 119AB3: mov dword ptr [eax + 0xc], ebx */
    U32((eax + 0xCu), 0) = (uint32_t)(ebx);
    /* 119AB6: mov ebx, dword ptr [ecx + 8] */
    ebx = U32((ecx + 0x8u), 0);
    /* 119AB9: mov dword ptr [eax + 0x10], ebx */
    U32((eax + 0x10u), 0) = (uint32_t)(ebx);
    /* 119ABC: mov ebx, dword ptr [ecx + 0xc] */
    ebx = U32((ecx + 0xCu), 0);
    /* 119ABF: mov dword ptr [eax + 0x14], ebx */
    U32((eax + 0x14u), 0) = (uint32_t)(ebx);
    /* 119AC2: mov ebx, dword ptr [esp + 0xc] */
    ebx = P_U32((esp + 0xCu), 0);
    /* 119AC6: add eax, 0x18 */
    eax = lf_add(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 119AC9: add ecx, 0x18 */
    ecx = lf_add(&fl, ecx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 119ACC: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 119ACD: mov dword ptr [esp + 0xc], ebx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ebx);
    /* 119AD1: jne 0x119aa0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_119AA0; }
    /* 119AD3: lea ecx, [edi + 0xf38] */
    ecx = (edi + 0xF38u);
    /* 119AD9: lea eax, [esi + 0xf30] */
    eax = (esi + 0xF30u);
    /* 119ADF: mov dword ptr [esp + 0xc], 2 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x2u);
L_119AE7: ;
    /* 119AE7: mov ebx, dword ptr [edx + eax] */
    ebx = U32((edx + eax), 0);
    /* 119AEA: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 119AEC: mov ebx, dword ptr [ecx - 4] */
    ebx = U32((ecx + 0xFFFFFFFCu), 0);
    /* 119AEF: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* 119AF2: mov ebx, dword ptr [ecx] */
    ebx = U32((ecx), 0);
    /* 119AF4: mov dword ptr [eax + 8], ebx */
    U32((eax + 0x8u), 0) = (uint32_t)(ebx);
    /* 119AF7: mov ebx, dword ptr [ecx + 4] */
    ebx = U32((ecx + 0x4u), 0);
    /* 119AFA: mov dword ptr [eax + 0xc], ebx */
    U32((eax + 0xCu), 0) = (uint32_t)(ebx);
    /* 119AFD: mov ebx, dword ptr [ecx + 8] */
    ebx = U32((ecx + 0x8u), 0);
    /* 119B00: mov dword ptr [eax + 0x10], ebx */
    U32((eax + 0x10u), 0) = (uint32_t)(ebx);
    /* 119B03: mov ebx, dword ptr [ecx + 0xc] */
    ebx = U32((ecx + 0xCu), 0);
    /* 119B06: mov dword ptr [eax + 0x14], ebx */
    U32((eax + 0x14u), 0) = (uint32_t)(ebx);
    /* 119B09: mov ebx, dword ptr [esp + 0xc] */
    ebx = P_U32((esp + 0xCu), 0);
    /* 119B0D: add eax, 0x18 */
    eax = lf_add(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 119B10: add ecx, 0x18 */
    ecx = lf_add(&fl, ecx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 119B13: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 119B14: mov dword ptr [esp + 0xc], ebx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ebx);
    /* 119B18: jne 0x119ae7 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_119AE7; }
    /* 119B1A: mov eax, dword ptr [edi + 0xf60] */
    eax = U32((edi + 0xF60u), 0);
    /* 119B20: mov dword ptr [esi + 0xf60], eax */
    U32((esi + 0xF60u), 0) = (uint32_t)(eax);
    /* 119B26: mov ecx, dword ptr [edi + 0xf64] */
    ecx = U32((edi + 0xF64u), 0);
    /* 119B2C: mov dword ptr [esi + 0xf64], ecx */
    U32((esi + 0xF64u), 0) = (uint32_t)(ecx);
    /* 119B32: mov edx, dword ptr [edi + 0xf68] */
    edx = U32((edi + 0xF68u), 0);
    /* 119B38: mov dword ptr [esi + 0xf68], edx */
    U32((esi + 0xF68u), 0) = (uint32_t)(edx);
    /* 119B3E: mov eax, dword ptr [edi + 0xf6c] */
    eax = U32((edi + 0xF6Cu), 0);
    /* 119B44: mov dword ptr [esi + 0xf6c], eax */
    U32((esi + 0xF6Cu), 0) = (uint32_t)(eax);
    /* 119B4A: mov ecx, dword ptr [edi + 0xf70] */
    ecx = U32((edi + 0xF70u), 0);
    /* 119B50: mov dword ptr [esi + 0xf70], ecx */
    U32((esi + 0xF70u), 0) = (uint32_t)(ecx);
    /* 119B56: mov edx, dword ptr [edi + 0xf74] */
    edx = U32((edi + 0xF74u), 0);
    /* 119B5C: mov dword ptr [esi + 0xf74], edx */
    U32((esi + 0xF74u), 0) = (uint32_t)(edx);
    /* 119B62: mov eax, dword ptr [edi + 0xf78] */
    eax = U32((edi + 0xF78u), 0);
    /* 119B68: mov dword ptr [esi + 0xf78], eax */
    U32((esi + 0xF78u), 0) = (uint32_t)(eax);
    /* 119B6E: mov ecx, dword ptr [edi + 0xf7c] */
    ecx = U32((edi + 0xF7Cu), 0);
    /* 119B74: mov dword ptr [esi + 0xf7c], ecx */
    U32((esi + 0xF7Cu), 0) = (uint32_t)(ecx);
    /* 119B7A: mov edx, dword ptr [edi + 0xf80] */
    edx = U32((edi + 0xF80u), 0);
    /* 119B80: mov dword ptr [esi + 0xf80], edx */
    U32((esi + 0xF80u), 0) = (uint32_t)(edx);
    /* 119B86: mov eax, dword ptr [edi + 0xf84] */
    eax = U32((edi + 0xF84u), 0);
    /* 119B8C: mov dword ptr [esi + 0xf84], eax */
    U32((esi + 0xF84u), 0) = (uint32_t)(eax);
    /* 119B92: mov ecx, dword ptr [edi + 0xf88] */
    ecx = U32((edi + 0xF88u), 0);
    /* 119B98: mov dword ptr [esi + 0xf88], ecx */
    U32((esi + 0xF88u), 0) = (uint32_t)(ecx);
    /* 119B9E: mov edx, dword ptr [edi + 0xf8c] */
    edx = U32((edi + 0xF8Cu), 0);
    /* 119BA4: mov dword ptr [esi + 0xf8c], edx */
    U32((esi + 0xF8Cu), 0) = (uint32_t)(edx);
    /* 119BAA: mov eax, dword ptr [edi + 0xf90] */
    eax = U32((edi + 0xF90u), 0);
    /* 119BB0: mov dword ptr [esi + 0xf90], eax */
    U32((esi + 0xF90u), 0) = (uint32_t)(eax);
    /* 119BB6: mov ecx, dword ptr [edi + 0xf94] */
    ecx = U32((edi + 0xF94u), 0);
    /* 119BBC: mov dword ptr [esi + 0xf94], ecx */
    U32((esi + 0xF94u), 0) = (uint32_t)(ecx);
    /* 119BC2: mov edx, dword ptr [edi + 0xf98] */
    edx = U32((edi + 0xF98u), 0);
    /* 119BC8: mov dword ptr [esi + 0xf98], edx */
    U32((esi + 0xF98u), 0) = (uint32_t)(edx);
    /* 119BCE: mov eax, dword ptr [edi + 0xf9c] */
    eax = U32((edi + 0xF9Cu), 0);
    /* 119BD4: mov dword ptr [esi + 0xf9c], eax */
    U32((esi + 0xF9Cu), 0) = (uint32_t)(eax);
    /* 119BDA: mov ecx, dword ptr [edi + 0xfa0] */
    ecx = U32((edi + 0xFA0u), 0);
    /* 119BE0: mov dword ptr [esi + 0xfa0], ecx */
    U32((esi + 0xFA0u), 0) = (uint32_t)(ecx);
    /* 119BE6: mov edx, dword ptr [edi + 0xfa4] */
    edx = U32((edi + 0xFA4u), 0);
    /* 119BEC: mov dword ptr [esi + 0xfa4], edx */
    U32((esi + 0xFA4u), 0) = (uint32_t)(edx);
    /* 119BF2: mov eax, dword ptr [edi + 0xfa8] */
    eax = U32((edi + 0xFA8u), 0);
    /* 119BF8: mov dword ptr [esi + 0xfa8], eax */
    U32((esi + 0xFA8u), 0) = (uint32_t)(eax);
    /* 119BFE: mov ecx, dword ptr [edi + 0xfac] */
    ecx = U32((edi + 0xFACu), 0);
    /* 119C04: mov dword ptr [esi + 0xfac], ecx */
    U32((esi + 0xFACu), 0) = (uint32_t)(ecx);
    /* 119C0A: mov edx, dword ptr [edi + 0xfb0] */
    edx = U32((edi + 0xFB0u), 0);
    /* 119C10: mov dword ptr [esi + 0xfb0], edx */
    U32((esi + 0xFB0u), 0) = (uint32_t)(edx);
    /* 119C16: mov eax, dword ptr [edi + 0xfb4] */
    eax = U32((edi + 0xFB4u), 0);
    /* 119C1C: mov dword ptr [esi + 0xfb4], eax */
    U32((esi + 0xFB4u), 0) = (uint32_t)(eax);
    /* 119C22: mov ecx, dword ptr [edi + 0xfb8] */
    ecx = U32((edi + 0xFB8u), 0);
    /* 119C28: mov dword ptr [esi + 0xfb8], ecx */
    U32((esi + 0xFB8u), 0) = (uint32_t)(ecx);
    /* 119C2E: mov edx, dword ptr [edi + 0xfbc] */
    edx = U32((edi + 0xFBCu), 0);
    /* 119C34: mov dword ptr [esi + 0xfbc], edx */
    U32((esi + 0xFBCu), 0) = (uint32_t)(edx);
    /* 119C3A: mov eax, dword ptr [edi + 0xfc0] */
    eax = U32((edi + 0xFC0u), 0);
    /* 119C40: mov dword ptr [esi + 0xfc0], eax */
    U32((esi + 0xFC0u), 0) = (uint32_t)(eax);
    /* 119C46: mov ecx, dword ptr [edi + 0xfc4] */
    ecx = U32((edi + 0xFC4u), 0);
    /* 119C4C: mov dword ptr [esi + 0xfc4], ecx */
    U32((esi + 0xFC4u), 0) = (uint32_t)(ecx);
    /* 119C52: mov edx, dword ptr [edi + 0xfc8] */
    edx = U32((edi + 0xFC8u), 0);
    /* 119C58: mov dword ptr [esi + 0xfc8], edx */
    U32((esi + 0xFC8u), 0) = (uint32_t)(edx);
    /* 119C5E: mov eax, dword ptr [edi + 0xfcc] */
    eax = U32((edi + 0xFCCu), 0);
    /* 119C64: mov dword ptr [esi + 0xfcc], eax */
    U32((esi + 0xFCCu), 0) = (uint32_t)(eax);
    /* 119C6A: mov ecx, dword ptr [edi + 0xfd0] */
    ecx = U32((edi + 0xFD0u), 0);
    /* 119C70: mov dword ptr [esi + 0xfd0], ecx */
    U32((esi + 0xFD0u), 0) = (uint32_t)(ecx);
    /* 119C76: mov edx, dword ptr [edi + 0xfd4] */
    edx = U32((edi + 0xFD4u), 0);
    /* 119C7C: mov dword ptr [esi + 0xfd4], edx */
    U32((esi + 0xFD4u), 0) = (uint32_t)(edx);
    /* 119C82: mov eax, dword ptr [edi + 0xfd8] */
    eax = U32((edi + 0xFD8u), 0);
    /* 119C88: mov dword ptr [esi + 0xfd8], eax */
    U32((esi + 0xFD8u), 0) = (uint32_t)(eax);
    /* 119C8E: mov ecx, dword ptr [edi + 0xfdc] */
    ecx = U32((edi + 0xFDCu), 0);
    /* 119C94: mov dword ptr [esi + 0xfdc], ecx */
    U32((esi + 0xFDCu), 0) = (uint32_t)(ecx);
    /* 119C9A: mov edx, dword ptr [edi + 0xfe0] */
    edx = U32((edi + 0xFE0u), 0);
    /* 119CA0: mov dword ptr [esi + 0xfe0], edx */
    U32((esi + 0xFE0u), 0) = (uint32_t)(edx);
    /* 119CA6: mov eax, dword ptr [edi + 0xfe4] */
    eax = U32((edi + 0xFE4u), 0);
    /* 119CAC: mov dword ptr [esi + 0xfe4], eax */
    U32((esi + 0xFE4u), 0) = (uint32_t)(eax);
    /* 119CB2: mov ecx, dword ptr [edi + 0xfe8] */
    ecx = U32((edi + 0xFE8u), 0);
    /* 119CB8: mov dword ptr [esi + 0xfe8], ecx */
    U32((esi + 0xFE8u), 0) = (uint32_t)(ecx);
    /* 119CBE: mov edx, dword ptr [edi + 0xfec] */
    edx = U32((edi + 0xFECu), 0);
    /* 119CC4: mov dword ptr [esi + 0xfec], edx */
    U32((esi + 0xFECu), 0) = (uint32_t)(edx);
    /* 119CCA: movaps xmm0, xmmword ptr [edi + 0xff0] */
    lf_load_ps(&xm0, (edi + 0xFF0u));
    /* 119CD1: movaps xmmword ptr [esi + 0xff0], xmm0 */
    lf_store_ps((esi + 0xFF0u), &xm0);
    /* 119CD8: movaps xmm0, xmmword ptr [edi + 0x1000] */
    lf_load_ps(&xm0, (edi + 0x1000u));
    /* 119CDF: movaps xmmword ptr [esi + 0x1000], xmm0 */
    lf_store_ps((esi + 0x1000u), &xm0);
    /* 119CE6: mov eax, dword ptr [edi + 0x1010] */
    eax = U32((edi + 0x1010u), 0);
    /* 119CEC: mov dword ptr [esi + 0x1010], eax */
    U32((esi + 0x1010u), 0) = (uint32_t)(eax);
    /* 119CF2: mov cl, byte ptr [edi + 0x1014] */
    SET_LO8(ecx, U8((edi + 0x1014u), 0));
    /* 119CF8: mov byte ptr [esi + 0x1014], cl */
    U8((esi + 0x1014u), 0) = (uint8_t)(LO8(ecx));
    /* 119CFE: mov dl, byte ptr [edi + 0x1015] */
    SET_LO8(edx, U8((edi + 0x1015u), 0));
    /* 119D04: mov byte ptr [esi + 0x1015], dl */
    U8((esi + 0x1015u), 0) = (uint8_t)(LO8(edx));
    /* 119D0A: mov al, byte ptr [edi + 0x1016] */
    SET_LO8(eax, U8((edi + 0x1016u), 0));
    /* 119D10: mov byte ptr [esi + 0x1016], al */
    U8((esi + 0x1016u), 0) = (uint8_t)(LO8(eax));
    /* 119D16: mov cl, byte ptr [edi + 0x1017] */
    SET_LO8(ecx, U8((edi + 0x1017u), 0));
    /* 119D1C: mov byte ptr [esi + 0x1017], cl */
    U8((esi + 0x1017u), 0) = (uint8_t)(LO8(ecx));
    /* 119D22: mov dl, byte ptr [edi + 0x1018] */
    SET_LO8(edx, U8((edi + 0x1018u), 0));
    /* 119D28: mov byte ptr [esi + 0x1018], dl */
    U8((esi + 0x1018u), 0) = (uint8_t)(LO8(edx));
    /* 119D2E: mov al, byte ptr [edi + 0x1019] */
    SET_LO8(eax, U8((edi + 0x1019u), 0));
    /* 119D34: mov byte ptr [esi + 0x1019], al */
    U8((esi + 0x1019u), 0) = (uint8_t)(LO8(eax));
    /* 119D3A: mov cl, byte ptr [edi + 0x101a] */
    SET_LO8(ecx, U8((edi + 0x101Au), 0));
    /* 119D40: mov byte ptr [esi + 0x101a], cl */
    U8((esi + 0x101Au), 0) = (uint8_t)(LO8(ecx));
    /* 119D46: mov dl, byte ptr [edi + 0x101b] */
    SET_LO8(edx, U8((edi + 0x101Bu), 0));
    /* 119D4C: mov byte ptr [esi + 0x101b], dl */
    U8((esi + 0x101Bu), 0) = (uint8_t)(LO8(edx));
    /* 119D52: mov al, byte ptr [edi + 0x101c] */
    SET_LO8(eax, U8((edi + 0x101Cu), 0));
    /* 119D58: mov byte ptr [esi + 0x101c], al */
    U8((esi + 0x101Cu), 0) = (uint8_t)(LO8(eax));
    /* 119D5E: mov cl, byte ptr [edi + 0x101d] */
    SET_LO8(ecx, U8((edi + 0x101Du), 0));
    /* 119D64: mov byte ptr [esi + 0x101d], cl */
    U8((esi + 0x101Du), 0) = (uint8_t)(LO8(ecx));
    /* 119D6A: mov dl, byte ptr [edi + 0x101e] */
    SET_LO8(edx, U8((edi + 0x101Eu), 0));
    /* 119D70: mov byte ptr [esi + 0x101e], dl */
    U8((esi + 0x101Eu), 0) = (uint8_t)(LO8(edx));
    /* 119D76: mov al, byte ptr [edi + 0x101f] */
    SET_LO8(eax, U8((edi + 0x101Fu), 0));
    /* 119D7C: mov byte ptr [esi + 0x101f], al */
    U8((esi + 0x101Fu), 0) = (uint8_t)(LO8(eax));
    /* 119D82: mov cl, byte ptr [edi + 0x1020] */
    SET_LO8(ecx, U8((edi + 0x1020u), 0));
    /* 119D88: mov byte ptr [esi + 0x1020], cl */
    U8((esi + 0x1020u), 0) = (uint8_t)(LO8(ecx));
    /* 119D8E: mov dl, byte ptr [edi + 0x1021] */
    SET_LO8(edx, U8((edi + 0x1021u), 0));
    /* 119D94: mov byte ptr [esi + 0x1021], dl */
    U8((esi + 0x1021u), 0) = (uint8_t)(LO8(edx));
    /* 119D9A: mov al, byte ptr [edi + 0x1022] */
    SET_LO8(eax, U8((edi + 0x1022u), 0));
    /* 119DA0: mov byte ptr [esi + 0x1022], al */
    U8((esi + 0x1022u), 0) = (uint8_t)(LO8(eax));
    /* 119DA6: mov cl, byte ptr [edi + 0x1023] */
    SET_LO8(ecx, U8((edi + 0x1023u), 0));
    /* 119DAC: mov byte ptr [esi + 0x1023], cl */
    U8((esi + 0x1023u), 0) = (uint8_t)(LO8(ecx));
    /* 119DB2: mov edx, dword ptr [edi + 0x1024] */
    edx = U32((edi + 0x1024u), 0);
    /* 119DB8: mov dword ptr [esi + 0x1024], edx */
    U32((esi + 0x1024u), 0) = (uint32_t)(edx);
    /* 119DBE: mov eax, dword ptr [edi + 0x1028] */
    eax = U32((edi + 0x1028u), 0);
    /* 119DC4: mov dword ptr [esi + 0x1028], eax */
    U32((esi + 0x1028u), 0) = (uint32_t)(eax);
    /* 119DCA: mov ecx, dword ptr [edi + 0x102c] */
    ecx = U32((edi + 0x102Cu), 0);
    /* 119DD0: mov dword ptr [esi + 0x102c], ecx */
    U32((esi + 0x102Cu), 0) = (uint32_t)(ecx);
    /* 119DD6: mov dl, byte ptr [edi + 0x1030] */
    SET_LO8(edx, U8((edi + 0x1030u), 0));
    /* 119DDC: mov byte ptr [esi + 0x1030], dl */
    U8((esi + 0x1030u), 0) = (uint8_t)(LO8(edx));
    /* 119DE2: mov al, byte ptr [edi + 0x1031] */
    SET_LO8(eax, U8((edi + 0x1031u), 0));
    /* 119DE8: mov byte ptr [esi + 0x1031], al */
    U8((esi + 0x1031u), 0) = (uint8_t)(LO8(eax));
    /* 119DEE: mov cl, byte ptr [edi + 0x1032] */
    SET_LO8(ecx, U8((edi + 0x1032u), 0));
    /* 119DF4: mov byte ptr [esi + 0x1032], cl */
    U8((esi + 0x1032u), 0) = (uint8_t)(LO8(ecx));
    /* 119DFA: mov dl, byte ptr [edi + 0x1033] */
    SET_LO8(edx, U8((edi + 0x1033u), 0));
    /* 119E00: mov byte ptr [esi + 0x1033], dl */
    U8((esi + 0x1033u), 0) = (uint8_t)(LO8(edx));
    /* 119E06: mov eax, esi */
    eax = esi;
    /* 119E08: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 119E09: mov esp, ebp */
    esp = ebp;
    /* 119E0B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 119E0C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
