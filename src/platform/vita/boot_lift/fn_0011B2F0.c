/* 0x0011B2F0 — elevado automáticamente de 3294 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — arm** recovered by the THIRD wave — the substep relocation (FUN_0011AEF0 || **The gap.** `FUN_0011AEF0`, the chassis-vs-world contact resolve, was ported */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011640(void);
extern void fn_00013D60(void);
extern void fn_000173D0(void);
extern void fn_00106A70(void);
extern void fn_00106AF0(void);
extern void fn_0010E070(void);
extern void fn_0011B030(void);
void col_tri(uint32_t obj, uint32_t tri, uint32_t id, uint32_t acc);      /* COLTRI: nativa / elevada / compara */
extern void fn_00120AD0(void);
typedef uint32_t (*lfn5)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_f_u)(uint32_t, uint32_t, uint32_t, uint32_t, float, uint32_t);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0011B2F0(uint32_t ecx)
{
    { extern void xk_colstat(int, uint32_t); xk_colstat(1, ecx); }   /*DIAG*/
    XB_COV(3097);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(544), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 544 - 4;
    P_U32(esp, 0) = 0;
L_11B2F0: ;
    /* 11B2F0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11B2F1: mov ebp, esp */
    ebp = esp;
    /* 11B2F3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 11B2F6: sub esp, 0x154 */
    esp = lf_sub(&fl, esp, 0x154u, 0xFFFFFFFFu, 0x80000000u);
    /* 11B2FC: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 11B301: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11B302: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11B303: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11B304: mov edi, ecx */
    edi = ecx;
    /* 11B306: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 11B30C: test byte ptr [edi + 0x1353], 5 */
    (void)lf_logic(&fl, U8((edi + 0x1353u), 0) & 0x5u, 0xFFu, 0x80u);
    /* 11B313: mov dword ptr [esp + 0x68], ecx */
    P_U32((esp + 0x68u), 0) = (uint32_t)(ecx);
    /* 11B317: jne 0x11bfc3 */
    if (CC_NE(fl)) goto L_11BFC3;
    /* 11B31D: mov edx, dword ptr [edi + 0x13f4] */
    edx = U32((edi + 0x13F4u), 0);
    /* 11B323: mov eax, dword ptr [edx + 0x1920] */
    eax = U32((edx + 0x1920u), 0);
    /* 11B329: movaps xmm0, xmmword ptr [edi + 0x70] */
    lf_load_ps(&xm0, (edi + 0x70u));
    /* 11B32D: movaps xmmword ptr [esp + 0x80], xmm0 */
    lf_store_ps_p((esp + 0x80u), &xm0);
    /* 11B335: movaps xmm0, xmmword ptr [edi + 0x80] */
    lf_load_ps(&xm0, (edi + 0x80u));
    /* 11B33C: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 11B33E: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 11B340: movaps xmmword ptr [esp + 0x90], xmm0 */
    lf_store_ps_p((esp + 0x90u), &xm0);
    /* 11B348: movaps xmm0, xmmword ptr [edi + 0x90] */
    lf_load_ps(&xm0, (edi + 0x90u));
    /* 11B34F: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 11B351: mov eax, dword ptr [edi + 0x200] */
    eax = U32((edi + 0x200u), 0);
    /* 11B357: movaps xmmword ptr [esp + 0xa0], xmm0 */
    lf_store_ps_p((esp + 0xA0u), &xm0);
    /* 11B35F: movaps xmm0, xmmword ptr [edi + 0xa0] */
    lf_load_ps(&xm0, (edi + 0xA0u));
    /* 11B366: setne bl */
    SET_LO8(ebx, (CC_NE(fl) ? 1u : 0u));
    /* 11B369: and byte ptr [esp + 0x15c], 0 */
    P_U8((esp + 0x15Cu), 0) = (uint8_t)(lf_logic(&fl, P_U8((esp + 0x15Cu), 0) & 0x0u, 0xFFu, 0x80u));
    /* 11B371: movaps xmmword ptr [esp + 0xb0], xmm0 */
    lf_store_ps_p((esp + 0xB0u), &xm0);
    /* 11B379: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 11B37C: movaps xmmword ptr [esp + 0xc0], xmm0 */
    lf_store_ps_p((esp + 0xC0u), &xm0);
    /* 11B384: movaps xmmword ptr [esp + 0xd0], xmm0 */
    lf_store_ps_p((esp + 0xD0u), &xm0);
    /* 11B38C: movaps xmmword ptr [esp + 0xe0], xmm0 */
    lf_store_ps_p((esp + 0xE0u), &xm0);
    /* 11B394: movaps xmmword ptr [esp + 0xf0], xmm0 */
    lf_store_ps_p((esp + 0xF0u), &xm0);
    /* 11B39C: movaps xmmword ptr [esp + 0x100], xmm0 */
    lf_store_ps_p((esp + 0x100u), &xm0);
    /* 11B3A4: movaps xmmword ptr [esp + 0x110], xmm0 */
    lf_store_ps_p((esp + 0x110u), &xm0);
    /* 11B3AC: movaps xmmword ptr [esp + 0x120], xmm0 */
    lf_store_ps_p((esp + 0x120u), &xm0);
    /* 11B3B4: movaps xmm0, xmmword ptr [edi + 0x1d0] */
    lf_load_ps(&xm0, (edi + 0x1D0u));
    /* 11B3BB: movaps xmmword ptr [esp + 0x130], xmm0 */
    lf_store_ps_p((esp + 0x130u), &xm0);
    /* 11B3C3: movaps xmm0, xmmword ptr [edi + 0x1e0] */
    lf_load_ps(&xm0, (edi + 0x1E0u));
    /* 11B3CA: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 11B3CB: movaps xmmword ptr [esp + 0x140], xmm0 */
    lf_store_ps_p((esp + 0x140u), &xm0);
    /* 11B3D3: mov dword ptr [esp + 0x150], esi */
    P_U32((esp + 0x150u), 0) = (uint32_t)(esi);
    /* 11B3DA: mov dword ptr [esp + 0x154], esi */
    P_U32((esp + 0x154u), 0) = (uint32_t)(esi);
    /* 11B3E1: mov dword ptr [esp + 0x158], edi */
    P_U32((esp + 0x158u), 0) = (uint32_t)(edi);
    /* 11B3E8: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 11B3EA: and ebx, edi */
    ebx = lf_logic(&fl, ebx & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 11B3EC: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 11B3EE: mov dword ptr [esp + 0x1c], ebx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ebx);
    /* 11B3F2: jle 0x11b439 */
    if (CC_LE(fl)) goto L_11B439;
    /* 11B3F4: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 11B3F6: jmp 0x11b400 */
    goto L_11B400;
L_11B400: ;
    /* 11B400: mov eax, dword ptr [edi + 0x200] */
    eax = U32((edi + 0x200u), 0);
    /* 11B406: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 11B409: lea ecx, [esp + 0x80] */
    ecx = (esp + 0x80u);
    /* 11B410: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11B411: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 11B413: mov cx, word ptr [edx + esi*2] */
    SET_LO16(ecx, U16((edx + esi * 2), 0));
    /* 11B417: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 11B41A: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 11B41C: mov eax, edi */
    eax = edi;
    /* 11B41E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11B41F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11B420: call 0x11b030 */
    xb_pila_sp = esp - 16;
    col_tri(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 11B425: mov eax, dword ptr [edi + 0x200] */
    eax = U32((edi + 0x200u), 0);
    /* 11B42B: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 11B42D: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 11B42E: add ebx, 0x40 */
    ebx = lf_add(&fl, ebx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 11B431: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 11B433: jl 0x11b400 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_11B400; }
    /* 11B435: mov ebx, dword ptr [esp + 0x1c] */
    ebx = P_U32((esp + 0x1Cu), 0);
L_11B439: ;
    /* 11B439: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 11B43B: je 0x11b4f9 */
    if (CC_E(fl)) goto L_11B4F9;
    /* 11B441: mov eax, dword ptr [ebx + 0x3a50] */
    eax = U32((ebx + 0x3A50u), 0);
    /* 11B447: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11B449: jle 0x11b4f9 */
    if (CC_LE(fl)) goto L_11B4F9;
    /* 11B44F: mov ecx, dword ptr [esp + 0x150] */
    ecx = P_U32((esp + 0x150u), 0);
    /* 11B456: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 11B458: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11B45A: mov word ptr [esp + 0xc], 0x20 */
    P_U16((esp + 0xCu), 0) = (uint16_t)(0x20u);
    /* 11B461: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 11B465: jle 0x11b500 */
    if (CC_LE(fl)) goto L_11B500;
    /* 11B46B: add ebx, 0x1590 */
    ebx = lf_add(&fl, ebx, 0x1590u, 0xFFFFFFFFu, 0x80000000u);
L_11B471: ;
    /* 11B471: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 11B475: lea ecx, [esp + 0x80] */
    ecx = (esp + 0x80u);
    /* 11B47C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11B47D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11B47E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11B47F: mov eax, edi */
    eax = edi;
    /* 11B481: call 0x11b030 */
    xb_pila_sp = esp - 16;
    col_tri(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 11B486: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 11B48A: mov ecx, dword ptr [eax + 0x3a50] */
    ecx = U32((eax + 0x3A50u), 0);
    /* 11B490: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 11B491: add ebx, 0x40 */
    ebx = lf_add(&fl, ebx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 11B494: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 11B496: jl 0x11b471 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_11B471; }
    /* 11B498: mov ecx, dword ptr [esp + 0x150] */
    ecx = P_U32((esp + 0x150u), 0);
    /* 11B49F: cmp ecx, dword ptr [esp + 0x10] */
    (void)lf_sub(&fl, ecx, P_U32((esp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 11B4A3: jle 0x11b500 */
    if (CC_LE(fl)) goto L_11B500;
    /* 11B4A5: movss xmm0, dword ptr [edi + 0x1f0] */
    xm0.u[0] = U32((edi + 0x1F0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11B4AD: movaps xmm2, xmmword ptr [edi + 0xc0] */
    lf_load_ps(&xm2, (edi + 0xC0u));
    /* 11B4B4: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 11B4BA: movss xmm0, dword ptr [0x3b1b04] */
    xm0.u[0] = U32(0x003B1B04u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11B4C2: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 11B4C8: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 11B4CC: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11B4D0: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 11B4D4: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11B4D8: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 11B4DC: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 11B4E0: mulps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    xm2.f[1] = xm2.f[1] * xm1.f[1];
    xm2.f[2] = xm2.f[2] * xm1.f[2];
    xm2.f[3] = xm2.f[3] * xm1.f[3];
    /* 11B4E3: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 11B4E6: movaps xmm0, xmmword ptr [edi + 0xf0] */
    lf_load_ps(&xm0, (edi + 0xF0u));
    /* 11B4ED: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 11B4F0: movaps xmmword ptr [edi + 0xf0], xmm0 */
    lf_store_ps((edi + 0xF0u), &xm0);
    /* 11B4F7: jmp 0x11b500 */
    goto L_11B500;
L_11B4F9: ;
    /* 11B4F9: mov ecx, dword ptr [esp + 0x150] */
    ecx = P_U32((esp + 0x150u), 0);
L_11B500: ;
    { extern int xk_colcnt(void); extern void boot_log(const char *, ...); static unsigned n_; if (xk_colcnt() && edi == 0x00668240u && (ecx != 0 || P_U32(esp + 0x154u, 0) == 0) && n_++ < 600) boot_log("RES11B2F0 paredes=%u suelos=%u lista=%u b1353=%02X", (unsigned)ecx, (unsigned)P_U32(esp + 0x154u, 0), (unsigned)U32(U32(edi + 0x200u, 0), 0), (unsigned)U8(edi + 0x1353u, 0)); }   /* diagnostico colcnt.on */
    /* 11B500: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 11B502: mov dword ptr [edi + 0x198], 0 */
    U32((edi + 0x198u), 0) = (uint32_t)(0x0u);
    /* 11B50C: je 0x11becb */
    if (CC_E(fl)) goto L_11BECB;
    /* 11B512: movaps xmm3, xmmword ptr [esp + 0xf0] */
    lf_load_ps_p(&xm3, (esp + 0xF0u));
    /* 11B51A: movaps xmm2, xmmword ptr [esp + 0x100] */
    lf_load_ps_p(&xm2, (esp + 0x100u));
    /* 11B522: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 11B525: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 11B528: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 11B52D: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 11B530: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 11B533: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 11B537: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 11B53A: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 11B53E: shufps xmm4, xmm1, 0x39 */
    lf_shufps(&xm4, &xm1, 0x39);
    /* 11B542: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 11B546: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 11B54A: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 11B54E: movss xmm0, dword ptr [0x3b1cdc] */
    xm0.u[0] = U32(0x003B1CDCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11B556: comiss xmm0, dword ptr [esp + 0xc] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0xCu), 0));
    /* 11B55B: jbe 0x11b59b */
    if (CC_BE(fl)) goto L_11B59B;
    /* 11B55D: mov eax, dword ptr [edi + 0x204] */
    eax = U32((edi + 0x204u), 0);
    /* 11B563: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 11B566: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 11B569: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 11B56C: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 11B570: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 11B573: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 11B577: shufps xmm4, xmm1, 0x39 */
    lf_shufps(&xm4, &xm1, 0x39);
    /* 11B57B: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 11B57F: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 11B583: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 11B587: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 11B58A: comiss xmm0, dword ptr [esp + 0xc] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0xCu), 0));
    /* 11B58F: movaps xmmword ptr [esp + 0x50], xmm3 */
    lf_store_ps_p((esp + 0x50u), &xm3);
    /* 11B594: ja 0x11b59b */
    if (CC_A(fl)) goto L_11B59B;
    /* 11B596: movaps xmmword ptr [esp + 0x50], xmm2 */
    lf_store_ps_p((esp + 0x50u), &xm2);
L_11B59B: ;
    /* 11B59B: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11B5A3: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* 11B5A7: divss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] / xm0.f[0];
    /* 11B5AB: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 11B5B1: movaps xmm1, xmmword ptr [esp + 0xc0] */
    lf_load_ps_p(&xm1, (esp + 0xC0u));
    /* 11B5B9: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 11B5BD: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11B5C1: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 11B5C5: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 11B5C8: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 11B5CB: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* 11B5CF: movaps xmmword ptr [esp + 0xc0], xmm1 */
    lf_store_ps_p((esp + 0xC0u), &xm1);
    /* 11B5D7: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* 11B5DD: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 11B5E2: movaps xmm0, xmmword ptr [esp + 0xc0] */
    lf_load_ps_p(&xm0, (esp + 0xC0u));
    /* 11B5EA: movaps xmmword ptr [edi + 0x160], xmm0 */
    lf_store_ps((edi + 0x160u), &xm0);
    /* 11B5F1: movss xmm0, dword ptr [edi + 0x1d4] */
    xm0.u[0] = U32((edi + 0x1D4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11B5F9: subss xmm0, dword ptr [edi + 0x1e4] */
    xm0.f[0] = xm0.f[0] - F32((edi + 0x1E4u), 0);
    /* 11B601: mov ecx, dword ptr [edi + 0x204] */
    ecx = U32((edi + 0x204u), 0);
    /* 11B607: mulss xmm0, dword ptr [0x389988] */
    xm0.f[0] = xm0.f[0] * F32(0x00389988u, 0);
    /* 11B60F: addss xmm0, dword ptr [edi + 0x1e4] */
    xm0.f[0] = xm0.f[0] + F32((edi + 0x1E4u), 0);
    /* 11B617: lea esi, [edi + 0x160] */
    esi = (edi + 0x160u);
    /* 11B61D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11B61E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11B61F: lea eax, [esp + 0x48] */
    eax = (esp + 0x48u);
    /* 11B623: movss dword ptr [edi + 0x164], xmm0 */
    U32((edi + 0x164u), 0) = xm0.u[0];
    /* 11B62B: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 11B630: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 11B633: movaps xmm4, xmmword ptr [esp + 0x58] */
    lf_load_ps_p(&xm4, (esp + 0x58u));
    /* 11B638: mov dx, word ptr [esp + 0x164] */
    SET_LO16(edx, P_U16((esp + 0x164u), 0));
    /* 11B640: movaps xmmword ptr [esi], xmm0 */
    lf_store_ps((esi), &xm0);
    /* 11B643: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 11B646: movaps xmmword ptr [edi + 0x170], xmm4 */
    lf_store_ps((edi + 0x170u), &xm4);
    /* 11B64D: mov eax, dword ptr [edi + 0x204] */
    eax = U32((edi + 0x204u), 0);
    /* 11B653: movss dword ptr [edi + 0x194], xmm0 */
    U32((edi + 0x194u), 0) = xm0.u[0];
    /* 11B65B: movaps xmm0, xmmword ptr [esp + 0xc8] */
    lf_load_ps_p(&xm0, (esp + 0xC8u));
    /* 11B663: mov word ptr [edi + 0x190], dx */
    U16((edi + 0x190u), 0) = (uint16_t)(LO16(edx));
    /* 11B66A: mov dword ptr [edi + 0x198], 1 */
    U32((edi + 0x198u), 0) = (uint32_t)(0x1u);
    /* 11B674: lea ebx, [edi + 0x170] */
    ebx = (edi + 0x170u);
    /* 11B67A: mov ecx, eax */
    ecx = eax;
    /* 11B67C: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 11B67E: mov dword ptr [esp + 0x78], edx */
    P_U32((esp + 0x78u), 0) = (uint32_t)(edx);
    /* 11B682: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 11B685: mov dword ptr [esp + 0x7c], edx */
    P_U32((esp + 0x7Cu), 0) = (uint32_t)(edx);
    /* 11B689: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 11B68C: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* 11B68F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 11B692: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 11B695: mov dword ptr [esp + 0x78], edx */
    P_U32((esp + 0x78u), 0) = (uint32_t)(edx);
    /* 11B699: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 11B69B: mov dword ptr [esp + 0x7c], ecx */
    P_U32((esp + 0x7Cu), 0) = (uint32_t)(ecx);
    /* 11B69F: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 11B6A2: mov dword ptr [esp + 0x40], edx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(edx);
    /* 11B6A6: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 11B6A9: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 11B6AC: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 11B6B1: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11B6B7: subss xmm0, dword ptr [edi + 0x1d0] */
    xm0.f[0] = xm0.f[0] - F32((edi + 0x1D0u), 0);
    /* 11B6BF: mov dword ptr [esp + 0x44], ecx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(ecx);
    /* 11B6C3: mov dword ptr [esp + 0x48], edx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(edx);
    /* 11B6C7: mov dword ptr [esp + 0x4c], eax */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(eax);
    /* 11B6CB: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 11B6D1: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 11B6D5: fabs  */
    fp[0] = fabs(fp[0]);
    /* 11B6D7: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 11B6DB: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11B6E1: subss xmm0, dword ptr [edi + 0x1e0] */
    xm0.f[0] = xm0.f[0] - F32((edi + 0x1E0u), 0);
    /* 11B6E9: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 11B6EF: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 11B6F3: fabs  */
    fp[0] = fabs(fp[0]);
    /* 11B6F5: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 11B6F9: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11B6FF: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 11B705: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11B70B: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 11B711: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11B717: minss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0xCu), 0));
    /* 11B71D: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 11B723: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11B729: subss xmm0, dword ptr [edi + 0x1d8] */
    xm0.f[0] = xm0.f[0] - F32((edi + 0x1D8u), 0);
    /* 11B731: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 11B737: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 11B73B: fabs  */
    fp[0] = fabs(fp[0]);
    /* 11B73D: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 11B741: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11B747: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 11B74D: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11B753: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 11B759: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11B75F: minss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0xCu), 0));
    /* 11B765: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 11B76B: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11B771: subss xmm0, dword ptr [edi + 0x1e8] */
    xm0.f[0] = xm0.f[0] - F32((edi + 0x1E8u), 0);
    /* 11B779: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 11B77F: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 11B783: fabs  */
    fp[0] = fabs(fp[0]);
    /* 11B785: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 11B789: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11B78F: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 11B795: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11B79B: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 11B7A1: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11B7A7: minss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0xCu), 0));
    /* 11B7AD: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 11B7B3: movaps xmm3, xmmword ptr [esp + 0x70] */
    lf_load_ps_p(&xm3, (esp + 0x70u));
    /* 11B7B8: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 11B7BB: mulps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    xm0.f[1] = xm0.f[1] * xm3.f[1];
    xm0.f[2] = xm0.f[2] * xm3.f[2];
    xm0.f[3] = xm0.f[3] * xm3.f[3];
    /* 11B7BE: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 11B7C1: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 11B7C5: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 11B7C9: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 11B7CC: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 11B7D0: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 11B7D4: movaps xmm2, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm2, (esp + 0x40u));
    /* 11B7D9: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 11B7DD: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 11B7E1: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11B7E7: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 11B7ED: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* 11B7F0: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 11B7F3: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 11B7F6: shufps xmm0, xmm1, 0x39 */
    lf_shufps(&xm0, &xm1, 0x39);
    /* 11B7FA: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 11B7FD: shufps xmm4, xmm0, 0x39 */
    lf_shufps(&xm4, &xm0, 0x39);
    /* 11B801: movaps xmmword ptr [esp + 0x70], xmm1 */
    lf_store_ps_p((esp + 0x70u), &xm1);
    /* 11B806: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 11B80A: addss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] + xm4.f[0];
    /* 11B80E: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 11B812: movss dword ptr [edx], xmm1 */
    U32((edx), 0) = xm1.u[0];
    /* 11B816: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11B81C: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 11B822: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 11B826: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11B82A: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 11B82E: mulps xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    xm3.f[1] = xm3.f[1] * xm0.f[1];
    xm3.f[2] = xm3.f[2] * xm0.f[2];
    xm3.f[3] = xm3.f[3] * xm0.f[3];
    /* 11B831: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 11B835: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11B839: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 11B83D: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 11B840: addps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] + xm3.f[0];
    xm2.f[1] = xm2.f[1] + xm3.f[1];
    xm2.f[2] = xm2.f[2] + xm3.f[2];
    xm2.f[3] = xm2.f[3] + xm3.f[3];
    /* 11B843: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 11B846: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 11B849: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 11B84C: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 11B850: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 11B853: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 11B857: shufps xmm3, xmm1, 0x39 */
    lf_shufps(&xm3, &xm1, 0x39);
    /* 11B85B: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 11B85F: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 11B863: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 11B867: movss xmm0, dword ptr [0x3b1cdc] */
    xm0.u[0] = U32(0x003B1CDCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11B86F: comiss xmm0, dword ptr [esp + 0xc] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0xCu), 0));
    /* 11B874: movaps xmmword ptr [esp + 0x40], xmm2 */
    lf_store_ps_p((esp + 0x40u), &xm2);
    /* 11B879: ja 0x11bfcd */
    if (CC_A(fl)) goto L_11BFCD;
    /* 11B87F: mov eax, ebx */
    eax = ebx;
    /* 11B881: movaps xmmword ptr [ebx], xmm2 */
    lf_store_ps((ebx), &xm2);
    /* 11B884: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 11B889: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11B88F: mulss xmm0, dword ptr [0x3b1c30] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1C30u, 0);
    /* 11B897: movaps xmm1, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm1, (esp + 0x40u));
    /* 11B89C: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 11B8A2: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 11B8A6: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11B8AA: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 11B8AE: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 11B8B1: movaps xmm0, xmmword ptr [edi + 0x130] */
    lf_load_ps(&xm0, (edi + 0x130u));
    /* 11B8B8: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 11B8BB: movaps xmmword ptr [edi + 0x130], xmm0 */
    lf_store_ps((edi + 0x130u), &xm0);
    /* 11B8C2: movaps xmm1, xmmword ptr [edi + 0xc0] */
    lf_load_ps(&xm1, (edi + 0xC0u));
    /* 11B8C9: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm0, (esp + 0x50u));
    /* 11B8CE: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 11B8D1: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 11B8D4: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 11B8D8: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 11B8DB: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 11B8DF: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 11B8E3: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 11B8E7: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 11B8EB: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 11B8EF: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11B8F5: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 11B8FB: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 11B8FF: fabs  */
    fp[0] = fabs(fp[0]);
    /* 11B901: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 11B905: movaps xmm1, xmmword ptr [esp + 0x70] */
    lf_load_ps_p(&xm1, (esp + 0x70u));
    /* 11B90A: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 11B90D: shufps xmm0, xmm1, 0x39 */
    lf_shufps(&xm0, &xm1, 0x39);
    /* 11B911: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 11B914: shufps xmm2, xmm0, 0x39 */
    lf_shufps(&xm2, &xm0, 0x39);
    /* 11B918: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 11B91C: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 11B920: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* 11B924: movss dword ptr [edx], xmm1 */
    U32((edx), 0) = xm1.u[0];
    /* 11B928: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11B92E: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 11B934: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 11B938: fabs  */
    fp[0] = fabs(fp[0]);
    /* 11B93A: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 11B93E: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11B944: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 11B94A: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 11B94E: fabs  */
    fp[0] = fabs(fp[0]);
    /* 11B950: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 11B954: movss xmm2, dword ptr [esp + 0x10] */
    xm2.u[0] = P_U32((esp + 0x10u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11B95A: movss xmm1, dword ptr [0x3b1de0] */
    xm1.u[0] = U32(0x003B1DE0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11B962: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* 11B965: jbe 0x11b9e5 */
    if (CC_BE(fl)) goto L_11B9E5;
    /* 11B96B: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 11B96E: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11B976: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* 11B97A: mulss xmm2, dword ptr [0x3a6d84] */
    xm2.f[0] = xm2.f[0] * F32(0x003A6D84u, 0);
    /* 11B982: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 11B986: movaps xmm2, xmmword ptr [edi + 0xb0] */
    lf_load_ps(&xm2, (edi + 0xB0u));
    /* 11B98D: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 11B991: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 11B997: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11B99B: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 11B99F: mulps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    xm2.f[1] = xm2.f[1] * xm1.f[1];
    xm2.f[2] = xm2.f[2] * xm1.f[2];
    xm2.f[3] = xm2.f[3] * xm1.f[3];
    /* 11B9A2: movaps xmmword ptr [esp + 0x40], xmm2 */
    lf_store_ps_p((esp + 0x40u), &xm2);
    /* 11B9A7: movss xmm1, dword ptr [esp + 0x40] */
    xm1.u[0] = P_U32((esp + 0x40u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11B9AD: movss dword ptr [edi + 0xb0], xmm1 */
    U32((edi + 0xB0u), 0) = xm1.u[0];
    /* 11B9B5: movss xmm1, dword ptr [esp + 0x44] */
    xm1.u[0] = P_U32((esp + 0x44u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11B9BB: movss dword ptr [edi + 0xb4], xmm1 */
    U32((edi + 0xB4u), 0) = xm1.u[0];
    /* 11B9C3: movss xmm1, dword ptr [esp + 0x48] */
    xm1.u[0] = P_U32((esp + 0x48u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11B9C9: movss dword ptr [edi + 0xb8], xmm1 */
    U32((edi + 0xB8u), 0) = xm1.u[0];
    /* 11B9D1: movss xmm1, dword ptr [edi + 0xbc] */
    xm1.u[0] = U32((edi + 0xBCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11B9D9: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 11B9DD: movss dword ptr [edi + 0xbc], xmm1 */
    U32((edi + 0xBCu), 0) = xm1.u[0];
L_11B9E5: ;
    /* 11B9E5: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 11B9E9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11B9EB: je 0x11ba86 */
    if (CC_E(fl)) goto L_11BA86;
    /* 11B9F1: movss xmm0, dword ptr [eax + 0x13a8] */
    xm0.u[0] = U32((eax + 0x13A8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11B9F9: movaps xmm1, xmmword ptr [edi + 0xb0] */
    lf_load_ps(&xm1, (edi + 0xB0u));
    /* 11BA00: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 11BA06: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 11BA0A: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11BA0E: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 11BA12: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 11BA15: movaps xmmword ptr [esp + 0x40], xmm1 */
    lf_store_ps_p((esp + 0x40u), &xm1);
    /* 11BA1A: movss xmm0, dword ptr [esp + 0x40] */
    xm0.u[0] = P_U32((esp + 0x40u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11BA20: movss dword ptr [edi + 0xb0], xmm0 */
    U32((edi + 0xB0u), 0) = xm0.u[0];
    /* 11BA28: movss xmm0, dword ptr [esp + 0x44] */
    xm0.u[0] = P_U32((esp + 0x44u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11BA2E: movss dword ptr [edi + 0xb4], xmm0 */
    U32((edi + 0xB4u), 0) = xm0.u[0];
    /* 11BA36: movss xmm0, dword ptr [esp + 0x48] */
    xm0.u[0] = P_U32((esp + 0x48u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11BA3C: movss dword ptr [edi + 0xb8], xmm0 */
    U32((edi + 0xB8u), 0) = xm0.u[0];
    /* 11BA44: movss xmm0, dword ptr [eax + 0x13a8] */
    xm0.u[0] = U32((eax + 0x13A8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11BA4C: mulss xmm0, dword ptr [edi + 0xbc] */
    xm0.f[0] = xm0.f[0] * F32((edi + 0xBCu), 0);
    /* 11BA54: movss dword ptr [edi + 0xbc], xmm0 */
    U32((edi + 0xBCu), 0) = xm0.u[0];
    /* 11BA5C: cmp dword ptr [eax + 0x14c8], -1 */
    (void)lf_sub(&fl, U32((eax + 0x14C8u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 11BA63: jne 0x11baf7 */
    if (CC_NE(fl)) goto L_11BAF7;
    /* 11BA69: movss xmm0, dword ptr [edi + 0x1434] */
    xm0.u[0] = U32((edi + 0x1434u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11BA71: mulss xmm0, dword ptr [0x3b1a80] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A80u, 0);
    /* 11BA79: movss dword ptr [edi + 0x1434], xmm0 */
    U32((edi + 0x1434u), 0) = xm0.u[0];
    /* 11BA81: jmp 0x11baf7 */
    goto L_11BAF7;
L_11BA86: ;
    /* 11BA86: mov al, byte ptr [edi + 0x153e] */
    SET_LO8(eax, U8((edi + 0x153Eu), 0));
    /* 11BA8C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11BA8E: jne 0x11baf7 */
    if (CC_NE(fl)) goto L_11BAF7;
    /* 11BA90: movss xmm1, dword ptr [0x3b1b18] */
    xm1.u[0] = U32(0x003B1B18u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11BA98: movaps xmm2, xmmword ptr [edi + 0xb0] */
    lf_load_ps(&xm2, (edi + 0xB0u));
    /* 11BA9F: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 11BAA3: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 11BAA9: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11BAAD: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 11BAB1: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 11BAB4: movaps xmmword ptr [esp + 0x40], xmm2 */
    lf_store_ps_p((esp + 0x40u), &xm2);
    /* 11BAB9: movss xmm0, dword ptr [esp + 0x40] */
    xm0.u[0] = P_U32((esp + 0x40u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11BABF: movss dword ptr [edi + 0xb0], xmm0 */
    U32((edi + 0xB0u), 0) = xm0.u[0];
    /* 11BAC7: movss xmm0, dword ptr [esp + 0x44] */
    xm0.u[0] = P_U32((esp + 0x44u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11BACD: movss dword ptr [edi + 0xb4], xmm0 */
    U32((edi + 0xB4u), 0) = xm0.u[0];
    /* 11BAD5: movss xmm0, dword ptr [esp + 0x48] */
    xm0.u[0] = P_U32((esp + 0x48u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11BADB: movss dword ptr [edi + 0xb8], xmm0 */
    U32((edi + 0xB8u), 0) = xm0.u[0];
    /* 11BAE3: movss xmm0, dword ptr [edi + 0xbc] */
    xm0.u[0] = U32((edi + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11BAEB: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 11BAEF: movss dword ptr [edi + 0xbc], xmm0 */
    U32((edi + 0xBCu), 0) = xm0.u[0];
L_11BAF7: ;
    /* 11BAF7: mov ecx, dword ptr [edi + 0x204] */
    ecx = U32((edi + 0x204u), 0);
    /* 11BAFD: movaps xmm0, xmmword ptr [esp + 0xc0] */
    lf_load_ps_p(&xm0, (esp + 0xC0u));
    /* 11BB05: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 11BB09: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11BB0A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11BB0B: lea eax, [esp + 0x48] */
    eax = (esp + 0x48u);
    /* 11BB0F: movaps xmmword ptr [esp + 0x28], xmm0 */
    lf_store_ps_p((esp + 0x28u), &xm0);
    /* 11BB14: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 11BB19: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 11BB1C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 11BB1F: lea edx, [esp + 0x40] */
    edx = (esp + 0x40u);
    /* 11BB23: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11BB24: lea eax, [esp + 0x74] */
    eax = (esp + 0x74u);
    /* 11BB28: mov ecx, edi */
    ecx = edi;
    /* 11BB2A: movaps xmmword ptr [esp + 0x44], xmm0 */
    lf_store_ps_p((esp + 0x44u), &xm0);
    /* 11BB2F: call 0x106a70 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00106A70)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 11BB34: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 11BB37: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* 11BB3B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11BB3C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 11BB3E: lea ecx, [esp + 0x78] */
    ecx = (esp + 0x78u);
    /* 11BB42: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11BB43: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* 11BB47: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11BB48: mov ecx, ebx */
    ecx = ebx;
    /* 11BB4A: mov eax, edi */
    eax = edi;
    /* 11BB4C: movaps xmmword ptr [esp + 0x80], xmm0 */
    lf_store_ps_p((esp + 0x80u), &xm0);
    /* 11BB54: call 0x106af0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((float (*)(uint32_t, uint32_t, uint32_t, uint32_t, float, uint32_t))fn_00106AF0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_F32(esp, 8), P_U32(esp, 12)); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;      /* (16-nov) 106AF0 devuelve en XMM0 el impulso con signo */
    esp += 16;
    /* 11BB59: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 11BB5C: divss xmm3, dword ptr [edi + 0x1f0] */
    xm3.f[0] = xm3.f[0] / F32((edi + 0x1F0u), 0);
    /* 11BB64: comiss xmm3, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm3.f[0], F32(0x003B1AA0u, 0));
    /* 11BB6B: movss dword ptr [esp + 0x1c], xmm3 */
    P_U32((esp + 0x1Cu), 0) = xm3.u[0];
    /* 11BB71: jbe 0x11bd09 */
    if (CC_BE(fl)) goto L_11BD09;
    /* 11BB77: movss xmm0, dword ptr [0x3b21d8] */
    xm0.u[0] = U32(0x003B21D8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11BB7F: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 11BB85: movss xmm0, dword ptr [edi + 0xbc] */
    xm0.u[0] = U32((edi + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11BB8D: movss dword ptr [esp + 0x6c], xmm0 */
    P_U32((esp + 0x6Cu), 0) = xm0.u[0];
    /* 11BB93: movss xmm0, dword ptr [esp + 0x6c] */
    xm0.u[0] = P_U32((esp + 0x6Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11BB99: minss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x10u), 0));
    /* 11BB9F: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 11BBA5: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11BBAB: mulss xmm0, dword ptr [0x3b1c78] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1C78u, 0);
    /* 11BBB3: movss xmm2, dword ptr [0x3a6d80] */
    xm2.u[0] = U32(0x003A6D80u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11BBBB: movss dword ptr [esp + 0x6c], xmm0 */
    P_U32((esp + 0x6Cu), 0) = xm0.u[0];
    /* 11BBC1: movss dword ptr [esp + 0xc], xmm2 */
    P_U32((esp + 0xCu), 0) = xm2.u[0];
    /* 11BBC7: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11BBCD: minss xmm0, dword ptr [esp + 0x6c] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x6Cu), 0));
    /* 11BBD3: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 11BBD9: movss xmm4, dword ptr [esp + 0x18] */
    xm4.u[0] = P_U32((esp + 0x18u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 11BBDF: mulss xmm4, dword ptr [0x3b21d4] */
    xm4.f[0] = xm4.f[0] * F32(0x003B21D4u, 0);
    /* 11BBE7: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11BBEF: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 11BBF2: subss xmm1, dword ptr [esp + 0x10] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x10u), 0);
    /* 11BBF8: subss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] - xm4.f[0];
    /* 11BBFC: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 11BC00: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 11BC04: mulss xmm0, dword ptr [edi + 0x1f0] */
    xm0.f[0] = xm0.f[0] * F32((edi + 0x1F0u), 0);
    /* 11BC0C: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 11BC10: mulss xmm0, dword ptr [0x3b1e28] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1E28u, 0);
    /* 11BC18: mov eax, ebx */
    eax = ebx;
    /* 11BC1A: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 11BC1C: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 11BC1F: mov dword ptr [esp + 0x50], ecx */
    P_U32((esp + 0x50u), 0) = (uint32_t)(ecx);
    /* 11BC23: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 11BC26: movss dword ptr [edi + 0x194], xmm0 */
    U32((edi + 0x194u), 0) = xm0.u[0];
    /* 11BC2E: mov dword ptr [esp + 0x54], edx */
    P_U32((esp + 0x54u), 0) = (uint32_t)(edx);
    /* 11BC32: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 11BC35: mov eax, dword ptr [edi + 0x204] */
    eax = U32((edi + 0x204u), 0);
    /* 11BC3B: movaps xmm2, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm2, (eax + 0x10u));
    /* 11BC3F: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 11BC45: mov dword ptr [esp + 0x58], ecx */
    P_U32((esp + 0x58u), 0) = (uint32_t)(ecx);
    /* 11BC49: mov dword ptr [esp + 0x5c], edx */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(edx);
    /* 11BC4D: movaps xmm3, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm3, (esp + 0x50u));
    /* 11BC52: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 11BC55: mulps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    xm0.f[1] = xm0.f[1] * xm3.f[1];
    xm0.f[2] = xm0.f[2] * xm3.f[2];
    xm0.f[3] = xm0.f[3] * xm3.f[3];
    /* 11BC58: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 11BC5B: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 11BC5F: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 11BC63: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 11BC66: shufps xmm4, xmm1, 0x39 */
    lf_shufps(&xm4, &xm1, 0x39);
    /* 11BC6A: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 11BC6E: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 11BC72: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 11BC76: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11BC7C: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 11BC82: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 11BC86: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11BC8A: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 11BC8E: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 11BC91: subps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] - xm2.f[0];
    xm3.f[1] = xm3.f[1] - xm2.f[1];
    xm3.f[2] = xm3.f[2] - xm2.f[2];
    xm3.f[3] = xm3.f[3] - xm2.f[3];
    /* 11BC94: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* 11BC98: movaps xmmword ptr [esp + 0x50], xmm3 */
    lf_store_ps_p((esp + 0x50u), &xm3);
    /* 11BC9D: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 11BCA2: movss xmm0, dword ptr [edi + 0x1404] */
    xm0.u[0] = U32((edi + 0x1404u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11BCAA: comiss xmm0, dword ptr [0x3a6d84] */
    lf_comiss(&fl, xm0.f[0], F32(0x003A6D84u, 0));
    /* 11BCB1: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11BCB7: movaps xmm1, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm1, (esp + 0x50u));
    /* 11BCBC: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 11BCC2: jbe 0x11bce6 */
    if (CC_BE(fl)) goto L_11BCE6;
    /* 11BCC4: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 11BCC8: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11BCCC: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 11BCD0: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 11BCD3: movaps xmm0, xmmword ptr [edi + 0x110] */
    lf_load_ps(&xm0, (edi + 0x110u));
    /* 11BCDA: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 11BCDD: movaps xmmword ptr [edi + 0x110], xmm0 */
    lf_store_ps((edi + 0x110u), &xm0);
    /* 11BCE4: jmp 0x11bd09 */
    goto L_11BD09;
L_11BCE6: ;
    /* 11BCE6: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 11BCEA: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11BCEE: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 11BCF2: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 11BCF5: lea ecx, [esp + 0x70] */
    ecx = (esp + 0x70u);
    /* 11BCF9: lea esi, [esp + 0x40] */
    esi = (esp + 0x40u);
    /* 11BCFD: mov edx, edi */
    edx = edi;
    /* 11BCFF: movaps xmmword ptr [esp + 0x70], xmm1 */
    lf_store_ps_p((esp + 0x70u), &xm1);
    /* 11BD04: call 0x120ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00120AD0)(ecx, edx, esi);
L_11BD09: ;
    /* 11BD09: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 11BD0E: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 11BD13: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11BD15: je 0x11bd44 */
    if (CC_E(fl)) goto L_11BD44;
    /* 11BD17: movss xmm0, dword ptr [edi + 0x1534] */
    xm0.u[0] = U32((edi + 0x1534u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11BD1F: mulss xmm0, dword ptr [0x3a82f4] */
    xm0.f[0] = xm0.f[0] * F32(0x003A82F4u, 0);
    /* 11BD27: movss xmm1, dword ptr [esp + 0x1c] */
    xm1.u[0] = P_U32((esp + 0x1Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11BD2D: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 11BD30: jbe 0x11bd90 */
    if (CC_BE(fl)) goto L_11BD90;
    /* 11BD32: movss xmm0, dword ptr [edi + 0x1534] */
    xm0.u[0] = U32((edi + 0x1534u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11BD3A: mulss xmm0, dword ptr [0x39b6c8] */
    xm0.f[0] = xm0.f[0] * F32(0x0039B6C8u, 0);
    /* 11BD42: jmp 0x11bd81 */
    goto L_11BD81;
L_11BD44: ;
    /* 11BD44: cmp byte ptr [edi + 0x190], 0x20 */
    (void)lf_sub(&fl, U8((edi + 0x190u), 0), 0x20u, 0xFFu, 0x80u);
    /* 11BD4B: je 0x11bd90 */
    if (CC_E(fl)) goto L_11BD90;
    /* 11BD4D: test byte ptr [edi + 0x1353], 8 */
    (void)lf_logic(&fl, U8((edi + 0x1353u), 0) & 0x8u, 0xFFu, 0x80u);
    /* 11BD54: jne 0x11bd90 */
    if (CC_NE(fl)) goto L_11BD90;
    /* 11BD56: movss xmm0, dword ptr [edi + 0x1534] */
    xm0.u[0] = U32((edi + 0x1534u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11BD5E: mulss xmm0, dword ptr [0x39b6bc] */
    xm0.f[0] = xm0.f[0] * F32(0x0039B6BCu, 0);
    /* 11BD66: movss xmm1, dword ptr [esp + 0x1c] */
    xm1.u[0] = P_U32((esp + 0x1Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11BD6C: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 11BD6F: jbe 0x11bd90 */
    if (CC_BE(fl)) goto L_11BD90;
    /* 11BD71: movss xmm0, dword ptr [edi + 0x1534] */
    xm0.u[0] = U32((edi + 0x1534u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11BD79: mulss xmm0, dword ptr [0x3b1de0] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1DE0u, 0);
L_11BD81: ;
    /* 11BD81: movss xmm1, dword ptr [esp + 0x14] */
    xm1.u[0] = P_U32((esp + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11BD87: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 11BD8A: jbe 0x11bd90 */
    if (CC_BE(fl)) goto L_11BD90;
    /* 11BD8C: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 11BD8E: jmp 0x11bd92 */
    goto L_11BD92;
L_11BD90: ;
    /* 11BD90: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
L_11BD92: ;
    /* 11BD92: mov ecx, dword ptr [edi + 0x13f4] */
    ecx = U32((edi + 0x13F4u), 0);
    /* 11BD98: cmp dword ptr [ecx + 0x1920], 2 */
    (void)lf_sub(&fl, U32((ecx + 0x1920u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 11BD9F: je 0x11be06 */
    if (CC_E(fl)) goto L_11BE06;
    /* 11BDA1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11BDA3: je 0x11be06 */
    if (CC_E(fl)) goto L_11BE06;
    /* 11BDA5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11BDA7: mov ax, word ptr [edi + 0x190] */
    SET_LO16(eax, U16((edi + 0x190u), 0));
    /* 11BDAE: mov byte ptr [esp + 0x31], 0 */
    P_U8((esp + 0x31u), 0) = (uint8_t)(0x0u);
    /* 11BDB3: mov byte ptr [esp + 0x30], 1 */
    P_U8((esp + 0x30u), 0) = (uint8_t)(0x1u);
    /* 11BDB8: lea esi, [esp + 0x30] */
    esi = (esp + 0x30u);
    /* 11BDBC: mov edx, eax */
    edx = eax;
    /* 11BDBE: and edx, 0xff */
    edx = lf_logic(&fl, edx & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 11BDC4: mov dword ptr [esp + 0x34], edx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edx);
    /* 11BDC8: shr eax, 0xf */
    eax = lf_shr(&fl, eax, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 11BDCB: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 11BDCD: and al, 1 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u));
    /* 11BDCF: mov dword ptr [esp + 0x38], edx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edx);
    /* 11BDD3: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* 11BDD7: mov byte ptr [ecx + 0x15cc], al */
    U8((ecx + 0x15CCu), 0) = (uint8_t)(LO8(eax));
    /* 11BDDD: mov eax, dword ptr [edi + 0x13f4] */
    eax = U32((edi + 0x13F4u), 0);
    /* 11BDE3: movsx ecx, byte ptr [eax + 0x19bc] */
    ecx = SX8(U8((eax + 0x19BCu), 0));
    /* 11BDEA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11BDEB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11BDEC: push 0x64b098 */
    esp -= 4;
    P_U32(esp, 0) = 0x64B098u;
    /* 11BDF1: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 11BDF3: call 0x10e070 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_0010E070)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), esi, edi);
    esp += 12;
    /* 11BDF8: mov eax, dword ptr [esp + 0x150] */
    eax = P_U32((esp + 0x150u), 0);
    /* 11BDFF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 11BE00: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 11BE01: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 11BE02: mov esp, ebp */
    esp = ebp;
    /* 11BE04: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 11BE05: ret  */
    goto Lret;
L_11BE06: ;
    /* 11BE06: cmp byte ptr [edi + 0x211], 1 */
    (void)lf_sub(&fl, U8((edi + 0x211u), 0), 0x1u, 0xFFu, 0x80u);
    /* 11BE0D: jne 0x11bfb5 */
    if (CC_NE(fl)) goto L_11BFB5;
    /* 11BE13: movaps xmm0, xmmword ptr [edi + 0x150] */
    lf_load_ps(&xm0, (edi + 0x150u));
    /* 11BE1A: subps xmm0, xmmword ptr [esp + 0x40] */
    { XMM lf_s; lf_load_ps_p(&lf_s, (esp + 0x40u));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 11BE1F: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 11BE22: movaps xmm0, xmmword ptr [ebx] */
    lf_load_ps(&xm0, (ebx));
    /* 11BE25: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 11BE28: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 11BE2B: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 11BE2F: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 11BE32: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 11BE36: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 11BE3A: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 11BE3E: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 11BE42: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 11BE46: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11BE4C: comiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* 11BE53: jb 0x11bfb5 */
    if (CC_B(fl)) goto L_11BFB5;
    /* 11BE59: movsx edx, byte ptr [ecx + 0x19bc] */
    edx = SX8(U8((ecx + 0x19BCu), 0));
    /* 11BE60: mov ecx, dword ptr [ecx + 0x1650] */
    ecx = U32((ecx + 0x1650u), 0);
    /* 11BE66: cmp ecx, -1 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 11BE69: je 0x11bfb5 */
    if (CC_E(fl)) goto L_11BFB5;
    /* 11BE6F: mov eax, dword ptr [ecx*4 + 0x73a558] */
    eax = U32((ecx * 4 + 0x73A558u), 0);
    /* 11BE76: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11BE78: je 0x11bfb5 */
    if (CC_E(fl)) goto L_11BFB5;
    /* 11BE7E: mov cl, byte ptr [eax + edx + 0x162e] */
    SET_LO8(ecx, U8((eax + edx + 0x162Eu), 0));
    /* 11BE85: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 11BE87: jne 0x11be98 */
    if (CC_NE(fl)) goto L_11BE98;
    /* 11BE89: mov cl, byte ptr [eax + edx + 0x1628] */
    SET_LO8(ecx, U8((eax + edx + 0x1628u), 0));
    /* 11BE90: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 11BE92: je 0x11bfb5 */
    if (CC_E(fl)) goto L_11BFB5;
L_11BE98: ;
    /* 11BE98: movsx eax, byte ptr [eax + 0x19bc] */
    eax = SX8(U8((eax + 0x19BCu), 0));
    /* 11BE9F: mov ecx, dword ptr [esp + 0x68] */
    ecx = P_U32((esp + 0x68u), 0);
    /* 11BEA3: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 11BEA5: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 11BEA8: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 11BEAD: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 11BEB0: mov eax, dword ptr [eax + 0x64b73c] */
    eax = U32((eax + 0x64B73Cu), 0);
    /* 11BEB6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11BEB7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11BEB8: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 11BEBA: call dword ptr [edx + 0x64] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn5, U32((edx + 0x64u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 11BEBD: mov eax, dword ptr [esp + 0x150] */
    eax = P_U32((esp + 0x150u), 0);
    /* 11BEC4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 11BEC5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 11BEC6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 11BEC7: mov esp, ebp */
    esp = ebp;
    /* 11BEC9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 11BECA: ret  */
    goto Lret;
L_11BECB: ;
    /* 11BECB: mov eax, dword ptr [esp + 0x154] */
    eax = P_U32((esp + 0x154u), 0);
    /* 11BED2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11BED4: je 0x11bfb5 */
    if (CC_E(fl)) goto L_11BFB5;
    /* 11BEDA: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11BEE2: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* 11BEE6: mov eax, dword ptr [edi + 0x204] */
    eax = U32((edi + 0x204u), 0);
    /* 11BEEC: divss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] / xm0.f[0];
    /* 11BEF0: movss dword ptr [esp + 0x68], xmm1 */
    P_U32((esp + 0x68u), 0) = xm1.u[0];
    /* 11BEF6: movaps xmm1, xmmword ptr [esp + 0xd0] */
    lf_load_ps_p(&xm1, (esp + 0xD0u));
    /* 11BEFE: lea edx, [esp + 0xd0] */
    edx = (esp + 0xD0u);
    /* 11BF05: lea ecx, [esp + 0x68] */
    ecx = (esp + 0x68u);
    /* 11BF09: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11BF0D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11BF0E: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 11BF12: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11BF13: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 11BF16: lea eax, [esp + 0x48] */
    eax = (esp + 0x48u);
    /* 11BF1A: movaps xmmword ptr [esp + 0xd8], xmm1 */
    lf_store_ps_p((esp + 0xD8u), &xm1);
    /* 11BF22: mov dword ptr [edi + 0x198], 2 */
    U32((edi + 0x198u), 0) = (uint32_t)(0x2u);
    /* 11BF2C: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 11BF31: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 11BF34: movaps xmmword ptr [edi + 0x160], xmm0 */
    lf_store_ps((edi + 0x160u), &xm0);
    /* 11BF3B: movaps xmm0, xmmword ptr [edi + 0x160] */
    lf_load_ps(&xm0, (edi + 0x160u));
    /* 11BF42: lea esi, [edi + 0x160] */
    esi = (edi + 0x160u);
    /* 11BF48: movaps xmmword ptr [edi + 0x1a0], xmm0 */
    lf_store_ps((edi + 0x1A0u), &xm0);
    /* 11BF4F: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 11BF52: movaps xmmword ptr [edi + 0x1b0], xmm0 */
    lf_store_ps((edi + 0x1B0u), &xm0);
    /* 11BF59: movaps xmm0, xmmword ptr [esp + 0xe8] */
    lf_load_ps_p(&xm0, (esp + 0xE8u));
    /* 11BF61: lea ebx, [edi + 0x170] */
    ebx = (edi + 0x170u);
    /* 11BF67: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 11BF6A: mov eax, ebx */
    eax = ebx;
    /* 11BF6C: movaps xmmword ptr [ebx], xmm0 */
    lf_store_ps((ebx), &xm0);
    /* 11BF6F: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 11BF74: mov cx, word ptr [esp + 0x15c] */
    SET_LO16(ecx, P_U16((esp + 0x15Cu), 0));
    /* 11BF7C: mov word ptr [edi + 0x190], cx */
    U16((edi + 0x190u), 0) = (uint16_t)(LO16(ecx));
    /* 11BF83: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11BF84: lea eax, [esp + 0x44] */
    eax = (esp + 0x44u);
    /* 11BF88: mov ecx, edi */
    ecx = edi;
    /* 11BF8A: call 0x106a70 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00106A70)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 11BF8F: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 11BF92: lea edx, [esp + 0x70] */
    edx = (esp + 0x70u);
    /* 11BF96: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11BF97: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 11BF99: lea eax, [esp + 0x48] */
    eax = (esp + 0x48u);
    /* 11BF9D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11BF9E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11BF9F: mov ecx, ebx */
    ecx = ebx;
    /* 11BFA1: mov eax, edi */
    eax = edi;
    /* 11BFA3: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 11BFA8: call 0x106af0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((float (*)(uint32_t, uint32_t, uint32_t, uint32_t, float, uint32_t))fn_00106AF0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_F32(esp, 8), P_U32(esp, 12)); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;      /* (16-nov) 106AF0 devuelve en XMM0 el impulso con signo */
    esp += 16;
    /* 11BFAD: movss dword ptr [edi + 0x194], xmm0 */
    U32((edi + 0x194u), 0) = xm0.u[0];
L_11BFB5: ;
    /* 11BFB5: mov eax, dword ptr [esp + 0x150] */
    eax = P_U32((esp + 0x150u), 0);
    /* 11BFBC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 11BFBD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 11BFBE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 11BFBF: mov esp, ebp */
    esp = ebp;
    /* 11BFC1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 11BFC2: ret  */
    goto Lret;
L_11BFC3: ;
    /* 11BFC3: mov dword ptr [edi + 0x198], 0 */
    U32((edi + 0x198u), 0) = (uint32_t)(0x0u);
L_11BFCD: ;
    /* 11BFCD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 11BFCE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 11BFCF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11BFD1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 11BFD2: mov esp, ebp */
    esp = ebp;
    /* 11BFD4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 11BFD5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
