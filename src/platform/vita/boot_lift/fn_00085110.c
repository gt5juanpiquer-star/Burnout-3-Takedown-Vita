/* 0x00085110 — elevado automáticamente de 357 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00063870(void);
extern void fn_000B98C0(void);
extern void fn_000C95E0(void);
extern void fn_000D3EE0(void);
extern void fn_000D4AF0(void);
extern void fn_000EF570(void);
extern void fn_000EFA00(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u)(uint32_t, uint32_t, float, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00085110(uint32_t eax)
{
    XB_COV(2085);
    { extern void boot_log(const char *, ...); static unsigned nl; if (nl++ < 4 || (nl % 5000) == 0) boot_log("FNLOG3 fn_00085110 #%u 4D4604=%X 557E24=%X", nl, U32(0x4D4604,0), U32(0x557E24,0)); }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_85110: ;
    /* 85110: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 85111: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 85112: mov esi, eax */
    esi = eax;
    /* 85114: mov eax, dword ptr [0x557e30] */
    eax = U32(0x00557E30u, 0);
    /* 85119: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 8511B: cmp eax, 0x55a34c */
    (void)lf_sub(&fl, eax, 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 85120: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 85121: jne 0x85133 */
    if (CC_NE(fl)) goto L_85133;
    /* 85123: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 85128: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 8512D: mov byte ptr [0x55963d], bl */
    U8(0x0055963Du, 0) = (uint8_t)(LO8(ebx));
L_85133: ;
    /* 85133: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 85136: mov dword ptr [0x557e30], esi */
    U32(0x00557E30u, 0) = (uint32_t)(esi);
    /* 8513C: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 85142: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 8514A: movss xmm1, dword ptr [0x399080] */
    xm1.u[0] = U32(0x00399080u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 85152: mov edx, 2 */
    edx = 0x2u;
    /* 85157: mov dword ptr [0x557e24], edx */
    U32(0x00557E24u, 0) = (uint32_t)(edx);
    /* 8515D: mov word ptr [esi + 4], bx */
    U16((esi + 0x4u), 0) = (uint16_t)(LO16(ebx));
    /* 85161: mov word ptr [esi + 6], dx */
    U16((esi + 0x6u), 0) = (uint16_t)(LO16(edx));
    /* 85165: mov edi, dword ptr [0x4d56ec] */
    edi = U32(0x004D56ECu, 0);
    /* 8516B: mov edi, dword ptr [edi + 0xc] */
    edi = U32((edi + 0xCu), 0);
    /* 8516E: mov edi, dword ptr [edi + 0x25f8] */
    edi = U32((edi + 0x25F8u), 0);
    /* 85174: lea eax, [esi + 4] */
    eax = (esi + 0x4u);
    /* 85177: lea ecx, [esi + 8] */
    ecx = (esi + 0x8u);
    /* 8517A: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* 8517C: mov dword ptr [ecx + 8], 0x3eb3a4 */
    U32((ecx + 0x8u), 0) = (uint32_t)(0x3EB3A4u);
    /* 85183: mov byte ptr [ecx + 0xc], dl */
    U8((ecx + 0xCu), 0) = (uint8_t)(LO8(edx));
    /* 85186: mov byte ptr [ecx + 0xd], 4 */
    U8((ecx + 0xDu), 0) = (uint8_t)(0x4u);
    /* 8518A: mov byte ptr [ecx + 0xe], bl */
    U8((ecx + 0xEu), 0) = (uint8_t)(LO8(ebx));
    /* 8518D: mov dword ptr [ecx + 0x10], ebx */
    U32((ecx + 0x10u), 0) = (uint32_t)(ebx);
    /* 85190: mov dword ptr [ecx + 4], ebx */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebx);
    /* 85193: mov edi, dword ptr [0x4d56ec] */
    edi = U32(0x004D56ECu, 0);
    /* 85199: mov edi, dword ptr [edi + 0xc] */
    edi = U32((edi + 0xCu), 0);
    /* 8519C: mov edi, dword ptr [edi + 0x25fc] */
    edi = U32((edi + 0x25FCu), 0);
    /* 851A2: mov dword ptr [esi + 0x1c], edi */
    U32((esi + 0x1Cu), 0) = (uint32_t)(edi);
    /* 851A5: mov dword ptr [esi + 0x24], 0x3eb3ac */
    U32((esi + 0x24u), 0) = (uint32_t)(0x3EB3ACu);
    /* 851AC: mov byte ptr [esi + 0x28], dl */
    U8((esi + 0x28u), 0) = (uint8_t)(LO8(edx));
    /* 851AF: mov byte ptr [esi + 0x29], 4 */
    U8((esi + 0x29u), 0) = (uint8_t)(0x4u);
    /* 851B3: mov byte ptr [esi + 0x2a], bl */
    U8((esi + 0x2Au), 0) = (uint8_t)(LO8(ebx));
    /* 851B6: mov dword ptr [esi + 0x2c], ebx */
    U32((esi + 0x2Cu), 0) = (uint32_t)(ebx);
    /* 851B9: mov dword ptr [esi + 0x20], ebx */
    U32((esi + 0x20u), 0) = (uint32_t)(ebx);
    /* 851BC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 851BD: mov esi, 0x550e8c */
    esi = 0x550E8Cu;
    /* 851C2: call 0xef570 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u)fn_000EF570)(eax, esi, xm1.f[0], P_U32(esp, 0));
    esp += 4;
    /* 851C7: mov eax, dword ptr [0x550e9c] */
    eax = U32(0x00550E9Cu, 0);
    /* 851CC: mov al, byte ptr [eax + 0xd] */
    SET_LO8(eax, U8((eax + 0xDu), 0));
    /* 851CF: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 851D1: je 0x851f2 */
    if (CC_E(fl)) goto L_851F2;
    /* 851D3: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 851D5: je 0x851f2 */
    if (CC_E(fl)) goto L_851F2;
    /* 851D7: movsx edx, byte ptr [0x4ae59b] */
    edx = SX8(U8(0x004AE59Bu, 0));
    /* 851DE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 851DF: movzx ecx, al */
    ecx = LO8(eax);
    /* 851E2: movss xmm5, dword ptr [ecx*4 + 0x5724b4] */
    xm5.u[0] = U32((ecx * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 851EB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 851EC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 851ED: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_851F2: ;
    /* 851F2: mov eax, dword ptr [0x550e9c] */
    eax = U32(0x00550E9Cu, 0);
    /* 851F7: mov al, byte ptr [eax + 0x21] */
    SET_LO8(eax, U8((eax + 0x21u), 0));
    /* 851FA: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 851FC: je 0x85227 */
    if (CC_E(fl)) goto L_85227;
    /* 851FE: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 85200: je 0x85227 */
    if (CC_E(fl)) goto L_85227;
    /* 85202: movzx ecx, al */
    ecx = LO8(eax);
    /* 85205: mov al, byte ptr [0x4ae59c] */
    SET_LO8(eax, U8(0x004AE59Cu, 0));
    /* 8520A: movss xmm5, dword ptr [ecx*4 + 0x5724b4] */
    xm5.u[0] = U32((ecx * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 85213: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 85215: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 85217: setne dl */
    SET_LO8(edx, (CC_NE(fl) ? 1u : 0u));
    /* 8521A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8521B: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 8521D: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* 85222: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_85227: ;
    /* 85227: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 8522C: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 8522F: mov edx, dword ptr [ecx + 0x25f4] */
    edx = U32((ecx + 0x25F4u), 0);
    /* 85235: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 85236: mov eax, 0xe */
    eax = 0xEu;
    /* 8523B: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 85240: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 85245: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 85246: push 0x5502f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5502F0u;
    /* 8524B: call 0xb98c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B98C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* 85250: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 85251: push 0x10a */
    esp -= 4;
    P_U32(esp, 0) = 0x10Au;
    /* 85256: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 8525B: mov edx, 0xf */
    edx = 0xFu;
    /* 85260: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 85265: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 8526A: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 8526F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 85270: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 85271: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 85273: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 85274: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
