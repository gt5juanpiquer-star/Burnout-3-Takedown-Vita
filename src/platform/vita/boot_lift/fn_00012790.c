/* 0x00012790 — elevado automáticamente de 406 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
extern void fn_00017560(void);
typedef float (*lfs_float_u)(uint32_t);

uint32_t fn_00012790(uint32_t ecx)
{
    XB_COV(1117);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_12790: ;
    /* 12790: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12791: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12792: mov esi, ecx */
    esi = ecx;
    /* 12794: mov eax, dword ptr [esi + 0x244] */
    eax = U32((esi + 0x244u), 0);
    /* 1279A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1279B: mov ebx, 0 */
    ebx = 0x0u;
    /* 127A0: je 0x127b2 */
    if (CC_E(fl)) goto L_127B2;
    /* 127A2: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 127A3: je 0x128c4 */
    if (CC_E(fl)) goto L_128C4;
    /* 127A9: sub eax, 0x16 */
    eax = lf_sub(&fl, eax, 0x16u, 0xFFFFFFFFu, 0x80000000u);
    /* 127AC: jne 0x1291c */
    if (CC_NE(fl)) goto L_1291C;
L_127B2: ;
    /* 127B2: cmp dword ptr [0x3faa18], ebx */
    (void)lf_sub(&fl, U32(0x003FAA18u, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 127B8: jg 0x12921 */
    if (CC_G(fl)) goto L_12921;
    /* 127BE: mov eax, dword ptr [0x3faa14] */
    eax = U32(0x003FAA14u, 0);
    /* 127C3: mov ecx, 1 */
    ecx = 0x1u;
    /* 127C8: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 127CA: je 0x127d2 */
    if (CC_E(fl)) goto L_127D2;
    /* 127CC: mov dword ptr [0x3faa14], ecx */
    U32(0x003FAA14u, 0) = (uint32_t)(ecx);
L_127D2: ;
    /* 127D2: cmp dword ptr [0x4a2030], ebx */
    (void)lf_sub(&fl, U32(0x004A2030u, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 127D8: mov eax, 2 */
    eax = 0x2u;
    /* 127DD: mov dword ptr [esi + 0x244], eax */
    U32((esi + 0x244u), 0) = (uint32_t)(eax);
    /* 127E3: mov byte ptr [0x4cfeb0], bl */
    U8(0x004CFEB0u, 0) = (uint8_t)(LO8(ebx));
    /* 127E9: mov byte ptr [0x4cfed4], bl */
    U8(0x004CFED4u, 0) = (uint8_t)(LO8(ebx));
    /* 127EF: jne 0x12811 */
    if (CC_NE(fl)) goto L_12811;
    /* 127F1: movss xmm0, dword ptr [0x3a7d10] */
    xm0.u[0] = U32(0x003A7D10u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 127F9: movss dword ptr [esi + 0x220], xmm0 */
    U32((esi + 0x220u), 0) = xm0.u[0];
    /* 12801: movss xmm0, dword ptr [0x3b1eb0] */
    xm0.u[0] = U32(0x003B1EB0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12809: movss dword ptr [esi + 0x224], xmm0 */
    U32((esi + 0x224u), 0) = xm0.u[0];
L_12811: ;
    /* 12811: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 12814: movss xmm1, dword ptr [0x3b1a54] */
    xm1.u[0] = U32(0x003B1A54u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1281C: movss dword ptr [esi + 0x22c], xmm1 */
    U32((esi + 0x22Cu), 0) = xm1.u[0];
    /* 12824: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1282C: movss dword ptr [esi + 0x228], xmm0 */
    U32((esi + 0x228u), 0) = xm0.u[0];
    /* 12834: mov dword ptr [esi + 0x238], ebx */
    U32((esi + 0x238u), 0) = (uint32_t)(ebx);
    /* 1283A: mov dword ptr [esi + 0x23c], ecx */
    U32((esi + 0x23Cu), 0) = (uint32_t)(ecx);
    /* 12840: movss dword ptr [esi + 0x240], xmm1 */
    U32((esi + 0x240u), 0) = xm1.u[0];
    /* 12848: mov dword ptr [esi + 0x248], eax */
    U32((esi + 0x248u), 0) = (uint32_t)(eax);
    /* 1284E: movss dword ptr [esi + 0x260], xmm1 */
    U32((esi + 0x260u), 0) = xm1.u[0];
    /* 12856: movss dword ptr [esi + 0x264], xmm0 */
    U32((esi + 0x264u), 0) = xm0.u[0];
    /* 1285E: movss dword ptr [esi + 0x268], xmm0 */
    U32((esi + 0x268u), 0) = xm0.u[0];
    /* 12866: movss dword ptr [esi + 0x270], xmm0 */
    U32((esi + 0x270u), 0) = xm0.u[0];
    /* 1286E: movss dword ptr [esi + 0x274], xmm1 */
    U32((esi + 0x274u), 0) = xm1.u[0];
    /* 12876: movss dword ptr [esi + 0x278], xmm0 */
    U32((esi + 0x278u), 0) = xm0.u[0];
    /* 1287E: movss dword ptr [esi + 0x280], xmm0 */
    U32((esi + 0x280u), 0) = xm0.u[0];
    /* 12886: movss dword ptr [esi + 0x284], xmm0 */
    U32((esi + 0x284u), 0) = xm0.u[0];
    /* 1288E: movss dword ptr [esi + 0x288], xmm1 */
    U32((esi + 0x288u), 0) = xm1.u[0];
    /* 12896: mov dword ptr [esi + 0x254], ebx */
    U32((esi + 0x254u), 0) = (uint32_t)(ebx);
    /* 1289C: movss dword ptr [esi + 0x250], xmm0 */
    U32((esi + 0x250u), 0) = xm0.u[0];
    /* 128A4: mov dword ptr [esi + 0x294], ebx */
    U32((esi + 0x294u), 0) = (uint32_t)(ebx);
    /* 128AA: movss dword ptr [esi + 0x290], xmm0 */
    U32((esi + 0x290u), 0) = xm0.u[0];
    /* 128B2: mov byte ptr [esi + 0x24d], bl */
    U8((esi + 0x24Du), 0) = (uint8_t)(LO8(ebx));
    /* 128B8: mov byte ptr [esi + 0x24c], bl */
    U8((esi + 0x24Cu), 0) = (uint8_t)(LO8(ebx));
    /* 128BE: mov byte ptr [esi + 0x234], bl */
    U8((esi + 0x234u), 0) = (uint8_t)(LO8(ebx));
L_128C4: ;
    /* 128C4: mov ecx, esi */
    ecx = esi;
    /* 128C6: call 0x17560 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u)fn_00017560)(ecx); xm0.f[0] = xb_xm0_ret; }
    /* 128CB: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 128CE: mov byte ptr [esi + 0x230], bl */
    U8((esi + 0x230u), 0) = (uint8_t)(LO8(ebx));
    /* 128D4: mov byte ptr [esi + 0x231], bl */
    U8((esi + 0x231u), 0) = (uint8_t)(LO8(ebx));
    /* 128DA: mov byte ptr [esi + 0x232], bl */
    U8((esi + 0x232u), 0) = (uint8_t)(LO8(ebx));
    /* 128E0: mov byte ptr [esi + 0x233], bl */
    U8((esi + 0x233u), 0) = (uint8_t)(LO8(ebx));
    /* 128E6: mov byte ptr [esi + 0x234], bl */
    U8((esi + 0x234u), 0) = (uint8_t)(LO8(ebx));
    /* 128EC: movss dword ptr [esi + 0x320], xmm0 */
    U32((esi + 0x320u), 0) = xm0.u[0];
    /* 128F4: movss dword ptr [esi + 0x324], xmm0 */
    U32((esi + 0x324u), 0) = xm0.u[0];
    /* 128FC: movss dword ptr [esi + 0x328], xmm0 */
    U32((esi + 0x328u), 0) = xm0.u[0];
    /* 12904: movss dword ptr [esi + 0x32c], xmm0 */
    U32((esi + 0x32Cu), 0) = xm0.u[0];
    /* 1290C: movss dword ptr [esi + 0x330], xmm0 */
    U32((esi + 0x330u), 0) = xm0.u[0];
    /* 12914: movss dword ptr [esi + 0x334], xmm0 */
    U32((esi + 0x334u), 0) = xm0.u[0];
L_1291C: ;
    /* 1291C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1291D: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1291F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 12920: ret  */
    goto Lret;
L_12921: ;
    /* 12921: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 12922: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 12924: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 12925: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
