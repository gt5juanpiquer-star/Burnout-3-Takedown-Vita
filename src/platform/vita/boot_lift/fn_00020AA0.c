/* 0x00020AA0 — elevado automáticamente de 287 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_000173D0(void);
extern void fn_00017560(void);
extern void fn_0002F480(void);
extern void fn_0002F580(void);
extern void fn_00053900(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00020AA0(uint32_t ecx)
{
    XB_COV(1257);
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
L_20AA0: ;
    /* 20AA0: mov eax, dword ptr [0x3faa18] */
    eax = U32(0x003FAA18u, 0);
    /* 20AA5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20AA7: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AA8: mov ebp, ecx */
    ebp = ecx;
    /* 20AAA: mov byte ptr [0x5a3b09], 0 */
    U8(0x005A3B09u, 0) = (uint8_t)(0x0u);
    /* 20AB1: jg 0x20ad6 */
    if (CC_G(fl)) goto L_20AD6;
    /* 20AB3: mov eax, dword ptr [0x3faa14] */
    eax = U32(0x003FAA14u, 0);
    /* 20AB8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AB9: mov esi, 2 */
    esi = 0x2u;
    /* 20ABE: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 20AC0: je 0x20ac8 */
    if (CC_E(fl)) goto L_20AC8;
    /* 20AC2: mov dword ptr [0x3faa14], esi */
    U32(0x003FAA14u, 0) = (uint32_t)(esi);
L_20AC8: ;
    /* 20AC8: mov ecx, ebp */
    ecx = ebp;
    /* 20ACA: call 0x17560 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017560)(ecx);
    /* 20ACF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 20AD1: jne 0x20ada */
    if (CC_NE(fl)) goto L_20ADA;
    /* 20AD3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20AD4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 20AD5: ret  */
    goto Lret;
L_20AD6: ;
    /* 20AD6: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 20AD8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 20AD9: ret  */
    goto Lret;
L_20ADA: ;
    /* 20ADA: movsx eax, byte ptr [0x4cfea8] */
    eax = SX8(U8(0x004CFEA8u, 0));
    /* 20AE1: movsx ecx, byte ptr [eax + 0x4af105] */
    ecx = SX8(U8((eax + 0x4AF105u), 0));
    /* 20AE8: movss xmm0, dword ptr [0x4ae5c0] */
    xm0.u[0] = U32(0x004AE5C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 20AF0: imul ecx, ecx, 0x188 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x188u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 20AF6: movsx edx, byte ptr [0x4cfecc] */
    edx = SX8(U8(0x004CFECCu, 0));
    /* 20AFD: add ecx, 0x4aeae4 */
    ecx = lf_add(&fl, ecx, 0x4AEAE4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B03: movss dword ptr [0x4cfeac], xmm0 */
    U32(0x004CFEACu, 0) = xm0.u[0];
    /* 20B0B: mov dword ptr [0x4cfe90], ecx */
    U32(0x004CFE90u, 0) = (uint32_t)(ecx);
    /* 20B11: movsx eax, byte ptr [edx + 0x4af105] */
    eax = SX8(U8((edx + 0x4AF105u), 0));
    /* 20B18: imul eax, eax, 0x188 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x188u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 20B1E: add eax, 0x4aeae4 */
    eax = lf_add(&fl, eax, 0x4AEAE4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B23: mov dword ptr [0x4cfeb4], eax */
    U32(0x004CFEB4u, 0) = (uint32_t)(eax);
    /* 20B28: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 20B2D: mov byte ptr [0x4cfeb0], 1 */
    U8(0x004CFEB0u, 0) = (uint8_t)(0x1u);
    /* 20B34: movss dword ptr [0x4cfeac], xmm0 */
    U32(0x004CFEACu, 0) = xm0.u[0];
    /* 20B3C: mov byte ptr [0x4cfed4], 1 */
    U8(0x004CFED4u, 0) = (uint8_t)(0x1u);
    /* 20B43: movss dword ptr [0x4cfed0], xmm0 */
    U32(0x004CFED0u, 0) = xm0.u[0];
    /* 20B4B: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 20B50: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 20B52: je 0x20b64 */
    if (CC_E(fl)) goto L_20B64;
    /* 20B54: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B55: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 20B57: mov edi, 0x4d6530 */
    edi = 0x4D6530u;
    /* 20B5C: call 0x2f480 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0002F480)(edi, P_U32(esp, 0));
    esp += 4;
    /* 20B61: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 20B62: jmp 0x20b73 */
    goto L_20B73;
L_20B64: ;
    /* 20B64: mov esi, 0x4d6530 */
    esi = 0x4D6530u;
    /* 20B69: call 0x2f580 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0002F580)(esi);
    /* 20B6E: mov esi, 2 */
    esi = 0x2u;
L_20B73: ;
    /* 20B73: mov ecx, dword ptr [ebp + 0x1b8] */
    ecx = U32((ebp + 0x1B8u), 0);
    /* 20B79: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 20B7B: call dword ptr [edx + 0x28] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0x28u), 0))(ecx);
    /* 20B7E: mov dword ptr [0x54fe34], eax */
    U32(0x0054FE34u, 0) = (uint32_t)(eax);
    /* 20B83: mov ecx, esi */
    ecx = esi;
    /* 20B85: mov eax, 0x54fcc0 */
    eax = 0x54FCC0u;
    /* 20B8A: call 0x53900 */
    xb_pila_sp = esp - 16;
    (void)((uint32_t (*)(uint32_t, uint32_t))fn_00053900)(eax, ecx);      /* EAXT: fn_00053900 no escribe EAX en x86 (17-nov) */
    /* 20B8F: mov dword ptr [0x40e4f8], esi */
    U32(0x0040E4F8u, 0) = (uint32_t)(esi);
    /* 20B95: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20B96: mov dword ptr [0x4d4610], 0x35b0f871 */
    U32(0x004D4610u, 0) = (uint32_t)(0x35B0F871u);
    /* 20BA0: mov dword ptr [0x4d4614], 0x94413fc0 */
    U32(0x004D4614u, 0) = (uint32_t)(0x94413FC0u);
    /* 20BAA: mov byte ptr [0x4d574d], 1 */
    U8(0x004D574Du, 0) = (uint8_t)(0x1u);
    /* 20BB1: mov dword ptr [0x4d5750], 0 */
    U32(0x004D5750u, 0) = (uint32_t)(0x0u);
    /* 20BBB: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 20BBD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 20BBE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
