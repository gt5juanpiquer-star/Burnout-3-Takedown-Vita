// @difftest args=eax:ptr ret=void calls=fn_001CC7A0:eax,edi campos=a0+0x0:ptr,a0+0x14:ptr,a0+0xC:ptr zonas=16 cases=1500 min=150 finitos=1 x87 mascara=fn_001CC7A0.1:0
/* 0x001431B0 — elevado automáticamente de 789 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — elevado automáticamente de 789 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

void fn_001431B0(uint32_t eax)
{
    XB_COV(553);
    XB_SIN_ENT("fn_001431B0"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    XMM xm0 = {{0}};
    XMM xm1 = {{0}};
    XMM xm2 = {{0}};
    XMM xm3 = {{0}};
    XMM xm4 = {{0}};
    XMM xm5 = {{0}};
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
    esp = lf_base + 208 - 4;
    U32(esp, 0) = 0;
    /* 1431B0: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 1431B1: mov ebp, esp */
    ebp = esp;
    /* 1431B3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1431B6: sub esp, 0x78 */
    esp = lf_sub(&fl, esp, 0x78u, 0xFFFFFFFFu, 0x80000000u);
    /* 1431B9: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 1431BA: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 1431BB: movss xmm0, dword ptr [0x3b1a7c] */
    xm0.u[0] = U32(0x003B1A7Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1431C3: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 1431C6: movss xmm2, dword ptr [0x3b1a80] */
    xm2.u[0] = U32(0x003B1A80u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1431CE: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1431D0: movsx edx, word ptr [0x40ff8a] */
    edx = SX16(U16(0x0040FF8Au, 0));
    /* 1431D7: movss dword ptr [esp + 0x38], xmm0 */
    U32((esp + 0x38u), 0) = xm0.u[0];
    /* 1431DD: movss dword ptr [esp + 0x3c], xmm0 */
    U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 1431E3: movss dword ptr [esp + 0x40], xmm0 */
    U32((esp + 0x40u), 0) = xm0.u[0];
    /* 1431E9: movss dword ptr [esp + 0x60], xmm0 */
    U32((esp + 0x60u), 0) = xm0.u[0];
    /* 1431EF: movss xmm0, dword ptr [0x3b1a78] */
    xm0.u[0] = U32(0x003B1A78u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1431F7: movss dword ptr [esp + 0x70], xmm0 */
    U32((esp + 0x70u), 0) = xm0.u[0];
    /* 1431FD: movss xmm0, dword ptr [0x3b1a74] */
    xm0.u[0] = U32(0x003B1A74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 143205: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 143207: movss dword ptr [esp + 0x74], xmm0 */
    U32((esp + 0x74u), 0) = xm0.u[0];
    /* 14320D: movss dword ptr [esp + 0x44], xmm1 */
    U32((esp + 0x44u), 0) = xm1.u[0];
    /* 143213: movss dword ptr [esp + 0x48], xmm1 */
    U32((esp + 0x48u), 0) = xm1.u[0];
    /* 143219: movss dword ptr [esp + 0x4c], xmm1 */
    U32((esp + 0x4Cu), 0) = xm1.u[0];
    /* 14321F: mov dword ptr [esp + 0x50], ebx */
    U32((esp + 0x50u), 0) = (uint32_t)(ebx);
    /* 143223: movss dword ptr [esp + 0x54], xmm2 */
    U32((esp + 0x54u), 0) = xm2.u[0];
    /* 143229: movss dword ptr [esp + 0x58], xmm2 */
    U32((esp + 0x58u), 0) = xm2.u[0];
    /* 14322F: movss dword ptr [esp + 0x5c], xmm2 */
    U32((esp + 0x5Cu), 0) = xm2.u[0];
    /* 143235: movss dword ptr [esp + 0x6c], xmm1 */
    U32((esp + 0x6Cu), 0) = xm1.u[0];
    /* 14323B: mov dword ptr [esp + 0x78], 0xffffffff */
    U32((esp + 0x78u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 143243: mov byte ptr [esp + 0x7c], bl */
    U8((esp + 0x7Cu), 0) = (uint8_t)(LO8(ebx));
    /* 143247: mov byte ptr [esp + 0x7d], bl */
    U8((esp + 0x7Du), 0) = (uint8_t)(LO8(ebx));
    /* 14324B: mov byte ptr [esp + 0x7e], bl */
    U8((esp + 0x7Eu), 0) = (uint8_t)(LO8(ebx));
    /* 14324F: mov ecx, dword ptr [ecx + 0x204] */
    ecx = U32((ecx + 0x204u), 0);
    /* 143255: movss xmm0, dword ptr [ecx + 0x30] */
    xm0.u[0] = U32((ecx + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14325A: add ecx, 0x30 */
    ecx = lf_add(&fl, ecx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 14325D: movss dword ptr [esp + 0x38], xmm0 */
    U32((esp + 0x38u), 0) = xm0.u[0];
    /* 143263: movss xmm0, dword ptr [ecx + 4] */
    xm0.u[0] = U32((ecx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 143268: movss dword ptr [esp + 0x3c], xmm0 */
    U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 14326E: movss xmm0, dword ptr [ecx + 8] */
    xm0.u[0] = U32((ecx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 143273: mov ecx, dword ptr [0x40ff88] */
    ecx = U32(0x0040FF88u, 0);
    /* 143279: shl ecx, 0x10 */
    ecx = lf_shl(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 14327C: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 14327E: mov edx, dword ptr [0x40ff8c] */
    edx = U32(0x0040FF8Cu, 0);
    /* 143284: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 143286: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 143288: mov dword ptr [0x40ff88], ecx */
    U32(0x0040FF88u, 0) = (uint32_t)(ecx);
    /* 14328E: mov dword ptr [0x40ff8c], edx */
    U32(0x0040FF8Cu, 0) = (uint32_t)(edx);
    /* 143294: cmp dword ptr [eax + 0x2c], ebx */
    (void)lf_sub(&fl, U32((eax + 0x2Cu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 143297: movss dword ptr [esp + 0x40], xmm0 */
    U32((esp + 0x40u), 0) = xm0.u[0];
    /* 14329D: movss xmm0, dword ptr [eax + 0x34] */
    xm0.u[0] = U32((eax + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1432A2: je 0x1432ae */
    if (CC_E(fl)) goto L_1432AE;
    /* 1432A4: subss xmm0, dword ptr [0x3a6d7c] */
    xm0.f[0] = xm0.f[0] - F32(0x003A6D7Cu, 0);
    /* 1432AC: jmp 0x1432b6 */
    goto L_1432B6;
L_1432AE:
    /* 1432AE: addss xmm0, dword ptr [0x3a6d7c] */
    xm0.f[0] = xm0.f[0] + F32(0x003A6D7Cu, 0);
L_1432B6:
    /* 1432B6: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1432BE: movss dword ptr [eax + 0x34], xmm0 */
    U32((eax + 0x34u), 0) = xm0.u[0];
    /* 1432C3: movss dword ptr [esp + 0x10], xmm2 */
    U32((esp + 0x10u), 0) = xm2.u[0];
    /* 1432C9: movss dword ptr [esp + 0x14], xmm1 */
    U32((esp + 0x14u), 0) = xm1.u[0];
    /* 1432CF: movss dword ptr [esp + 0x18], xmm0 */
    U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1432D5: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1432DB: maxss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = lf_maxss(xm0.f[0], F32((esp + 0x14u), 0));
    /* 1432E1: minss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_minss(xm0.f[0], F32((esp + 0x10u), 0));
    /* 1432E7: movss dword ptr [esp + 0x1c], xmm0 */
    U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 1432ED: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1432F3: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1432F5: movss dword ptr [eax + 0x34], xmm0 */
    U32((eax + 0x34u), 0) = xm0.u[0];
    /* 1432FA: mulss xmm0, dword ptr [0x3b1af0] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AF0u, 0);
    /* 143302: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 143306: movss dword ptr [eax + 0x30], xmm0 */
    U32((eax + 0x30u), 0) = xm0.u[0];
    /* 14330B: mov edx, dword ptr [ecx + 0x2420] */
    edx = U32((ecx + 0x2420u), 0);
    /* 143311: cmp edx, 3 */
    (void)lf_sub(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 143314: je 0x1433c1 */
    if (CC_E(fl)) goto L_1433C1;
    /* 14331A: cmp edx, 4 */
    (void)lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 14331D: je 0x1433c1 */
    if (CC_E(fl)) goto L_1433C1;
    /* 143323: cmp edx, 5 */
    (void)lf_sub(&fl, edx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 143326: je 0x1433c1 */
    if (CC_E(fl)) goto L_1433C1;
    /* 14332C: movss xmm0, dword ptr [0x40fff8] */
    xm0.u[0] = U32(0x0040FFF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 143334: movss dword ptr [esp + 0x18], xmm1 */
    U32((esp + 0x18u), 0) = xm1.u[0];
    /* 14333A: movss xmm1, dword ptr [ecx + 0xbc] */
    xm1.u[0] = U32((ecx + 0xBCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 143342: movss dword ptr [esp + 0x1c], xmm2 */
    U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* 143348: movss xmm2, dword ptr [0x40fffc] */
    xm2.u[0] = U32(0x0040FFFCu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 143350: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 143354: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 143358: divss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] / xm2.f[0];
    /* 14335C: movss dword ptr [esp + 0x14], xmm1 */
    U32((esp + 0x14u), 0) = xm1.u[0];
    /* 143362: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 143368: maxss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_maxss(xm0.f[0], F32((esp + 0x18u), 0));
    /* 14336E: minss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = lf_minss(xm0.f[0], F32((esp + 0x1Cu), 0));
    /* 143374: movss dword ptr [esp + 0x10], xmm0 */
    U32((esp + 0x10u), 0) = xm0.u[0];
    /* 14337A: fld dword ptr [0x41000c] */
    fp[0] = x87_ld(xb_u2f(U32(0x0041000Cu, 0)));
    /* 143380: fsub dword ptr [0x410008] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32(0x00410008u, 0))));
    /* 143386: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 143389: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 14338C: mov ecx, dword ptr [edx + 0x10] */
    ecx = U32((edx + 0x10u), 0);
    /* 14338F: movss xmm0, dword ptr [0x410004] */
    xm0.u[0] = U32(0x00410004u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 143397: movss xmm1, dword ptr [0x410000] */
    xm1.u[0] = U32(0x00410000u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14339F: fmul dword ptr [esp + 0x10] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esp + 0x10u), 0))));
    /* 1433A3: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1433A5: fadd dword ptr [0x410008] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x00410008u, 0))));
    /* 1433AB: fld dword ptr [eax + 0x24] */
    fp[1] = x87_ld(xb_u2f(U32((eax + 0x24u), 0)));
    /* 1433AE: fadd dword ptr [0x3b1a4c] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))));
    /* 1433B4: fmulp st(1) */
    fp[0] = x87_mul(fp[0], fp[1]);
    /* 1433B6: fmul dword ptr [eax + 0x30] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax + 0x30u), 0))));
    /* 1433B9: fild dword ptr [edx + 0x10] */
    fp[1] = x87_ild((int32_t)U32((edx + 0x10u), 0));
    /* 1433BC: jmp 0x143451 */
    goto L_143451;
L_1433C1:
    /* 1433C1: movss xmm0, dword ptr [0x410010] */
    xm0.u[0] = U32(0x00410010u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1433C9: movss dword ptr [esp + 0x18], xmm1 */
    U32((esp + 0x18u), 0) = xm1.u[0];
    /* 1433CF: movss xmm1, dword ptr [ecx + 0xbc] */
    xm1.u[0] = U32((ecx + 0xBCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1433D7: movss dword ptr [esp + 0x1c], xmm2 */
    U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* 1433DD: movss xmm2, dword ptr [0x410014] */
    xm2.u[0] = U32(0x00410014u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1433E5: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 1433E9: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 1433ED: divss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] / xm2.f[0];
    /* 1433F1: movss dword ptr [esp + 0x14], xmm1 */
    U32((esp + 0x14u), 0) = xm1.u[0];
    /* 1433F7: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1433FD: maxss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_maxss(xm0.f[0], F32((esp + 0x18u), 0));
    /* 143403: minss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = lf_minss(xm0.f[0], F32((esp + 0x1Cu), 0));
    /* 143409: movss dword ptr [esp + 0x10], xmm0 */
    U32((esp + 0x10u), 0) = xm0.u[0];
    /* 14340F: fld dword ptr [0x410024] */
    fp[0] = x87_ld(xb_u2f(U32(0x00410024u, 0)));
    /* 143415: fsub dword ptr [0x410020] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32(0x00410020u, 0))));
    /* 14341B: mov edx, dword ptr [eax + 0x14] */
    edx = U32((eax + 0x14u), 0);
    /* 14341E: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 143421: mov edx, dword ptr [ecx + 0x10] */
    edx = U32((ecx + 0x10u), 0);
    /* 143424: movss xmm0, dword ptr [0x41001c] */
    xm0.u[0] = U32(0x0041001Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14342C: movss xmm1, dword ptr [0x410018] */
    xm1.u[0] = U32(0x00410018u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 143434: fmul dword ptr [esp + 0x10] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esp + 0x10u), 0))));
    /* 143438: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 14343A: fadd dword ptr [0x410020] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x00410020u, 0))));
    /* 143440: fld dword ptr [eax + 0x24] */
    fp[1] = x87_ld(xb_u2f(U32((eax + 0x24u), 0)));
    /* 143443: fadd dword ptr [0x3b1a4c] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))));
    /* 143449: fmulp st(1) */
    fp[0] = x87_mul(fp[0], fp[1]);
    /* 14344B: fmul dword ptr [eax + 0x30] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax + 0x30u), 0))));
    /* 14344E: fild dword ptr [ecx + 0x10] */
    fp[1] = x87_ild((int32_t)U32((ecx + 0x10u), 0));
L_143451:
    /* 143451: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 143455: mulss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = xm0.f[0] * F32((esp + 0x10u), 0);
    /* 14345B: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 14345F: jge 0x143467 */
    if (CC_GE(fl)) goto L_143467;
    /* 143461: fadd dword ptr [0x3b1a68] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_143467:
    /* 143467: movss xmm1, dword ptr [eax + 0x20] */
    xm1.u[0] = U32((eax + 0x20u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14346C: fmulp st(1) */
    fp[0] = x87_mul(fp[0], fp[1]);
    /* 14346E: mulss xmm1, dword ptr [eax + 0x34] */
    xm1.f[0] = xm1.f[0] * F32((eax + 0x34u), 0);
    /* 143473: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 143475: mov eax, dword ptr [eax + 0x18] */
    eax = U32((eax + 0x18u), 0);
    /* 143478: fstp dword ptr [esp + 0x5c] */
    U32((esp + 0x5Cu), 0) = lf_f2u(x87_f32(fp[0]));
    /* 14347C: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 143480: movss dword ptr [esp + 0x54], xmm1 */
    U32((esp + 0x54u), 0) = xm1.u[0];
    /* 143486: movaps xmm0, xmmword ptr [ecx + 0xb0] */
    lf_load_ps(&xm0, (ecx + 0xB0u));
    /* 14348D: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
    /* 143492: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 143498: movss dword ptr [esp + 0x44], xmm0 */
    U32((esp + 0x44u), 0) = xm0.u[0];
    /* 14349E: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1434A4: movss dword ptr [esp + 0x48], xmm0 */
    U32((esp + 0x48u), 0) = xm0.u[0];
    /* 1434AA: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1434B0: lea edi, [esp + 0x38] */
    edi = (esp + 0x38u);
    /* 1434B4: movss dword ptr [esp + 0x4c], xmm0 */
    U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 1434BA: call 0x1cc7a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001CC7A0)(eax, edi);
    /* 1434BF: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1434C0: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1434C1: mov esp, ebp */
    esp = ebp;
    /* 1434C3: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1434C4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
