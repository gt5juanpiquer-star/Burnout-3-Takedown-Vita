/* 0x00355470 — elevado automáticamente de 3707 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0034D8D0(void);
extern void fn_0034F950(void);
extern void fn_00351C80(void);
extern void fn_00352150(void);
extern void fn_00355EA0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_f)(float);

uint32_t fn_00355470(uint32_t ebx, uint32_t esi, uint32_t edi, uint32_t ebp, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8564);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(528), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 528 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_355470: ;
    /* 355470: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 355474: mov eax, dword ptr [0x35fee8] */
    eax = U32(0x0035FEE8u, 0);
    /* 355479: mov dword ptr [0x360160], ecx */
    U32(0x00360160u, 0) = (uint32_t)(ecx);
    /* 35547F: mov edx, dword ptr [eax + 0x1a04] */
    edx = U32((eax + 0x1A04u), 0);
    /* 355485: cmp edx, dword ptr [eax + 0x1a14] */
    (void)lf_sub(&fl, edx, U32((eax + 0x1A14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 35548B: jne 0x35549a */
    if (CC_NE(fl)) goto L_35549A;
    /* 35548D: mov dword ptr [esp + 4], 0 */
    P_U32((esp + 0x4u), 0) = (uint32_t)(0x0u);
    /* 355495: jmp 0x355fd0 */
    goto L_355FD0;
L_35549A: ;
    /* 35549A: ret 4 */
    goto Lret;
L_355FD0: ;
    /* 355FD0: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 355FD3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 355FD4: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 355FD5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 355FD6: mov esi, eax */
    esi = eax;
    /* 355FD8: mov ebx, dword ptr [esi + 0x1a04] */
    ebx = U32((esi + 0x1A04u), 0);
    /* 355FDE: cmp ebx, dword ptr [esi + 0x1a14] */
    (void)lf_sub(&fl, ebx, U32((esi + 0x1A14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 355FE4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 355FE5: jne 0x356134 */
    if (CC_NE(fl)) goto L_356134;
    /* 355FEB: mov ecx, dword ptr [esi + 0x970] */
    ecx = U32((esi + 0x970u), 0);
    /* 355FF1: mov eax, dword ptr [esi + 0x96c] */
    eax = U32((esi + 0x96Cu), 0);
    /* 355FF7: mov ebp, dword ptr [0x360160] */
    ebp = 0;      /* sin supermuestreo (ver 0x360164) */
    /* 355FFD: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 356001: mov ecx, dword ptr [esi + 0x1a18] */
    ecx = U32((esi + 0x1A18u), 0);
    /* 356007: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 35600B: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* 35600E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 356010: jne 0x356024 */
    if (CC_NE(fl)) goto L_356024;
    /* 356012: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* 356015: shr ecx, 0x14 */
    ecx = lf_shr(&fl, ecx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 356018: and ecx, 0xf */
    ecx = lf_logic(&fl, ecx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 35601B: mov eax, 1 */
    eax = 0x1u;
    /* 356020: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 356022: jmp 0x35602a */
    goto L_35602A;
L_356024: ;
    /* 356024: and eax, 0xfff */
    eax = lf_logic(&fl, eax & 0xFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 356029: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_35602A: ;
    /* 35602A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 35602C: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 356030: fild dword ptr [esp + 0x18] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x18u), 0));
    /* 356034: jge 0x35603c */
    if (CC_GE(fl)) goto L_35603C;
    /* 356036: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_35603C: ;
    /* 35603C: fmul dword ptr [esp + 0x10] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x10u), 0))));
    /* 356040: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 356041: fadd dword ptr [0x3b1a44] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 356047: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 35604A: call 0x352150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f)fn_00352150)(P_F32(esp, 0));
    esp += 4;
    /* 35604F: mov ecx, dword ptr [esi + 0x1a18] */
    ecx = U32((esi + 0x1A18u), 0);
    /* 356055: mov edi, eax */
    edi = eax;
    /* 356057: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* 35605A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 35605C: jne 0x35606e */
    if (CC_NE(fl)) goto L_35606E;
    /* 35605E: movzx ecx, byte ptr [ecx + 0xf] */
    ecx = U8((ecx + 0xFu), 0);
    /* 356062: and ecx, 0xf */
    ecx = lf_logic(&fl, ecx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 356065: mov eax, 1 */
    eax = 0x1u;
    /* 35606A: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 35606C: jmp 0x356077 */
    goto L_356077;
L_35606E: ;
    /* 35606E: shr eax, 0xc */
    eax = lf_shr(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 356071: and eax, 0xfff */
    eax = lf_logic(&fl, eax & 0xFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 356076: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_356077: ;
    /* 356077: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 356079: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 35607D: fild dword ptr [esp + 0x18] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x18u), 0));
    /* 356081: jge 0x356089 */
    if (CC_GE(fl)) goto L_356089;
    /* 356083: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_356089: ;
    /* 356089: fmul dword ptr [esp + 0x14] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x14u), 0))));
    /* 35608D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35608E: fadd dword ptr [0x3b1a44] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 356094: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 356097: call 0x352150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f)fn_00352150)(P_F32(esp, 0));
    esp += 4;
    /* 35609C: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 3560A0: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 3560A4: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 3560A8: mov edx, dword ptr [esi + 0x1a14] */
    edx = U32((esi + 0x1A14u), 0);
    /* 3560AE: mov ecx, dword ptr [edx + 0x10] */
    ecx = U32((edx + 0x10u), 0);
    /* 3560B1: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3560B3: jne 0x3560c7 */
    if (CC_NE(fl)) goto L_3560C7;
    /* 3560B5: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* 3560B8: shr ecx, 0x14 */
    ecx = lf_shr(&fl, ecx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 3560BB: and ecx, 0xf */
    ecx = lf_logic(&fl, ecx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3560BE: mov ebx, 1 */
    ebx = 0x1u;
    /* 3560C3: shl ebx, cl */
    ebx = lf_shl(&fl, ebx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 3560C5: jmp 0x3560d0 */
    goto L_3560D0;
L_3560C7: ;
    /* 3560C7: and ecx, 0xfff */
    ecx = lf_logic(&fl, ecx & 0xFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3560CD: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3560CE: mov ebx, ecx */
    ebx = ecx;
L_3560D0: ;
    /* 3560D0: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3560D2: jb 0x3560f4 */
    if (CC_B(fl)) goto L_3560F4;
    /* 3560D4: mov edi, dword ptr [edx + 0x10] */
    edi = U32((edx + 0x10u), 0);
    /* 3560D7: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3560D9: jne 0x3560ed */
    if (CC_NE(fl)) goto L_3560ED;
    /* 3560DB: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* 3560DE: shr ecx, 0x14 */
    ecx = lf_shr(&fl, ecx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 3560E1: and ecx, 0xf */
    ecx = lf_logic(&fl, ecx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3560E4: mov edi, 1 */
    edi = 0x1u;
    /* 3560E9: shl edi, cl */
    edi = lf_shl(&fl, edi, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 3560EB: jmp 0x3560f4 */
    goto L_3560F4;
L_3560ED: ;
    /* 3560ED: and edi, 0xfff */
    edi = lf_logic(&fl, edi & 0xFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3560F3: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_3560F4: ;
    /* 3560F4: mov ecx, dword ptr [edx + 0x10] */
    ecx = U32((edx + 0x10u), 0);
    /* 3560F7: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3560F9: jne 0x35610c */
    if (CC_NE(fl)) goto L_35610C;
    /* 3560FB: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3560FD: mov cl, byte ptr [edx + 0xf] */
    SET_LO8(ecx, U8((edx + 0xFu), 0));
    /* 356100: mov ebx, 1 */
    ebx = 0x1u;
    /* 356105: and ecx, 0xf */
    ecx = lf_logic(&fl, ecx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 356108: shl ebx, cl */
    ebx = lf_shl(&fl, ebx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 35610A: jmp 0x356118 */
    goto L_356118;
L_35610C: ;
    /* 35610C: shr ecx, 0xc */
    ecx = lf_shr(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 35610F: and ecx, 0xfff */
    ecx = lf_logic(&fl, ecx & 0xFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 356115: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 356116: mov ebx, ecx */
    ebx = ecx;
L_356118: ;
    /* 356118: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 35611A: jb 0x35618a */
    if (CC_B(fl)) goto L_35618A;
    /* 35611C: mov eax, dword ptr [edx + 0x10] */
    eax = U32((edx + 0x10u), 0);
    /* 35611F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 356121: jne 0x356181 */
    if (CC_NE(fl)) goto L_356181;
    /* 356123: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 356125: mov cl, byte ptr [edx + 0xf] */
    SET_LO8(ecx, U8((edx + 0xFu), 0));
    /* 356128: mov eax, 1 */
    eax = 0x1u;
    /* 35612D: and ecx, 0xf */
    ecx = lf_logic(&fl, ecx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 356130: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 356132: jmp 0x35618a */
    goto L_35618A;
L_356134: ;
    /* 356134: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* 356137: fld dword ptr [0x3b1a4c] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1A4Cu, 0)));
    /* 35613D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 35613F: mov ebp, dword ptr [0x360164] */
    ebp = 0;      /* sin supermuestreo: el juego alterna el modo multimuestra por fotograma; en la Vita se ignora (escala 1:1) */
    /* 356145: mov dword ptr [esp + 0x10], 0x3f800000 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x3F800000u);
    /* 35614D: jne 0x356161 */
    if (CC_NE(fl)) goto L_356161;
    /* 35614F: mov ecx, dword ptr [ebx + 0xc] */
    ecx = U32((ebx + 0xCu), 0);
    /* 356152: shr ecx, 0x14 */
    ecx = lf_shr(&fl, ecx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 356155: and ecx, 0xf */
    ecx = lf_logic(&fl, ecx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 356158: mov edx, 1 */
    edx = 0x1u;
    /* 35615D: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 35615F: jmp 0x35616a */
    goto L_35616A;
L_356161: ;
    /* 356161: mov edx, eax */
    edx = eax;
    /* 356163: and edx, 0xfff */
    edx = lf_logic(&fl, edx & 0xFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 356169: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_35616A: ;
    /* 35616A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 35616C: mov edi, edx */
    edi = edx;
    /* 35616E: jne 0x356181 */
    if (CC_NE(fl)) goto L_356181;
    /* 356170: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 356172: mov cl, byte ptr [ebx + 0xf] */
    SET_LO8(ecx, U8((ebx + 0xFu), 0));
    /* 356175: mov eax, 1 */
    eax = 0x1u;
    /* 35617A: and ecx, 0xf */
    ecx = lf_logic(&fl, ecx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 35617D: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 35617F: jmp 0x35618a */
    goto L_35618A;
L_356181: ;
    /* 356181: shr eax, 0xc */
    eax = lf_shr(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 356184: and eax, 0xfff */
    eax = lf_logic(&fl, eax & 0xFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 356189: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_35618A: ;
    /* 35618A: mov ebx, dword ptr [esi + 0x1a0c] */
    ebx = U32((esi + 0x1A0Cu), 0);
    /* 356190: mov ecx, eax */
    ecx = eax;
    /* 356192: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 356195: and eax, 0xffff7fff */
    eax = lf_logic(&fl, eax & 0xFFFF7FFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 35619A: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 35619C: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 35619F: je 0x3561db */
    if (CC_E(fl)) goto L_3561DB;
    /* 3561A1: test bh, 2 */
    (void)lf_logic(&fl, HI8(ebx) & 0x2u, 0xFFu, 0x80u);
    /* 3561A4: jne 0x3561db */
    if (CC_NE(fl)) goto L_3561DB;
    /* 3561A6: fld dword ptr [esp + 0x10] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 3561AA: or eax, 0x8000 */
    eax = lf_logic(&fl, eax | 0x8000u, 0xFFFFFFFFu, 0x80000000u);
    /* 3561AF: fmul dword ptr [0x3b1a44] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 3561B5: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3561B6: shr edi, 1 */
    edi = lf_shr(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3561B8: cmp ebp, 2 */
    (void)lf_sub(&fl, ebp, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 3561BB: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 3561BF: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 3561C2: jne 0x3561d5 */
    if (CC_NE(fl)) goto L_3561D5;
    /* 3561C4: fmul dword ptr [0x3b1a44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 3561CA: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3561CB: shr ecx, 1 */
    ecx = lf_shr(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3561CD: or ebx, 0x2000 */
    ebx = lf_logic(&fl, ebx | 0x2000u, 0xFFFFFFFFu, 0x80000000u);
    /* 3561D3: jmp 0x3561db */
    goto L_3561DB;
L_3561D5: ;
    /* 3561D5: or ebx, 0x1000 */
    ebx = lf_logic(&fl, ebx | 0x1000u, 0xFFFFFFFFu, 0x80000000u);
L_3561DB: ;
    /* 3561DB: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 3561DF: fst dword ptr [esi + 0x960] */
    U32((esi + 0x960u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 3561E5: fld dword ptr [esp + 0x10] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 3561E9: mov dword ptr [esi + 0x95c], eax */
    U32((esi + 0x95Cu), 0) = (uint32_t)(eax);
    /* 3561EF: fcomp st(1) */
    fsw = lf_fcom_sw(fp[1], fp[0]);
    /* 3561F1: mov dword ptr [esi + 0x954], edi */
    U32((esi + 0x954u), 0) = (uint32_t)(edi);
    /* 3561F7: mov dword ptr [esi + 0x958], ecx */
    U32((esi + 0x958u), 0) = (uint32_t)(ecx);
    /* 3561FD: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 3561FF: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 356202: jp 0x356210 */
    if (CC_P(fl)) goto L_356210;
    /* 356204: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 356208: fstp st(0) */
    /* 35620A: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 35620E: jmp 0x356214 */
    goto L_356214;
L_356210: ;
    /* 356210: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
L_356214: ;
    /* 356214: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 356216: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 356219: jb 0x356229 */
    if (CC_B(fl)) goto L_356229;
    /* 35621B: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 356220: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 356221: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 356223: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 356224: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_356229: ;
    /* 356229: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 35622D: mov dword ptr [eax], 0x40208 */
    U32((eax), 0) = (uint32_t)(0x40208u);
    /* 356233: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* 356236: fld dword ptr [esi + 0x964] */
    fp[1] = x87_ld(xb_u2f(U32((esi + 0x964u), 0)));
    /* 35623C: fucompp  */
    fsw = lf_fcom_sw(fp[1], fp[0]);
    /* 35623E: lea ecx, [eax + 8] */
    ecx = (eax + 0x8u);
    /* 356241: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 356243: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 356246: jnp 0x3562c5 */
    if (CC_NP(fl)) goto L_3562C5;
    /* 356248: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 35624C: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 356250: fadd st(0), st(0) */
    fp[0] = x87_add(fp[0], fp[0]);
    /* 356252: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 356253: mov dword ptr [esi + 0x964], edx */
    U32((esi + 0x964u), 0) = (uint32_t)(edx);
    /* 356259: fadd dword ptr [0x3b1a44] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 35625F: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 356262: call 0x352150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f)fn_00352150)(P_F32(esp, 0));
    esp += 4;
    /* 356267: mov eax, dword ptr [eax*4 + 0x35ca0c] */
    eax = U32((eax * 4 + 0x35CA0Cu), 0);
    /* 35626E: mov dword ptr [esi + 0x968], eax */
    U32((esi + 0x968u), 0) = (uint32_t)(eax);
    /* 356274: mov edx, dword ptr [0x36016c] */
    edx = U32(0x0036016Cu, 0);
    /* 35627A: mov ebx, dword ptr [0x35fef0] */
    ebx = U32(0x0035FEF0u, 0);
    /* 356280: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 356284: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 356288: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 356289: fmul dword ptr [esp + 0x14] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x14u), 0))));
    /* 35628D: or ebx, 0x10f */
    ebx = lf_logic(&fl, ebx | 0x10Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 356293: mov dword ptr [0x35fef0], ebx */
    U32(0x0035FEF0u, 0) = (uint32_t)(ebx);
    /* 356299: fmul dword ptr [0x3b1a70] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A70u, 0))));
    /* 35629F: fadd dword ptr [0x3b1a44] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 3562A5: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 3562A8: call 0x352150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f)fn_00352150)(P_F32(esp, 0));
    esp += 4;
    /* 3562AD: cmp eax, 0x1ff */
    (void)lf_sub(&fl, eax, 0x1FFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3562B2: jbe 0x3562b9 */
    if (CC_BE(fl)) goto L_3562B9;
    /* 3562B4: mov eax, 0x1ff */
    eax = 0x1FFu;
L_3562B9: ;
    /* 3562B9: mov dword ptr [ecx], 0x40380 */
    U32((ecx), 0) = (uint32_t)(0x40380u);
    /* 3562BF: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 3562C2: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_3562C5: ;
    /* 3562C5: mov edi, esi */
    edi = esi;
    /* 3562C7: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 3562C9: call 0x355ea0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00355EA0)(edi);
    /* 3562CE: mov eax, dword ptr [esi + 0x794] */
    eax = U32((esi + 0x794u), 0);
    /* 3562D4: test byte ptr [eax + 4], 2 */
    (void)lf_logic(&fl, U8((eax + 0x4u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 3562D8: je 0x3562df */
    if (CC_E(fl)) goto L_3562DF;
    /* 3562DA: call 0x34f950 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034F950)(esi);
L_3562DF: ;
    /* 3562DF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3562E0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3562E1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 3562E2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3562E3: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3562E6: jmp 0x34d8d0 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034D8D0)(P_U32(esp, 0));
    esp += 4;
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
