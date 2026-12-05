/* 0x0001A110 — elevado automáticamente de 295 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00017560(void);
extern void fn_0002F480(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0001A110(uint32_t ecx)
{
    XB_COV(1199);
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
L_1A110: ;
    {   /*DIAG*/ extern void boot_log(const char *, ...); extern uint32_t xb_cnt; static unsigned dn; if (++dn < 4 || (dn & 0x3Fu) == 0) boot_log("DIAGMODO fn_0001A110 llamada#%u xb_cnt=%u", dn, xb_cnt); }
    /* 1A110: mov eax, dword ptr [0x3faa18] */
    eax = U32(0x003FAA18u, 0);
    /* 1A115: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1A117: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A118: mov esi, ecx */
    esi = ecx;
    /* 1A11A: mov byte ptr [0x5a3b09], 0 */
    U8(0x005A3B09u, 0) = (uint8_t)(0x0u);
    /* 1A121: jg 0x1a146 */
    if (CC_G(fl)) goto L_1A146;
    /* 1A123: mov eax, dword ptr [0x3faa14] */
    eax = U32(0x003FAA14u, 0);
    /* 1A128: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A129: mov ebx, 1 */
    ebx = 0x1u;
    /* 1A12E: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A130: je 0x1a138 */
    if (CC_E(fl)) goto L_1A138;
    /* 1A132: mov dword ptr [0x3faa14], ebx */
    U32(0x003FAA14u, 0) = (uint32_t)(ebx);
L_1A138: ;
    /* 1A138: mov ecx, esi */
    ecx = esi;
    /* 1A13A: call 0x17560 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017560)(ecx);
    /* 1A13F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1A141: jne 0x1a14a */
    if (CC_NE(fl)) goto L_1A14A;
    /* 1A143: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1A144: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1A145: ret  */
    goto Lret;
L_1A146: ;
    /* 1A146: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1A148: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1A149: ret  */
    goto Lret;
L_1A14A: ;
    /* 1A14A: movsx eax, byte ptr [0x4cfea8] */
    eax = SX8(U8(0x004CFEA8u, 0));
    /* 1A151: movsx ecx, byte ptr [eax + 0x4af105] */
    ecx = SX8(U8((eax + 0x4AF105u), 0));
    /* 1A158: movss xmm0, dword ptr [0x4ae5c0] */
    xm0.u[0] = U32(0x004AE5C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1A160: imul ecx, ecx, 0x188 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x188u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1A166: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A167: add ecx, 0x4aeae4 */
    ecx = lf_add(&fl, ecx, 0x4AEAE4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A16D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1A16F: mov edi, 0x4d6530 */
    edi = 0x4D6530u;
    /* 1A174: mov dword ptr [0x4cfe90], ecx */
    U32(0x004CFE90u, 0) = (uint32_t)(ecx);
    /* 1A17A: mov byte ptr [0x4cfeb0], bl */
    U8(0x004CFEB0u, 0) = (uint8_t)(LO8(ebx));
    /* 1A180: movss dword ptr [0x4cfeac], xmm0 */
    U32(0x004CFEACu, 0) = xm0.u[0];
    /* 1A188: mov byte ptr [0x4cfed4], 0 */
    U8(0x004CFED4u, 0) = (uint8_t)(0x0u);
    /* 1A18F: call 0x2f480 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0002F480)(edi, P_U32(esp, 0));
    esp += 4;
    /* 1A194: mov ecx, dword ptr [esi + 0x1b8] */
    ecx = U32((esi + 0x1B8u), 0);
    /* 1A19A: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1A19C: call dword ptr [edx + 0x28] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0x28u), 0))(ecx);
    /* 1A19F: movss xmm0, dword ptr [0x3a7d24] */
    xm0.u[0] = U32(0x003A7D24u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1A1A7: movss dword ptr [0x54fd08], xmm0 */
    U32(0x0054FD08u, 0) = xm0.u[0];
    /* 1A1AF: movss xmm0, dword ptr [0x3892c8] */
    xm0.u[0] = U32(0x003892C8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1A1B7: movss dword ptr [0x54fd0c], xmm0 */
    U32(0x0054FD0Cu, 0) = xm0.u[0];
    /* 1A1BF: movss xmm0, dword ptr [0x54fe58] */
    xm0.u[0] = U32(0x0054FE58u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1A1C7: movss dword ptr [0x54fd10], xmm0 */
    U32(0x0054FD10u, 0) = xm0.u[0];
    /* 1A1CF: movss xmm0, dword ptr [0x54fe54] */
    xm0.u[0] = U32(0x0054FE54u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1A1D7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1A1D8: mov dword ptr [0x54fe34], eax */
    U32(0x0054FE34u, 0) = (uint32_t)(eax);
    /* 1A1DD: mov dword ptr [0x54fe30], ebx */
    U32(0x0054FE30u, 0) = (uint32_t)(ebx);
    /* 1A1E3: mov dword ptr [0x40e4f8], ebx */
    U32(0x0040E4F8u, 0) = (uint32_t)(ebx);
    /* 1A1E9: mov al, bl */
    SET_LO8(eax, LO8(ebx));
    /* 1A1EB: movss dword ptr [0x54fd14], xmm0 */
    U32(0x0054FD14u, 0) = xm0.u[0];
    /* 1A1F3: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1A1F6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1A1F7: movss dword ptr [0x54fd78], xmm0 */
    U32(0x0054FD78u, 0) = xm0.u[0];
    /* 1A1FF: movss dword ptr [0x54fd7c], xmm0 */
    U32(0x0054FD7Cu, 0) = xm0.u[0];
    /* 1A207: movss dword ptr [0x54fd80], xmm0 */
    U32(0x0054FD80u, 0) = xm0.u[0];
    /* 1A20F: movss dword ptr [0x54fd84], xmm0 */
    U32(0x0054FD84u, 0) = xm0.u[0];
    /* 1A217: mov dword ptr [0x4d4610], 0x35b0f871 */
    U32(0x004D4610u, 0) = (uint32_t)(0x35B0F871u);
    /* 1A221: mov dword ptr [0x4d4614], 0x94413fc0 */
    U32(0x004D4614u, 0) = (uint32_t)(0x94413FC0u);
    /* 1A22B: mov dword ptr [0x4d5750], 0 */
    { extern int xb_race_clock(void); U32(0x004D5750u, 0) = (uint32_t)(xb_race_clock() ? 1u : 0u); }      /* race_clock.on: modo del simulador 1 = pasos de 1/60 s según el reloj real (idea de Takedawn BO-159: a < 60 fps el juego iba a cámara lenta) */
    /* 1A235: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1A236: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
