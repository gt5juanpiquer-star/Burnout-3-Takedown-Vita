// @difftest args=edx:ptr,edi:ptr ret=f32 zonas=16 cases=1500 min=150 finitos=1
/* 0x001C1310 — elevado automáticamente de 142 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `FUN_001c1060`/`FUN_001c0f50` look up `charmap[c & 0x7F]`, compare the */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"

float fn_001C1310(uint32_t edx, uint32_t edi)
{
    XB_COV(1063);
    XB_SIN_ENT("fn_001C1310"); /* SINENT */
    if (edx >= 0x04000000u || edx < 0x10000u) {   /* puntero de texto inválido (un decimal): se registra quién lo pasa */
        extern void boot_log(const char *, ...); extern void xk_anillo_txt3(int, char *, int, int, int); static unsigned nb; char ab[300];
        if (nb++ < 10) { ab[0] = 0; xk_anillo_txt3(0, ab, 300, 0, 24); boot_log("KBD 1C1310 TEXTO INVALIDO edx=%X edi=%X | %s", edx, edi, ab); }
    }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    XMM xm0 = {{0}};
    XMM xm1 = {{0}};
    XMM xm2 = {{0}};
    XMM xm3 = {{0}};
    XMM xm4 = {{0}};
    XMM xm5 = {{0}};
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
    esp = lf_base + 80 - 4;
    U32(esp, 0) = 0;
    /* 1C1310: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C1312: mov cx, word ptr [edx] */
    SET_LO16(ecx, U16((edx), 0));
    /* 1C1315: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 1C1316: mov eax, ecx */
    eax = ecx;
    /* 1C1318: and eax, 0x7f */
    eax = lf_logic(&fl, eax & 0x7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C131B: mov eax, dword ptr [edi + eax*4 + 0x20] */
    eax = U32((edi + eax * 4 + 0x20u), 0);
    if (eax < 0x10000u || eax >= 0x04000000u) { extern void boot_log(const char *, ...); static unsigned ng_; if (ng_++ < 10) boot_log("DIAG1C1310 fuente invalida edi=%X nodo=%X [edi+1C]=%X texto=%04X %04X %04X", edi, eax, U32(edi, 0x1C), U16(edx, 0), U16(edx, 2), U16(edx, 4)); xb_local_fin(sp0); return 0.0f; }      /*DIAG*/
    /* 1C131F: cmp word ptr [eax + 0x1c], cx */
    (void)lf_sub(&fl, U16((eax + 0x1Cu), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 1C1323: je 0x1c1335 */
    if (CC_E(fl)) goto L_1C1335;
    /* 1C1325: mov esi, dword ptr [edi + 0x1c] */
    esi = U32((edi + 0x1Cu), 0);
L_1C1328:
    /* 1C1328: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C132A: je 0x1c1335 */
    if (CC_E(fl)) goto L_1C1335;
    /* 1C132C: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C132F: cmp word ptr [eax + 0x1c], cx */
    (void)lf_sub(&fl, U16((eax + 0x1Cu), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 1C1333: jne 0x1c1328 */
    if (CC_NE(fl)) goto L_1C1328;
L_1C1335:
    /* 1C1335: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 1C1338: subss xmm1, dword ptr [eax + 0x10] */
    xm1.f[0] = xm1.f[0] - F32((eax + 0x10u), 0);
    /* 1C133D: mov ecx, eax */
    ecx = eax;
    /* 1C133F: add edx, 2 */
    edx = lf_add(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C1342: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C1344: mov ax, word ptr [edx] */
    SET_LO16(eax, U16((edx), 0));
    /* 1C1347: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 1C134A: je 0x1c1389 */
    if (CC_E(fl)) goto L_1C1389;
    /* 1C134C: lea esp, [esp] */
    esp = (esp);
L_1C1350:
    /* 1C1350: movss xmm0, dword ptr [ecx + 0x18] */
    xm0.u[0] = U32((ecx + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C1355: mov ecx, eax */
    ecx = eax;
    /* 1C1357: and ecx, 0x7f */
    ecx = lf_logic(&fl, ecx & 0x7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C135A: mov ecx, dword ptr [edi + ecx*4 + 0x20] */
    ecx = U32((edi + ecx * 4 + 0x20u), 0);
    /* 1C135E: cmp word ptr [ecx + 0x1c], ax */
    (void)lf_sub(&fl, U16((ecx + 0x1Cu), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 1C1362: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1C1366: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1C1369: je 0x1c137d */
    if (CC_E(fl)) goto L_1C137D;
    /* 1C136B: mov esi, dword ptr [edi + 0x1c] */
    esi = U32((edi + 0x1Cu), 0);
    /* 1C136E: mov edi, edi */
    edi = edi;
L_1C1370:
    /* 1C1370: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C1372: je 0x1c137d */
    if (CC_E(fl)) goto L_1C137D;
    /* 1C1374: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C1377: cmp word ptr [ecx + 0x1c], ax */
    (void)lf_sub(&fl, U16((ecx + 0x1Cu), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 1C137B: jne 0x1c1370 */
    if (CC_NE(fl)) goto L_1C1370;
L_1C137D:
    /* 1C137D: mov ax, word ptr [edx + 2] */
    SET_LO16(eax, U16((edx + 0x2u), 0));
    /* 1C1381: add edx, 2 */
    edx = lf_add(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C1384: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 1C1387: jne 0x1c1350 */
    if (CC_NE(fl)) goto L_1C1350;
L_1C1389:
    /* 1C1389: movss xmm0, dword ptr [ecx + 0x10] */
    xm0.u[0] = U32((ecx + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C138E: addss xmm0, dword ptr [ecx + 8] */
    xm0.f[0] = xm0.f[0] + F32((ecx + 0x8u), 0);
    /* 1C1393: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1C1397: mulss xmm0, dword ptr [edi + 8] */
    xm0.f[0] = xm0.f[0] * F32((edi + 0x8u), 0);
    /* 1C139C: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C139D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
