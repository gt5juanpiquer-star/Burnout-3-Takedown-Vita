// @difftest args=ebx:ptr ret=void calls=fn_00011900:xmm0,eax,s0:ptr|fn_00031540:eax,s0,s1|fn_00128C60:s0,eax,ecx:pop:ptr|fn_00129140:eax,ecx,s0:pop|fn_00129440:ecx,eax,s0:pop|fn_001296B0:eax,s0,s1:ptr|fn_00129740:esi,edi,s0,fs1,s2:pop|fn_001299B0:eax,ecx,s0,s1:pop:ptr|fn_0012D710:eax,s0,esi,edi:pop:ptr|fn_0012D860:eax,esi,s0:pop:ptr zonas=16 cases=1500 min=150 finitos=1 x87 mascara=fn_00129140.2:0,fn_00129740.4:0
/* 0x0012DA40 — elevado automáticamente de 3392 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — elevado automáticamente de 3392 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_f_u_u)(float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_f_u)(uint32_t, uint32_t, uint32_t, float, uint32_t);

void fn_0012DA40(uint32_t ebx)
{
    XB_COV(487);
    XB_SIN_ENT("fn_0012DA40"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1760), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 1760 - 4;
    U32(esp, 0) = 0;
    /* 12DA40: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 12DA41: mov ebp, esp */
    ebp = esp;
    /* 12DA43: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 12DA46: sub esp, 0x558 */
    esp = lf_sub(&fl, esp, 0x558u, 0xFFFFFFFFu, 0x80000000u);
    /* 12DA4C: movsx ecx, byte ptr [ebx + 0x184] */
    ecx = SX8(U8((ebx + 0x184u), 0));
    /* 12DA53: cmp ecx, 5 */
    (void)lf_sub(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 12DA56: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 12DA57: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 12DA58: mov byte ptr [esp + 0xb], 0 */
    U8((esp + 0xBu), 0) = (uint8_t)(0x0u);
    /* 12DA5D: ja 0x12e1fb */
    if (CC_A(fl)) goto L_12E1FB;
    /* 12DA63: jmp dword ptr [ecx*4 + 0x12e780] */
    switch (ecx) {
    case 0: goto L_12DA6A;
    case 1: goto L_12E1C7;
    case 2: goto L_12E1FB;
    case 3: goto L_12E1FB;
    case 4: goto L_12DA89;
    case 5: goto L_12E1E9;
    default: goto Lret;
    }
L_12DA6A:
    /* 12DA6A: mov byte ptr [esp + 0xa], 1 */
    U8((esp + 0xAu), 0) = (uint8_t)(0x1u);
    /* 12DA6F: mov dword ptr [esp + 0xc], 1 */
    U32((esp + 0xCu), 0) = (uint32_t)(0x1u);
    /* 12DA77: mov dword ptr [esp + 0x18], 3 */
    U32((esp + 0x18u), 0) = (uint32_t)(0x3u);
    /* 12DA7F: mov dword ptr [esp + 0x1c], 7 */
    U32((esp + 0x1Cu), 0) = (uint32_t)(0x7u);
    /* 12DA87: jmp 0x12daa6 */
    goto L_12DAA6;
L_12DA89:
    /* 12DA89: mov byte ptr [esp + 0xa], 0 */
    U8((esp + 0xAu), 0) = (uint8_t)(0x0u);
    /* 12DA8E: mov dword ptr [esp + 0xc], 5 */
    U32((esp + 0xCu), 0) = (uint32_t)(0x5u);
L_12DA96:
    /* 12DA96: mov dword ptr [esp + 0x18], 0 */
    U32((esp + 0x18u), 0) = (uint32_t)(0x0u);
    /* 12DA9E: mov dword ptr [esp + 0x1c], 6 */
    U32((esp + 0x1Cu), 0) = (uint32_t)(0x6u);
L_12DAA6:
    /* 12DAA6: lea eax, [esp + 0x1c0] */
    eax = (esp + 0x1C0u);
    /* 12DAAD: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 12DAAE: mov eax, ebx */
    eax = ebx;
    /* 12DAB0: call 0x128c60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00128C60)(U32(esp, 0), eax, ecx);
    esp += 4;
    /* 12DAB5: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 12DAB9: mov esi, dword ptr [esp + 0xc] */
    esi = U32((esp + 0xCu), 0);
    /* 12DABD: add eax, 0x30 */
    eax = lf_add(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 12DAC0: lea ecx, [esp + 0x180] */
    ecx = (esp + 0x180u);
    /* 12DAC7: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 12DAC8: mov ecx, esi */
    ecx = esi;
    /* 12DACA: mov eax, ebx */
    eax = ebx;
    /* 12DACC: movaps xmmword ptr [esp + 0xc4], xmm0 */
    lf_store_ps((esp + 0xC4u), &xm0);
    /* 12DAD4: call 0x128c60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00128C60)(U32(esp, 0), eax, ecx);
    esp += 4;
    /* 12DAD9: movsx ecx, byte ptr [ebx + 0x184] */
    ecx = SX8(U8((ebx + 0x184u), 0));
    /* 12DAE0: lea edx, [esp + 0x2e0] */
    edx = (esp + 0x2E0u);
    /* 12DAE7: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 12DAE8: mov eax, ebx */
    eax = ebx;
    /* 12DAEA: call 0x128c60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00128C60)(U32(esp, 0), eax, ecx);
    esp += 4;
    /* 12DAEF: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 12DAF2: movaps xmmword ptr [esp + 0x180], xmm0 */
    lf_store_ps((esp + 0x180u), &xm0);
    /* 12DAFA: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 12DAFE: movaps xmmword ptr [esp + 0x190], xmm0 */
    lf_store_ps((esp + 0x190u), &xm0);
    /* 12DB06: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 12DB0A: movaps xmmword ptr [esp + 0x1a0], xmm0 */
    lf_store_ps((esp + 0x1A0u), &xm0);
    /* 12DB12: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 12DB16: lea eax, [esp + 0x320] */
    eax = (esp + 0x320u);
    /* 12DB1D: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 12DB1E: mov ecx, esi */
    ecx = esi;
    /* 12DB20: mov eax, ebx */
    eax = ebx;
    /* 12DB22: movaps xmmword ptr [esp + 0x1b4], xmm0 */
    lf_store_ps((esp + 0x1B4u), &xm0);
    /* 12DB2A: call 0x128c60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00128C60)(U32(esp, 0), eax, ecx);
    esp += 4;
    /* 12DB2F: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 12DB32: movaps xmmword ptr [esp + 0x1c0], xmm0 */
    lf_store_ps((esp + 0x1C0u), &xm0);
    /* 12DB3A: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 12DB3E: movaps xmmword ptr [esp + 0x1d0], xmm0 */
    lf_store_ps((esp + 0x1D0u), &xm0);
    /* 12DB46: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 12DB4A: movaps xmmword ptr [esp + 0x1e0], xmm0 */
    lf_store_ps((esp + 0x1E0u), &xm0);
    /* 12DB52: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 12DB56: movaps xmmword ptr [esp + 0x1f0], xmm0 */
    lf_store_ps((esp + 0x1F0u), &xm0);
L_12DB5E:
    /* 12DB5E: movsx eax, byte ptr [ebx + 0x184] */
    eax = SX8(U8((ebx + 0x184u), 0));
    /* 12DB65: lea ecx, [esp + 0x160] */
    ecx = (esp + 0x160u);
    /* 12DB6C: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 12DB6D: mov ecx, ebx */
    ecx = ebx;
    /* 12DB6F: call 0x129140 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00129140)(eax, ecx, U32(esp, 0));
    esp += 4;
    /* 12DB74: movss xmm0, dword ptr [ebx + 0x17c] */
    xm0.u[0] = U32((ebx + 0x17Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12DB7C: mulss xmm0, dword ptr [ebx + 0x178] */
    xm0.f[0] = xm0.f[0] * F32((ebx + 0x178u), 0);
    /* 12DB84: mulss xmm0, dword ptr [0x3b1b28] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1B28u, 0);
    /* 12DB8C: movsx esi, byte ptr [ebx + 0x184] */
    esi = SX8(U8((ebx + 0x184u), 0));
    /* 12DB93: lea edx, [esp + 0x160] */
    edx = (esp + 0x160u);
    /* 12DB9A: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 12DB9B: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 12DB9C: lea eax, [ebx + 0x150] */
    eax = (ebx + 0x150u);
    /* 12DBA2: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 12DBA7: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 12DBA8: mov edi, ebx */
    edi = ebx;
    /* 12DBAA: call 0x129740 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_u)fn_00129740)(esi, edi, U32(esp, 0), F32(esp, 4), U32(esp, 8));
    esp += 12;
    /* 12DBAF: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 12DBB1: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 12DBB4: mov edx, eax */
    edx = eax;
    /* 12DBB6: sar edx, 0x10 */
    edx = lf_sar(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 12DBB9: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 12DBBB: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 12DBBE: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 12DBC0: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 12DBC2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 12DBC4: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
    /* 12DBC6: fild dword ptr [ebx] */
    fp[0] = x87_ild((int32_t)U32((ebx), 0));
    /* 12DBC8: mov dword ptr [ebx + 4], ecx */
    U32((ebx + 0x4u), 0) = (uint32_t)(ecx);
    /* 12DBCB: jge 0x12dbd3 */
    if (CC_GE(fl)) goto L_12DBD3;
    /* 12DBCD: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_12DBD3:
    /* 12DBD3: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 12DBD9: movsx eax, byte ptr [ebx + 0x185] */
    eax = SX8(U8((ebx + 0x185u), 0));
    /* 12DBE0: lea ecx, [esp + 0x2c0] */
    ecx = (esp + 0x2C0u);
    /* 12DBE7: fmul dword ptr [ebx + 0x154] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ebx + 0x154u), 0))));
    /* 12DBED: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 12DBEE: mov ecx, ebx */
    ecx = ebx;
    /* 12DBF0: fmul dword ptr [0x3b1b10] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1B10u, 0))));
    /* 12DBF6: fstp dword ptr [ebx + 0x154] */
    U32((ebx + 0x154u), 0) = lf_f2u(x87_f32(fp[0]));
    /* 12DBFC: call 0x129140 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00129140)(eax, ecx, U32(esp, 0));
    esp += 4;
    /* 12DC01: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 12DC03: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 12DC06: mov edx, eax */
    edx = eax;
    /* 12DC08: sar edx, 0x10 */
    edx = lf_sar(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 12DC0B: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 12DC0E: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 12DC10: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 12DC12: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 12DC14: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
    /* 12DC16: mov al, byte ptr [esp + 0xb] */
    SET_LO8(eax, U8((esp + 0xBu), 0));
    /* 12DC1A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 12DC1C: mov dword ptr [ebx + 4], ecx */
    U32((ebx + 0x4u), 0) = (uint32_t)(ecx);
    /* 12DC1F: jne 0x12e77a */
    if (CC_NE(fl)) goto L_12E77A;
    /* 12DC25: movsx esi, byte ptr [ebx + 0x185] */
    esi = SX8(U8((ebx + 0x185u), 0));
    /* 12DC2C: cmp esi, dword ptr [esp + 0xc] */
    (void)lf_sub(&fl, esi, U32((esp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 12DC30: jne 0x12dc7a */
    if (CC_NE(fl)) goto L_12DC7A;
    /* 12DC32: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 12DC34: fild dword ptr [ebx] */
    fp[0] = x87_ild((int32_t)U32((ebx), 0));
    /* 12DC36: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 12DC38: lea eax, [esp + 0x2c0] */
    eax = (esp + 0x2C0u);
    /* 12DC3F: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 12DC40: jge 0x12dc48 */
    if (CC_GE(fl)) goto L_12DC48;
    /* 12DC42: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_12DC48:
    /* 12DC48: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 12DC4E: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 12DC4F: fld dword ptr [0x3b1a4c] */
    fp[1] = x87_ld(xb_u2f(U32(0x003B1A4Cu, 0)));
    /* 12DC55: lea eax, [ebx + 0x150] */
    eax = (ebx + 0x150u);
    /* 12DC5B: fsub dword ptr [ebx + 0x178] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(U32((ebx + 0x178u), 0))));
    /* 12DC61: mov edi, ebx */
    edi = ebx;
    /* 12DC63: fmulp st(1) */
    fp[0] = x87_mul(fp[0], fp[1]);
    /* 12DC65: fmul dword ptr [ebx + 0x17c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ebx + 0x17Cu), 0))));
    /* 12DC6B: fmul dword ptr [0x3b1b28] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1B28u, 0))));
    /* 12DC71: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32(fp[0]));
    /* 12DC74: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 12DC75: call 0x129740 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_u)fn_00129740)(esi, edi, U32(esp, 0), F32(esp, 4), U32(esp, 8));
    esp += 12;
L_12DC7A:
    /* 12DC7A: movsx edi, byte ptr [ebx + 0x184] */
    edi = SX8(U8((ebx + 0x184u), 0));
    /* 12DC81: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 12DC85: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 12DC86: mov eax, edi */
    eax = edi;
    /* 12DC88: mov esi, ebx */
    esi = ebx;
    /* 12DC8A: call 0x12d860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0012D860)(eax, esi, U32(esp, 0));
    esp += 4;
    /* 12DC8F: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 12DC92: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 12DC96: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 12DC97: mov eax, dword ptr [esp + 0x10] */
    eax = U32((esp + 0x10u), 0);
    /* 12DC9B: movaps xmmword ptr [esp + 0xd4], xmm0 */
    lf_store_ps((esp + 0xD4u), &xm0);
    /* 12DCA3: call 0x12d860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0012D860)(eax, esi, U32(esp, 0));
    esp += 4;
    /* 12DCA8: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 12DCAB: lea ecx, [esp + 0x320] */
    ecx = (esp + 0x320u);
    /* 12DCB2: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 12DCB3: mov ecx, edi */
    ecx = edi;
    /* 12DCB5: mov eax, ebx */
    eax = ebx;
    /* 12DCB7: movaps xmmword ptr [esp + 0x264], xmm0 */
    lf_store_ps((esp + 0x264u), &xm0);
    /* 12DCBF: call 0x128c60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00128C60)(U32(esp, 0), eax, ecx);
    esp += 4;
    /* 12DCC4: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 12DCC8: mov ecx, dword ptr [esp + 0xc] */
    ecx = U32((esp + 0xCu), 0);
    /* 12DCCC: add eax, 0x30 */
    eax = lf_add(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 12DCCF: lea edx, [esp + 0x2e0] */
    edx = (esp + 0x2E0u);
    /* 12DCD6: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 12DCD7: mov eax, ebx */
    eax = ebx;
    /* 12DCD9: movaps xmmword ptr [esp + 0x54], xmm0 */
    lf_store_ps((esp + 0x54u), &xm0);
    /* 12DCDE: call 0x128c60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00128C60)(U32(esp, 0), eax, ecx);
    esp += 4;
    /* 12DCE3: movaps xmm1, xmmword ptr [esp + 0xd0] */
    lf_load_ps(&xm1, (esp + 0xD0u));
    /* 12DCEB: movaps xmm0, xmmword ptr [esp + 0xc0] */
    lf_load_ps(&xm0, (esp + 0xC0u));
    /* 12DCF3: mov eax, dword ptr [ebx + 0x38] */
    eax = U32((ebx + 0x38u), 0);
    /* 12DCF6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 12DCF8: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 12DCFB: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps((esp + 0x30u), &xm0);
    /* 12DD00: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps(&xm0, (esp + 0x50u));
    /* 12DD05: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 12DD08: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps((esp + 0x40u), &xm0);
    /* 12DD0D: je 0x12dd37 */
    if (CC_E(fl)) goto L_12DD37;
    /* 12DD0F: movss xmm1, dword ptr [esp + 0x34] */
    xm1.u[0] = U32((esp + 0x34u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 12DD15: movss xmm0, dword ptr [0x3a59b8] */
    xm0.u[0] = U32(0x003A59B8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12DD1D: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 12DD21: movss dword ptr [esp + 0x34], xmm1 */
    U32((esp + 0x34u), 0) = xm1.u[0];
    /* 12DD27: movss xmm1, dword ptr [esp + 0x44] */
    xm1.u[0] = U32((esp + 0x44u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 12DD2D: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 12DD31: movss dword ptr [esp + 0x44], xmm1 */
    U32((esp + 0x44u), 0) = xm1.u[0];
L_12DD37:
    /* 12DD37: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 12DD3B: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 12DD3C: lea edi, [esp + 0x18] */
    edi = (esp + 0x18u);
    /* 12DD40: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* 12DD44: lea esi, [esp + 0x24] */
    esi = (esp + 0x24u);
    /* 12DD48: call 0x12d710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0012D710)(eax, U32(esp, 0), esi, edi);
    esp += 4;
    /* 12DD4D: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 12DD50: movsx ecx, byte ptr [ebx + 0x184] */
    ecx = SX8(U8((ebx + 0x184u), 0));
    /* 12DD57: lea edx, [esp + 0x320] */
    edx = (esp + 0x320u);
    /* 12DD5E: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 12DD5F: mov eax, ebx */
    eax = ebx;
    /* 12DD61: movaps xmmword ptr [esp + 0x64], xmm0 */
    lf_store_ps((esp + 0x64u), &xm0);
    /* 12DD66: call 0x128c60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00128C60)(U32(esp, 0), eax, ecx);
    esp += 4;
    /* 12DD6B: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 12DD6F: mov esi, dword ptr [esp + 0xc] */
    esi = U32((esp + 0xCu), 0);
    /* 12DD73: add eax, 0x30 */
    eax = lf_add(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 12DD76: lea eax, [esp + 0x2e0] */
    eax = (esp + 0x2E0u);
    /* 12DD7D: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 12DD7E: mov ecx, esi */
    ecx = esi;
    /* 12DD80: mov eax, ebx */
    eax = ebx;
    /* 12DD82: movaps xmmword ptr [esp + 0xc4], xmm0 */
    lf_store_ps((esp + 0xC4u), &xm0);
    /* 12DD8A: call 0x128c60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00128C60)(U32(esp, 0), eax, ecx);
    esp += 4;
    /* 12DD8F: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 12DD93: movsx ecx, byte ptr [ebx + 0x184] */
    ecx = SX8(U8((ebx + 0x184u), 0));
    /* 12DD9A: add eax, 0x30 */
    eax = lf_add(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 12DD9D: lea edx, [esp + 0x520] */
    edx = (esp + 0x520u);
    /* 12DDA4: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 12DDA5: mov eax, ebx */
    eax = ebx;
    /* 12DDA7: movaps xmmword ptr [esp + 0x274], xmm0 */
    lf_store_ps((esp + 0x274u), &xm0);
    /* 12DDAF: call 0x128c60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00128C60)(U32(esp, 0), eax, ecx);
    esp += 4;
    /* 12DDB4: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 12DDB7: movaps xmmword ptr [esp + 0x180], xmm0 */
    lf_store_ps((esp + 0x180u), &xm0);
    /* 12DDBF: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 12DDC3: movaps xmmword ptr [esp + 0x190], xmm0 */
    lf_store_ps((esp + 0x190u), &xm0);
    /* 12DDCB: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 12DDCF: movaps xmmword ptr [esp + 0x1a0], xmm0 */
    lf_store_ps((esp + 0x1A0u), &xm0);
    /* 12DDD7: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 12DDDB: lea eax, [esp + 0x4e0] */
    eax = (esp + 0x4E0u);
    /* 12DDE2: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 12DDE3: mov ecx, esi */
    ecx = esi;
    /* 12DDE5: mov eax, ebx */
    eax = ebx;
    /* 12DDE7: movaps xmmword ptr [esp + 0x1b4], xmm0 */
    lf_store_ps((esp + 0x1B4u), &xm0);
    /* 12DDEF: call 0x128c60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00128C60)(U32(esp, 0), eax, ecx);
    esp += 4;
    /* 12DDF4: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 12DDF7: movaps xmmword ptr [esp + 0x1c0], xmm0 */
    lf_store_ps((esp + 0x1C0u), &xm0);
    /* 12DDFF: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 12DE03: movaps xmmword ptr [esp + 0x1d0], xmm0 */
    lf_store_ps((esp + 0x1D0u), &xm0);
    /* 12DE0B: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 12DE0F: movaps xmmword ptr [esp + 0x1e0], xmm0 */
    lf_store_ps((esp + 0x1E0u), &xm0);
    /* 12DE17: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 12DE1B: lea ecx, [esp + 0x360] */
    ecx = (esp + 0x360u);
    /* 12DE22: movaps xmmword ptr [esp + 0x1f0], xmm0 */
    lf_store_ps((esp + 0x1F0u), &xm0);
    /* 12DE2A: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12DE30: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 12DE31: lea eax, [esp + 0x64] */
    eax = (esp + 0x64u);
    /* 12DE35: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, U32(esp, 0));
    /* 12DE3A: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 12DE3D: movaps xmmword ptr [esp + 0x124], xmm0 */
    lf_store_ps((esp + 0x124u), &xm0);
    /* 12DE45: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 12DE49: movaps xmmword ptr [esp + 0x134], xmm0 */
    lf_store_ps((esp + 0x134u), &xm0);
    /* 12DE51: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 12DE55: movaps xmmword ptr [esp + 0x144], xmm0 */
    lf_store_ps((esp + 0x144u), &xm0);
    /* 12DE5D: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 12DE61: movaps xmmword ptr [esp + 0x154], xmm0 */
    lf_store_ps((esp + 0x154u), &xm0);
    /* 12DE69: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12DE6F: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* 12DE77: lea edx, [esp + 0x3e4] */
    edx = (esp + 0x3E4u);
    /* 12DE7E: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 12DE7F: lea eax, [esp + 0x68] */
    eax = (esp + 0x68u);
    /* 12DE83: movss dword ptr [esp + 0x18], xmm0 */
    U32((esp + 0x18u), 0) = xm0.u[0];
    /* 12DE89: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, U32(esp, 0));
    /* 12DE8E: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 12DE91: movaps xmmword ptr [esp + 0xe8], xmm0 */
    lf_store_ps((esp + 0xE8u), &xm0);
    /* 12DE99: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 12DE9D: movaps xmmword ptr [esp + 0xf8], xmm0 */
    lf_store_ps((esp + 0xF8u), &xm0);
    /* 12DEA5: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 12DEA9: movaps xmmword ptr [esp + 0x108], xmm0 */
    lf_store_ps((esp + 0x108u), &xm0);
    /* 12DEB1: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 12DEB5: lea eax, [esp + 0x468] */
    eax = (esp + 0x468u);
    /* 12DEBC: movaps xmmword ptr [esp + 0x118], xmm0 */
    lf_store_ps((esp + 0x118u), &xm0);
    /* 12DEC4: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 12DEC5: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12DECB: lea eax, [esp + 0x6c] */
    eax = (esp + 0x6Cu);
    /* 12DECF: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, U32(esp, 0));
    /* 12DED4: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 12DED7: movaps xmmword ptr [esp + 0x20c], xmm0 */
    lf_store_ps((esp + 0x20Cu), &xm0);
    /* 12DEDF: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 12DEE3: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 12DEE6: movaps xmmword ptr [esp + 0x210], xmm0 */
    lf_store_ps((esp + 0x210u), &xm0);
    /* 12DEEE: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 12DEF2: lea ecx, [esp + 0x120] */
    ecx = (esp + 0x120u);
    /* 12DEF9: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 12DEFA: movaps xmmword ptr [esp + 0x224], xmm0 */
    lf_store_ps((esp + 0x224u), &xm0);
    /* 12DF02: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 12DF06: lea edx, [esp + 0x3a4] */
    edx = (esp + 0x3A4u);
    /* 12DF0D: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 12DF0E: lea ecx, [esp + 0xd8] */
    ecx = (esp + 0xD8u);
    /* 12DF15: lea eax, [esp + 0x188] */
    eax = (esp + 0x188u);
    /* 12DF1C: movaps xmmword ptr [esp + 0x238], xmm0 */
    lf_store_ps((esp + 0x238u), &xm0);
    /* 12DF24: call 0x1299b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001299B0)(eax, ecx, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 12DF29: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 12DF2C: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps((esp + 0x70u), &xm0);
    /* 12DF31: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 12DF35: movaps xmmword ptr [esp + 0x80], xmm0 */
    lf_store_ps((esp + 0x80u), &xm0);
    /* 12DF3D: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 12DF41: movaps xmmword ptr [esp + 0x90], xmm0 */
    lf_store_ps((esp + 0x90u), &xm0);
    /* 12DF49: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 12DF4D: lea eax, [esp + 0xa0] */
    eax = (esp + 0xA0u);
    /* 12DF54: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 12DF55: lea ecx, [esp + 0xe4] */
    ecx = (esp + 0xE4u);
    /* 12DF5C: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 12DF5D: lea eax, [esp + 0x28] */
    eax = (esp + 0x28u);
    /* 12DF61: movaps xmmword ptr [esp + 0xa8], xmm0 */
    lf_store_ps((esp + 0xA8u), &xm0);
    /* 12DF69: call 0x31540 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00031540)(eax, U32(esp, 0), U32(esp, 4));
    /* 12DF6E: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 12DF71: movsx eax, byte ptr [ebx + 0x184] */
    eax = SX8(U8((ebx + 0x184u), 0));
    /* 12DF78: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 12DF7B: lea edx, [esp + 0x160] */
    edx = (esp + 0x160u);
    /* 12DF82: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 12DF83: mov ecx, ebx */
    ecx = ebx;
    /* 12DF85: movaps xmmword ptr [esp + 0xa4], xmm0 */
    lf_store_ps((esp + 0xA4u), &xm0);
    /* 12DF8D: call 0x129140 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00129140)(eax, ecx, U32(esp, 0));
    esp += 4;
    /* 12DF92: lea eax, [esp + 0x160] */
    eax = (esp + 0x160u);
    /* 12DF99: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 12DF9A: lea ecx, [esp + 0xa4] */
    ecx = (esp + 0xA4u);
    /* 12DFA1: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 12DFA2: lea eax, [esp + 0x28] */
    eax = (esp + 0x28u);
    /* 12DFA6: call 0x1296b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001296B0)(eax, U32(esp, 0), U32(esp, 4));
    /* 12DFAB: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 12DFAE: movsx eax, byte ptr [ebx + 0x184] */
    eax = SX8(U8((ebx + 0x184u), 0));
    /* 12DFB5: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 12DFB8: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 12DFB9: lea ecx, [esp + 0x74] */
    ecx = (esp + 0x74u);
    /* 12DFBD: movaps xmmword ptr [esp + 0xa4], xmm0 */
    lf_store_ps((esp + 0xA4u), &xm0);
    /* 12DFC5: call 0x129440 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00129440)(ecx, eax, U32(esp, 0));
    esp += 4;
    /* 12DFCA: lea edx, [esp + 0x120] */
    edx = (esp + 0x120u);
    /* 12DFD1: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 12DFD2: lea eax, [esp + 0x424] */
    eax = (esp + 0x424u);
    /* 12DFD9: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 12DFDA: lea ecx, [esp + 0xd8] */
    ecx = (esp + 0xD8u);
    /* 12DFE1: lea eax, [esp + 0x1c8] */
    eax = (esp + 0x1C8u);
    /* 12DFE8: call 0x1299b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001299B0)(eax, ecx, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 12DFED: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 12DFF0: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps((esp + 0x70u), &xm0);
    /* 12DFF5: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 12DFF9: movaps xmmword ptr [esp + 0x80], xmm0 */
    lf_store_ps((esp + 0x80u), &xm0);
    /* 12E001: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 12E005: lea ecx, [esp + 0xa0] */
    ecx = (esp + 0xA0u);
    /* 12E00C: movaps xmmword ptr [esp + 0x90], xmm0 */
    lf_store_ps((esp + 0x90u), &xm0);
    /* 12E014: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 12E018: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 12E019: lea edx, [esp + 0xe4] */
    edx = (esp + 0xE4u);
    /* 12E020: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 12E021: lea eax, [esp + 0x28] */
    eax = (esp + 0x28u);
    /* 12E025: movaps xmmword ptr [esp + 0xa8], xmm0 */
    lf_store_ps((esp + 0xA8u), &xm0);
    /* 12E02D: call 0x31540 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00031540)(eax, U32(esp, 0), U32(esp, 4));
    /* 12E032: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 12E035: lea eax, [esp + 0x248] */
    eax = (esp + 0x248u);
    /* 12E03C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 12E03F: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 12E040: movaps xmmword ptr [esp + 0xa4], xmm0 */
    lf_store_ps((esp + 0xA4u), &xm0);
    /* 12E048: mov eax, esi */
    eax = esi;
    /* 12E04A: mov ecx, ebx */
    ecx = ebx;
    /* 12E04C: call 0x129140 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00129140)(eax, ecx, U32(esp, 0));
    esp += 4;
    /* 12E051: lea ecx, [esp + 0x240] */
    ecx = (esp + 0x240u);
    /* 12E058: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 12E059: lea edx, [esp + 0xa4] */
    edx = (esp + 0xA4u);
    /* 12E060: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 12E061: lea eax, [esp + 0x28] */
    eax = (esp + 0x28u);
    /* 12E065: call 0x1296b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001296B0)(eax, U32(esp, 0), U32(esp, 4));
    /* 12E06A: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 12E06D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 12E070: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 12E071: lea ecx, [esp + 0x74] */
    ecx = (esp + 0x74u);
    /* 12E075: mov eax, esi */
    eax = esi;
    /* 12E077: movaps xmmword ptr [esp + 0xa4], xmm0 */
    lf_store_ps((esp + 0xA4u), &xm0);
    /* 12E07F: call 0x129440 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00129440)(ecx, eax, U32(esp, 0));
    esp += 4;
    /* 12E084: movsx ecx, byte ptr [ebx + 0x184] */
    ecx = SX8(U8((ebx + 0x184u), 0));
    /* 12E08B: lea eax, [esp + 0x4a0] */
    eax = (esp + 0x4A0u);
    /* 12E092: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 12E093: mov eax, ebx */
    eax = ebx;
    /* 12E095: call 0x128c60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00128C60)(U32(esp, 0), eax, ecx);
    esp += 4;
    /* 12E09A: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 12E09E: add eax, 0x30 */
    eax = lf_add(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 12E0A1: lea ecx, [esp + 0x280] */
    ecx = (esp + 0x280u);
    /* 12E0A8: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 12E0A9: mov ecx, esi */
    ecx = esi;
    /* 12E0AB: mov eax, ebx */
    eax = ebx;
    /* 12E0AD: movaps xmmword ptr [esp + 0x54], xmm0 */
    lf_store_ps((esp + 0x54u), &xm0);
    /* 12E0B2: call 0x128c60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00128C60)(U32(esp, 0), eax, ecx);
    esp += 4;
    /* 12E0B7: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 12E0BB: movaps xmm1, xmmword ptr [esp + 0xd0] */
    lf_load_ps(&xm1, (esp + 0xD0u));
    /* 12E0C3: add eax, 0x30 */
    eax = lf_add(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 12E0C6: mov eax, dword ptr [ebx + 0x38] */
    eax = U32((ebx + 0x38u), 0);
    /* 12E0C9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 12E0CB: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
    /* 12E0D0: movaps xmm0, xmmword ptr [esp + 0xc0] */
    lf_load_ps(&xm0, (esp + 0xC0u));
    /* 12E0D8: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 12E0DB: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps((esp + 0x30u), &xm0);
    /* 12E0E0: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps(&xm0, (esp + 0x50u));
    /* 12E0E5: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 12E0E8: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps((esp + 0x40u), &xm0);
    /* 12E0ED: je 0x12e117 */
    if (CC_E(fl)) goto L_12E117;
    /* 12E0EF: movss xmm1, dword ptr [esp + 0x34] */
    xm1.u[0] = U32((esp + 0x34u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 12E0F5: movss xmm0, dword ptr [0x3a59b8] */
    xm0.u[0] = U32(0x003A59B8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12E0FD: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 12E101: movss dword ptr [esp + 0x34], xmm1 */
    U32((esp + 0x34u), 0) = xm1.u[0];
    /* 12E107: movss xmm1, dword ptr [esp + 0x44] */
    xm1.u[0] = U32((esp + 0x44u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 12E10D: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 12E111: movss dword ptr [esp + 0x44], xmm1 */
    U32((esp + 0x44u), 0) = xm1.u[0];
L_12E117:
    /* 12E117: lea edx, [esp + 0x40] */
    edx = (esp + 0x40u);
    /* 12E11B: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 12E11C: lea edi, [esp + 0xc0] */
    edi = (esp + 0xC0u);
    /* 12E123: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* 12E127: lea esi, [esp + 0xc4] */
    esi = (esp + 0xC4u);
    /* 12E12E: call 0x12d710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0012D710)(eax, U32(esp, 0), esi, edi);
    esp += 4;
    /* 12E133: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 12E136: movaps xmm1, xmmword ptr [esp + 0x260] */
    lf_load_ps(&xm1, (esp + 0x260u));
    /* 12E13E: mov eax, dword ptr [ebx + 0x38] */
    eax = U32((ebx + 0x38u), 0);
    /* 12E141: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 12E143: movaps xmmword ptr [esp + 0xc0], xmm0 */
    lf_store_ps((esp + 0xC0u), &xm0);
    /* 12E14B: movaps xmm0, xmmword ptr [esp + 0x270] */
    lf_load_ps(&xm0, (esp + 0x270u));
    /* 12E153: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 12E156: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps((esp + 0x30u), &xm0);
    /* 12E15B: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps(&xm0, (esp + 0x20u));
    /* 12E160: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 12E163: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps((esp + 0x40u), &xm0);
    /* 12E168: je 0x12e192 */
    if (CC_E(fl)) goto L_12E192;
    /* 12E16A: movss xmm1, dword ptr [esp + 0x34] */
    xm1.u[0] = U32((esp + 0x34u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 12E170: movss xmm0, dword ptr [0x3a59b8] */
    xm0.u[0] = U32(0x003A59B8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12E178: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 12E17C: movss dword ptr [esp + 0x34], xmm1 */
    U32((esp + 0x34u), 0) = xm1.u[0];
    /* 12E182: movss xmm1, dword ptr [esp + 0x44] */
    xm1.u[0] = U32((esp + 0x44u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 12E188: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 12E18C: movss dword ptr [esp + 0x44], xmm1 */
    U32((esp + 0x44u), 0) = xm1.u[0];
L_12E192:
    /* 12E192: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 12E196: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 12E197: lea edi, [esp + 0x54] */
    edi = (esp + 0x54u);
    /* 12E19B: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* 12E19F: lea esi, [esp + 0x24] */
    esi = (esp + 0x24u);
    /* 12E1A3: call 0x12d710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0012D710)(eax, U32(esp, 0), esi, edi);
    esp += 4;
    /* 12E1A8: movss xmm0, dword ptr [esp + 0xbc] */
    xm0.u[0] = U32((esp + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12E1B1: movss xmm1, dword ptr [esp + 0x50] */
    xm1.u[0] = U32((esp + 0x50u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 12E1B7: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 12E1BA: jbe 0x12e205 */
    if (CC_BE(fl)) goto L_12E205;
    /* 12E1BC: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 12E1BF: movss dword ptr [esp + 0x14], xmm1 */
    U32((esp + 0x14u), 0) = xm1.u[0];
    /* 12E1C5: jmp 0x12e213 */
    goto L_12E213;
L_12E1C7:
    /* 12E1C7: mov byte ptr [esp + 0xa], 1 */
    U8((esp + 0xAu), 0) = (uint8_t)(0x1u);
    /* 12E1CC: mov dword ptr [esp + 0xc], 0 */
    U32((esp + 0xCu), 0) = (uint32_t)(0x0u);
    /* 12E1D4: mov dword ptr [esp + 0x18], 3 */
    U32((esp + 0x18u), 0) = (uint32_t)(0x3u);
    /* 12E1DC: mov dword ptr [esp + 0x1c], 7 */
    U32((esp + 0x1Cu), 0) = (uint32_t)(0x7u);
    /* 12E1E4: jmp 0x12daa6 */
    goto L_12DAA6;
L_12E1E9:
    /* 12E1E9: mov byte ptr [esp + 0xa], 0 */
    U8((esp + 0xAu), 0) = (uint8_t)(0x0u);
    /* 12E1EE: mov dword ptr [esp + 0xc], 4 */
    U32((esp + 0xCu), 0) = (uint32_t)(0x4u);
    /* 12E1F6: jmp 0x12da96 */
    goto L_12DA96;
L_12E1FB:
    /* 12E1FB: mov byte ptr [esp + 0xb], 1 */
    U8((esp + 0xBu), 0) = (uint8_t)(0x1u);
    /* 12E200: jmp 0x12db5e */
    goto L_12DB5E;
L_12E205:
    /* 12E205: movss dword ptr [esp + 0x14], xmm0 */
    U32((esp + 0x14u), 0) = xm0.u[0];
    /* 12E20B: movaps xmm0, xmmword ptr [esp + 0xc0] */
    lf_load_ps(&xm0, (esp + 0xC0u));
L_12E213:
    /* 12E213: lea ecx, [esp + 0x280] */
    ecx = (esp + 0x280u);
    /* 12E21A: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps((esp + 0x60u), &xm0);
    /* 12E21F: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12E225: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 12E226: lea eax, [esp + 0x64] */
    eax = (esp + 0x64u);
    /* 12E22A: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, U32(esp, 0));
    /* 12E22F: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 12E232: movaps xmmword ptr [esp + 0x124], xmm0 */
    lf_store_ps((esp + 0x124u), &xm0);
    /* 12E23A: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 12E23E: movaps xmmword ptr [esp + 0x134], xmm0 */
    lf_store_ps((esp + 0x134u), &xm0);
    /* 12E246: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 12E24A: movaps xmmword ptr [esp + 0x144], xmm0 */
    lf_store_ps((esp + 0x144u), &xm0);
    /* 12E252: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 12E256: movaps xmmword ptr [esp + 0x154], xmm0 */
    lf_store_ps((esp + 0x154u), &xm0);
    /* 12E25E: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12E264: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* 12E26C: lea edx, [esp + 0x4a4] */
    edx = (esp + 0x4A4u);
    /* 12E273: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 12E274: lea eax, [esp + 0x68] */
    eax = (esp + 0x68u);
    /* 12E278: movss dword ptr [esp + 0x18], xmm0 */
    U32((esp + 0x18u), 0) = xm0.u[0];
    /* 12E27E: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, U32(esp, 0));
    /* 12E283: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 12E286: movaps xmmword ptr [esp + 0xe8], xmm0 */
    lf_store_ps((esp + 0xE8u), &xm0);
    /* 12E28E: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 12E292: movaps xmmword ptr [esp + 0xf8], xmm0 */
    lf_store_ps((esp + 0xF8u), &xm0);
    /* 12E29A: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 12E29E: movaps xmmword ptr [esp + 0x108], xmm0 */
    lf_store_ps((esp + 0x108u), &xm0);
    /* 12E2A6: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 12E2AA: lea eax, [esp + 0x428] */
    eax = (esp + 0x428u);
    /* 12E2B1: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 12E2B2: movaps xmmword ptr [esp + 0x11c], xmm0 */
    lf_store_ps((esp + 0x11Cu), &xm0);
    /* 12E2BA: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12E2C0: lea eax, [esp + 0x6c] */
    eax = (esp + 0x6Cu);
    /* 12E2C4: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, U32(esp, 0));
    /* 12E2C9: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 12E2CC: movaps xmmword ptr [esp + 0x20c], xmm0 */
    lf_store_ps((esp + 0x20Cu), &xm0);
    /* 12E2D4: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 12E2D8: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 12E2DB: movaps xmmword ptr [esp + 0x210], xmm0 */
    lf_store_ps((esp + 0x210u), &xm0);
    /* 12E2E3: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 12E2E7: lea ecx, [esp + 0x120] */
    ecx = (esp + 0x120u);
    /* 12E2EE: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 12E2EF: movaps xmmword ptr [esp + 0x224], xmm0 */
    lf_store_ps((esp + 0x224u), &xm0);
    /* 12E2F7: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 12E2FB: lea edx, [esp + 0x3a4] */
    edx = (esp + 0x3A4u);
    /* 12E302: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 12E303: lea ecx, [esp + 0xd8] */
    ecx = (esp + 0xD8u);
    /* 12E30A: lea eax, [esp + 0x188] */
    eax = (esp + 0x188u);
    /* 12E311: movaps xmmword ptr [esp + 0x238], xmm0 */
    lf_store_ps((esp + 0x238u), &xm0);
    /* 12E319: call 0x1299b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001299B0)(eax, ecx, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 12E31E: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 12E321: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps((esp + 0x70u), &xm0);
    /* 12E326: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 12E32A: movaps xmmword ptr [esp + 0x80], xmm0 */
    lf_store_ps((esp + 0x80u), &xm0);
    /* 12E332: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 12E336: movaps xmmword ptr [esp + 0x90], xmm0 */
    lf_store_ps((esp + 0x90u), &xm0);
    /* 12E33E: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 12E342: lea eax, [esp + 0xa0] */
    eax = (esp + 0xA0u);
    /* 12E349: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 12E34A: lea ecx, [esp + 0xe4] */
    ecx = (esp + 0xE4u);
    /* 12E351: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 12E352: lea eax, [esp + 0x28] */
    eax = (esp + 0x28u);
    /* 12E356: movaps xmmword ptr [esp + 0xa8], xmm0 */
    lf_store_ps((esp + 0xA8u), &xm0);
    /* 12E35E: call 0x31540 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00031540)(eax, U32(esp, 0), U32(esp, 4));
    /* 12E363: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 12E366: movsx eax, byte ptr [ebx + 0x184] */
    eax = SX8(U8((ebx + 0x184u), 0));
    /* 12E36D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 12E370: lea edx, [esp + 0x160] */
    edx = (esp + 0x160u);
    /* 12E377: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 12E378: mov ecx, ebx */
    ecx = ebx;
    /* 12E37A: movaps xmmword ptr [esp + 0xa4], xmm0 */
    lf_store_ps((esp + 0xA4u), &xm0);
    /* 12E382: call 0x129140 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00129140)(eax, ecx, U32(esp, 0));
    esp += 4;
    /* 12E387: lea eax, [esp + 0x160] */
    eax = (esp + 0x160u);
    /* 12E38E: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 12E38F: lea ecx, [esp + 0xa4] */
    ecx = (esp + 0xA4u);
    /* 12E396: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 12E397: lea eax, [esp + 0x28] */
    eax = (esp + 0x28u);
    /* 12E39B: call 0x1296b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001296B0)(eax, U32(esp, 0), U32(esp, 4));
    /* 12E3A0: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 12E3A3: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 12E3A6: movaps xmmword ptr [esp + 0xa0], xmm0 */
    lf_store_ps((esp + 0xA0u), &xm0);
    /* 12E3AE: movsx eax, byte ptr [ebx + 0x184] */
    eax = SX8(U8((ebx + 0x184u), 0));
    /* 12E3B5: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 12E3B6: lea ecx, [esp + 0x74] */
    ecx = (esp + 0x74u);
    /* 12E3BA: call 0x129440 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00129440)(ecx, eax, U32(esp, 0));
    esp += 4;
    /* 12E3BF: lea edx, [esp + 0x120] */
    edx = (esp + 0x120u);
    /* 12E3C6: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 12E3C7: lea eax, [esp + 0x464] */
    eax = (esp + 0x464u);
    /* 12E3CE: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 12E3CF: lea ecx, [esp + 0xd8] */
    ecx = (esp + 0xD8u);
    /* 12E3D6: lea eax, [esp + 0x1c8] */
    eax = (esp + 0x1C8u);
    /* 12E3DD: call 0x1299b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001299B0)(eax, ecx, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 12E3E2: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 12E3E5: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps((esp + 0x70u), &xm0);
    /* 12E3EA: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 12E3EE: movaps xmmword ptr [esp + 0x80], xmm0 */
    lf_store_ps((esp + 0x80u), &xm0);
    /* 12E3F6: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 12E3FA: lea ecx, [esp + 0xa0] */
    ecx = (esp + 0xA0u);
    /* 12E401: movaps xmmword ptr [esp + 0x90], xmm0 */
    lf_store_ps((esp + 0x90u), &xm0);
    /* 12E409: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 12E40D: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 12E40E: lea edx, [esp + 0xe4] */
    edx = (esp + 0xE4u);
    /* 12E415: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 12E416: lea eax, [esp + 0x28] */
    eax = (esp + 0x28u);
    /* 12E41A: movaps xmmword ptr [esp + 0xa8], xmm0 */
    lf_store_ps((esp + 0xA8u), &xm0);
    /* 12E422: call 0x31540 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00031540)(eax, U32(esp, 0), U32(esp, 4));
    /* 12E427: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 12E42A: mov esi, dword ptr [esp + 0x14] */
    esi = U32((esp + 0x14u), 0);
    /* 12E42E: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 12E431: lea eax, [esp + 0x240] */
    eax = (esp + 0x240u);
    /* 12E438: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 12E439: mov eax, esi */
    eax = esi;
    /* 12E43B: mov ecx, ebx */
    ecx = ebx;
    /* 12E43D: movaps xmmword ptr [esp + 0xa4], xmm0 */
    lf_store_ps((esp + 0xA4u), &xm0);
    /* 12E445: call 0x129140 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00129140)(eax, ecx, U32(esp, 0));
    esp += 4;
    /* 12E44A: lea ecx, [esp + 0x240] */
    ecx = (esp + 0x240u);
    /* 12E451: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 12E452: lea edx, [esp + 0xa4] */
    edx = (esp + 0xA4u);
    /* 12E459: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 12E45A: lea eax, [esp + 0x28] */
    eax = (esp + 0x28u);
    /* 12E45E: call 0x1296b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001296B0)(eax, U32(esp, 0), U32(esp, 4));
    /* 12E463: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 12E466: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 12E469: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 12E46A: lea ecx, [esp + 0x74] */
    ecx = (esp + 0x74u);
    /* 12E46E: mov eax, esi */
    eax = esi;
    /* 12E470: movaps xmmword ptr [esp + 0xa4], xmm0 */
    lf_store_ps((esp + 0xA4u), &xm0);
    /* 12E478: call 0x129440 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00129440)(ecx, eax, U32(esp, 0));
    esp += 4;
    /* 12E47D: mov eax, dword ptr [esp + 0x18] */
    eax = U32((esp + 0x18u), 0);
    /* 12E481: mov edx, dword ptr [ebx + 0x14] */
    edx = U32((ebx + 0x14u), 0);
    /* 12E484: lea esi, [eax + 0x1c] */
    esi = (eax + 0x1Cu);
    /* 12E487: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 12E48A: lea ecx, [eax + edx + 0x730] */
    ecx = (eax + edx + 0x730u);
    /* 12E491: lea eax, [esp + 0xe0] */
    eax = (esp + 0xE0u);
    /* 12E498: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 12E499: shl esi, 6 */
    esi = lf_shl(&fl, esi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 12E49C: lea eax, [esi + edx] */
    eax = (esi + edx);
    /* 12E49F: lea edx, [esp + 0x3e4] */
    edx = (esp + 0x3E4u);
    /* 12E4A6: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 12E4A7: call 0x1299b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001299B0)(eax, ecx, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 12E4AC: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 12E4AF: mov ecx, dword ptr [ebx + 0x14] */
    ecx = U32((ebx + 0x14u), 0);
    /* 12E4B2: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 12E4B4: movaps xmmword ptr [ecx], xmm0 */
    lf_store_ps((ecx), &xm0);
    /* 12E4B7: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 12E4BB: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
    /* 12E4BF: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 12E4C3: movaps xmmword ptr [ecx + 0x20], xmm0 */
    lf_store_ps((ecx + 0x20u), &xm0);
    /* 12E4C7: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 12E4CB: mov eax, dword ptr [esp + 0x1c] */
    eax = U32((esp + 0x1Cu), 0);
    /* 12E4CF: lea esi, [eax + 0x1c] */
    esi = (eax + 0x1Cu);
    /* 12E4D2: movaps xmmword ptr [ecx + 0x30], xmm0 */
    lf_store_ps((ecx + 0x30u), &xm0);
    /* 12E4D6: mov edx, dword ptr [ebx + 0x14] */
    edx = U32((ebx + 0x14u), 0);
    /* 12E4D9: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 12E4DC: lea ecx, [eax + edx + 0x730] */
    ecx = (eax + edx + 0x730u);
    /* 12E4E3: lea eax, [esp + 0xe0] */
    eax = (esp + 0xE0u);
    /* 12E4EA: shl esi, 6 */
    esi = lf_shl(&fl, esi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 12E4ED: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 12E4EE: lea eax, [esi + edx] */
    eax = (esi + edx);
    /* 12E4F1: lea edx, [esp + 0x364] */
    edx = (esp + 0x364u);
    /* 12E4F8: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 12E4F9: call 0x1299b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001299B0)(eax, ecx, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 12E4FE: mov ecx, dword ptr [ebx + 0x14] */
    ecx = U32((ebx + 0x14u), 0);
    /* 12E501: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 12E504: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 12E506: movaps xmmword ptr [ecx], xmm0 */
    lf_store_ps((ecx), &xm0);
    /* 12E509: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 12E50D: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
    /* 12E511: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 12E515: movaps xmmword ptr [ecx + 0x20], xmm0 */
    lf_store_ps((ecx + 0x20u), &xm0);
    /* 12E519: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 12E51D: mov al, byte ptr [esp + 0xa] */
    SET_LO8(eax, U8((esp + 0xAu), 0));
    /* 12E521: movaps xmmword ptr [ecx + 0x30], xmm0 */
    lf_store_ps((ecx + 0x30u), &xm0);
    /* 12E525: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 12E527: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 12E529: mov eax, dword ptr [ebx + 0x18] */
    eax = U32((ebx + 0x18u), 0);
    /* 12E52C: mov cl, byte ptr [eax + 0xc] */
    SET_LO8(ecx, U8((eax + 0xCu), 0));
    /* 12E52F: je 0x12e559 */
    if (CC_E(fl)) goto L_12E559;
    /* 12E531: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 12E533: jle 0x12e632 */
    if (CC_LE(fl)) goto L_12E632;
    /* 12E539: add eax, 0xac4 */
    eax = lf_add(&fl, eax, 0xAC4u, 0xFFFFFFFFu, 0x80000000u);
    /* 12E53E: mov edi, edi */
    edi = edi;
L_12E540:
    /* 12E540: cmp dword ptr [eax], 4 */
    (void)lf_sub(&fl, U32((eax), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 12E543: je 0x12e594 */
    if (CC_E(fl)) goto L_12E594;
    /* 12E545: mov ecx, dword ptr [ebx + 0x18] */
    ecx = U32((ebx + 0x18u), 0);
    /* 12E548: movsx edx, byte ptr [ecx + 0xc] */
    edx = SX8(U8((ecx + 0xCu), 0));
    /* 12E54C: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 12E54D: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 12E550: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 12E552: jl 0x12e540 */
    if (CC_L(fl)) goto L_12E540;
    /* 12E554: jmp 0x12e632 */
    goto L_12E632;
L_12E559:
    /* 12E559: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 12E55B: jle 0x12e576 */
    if (CC_LE(fl)) goto L_12E576;
    /* 12E55D: add eax, 0xac4 */
    eax = lf_add(&fl, eax, 0xAC4u, 0xFFFFFFFFu, 0x80000000u);
L_12E562:
    /* 12E562: cmp dword ptr [eax], 5 */
    (void)lf_sub(&fl, U32((eax), 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 12E565: je 0x12e594 */
    if (CC_E(fl)) goto L_12E594;
    /* 12E567: mov ecx, dword ptr [ebx + 0x18] */
    ecx = U32((ebx + 0x18u), 0);
    /* 12E56A: movsx edx, byte ptr [ecx + 0xc] */
    edx = SX8(U8((ecx + 0xCu), 0));
    /* 12E56E: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 12E56F: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 12E572: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 12E574: jl 0x12e562 */
    if (CC_L(fl)) goto L_12E562;
L_12E576:
    /* 12E576: mov eax, dword ptr [ebx + 0x1c] */
    eax = U32((ebx + 0x1Cu), 0);
    /* 12E579: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 12E57B: mov edi, 2 */
    edi = 0x2u;
    /* 12E580: je 0x12e640 */
    if (CC_E(fl)) goto L_12E640;
    /* 12E586: movsx eax, byte ptr [eax + 0x1169] */
    eax = SX8(U8((eax + 0x1169u), 0));
    /* 12E58D: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 12E58F: jmp 0x12e645 */
    goto L_12E645;
L_12E594:
    /* 12E594: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 12E596: jl 0x12e632 */
    if (CC_L(fl)) goto L_12E632;
    /* 12E59C: mov eax, dword ptr [ebx + 0x14] */
    eax = U32((ebx + 0x14u), 0);
    /* 12E59F: mov cl, byte ptr [eax + edi + 0x4b2] */
    SET_LO8(ecx, U8((eax + edi + 0x4B2u), 0));
    /* 12E5A6: cmp cl, 3 */
    (void)lf_sub(&fl, LO8(ecx), 0x3u, 0xFFu, 0x80u);
    /* 12E5A9: je 0x12e632 */
    if (CC_E(fl)) goto L_12E632;
    /* 12E5AF: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* 12E5B2: je 0x12e632 */
    if (CC_E(fl)) goto L_12E632;
    /* 12E5B8: mov esi, edi */
    esi = edi;
    /* 12E5BA: lea edx, [esp + 0xe0] */
    edx = (esp + 0xE0u);
    /* 12E5C1: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 12E5C2: add edi, 6 */
    edi = lf_add(&fl, edi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 12E5C5: shl esi, 6 */
    esi = lf_shl(&fl, esi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 12E5C8: lea edx, [esp + 0x284] */
    edx = (esp + 0x284u);
    /* 12E5CF: shl edi, 6 */
    edi = lf_shl(&fl, edi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 12E5D2: lea ecx, [esi + eax + 0x1b0] */
    ecx = (esi + eax + 0x1B0u);
    /* 12E5D9: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 12E5DB: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 12E5DC: call 0x1299b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001299B0)(eax, ecx, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 12E5E1: mov ecx, dword ptr [ebx + 0x14] */
    ecx = U32((ebx + 0x14u), 0);
    /* 12E5E4: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 12E5E7: movaps xmmword ptr [ecx + edi], xmm0 */
    lf_store_ps((ecx + edi), &xm0);
    /* 12E5EB: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 12E5EF: add ecx, edi */
    ecx = lf_add(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 12E5F1: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
    /* 12E5F5: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 12E5F9: movaps xmmword ptr [ecx + 0x20], xmm0 */
    lf_store_ps((ecx + 0x20u), &xm0);
    /* 12E5FD: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 12E601: movaps xmmword ptr [ecx + 0x30], xmm0 */
    lf_store_ps((ecx + 0x30u), &xm0);
    /* 12E605: mov eax, dword ptr [ebx + 0x14] */
    eax = U32((ebx + 0x14u), 0);
    /* 12E608: lea ecx, [esi + eax + 0x1b0] */
    ecx = (esi + eax + 0x1B0u);
    /* 12E60F: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 12E610: lea edx, [esp + 0xe4] */
    edx = (esp + 0xE4u);
    /* 12E617: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 12E618: lea eax, [esp + 0x28] */
    eax = (esp + 0x28u);
    /* 12E61C: call 0x31540 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00031540)(eax, U32(esp, 0), U32(esp, 4));
    /* 12E621: mov ecx, dword ptr [ebx + 0x14] */
    ecx = U32((ebx + 0x14u), 0);
    /* 12E624: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 12E627: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 12E62A: movaps xmmword ptr [esi + ecx + 0x1b0], xmm0 */
    lf_store_ps((esi + ecx + 0x1B0u), &xm0);
L_12E632:
    /* 12E632: mov al, byte ptr [esp + 0xa] */
    SET_LO8(eax, U8((esp + 0xAu), 0));
    /* 12E636: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 12E638: je 0x12e576 */
    if (CC_E(fl)) goto L_12E576;
    /* 12E63E: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_12E640:
    /* 12E640: mov eax, 2 */
    eax = 0x2u;
L_12E645:
    /* 12E645: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 12E647: jle 0x12e6ac */
    if (CC_LE(fl)) goto L_12E6AC;
    /* 12E649: mov esi, edi */
    esi = edi;
    /* 12E64B: shl esi, 6 */
    esi = lf_shl(&fl, esi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 12E64E: mov dword ptr [esp + 0x10], eax */
    U32((esp + 0x10u), 0) = (uint32_t)(eax);
L_12E652:
    /* 12E652: mov eax, dword ptr [ebx + 0x14] */
    eax = U32((ebx + 0x14u), 0);
    /* 12E655: mov cl, byte ptr [eax + edi + 0x4ac] */
    SET_LO8(ecx, U8((eax + edi + 0x4ACu), 0));
    /* 12E65C: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 12E65E: jne 0x12e69d */
    if (CC_NE(fl)) goto L_12E69D;
    /* 12E660: lea edx, [esp + 0x120] */
    edx = (esp + 0x120u);
    /* 12E667: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 12E668: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 12E66A: lea edx, [esp + 0x284] */
    edx = (esp + 0x284u);
    /* 12E671: lea ecx, [eax + 0x30] */
    ecx = (eax + 0x30u);
    /* 12E674: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 12E675: call 0x1299b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001299B0)(eax, ecx, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 12E67A: mov ecx, dword ptr [ebx + 0x14] */
    ecx = U32((ebx + 0x14u), 0);
    /* 12E67D: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 12E680: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 12E682: movaps xmmword ptr [ecx], xmm0 */
    lf_store_ps((ecx), &xm0);
    /* 12E685: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 12E689: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
    /* 12E68D: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 12E691: movaps xmmword ptr [ecx + 0x20], xmm0 */
    lf_store_ps((ecx + 0x20u), &xm0);
    /* 12E695: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 12E699: movaps xmmword ptr [ecx + 0x30], xmm0 */
    lf_store_ps((ecx + 0x30u), &xm0);
L_12E69D:
    /* 12E69D: mov eax, dword ptr [esp + 0x10] */
    eax = U32((esp + 0x10u), 0);
    /* 12E6A1: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 12E6A2: add esi, 0x40 */
    esi = lf_add(&fl, esi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 12E6A5: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 12E6A6: mov dword ptr [esp + 0x10], eax */
    U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 12E6AA: jne 0x12e652 */
    if (CC_NE(fl)) goto L_12E652;
L_12E6AC:
    /* 12E6AC: mov al, byte ptr [esp + 0xa] */
    SET_LO8(eax, U8((esp + 0xAu), 0));
    /* 12E6B0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 12E6B2: je 0x12e77a */
    if (CC_E(fl)) goto L_12E77A;
    /* 12E6B8: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 12E6BA: mov dword ptr [esp + 0x50], esi */
    U32((esp + 0x50u), 0) = (uint32_t)(esi);
    /* 12E6BE: mov dword ptr [esp + 0x54], 1 */
    U32((esp + 0x54u), 0) = (uint32_t)(0x1u);
    /* 12E6C6: mov dword ptr [esp + 0x10], esi */
    U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* 12E6CA: lea ebx, [ebx] */
    ebx = (ebx);
L_12E6D0:
    /* 12E6D0: mov ecx, dword ptr [ebx + 0x18] */
    ecx = U32((ebx + 0x18u), 0);
    /* 12E6D3: mov dl, byte ptr [ecx + 0xc] */
    SET_LO8(edx, U8((ecx + 0xCu), 0));
    /* 12E6D6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 12E6D8: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 12E6DA: jle 0x12e76c */
    if (CC_LE(fl)) goto L_12E76C;
    /* 12E6E0: mov edx, dword ptr [esp + esi*4 + 0x50] */
    edx = U32((esp + esi * 4 + 0x50u), 0);
    /* 12E6E4: add ecx, 0xac4 */
    ecx = lf_add(&fl, ecx, 0xAC4u, 0xFFFFFFFFu, 0x80000000u);
    /* 12E6EA: lea ebx, [ebx] */
    ebx = (ebx);
L_12E6F0:
    /* 12E6F0: cmp edx, dword ptr [ecx] */
    (void)lf_sub(&fl, edx, U32((ecx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 12E6F2: je 0x12e705 */
    if (CC_E(fl)) goto L_12E705;
    /* 12E6F4: mov edi, dword ptr [ebx + 0x18] */
    edi = U32((ebx + 0x18u), 0);
    /* 12E6F7: movsx edi, byte ptr [edi + 0xc] */
    edi = SX8(U8((edi + 0xCu), 0));
    /* 12E6FB: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 12E6FC: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 12E6FF: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 12E701: jl 0x12e6f0 */
    if (CC_L(fl)) goto L_12E6F0;
    /* 12E703: jmp 0x12e76c */
    goto L_12E76C;
L_12E705:
    /* 12E705: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 12E707: jl 0x12e76c */
    if (CC_L(fl)) goto L_12E76C;
    /* 12E709: mov edi, dword ptr [ebx + 0x14] */
    edi = U32((ebx + 0x14u), 0);
    /* 12E70C: mov cl, byte ptr [edi + eax + 0x4b2] */
    SET_LO8(ecx, U8((edi + eax + 0x4B2u), 0));
    /* 12E713: cmp cl, 3 */
    (void)lf_sub(&fl, LO8(ecx), 0x3u, 0xFFu, 0x80u);
    /* 12E716: je 0x12e76c */
    if (CC_E(fl)) goto L_12E76C;
    /* 12E718: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* 12E71B: je 0x12e76c */
    if (CC_E(fl)) goto L_12E76C;
    /* 12E71D: lea esi, [eax + 6] */
    esi = (eax + 0x6u);
    /* 12E720: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 12E723: lea ecx, [eax + edi + 0x1b0] */
    ecx = (eax + edi + 0x1B0u);
    /* 12E72A: lea eax, [esp + 0x200] */
    eax = (esp + 0x200u);
    /* 12E731: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 12E732: lea edx, [esp + 0x284] */
    edx = (esp + 0x284u);
    /* 12E739: shl esi, 6 */
    esi = lf_shl(&fl, esi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 12E73C: lea eax, [edi + esi] */
    eax = (edi + esi);
    /* 12E73F: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 12E740: call 0x1299b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001299B0)(eax, ecx, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 12E745: mov ecx, dword ptr [ebx + 0x14] */
    ecx = U32((ebx + 0x14u), 0);
    /* 12E748: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 12E74B: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 12E74D: mov esi, dword ptr [esp + 0x10] */
    esi = U32((esp + 0x10u), 0);
    /* 12E751: movaps xmmword ptr [ecx], xmm0 */
    lf_store_ps((ecx), &xm0);
    /* 12E754: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 12E758: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
    /* 12E75C: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 12E760: movaps xmmword ptr [ecx + 0x20], xmm0 */
    lf_store_ps((ecx + 0x20u), &xm0);
    /* 12E764: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 12E768: movaps xmmword ptr [ecx + 0x30], xmm0 */
    lf_store_ps((ecx + 0x30u), &xm0);
L_12E76C:
    /* 12E76C: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 12E76D: cmp esi, 2 */
    (void)lf_sub(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 12E770: mov dword ptr [esp + 0x10], esi */
    U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* 12E774: jl 0x12e6d0 */
    if (CC_L(fl)) goto L_12E6D0;
L_12E77A:
    /* 12E77A: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 12E77B: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 12E77C: mov esp, ebp */
    esp = ebp;
    /* 12E77E: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 12E77F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
