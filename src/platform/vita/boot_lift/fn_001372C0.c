/* 0x001372C0 — elevado automáticamente de 544 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — loaded by `FUN_00136F80` out of `sound\generic.awd`. || The racecar boost chain is not: `FUN_00136F80` loads ASCII literals and packs */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0013DF00(void);
extern void fn_001AEE40(void);
extern void fn_001CA210(void);
extern void fn_001FB490(void);
extern void fn_001FB4D0(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint64_t (*lfs_uint64_t_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_001372C0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(3168);
    const uint32_t this0_ = ecx;
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1372C0: ;
    /* 1372C0: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1372C3: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1372CB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1372CC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1372CD: mov esi, ecx */
    esi = ecx;
    /* 1372CF: mov eax, 0x3ad7c8 */
    eax = 0x3AD7C8u;
    /* 1372D4: movss dword ptr [esi + 0x9c], xmm0 */
    U32((esi + 0x9Cu), 0) = xm0.u[0];
    /* 1372DC: call 0x1aee40 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u)fn_001AEE40)(eax); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 1372E1: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 1372E5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1372E7: lea ebx, [esp + 0xc] */
    ebx = (esp + 0xCu);
    /* 1372EB: mov eax, 0x40bbc4 */
    eax = 0x40BBC4u;
    /* 1372F0: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 1372F4: call 0x1ca210 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001CA210)(eax, ebx, P_U32(esp, 0));
    esp += 4;
    /* 1372F9: mov dword ptr [esi + 0xa4], eax */
    U32((esi + 0xA4u), 0) = (uint32_t)(eax);
    /* 1372FF: mov eax, 0x3ad7c0 */
    eax = 0x3AD7C0u;
    /* 137304: call 0x1aee40 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u)fn_001AEE40)(eax); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 137309: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 13730D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 13730F: lea ebx, [esp + 0xc] */
    ebx = (esp + 0xCu);
    /* 137313: mov eax, 0x40bbc4 */
    eax = 0x40BBC4u;
    /* 137318: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 13731C: call 0x1ca210 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001CA210)(eax, ebx, P_U32(esp, 0));
    esp += 4;
    /* 137321: mov dword ptr [esi + 0xa8], eax */
    U32((esi + 0xA8u), 0) = (uint32_t)(eax);
    /* 137327: mov eax, 0x3ad7b8 */
    eax = 0x3AD7B8u;
    /* 13732C: call 0x1aee40 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u)fn_001AEE40)(eax); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 137331: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 137335: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 137337: lea ebx, [esp + 0xc] */
    ebx = (esp + 0xCu);
    /* 13733B: mov eax, 0x40bbc4 */
    eax = 0x40BBC4u;
    /* 137340: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 137344: call 0x1ca210 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001CA210)(eax, ebx, P_U32(esp, 0));
    esp += 4;
    /* 137349: mov dword ptr [esi + 0xac], eax */
    U32((esi + 0xACu), 0) = (uint32_t)(eax);
    /* 13734F: mov eax, 0x3ad7ac */
    eax = 0x3AD7ACu;
    /* 137354: call 0x1aee40 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u)fn_001AEE40)(eax); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 137359: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 13735D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 13735F: lea ebx, [esp + 0xc] */
    ebx = (esp + 0xCu);
    /* 137363: mov eax, 0x40bbc4 */
    eax = 0x40BBC4u;
    /* 137368: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 13736C: call 0x1ca210 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001CA210)(eax, ebx, P_U32(esp, 0));
    esp += 4;
    /* 137371: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 137373: mov dword ptr [esi + 0xb0], eax */
    U32((esi + 0xB0u), 0) = (uint32_t)(eax);
    /* 137379: mov dword ptr [esi + 0xbc], ebx */
    U32((esi + 0xBCu), 0) = (uint32_t)(ebx);
    /* 13737F: mov byte ptr [esi + 0xc4], 1 */
    U8((esi + 0xC4u), 0) = (uint8_t)(0x1u);
    /* 137386: cmp byte ptr [0x40b6e4], bl */
    (void)lf_sub(&fl, U8(0x0040B6E4u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 13738C: je 0x1373b5 */
    if (CC_E(fl)) goto L_1373B5;
    /* 13738E: cmp byte ptr [0x4a2184], bl */
    (void)lf_sub(&fl, U8(0x004A2184u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 137394: jne 0x1373b5 */
    if (CC_NE(fl)) goto L_1373B5;
    /* 137396: movss xmm0, dword ptr [0x47a280] */
    xm0.u[0] = U32(0x0047A280u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 13739E: mulss xmm0, dword ptr [0x3b1c7c] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1C7Cu, 0);
    /* 1373A6: movss dword ptr [0x47a280], xmm0 */
    U32(0x0047A280u, 0) = xm0.u[0];
    /* 1373AE: mov byte ptr [0x4a2184], 1 */
    U8(0x004A2184u, 0) = (uint8_t)(0x1u);
L_1373B5: ;
    /* 1373B5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1373B6: mov edi, dword ptr [esi + 0x78] */
    edi = U32((esi + 0x78u), 0);
    /* 1373B9: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1373BB: je 0x1373e7 */
    if (CC_E(fl)) goto L_1373E7;
    /* 1373BD: mov eax, dword ptr [edi + 0xc] */
    eax = U32((edi + 0xCu), 0);
    /* 1373C0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1373C1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1373C2: call 0x1fb490 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001FB490)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1373C7: mov ecx, dword ptr [edi + 0xc] */
    ecx = U32((edi + 0xCu), 0);
    /* 1373CA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1373CB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1373CC: call 0x1fb4d0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001FB4D0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1373D1: mov al, byte ptr [edi + 0x37] */
    SET_LO8(eax, U8((edi + 0x37u), 0));
    /* 1373D4: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1373D7: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1373DA: and al, 1 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u));
    /* 1373DC: mov byte ptr [edi + 0x34], bl */
    U8((edi + 0x34u), 0) = (uint8_t)(LO8(ebx));
    /* 1373DF: movss dword ptr [edi + 0x30], xmm0 */
    U32((edi + 0x30u), 0) = xm0.u[0];
    /* 1373E4: mov byte ptr [edi + 0x37], al */
    U8((edi + 0x37u), 0) = (uint8_t)(LO8(eax));
L_1373E7: ;
    /* 1373E7: mov edi, dword ptr [esi + 0x74] */
    edi = U32((esi + 0x74u), 0);
    /* 1373EA: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1373EC: mov dword ptr [esi + 0x78], ebx */
    U32((esi + 0x78u), 0) = (uint32_t)(ebx);
    /* 1373EF: je 0x13741b */
    if (CC_E(fl)) goto L_13741B;
    /* 1373F1: mov edx, dword ptr [edi + 0xc] */
    edx = U32((edi + 0xCu), 0);
    /* 1373F4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1373F5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1373F6: call 0x1fb490 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001FB490)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1373FB: mov eax, dword ptr [edi + 0xc] */
    eax = U32((edi + 0xCu), 0);
    /* 1373FE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1373FF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 137400: call 0x1fb4d0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001FB4D0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 137405: mov al, byte ptr [edi + 0x37] */
    SET_LO8(eax, U8((edi + 0x37u), 0));
    /* 137408: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 13740B: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 13740E: and al, 1 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u));
    /* 137410: mov byte ptr [edi + 0x34], bl */
    U8((edi + 0x34u), 0) = (uint8_t)(LO8(ebx));
    /* 137413: movss dword ptr [edi + 0x30], xmm0 */
    U32((edi + 0x30u), 0) = xm0.u[0];
    /* 137418: mov byte ptr [edi + 0x37], al */
    U8((edi + 0x37u), 0) = (uint8_t)(LO8(eax));
L_13741B: ;
    /* 13741B: mov edi, dword ptr [esi + 0x80] */
    edi = U32((esi + 0x80u), 0);
    /* 137421: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 137423: mov dword ptr [esi + 0x78], ebx */
    U32((esi + 0x78u), 0) = (uint32_t)(ebx);
    /* 137426: mov dword ptr [esi + 0x7c], ebx */
    U32((esi + 0x7Cu), 0) = (uint32_t)(ebx);
    /* 137429: je 0x137455 */
    if (CC_E(fl)) goto L_137455;
    /* 13742B: mov ecx, dword ptr [edi + 0xc] */
    ecx = U32((edi + 0xCu), 0);
    /* 13742E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13742F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 137430: call 0x1fb490 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001FB490)(P_U32(esp, 0), P_U32(esp, 4));
    /* 137435: mov edx, dword ptr [edi + 0xc] */
    edx = U32((edi + 0xCu), 0);
    /* 137438: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 137439: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13743A: call 0x1fb4d0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001FB4D0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 13743F: mov al, byte ptr [edi + 0x37] */
    SET_LO8(eax, U8((edi + 0x37u), 0));
    /* 137442: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 137445: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 137448: and al, 1 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u));
    /* 13744A: mov byte ptr [edi + 0x34], bl */
    U8((edi + 0x34u), 0) = (uint8_t)(LO8(ebx));
    /* 13744D: movss dword ptr [edi + 0x30], xmm0 */
    U32((edi + 0x30u), 0) = xm0.u[0];
    /* 137452: mov byte ptr [edi + 0x37], al */
    U8((edi + 0x37u), 0) = (uint8_t)(LO8(eax));
L_137455: ;
    /* 137455: mov eax, dword ptr [esi + 0x84] */
    eax = U32((esi + 0x84u), 0);
    /* 13745B: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 13745D: mov dword ptr [esi + 0x80], ebx */
    U32((esi + 0x80u), 0) = (uint32_t)(ebx);
    /* 137463: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 137464: je 0x137487 */
    if (CC_E(fl)) goto L_137487;
    /* 137466: mov cl, byte ptr [eax + 0x37] */
    SET_LO8(ecx, U8((eax + 0x37u), 0));
    /* 137469: movss xmm0, dword ptr [0x3a6d84] */
    xm0.u[0] = U32(0x003A6D84u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 137471: or cl, 4 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) | 0x4u, 0xFFu, 0x80u));
    /* 137474: mov byte ptr [eax + 0x37], cl */
    U8((eax + 0x37u), 0) = (uint8_t)(LO8(ecx));
    /* 137477: movss dword ptr [eax + 0x28], xmm0 */
    U32((eax + 0x28u), 0) = xm0.u[0];
    /* 13747C: movss dword ptr [eax + 0x24], xmm0 */
    U32((eax + 0x24u), 0) = xm0.u[0];
    /* 137481: mov dword ptr [esi + 0x84], ebx */
    U32((esi + 0x84u), 0) = (uint32_t)(ebx);
L_137487: ;
    /* 137487: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 13748A: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 13748D: mov dword ptr [esi + 0x88], eax */
    U32((esi + 0x88u), 0) = (uint32_t)(eax);
    /* 137493: mov dword ptr [esi + 0x8c], eax */
    U32((esi + 0x8Cu), 0) = (uint32_t)(eax);
    /* 137499: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13749A: mov ebx, 0x39c1d8 */
    ebx = 0x39C1D8u;
    /* 13749F: mov eax, 0x40bbc4 */
    eax = 0x40BBC4u;
    /* 1374A4: movss dword ptr [esi + 0x98], xmm0 */
    U32((esi + 0x98u), 0) = xm0.u[0];
    /* 1374AC: call 0x1ca210 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001CA210)(eax, ebx, P_U32(esp, 0));
    esp += 4;
    /* 1374B1: mov dword ptr [esi + 0xa0], eax */
    U32((esi + 0xA0u), 0) = (uint32_t)(eax);
    /* 1374B7: mov eax, dword ptr [esi + 0x70] */
    eax = U32((esi + 0x70u), 0);
    /* 1374BA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1374BC: jne 0x1374cf */
    if (CC_NE(fl)) goto L_1374CF;
    /* 1374BE: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 1374C2: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 1374C6: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    if (eax < 0x10000u || eax >= 0x00400000u) { static unsigned nb_; if (nb_++ < 6) { extern void boot_log(const char *, ...); uint32_t q_; boot_log("B1372C0 objeto invalido esi=%X [esi]=%X [esi+4]=%X [esi+8]=%X this0=%X", esi, eax, U32(esi,4), U32(esi,8), this0_); for (q_ = 0; q_ < 0x40; q_ += 0x10) boot_log("  esi+%02X: %X %X %X %X", q_, U32(esi,q_), U32(esi,q_+4), U32(esi,q_+8), U32(esi,q_+12)); } goto L_1374CF; }
    /* 1374C8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1374C9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1374CA: mov ecx, esi */
    ecx = esi;
    /* 1374CC: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((eax + 0xCu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
L_1374CF: ;
    /* 1374CF: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1374D2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1374D3: call 0x13df00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0013DF00)(P_U32(esp, 0));
    esp += 4;
    /* 1374D8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1374D9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1374DA: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1374DD: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
