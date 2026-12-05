/* 0x00120060 — elevado automáticamente de 547 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_000173D0(void);
extern void fn_000FE9C0(void);
extern void fn_00109F80(void);
extern void fn_00125F30(void);
extern void fn_0017DD20(void);
extern void fn_001AF0D0(void);
extern void fn_00243D60(void);
typedef float (*lfs_float_u)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00120060(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3108);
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
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 160 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_120060: ;
    /* 120060: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 120063: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 120064: mov ebx, ecx */
    ebx = ecx;
    /* 120066: mov al, byte ptr [ebx + 0x210] */
    SET_LO8(eax, U8((ebx + 0x210u), 0));
    /* 12006C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 12006E: jne 0x12027c */
    if (CC_NE(fl)) goto L_12027C;
    /* 120074: mov al, byte ptr [esp + 0x18] */
    SET_LO8(eax, P_U8((esp + 0x18u), 0));
    /* 120078: mov byte ptr [ebx + 0x218], al */
    U8((ebx + 0x218u), 0) = (uint8_t)(LO8(eax));
    /* 12007E: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 120083: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 120088: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 12008A: je 0x1200e3 */
    if (CC_E(fl)) goto L_1200E3;
    /* 12008C: mov eax, 0x73a010 */
    eax = 0x73A010u;
    /* 120091: call 0x17dd20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0017DD20)(eax, ebx);
    /* 120096: mov ecx, dword ptr [ebx + 0x13f4] */
    ecx = U32((ebx + 0x13F4u), 0);
    /* 12009C: mov edx, dword ptr [ecx + 0x1974] */
    edx = U32((ecx + 0x1974u), 0);
    /* 1200A2: mov eax, dword ptr [ecx + 0x1970] */
    eax = U32((ecx + 0x1970u), 0);
    /* 1200A8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1200A9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1200AA: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 1200AE: call 0x1af0d0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF0D0)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 1200B3: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1200B5: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 1200B9: push 0x3ab800 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB800u;
    /* 1200BE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1200BF: call 0x243d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243D60)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1200C4: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1200C7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1200C9: jne 0x1200e3 */
    if (CC_NE(fl)) goto L_1200E3;
    /* 1200CB: movss xmm0, dword ptr [ebx + 0x1f0] */
    xm0.u[0] = U32((ebx + 0x1F0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1200D3: mulss xmm0, dword ptr [0x3b1a58] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A58u, 0);
    /* 1200DB: movss dword ptr [ebx + 0x1f0], xmm0 */
    U32((ebx + 0x1F0u), 0) = xm0.u[0];
L_1200E3: ;
    /* 1200E3: mov eax, dword ptr [ebx + 0x13f4] */
    eax = U32((ebx + 0x13F4u), 0);
    /* 1200E9: mov ecx, dword ptr [eax + 0x1920] */
    ecx = U32((eax + 0x1920u), 0);
    /* 1200EF: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1200F1: jne 0x120127 */
    if (CC_NE(fl)) goto L_120127;
    /* 1200F3: mov ecx, dword ptr [eax + 0x27d0] */
    ecx = U32((eax + 0x27D0u), 0);
    /* 1200F9: imul ecx, ecx, 0xc50 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0xC50u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1200FF: mov edx, dword ptr [ecx + 0x4cfee0] */
    edx = U32((ecx + 0x4CFEE0u), 0);
    /* 120105: lea ecx, [ecx + 0x4cfee0] */
    ecx = (ecx + 0x4CFEE0u);
    /* 12010B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 12010D: push 0x15 */
    esp -= 4;
    P_U32(esp, 0) = 0x15u;
    /* 12010F: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((edx + 0xCu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 120112: mov ecx, 0x572d30 */
    ecx = 0x572D30u;
    /* 120117: call 0xfe9c0 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u)fn_000FE9C0)(ecx); xm0.f[0] = xb_xm0_ret; }
    /* 12011C: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 12011F: movss dword ptr [ebx + 0x1530], xmm0 */
    U32((ebx + 0x1530u), 0) = xm0.u[0];
L_120127: ;
    /* 120127: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 12012B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12012C: mov esi, dword ptr [esp + 0x20] */
    esi = P_U32((esp + 0x20u), 0);
    /* 120130: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 120131: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 120132: mov ecx, ebx */
    ecx = ebx;
    /* 120134: call 0x125f30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00125F30)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 120139: mov ecx, dword ptr [ebx + 0x13f4] */
    ecx = U32((ebx + 0x13F4u), 0);
    /* 12013F: mov dword ptr [ebx + 0x1524], 0 */
    U32((ebx + 0x1524u), 0) = (uint32_t)(0x0u);
    /* 120149: mov byte ptr [ebx + 0x1444], 0 */
    U8((ebx + 0x1444u), 0) = (uint8_t)(0x0u);
    /* 120150: mov byte ptr [ebx + 0x1446], 0 */
    U8((ebx + 0x1446u), 0) = (uint8_t)(0x0u);
    /* 120157: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 120159: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12015A: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0xCu), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 12015D: mov eax, ebx */
    eax = ebx;
    /* 12015F: call 0x109f80 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00109F80)(eax);
    /* 120164: mov ebx, dword ptr [ebx + 0x13f4] */
    ebx = U32((ebx + 0x13F4u), 0);
    /* 12016A: mov eax, dword ptr [ebx + 0x1920] */
    eax = U32((ebx + 0x1920u), 0);
    /* 120170: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 120172: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 120173: jne 0x12027c */
    if (CC_NE(fl)) goto L_12027C;
    /* 120179: mov eax, dword ptr [0x3c881c] */
    eax = U32(0x003C881Cu, 0);
    /* 12017E: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 120181: mov ebx, dword ptr [ebx + 0x27d0] */
    ebx = U32((ebx + 0x27D0u), 0);
    /* 120187: je 0x120232 */
    if (CC_E(fl)) goto L_120232;
    /* 12018D: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 12018E: jne 0x12027c */
    if (CC_NE(fl)) goto L_12027C;
    /* 120194: mov al, byte ptr [0x4af148] */
    SET_LO8(eax, U8(0x004AF148u, 0));
    /* 120199: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 12019B: jne 0x12027c */
    if (CC_NE(fl)) goto L_12027C;
    /* 1201A1: mov al, byte ptr [0x7530e3] */
    SET_LO8(eax, U8(0x007530E3u, 0));
    /* 1201A6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1201A8: jne 0x12027c */
    if (CC_NE(fl)) goto L_12027C;
    /* 1201AE: mov eax, dword ptr [0x557e30] */
    eax = U32(0x00557E30u, 0);
    /* 1201B3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1201B5: jne 0x12027c */
    if (CC_NE(fl)) goto L_12027C;
    /* 1201BB: movsx eax, bl */
    eax = SX8(LO8(ebx));
    /* 1201BE: movsx ecx, byte ptr [eax + 0x4af105] */
    ecx = SX8(U8((eax + 0x4AF105u), 0));
    /* 1201C5: mov dl, byte ptr [ecx + 0x4af109] */
    SET_LO8(edx, U8((ecx + 0x4AF109u), 0));
    /* 1201CB: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 1201CD: je 0x12027c */
    if (CC_E(fl)) goto L_12027C;
    /* 1201D3: movss xmm0, dword ptr [0x3c8820] */
    xm0.u[0] = U32(0x003C8820u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1201DB: comiss xmm0, dword ptr [eax*4 + 0x4af138] */
    lf_comiss(&fl, xm0.f[0], F32((eax * 4 + 0x4AF138u), 0));
    /* 1201E3: lea ecx, [eax*4 + 0x4af138] */
    ecx = (eax * 4 + 0x4AF138u);
    /* 1201EA: jbe 0x12027c */
    if (CC_BE(fl)) goto L_12027C;
    /* 1201F0: movss xmm1, dword ptr [0x3c8824] */
    xm1.u[0] = U32(0x003C8824u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1201F8: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 1201FC: movss xmm0, dword ptr [0x3c8828] */
    xm0.u[0] = U32(0x003C8828u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 120204: movss dword ptr [eax*4 + 0x4af130], xmm1 */
    U32((eax * 4 + 0x4AF130u), 0) = xm1.u[0];
    /* 12020D: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 120211: movss dword ptr [eax*4 + 0x4af140], xmm0 */
    U32((eax * 4 + 0x4AF140u), 0) = xm0.u[0];
    /* 12021A: movss xmm0, dword ptr [0x3843c8] */
    xm0.u[0] = U32(0x003843C8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 120222: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 120225: jbe 0x12027c */
    if (CC_BE(fl)) goto L_12027C;
    /* 120227: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 12022B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 12022C: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 12022F: ret 8 */
    goto Lret;
L_120232: ;
    /* 120232: mov al, byte ptr [0x4af148] */
    SET_LO8(eax, U8(0x004AF148u, 0));
    /* 120237: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 120239: jne 0x12027c */
    if (CC_NE(fl)) goto L_12027C;
    /* 12023B: mov al, byte ptr [0x7530e3] */
    SET_LO8(eax, U8(0x007530E3u, 0));
    /* 120240: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 120242: jne 0x12027c */
    if (CC_NE(fl)) goto L_12027C;
    /* 120244: mov eax, dword ptr [0x557e30] */
    eax = U32(0x00557E30u, 0);
    /* 120249: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 12024B: jne 0x12027c */
    if (CC_NE(fl)) goto L_12027C;
    /* 12024D: movsx eax, bl */
    eax = SX8(LO8(ebx));
    /* 120250: movsx edx, byte ptr [eax + 0x4af105] */
    edx = SX8(U8((eax + 0x4AF105u), 0));
    /* 120257: mov cl, byte ptr [edx + 0x4af109] */
    SET_LO8(ecx, U8((edx + 0x4AF109u), 0));
    /* 12025D: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 12025F: je 0x12027c */
    if (CC_E(fl)) goto L_12027C;
    /* 120261: movss xmm0, dword ptr [0x3c8824] */
    xm0.u[0] = U32(0x003C8824u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 120269: comiss xmm0, dword ptr [eax*4 + 0x4af128] */
    lf_comiss(&fl, xm0.f[0], F32((eax * 4 + 0x4AF128u), 0));
    /* 120271: jbe 0x12027c */
    if (CC_BE(fl)) goto L_12027C;
    /* 120273: movss dword ptr [eax*4 + 0x4af128], xmm0 */
    U32((eax * 4 + 0x4AF128u), 0) = xm0.u[0];
L_12027C: ;
    /* 12027C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 12027D: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 120280: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
