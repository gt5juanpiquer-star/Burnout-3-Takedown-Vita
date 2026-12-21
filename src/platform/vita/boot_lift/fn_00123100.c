/* 0x00123100 — elevado automáticamente de 747 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | racecar (crashed) | 0x003B1240 | `FUN_0011BE40` → `FUN_00122D00` | @0x00122F81 | || class vtable slot **+0x10** → `FUN_0011BE40` @0x0011BE4A → **`FUN_00122D00`** */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0010A0F0(void);
extern void fn_0010A270(void);
extern void fn_0010F100(void);
extern void fn_00123DC0(void);
extern void fn_00127140(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00123100(uint32_t ecx)
{
    XB_COV(3128);
    uint32_t tc_;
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
L_123100: ;
    /* 123100: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 123101: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 123102: mov esi, ecx */
    esi = ecx;
    /* 123104: mov al, byte ptr [esi + 0x210] */
    SET_LO8(eax, U8((esi + 0x210u), 0));
    /* 12310A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 12310C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12310D: je 0x1233f0 */
    if (CC_E(fl)) goto L_1233F0;
    /* 123113: test byte ptr [esi + 0x1353], 5 */
    (void)lf_logic(&fl, U8((esi + 0x1353u), 0) & 0x5u, 0xFFu, 0x80u);
    /* 12311A: jne 0x1233f0 */
    if (CC_NE(fl)) goto L_1233F0;
    /* 123120: mov dword ptr [esi + 0x200], 0x5a3e50 */
    {   extern uint32_t par_tabla_5A3E50[];      /* (13-dic, multinúcleo) tabla de contactos 0x5A3E50 (+0x10: búfer de 0x1800) propia de cada hilo de b3par.c */
        tc_ = par_tabla_5A3E50[xb_ctx()->trabajador]; }
    U32((esi + 0x200u), 0) = (uint32_t)(tc_);
    /* 12312A: mov edi, esi */
    edi = esi;
    /* 12312C: mov dword ptr [0x5a3e50], 0 */
    U32(tc_, 0) = (uint32_t)(0x0u);
    /* 123136: mov dword ptr [0x5a3e54], 0x5a3e60 */
    U32(tc_, 4) = (uint32_t)(tc_ + 0x10u);
    /* 123140: mov dword ptr [0x5a3e58], 0x5a5660 */
    U32(tc_, 8) = (uint32_t)(tc_ + 0x1810u);
    /* 12314A: call 0x10a0f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0010A0F0)(edi);
    /* 12314F: mov eax, dword ptr [esi + 0x200] */
    eax = U32((esi + 0x200u), 0);
    /* 123155: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* 123157: mov al, byte ptr [esi + 0x1350] */
    SET_LO8(eax, U8((esi + 0x1350u), 0));
    /* 12315D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 12315F: je 0x1231e9 */
    if (CC_E(fl)) goto L_1231E9;
    /* 123165: cmp ebx, 0x5c */
    (void)lf_sub(&fl, ebx, 0x5Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 123168: jge 0x1231e2 */
    if (CC_GE(fl)) goto L_1231E2;
    /* 12316A: lea ecx, [esi + 0x11f0] */
    ecx = (esi + 0x11F0u);
    /* 123170: mov edi, 4 */
    edi = 0x4u;
    /* 123175: jmp 0x123180 */
    goto L_123180;
L_123180: ;
    /* 123180: mov edx, dword ptr [esi + 0x200] */
    edx = U32((esi + 0x200u), 0);
    /* 123186: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 123188: movaps xmm0, xmmword ptr [ecx - 0x20] */
    lf_load_ps(&xm0, (ecx + 0xFFFFFFE0u));
    /* 12318C: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 12318F: add eax, dword ptr [edx + 4] */
    eax = lf_add(&fl, eax, U32((edx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 123192: add ecx, 0x40 */
    ecx = lf_add(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 123195: movaps xmmword ptr [eax], xmm0 */
    lf_store_ps((eax), &xm0);
    /* 123198: movaps xmm0, xmmword ptr [ecx - 0x50] */
    lf_load_ps(&xm0, (ecx + 0xFFFFFFB0u));
    /* 12319C: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* 1231A0: movaps xmm0, xmmword ptr [ecx - 0x40] */
    lf_load_ps(&xm0, (ecx + 0xFFFFFFC0u));
    /* 1231A4: movaps xmmword ptr [eax + 0x20], xmm0 */
    lf_store_ps((eax + 0x20u), &xm0);
    /* 1231A8: movaps xmm0, xmmword ptr [ecx - 0x30] */
    lf_load_ps(&xm0, (ecx + 0xFFFFFFD0u));
    /* 1231AC: movaps xmmword ptr [eax + 0x30], xmm0 */
    lf_store_ps((eax + 0x30u), &xm0);
    /* 1231B0: mov eax, dword ptr [esi + 0x200] */
    eax = U32((esi + 0x200u), 0);
    /* 1231B6: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 1231B8: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 1231BB: mov word ptr [eax + edx*2], 0 */
    U16((eax + edx * 2), 0) = (uint16_t)(0x0u);
    /* 1231C1: mov eax, dword ptr [esi + 0x200] */
    eax = U32((esi + 0x200u), 0);
    /* 1231C7: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 1231C9: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 1231CC: lea eax, [eax + edx*2] */
    eax = (eax + edx * 2);
    /* 1231CF: mov byte ptr [eax], 0x26 */
    U8((eax), 0) = (uint8_t)(0x26u);
    /* 1231D2: mov eax, dword ptr [esi + 0x200] */
    eax = U32((esi + 0x200u), 0);
    /* 1231D8: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 1231DA: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1231DB: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1231DC: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 1231DE: jne 0x123180 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_123180; }
    /* 1231E0: jmp 0x1231e9 */
    goto L_1231E9;
L_1231E2: ;
    /* 1231E2: mov byte ptr [esi + 0x1350], 0 */
    U8((esi + 0x1350u), 0) = (uint8_t)(0x0u);
L_1231E9: ;
    /* 1231E9: mov al, byte ptr [esi + 0x1351] */
    SET_LO8(eax, U8((esi + 0x1351u), 0));
    /* 1231EF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1231F1: je 0x12326e */
    if (CC_E(fl)) goto L_12326E;
    /* 1231F3: cmp ebx, 0x5a */
    (void)lf_sub(&fl, ebx, 0x5Au, 0xFFFFFFFFu, 0x80000000u);
    /* 1231F6: jge 0x123267 */
    if (CC_GE(fl)) goto L_123267;
    /* 1231F8: lea ecx, [esi + 0x11f0] */
    ecx = (esi + 0x11F0u);
    /* 1231FE: mov edi, 6 */
    edi = 0x6u;
L_123203: ;
    /* 123203: mov edx, dword ptr [esi + 0x200] */
    edx = U32((esi + 0x200u), 0);
    /* 123209: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 12320B: mov ebx, dword ptr [edx + 4] */
    ebx = U32((edx + 0x4u), 0);
    /* 12320E: movaps xmm0, xmmword ptr [ecx - 0x20] */
    lf_load_ps(&xm0, (ecx + 0xFFFFFFE0u));
    /* 123212: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 123215: movaps xmmword ptr [eax + ebx], xmm0 */
    lf_store_ps((eax + ebx), &xm0);
    /* 123219: movaps xmm0, xmmword ptr [ecx - 0x10] */
    lf_load_ps(&xm0, (ecx + 0xFFFFFFF0u));
    /* 12321D: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 12321F: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* 123223: movaps xmm0, xmmword ptr [ecx] */
    lf_load_ps(&xm0, (ecx));
    /* 123226: movaps xmmword ptr [eax + 0x20], xmm0 */
    lf_store_ps((eax + 0x20u), &xm0);
    /* 12322A: movaps xmm0, xmmword ptr [ecx + 0x10] */
    lf_load_ps(&xm0, (ecx + 0x10u));
    /* 12322E: movaps xmmword ptr [eax + 0x30], xmm0 */
    lf_store_ps((eax + 0x30u), &xm0);
    /* 123232: mov eax, dword ptr [esi + 0x200] */
    eax = U32((esi + 0x200u), 0);
    /* 123238: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 12323A: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 12323D: mov word ptr [eax + edx*2], 0 */
    U16((eax + edx * 2), 0) = (uint16_t)(0x0u);
    /* 123243: mov eax, dword ptr [esi + 0x200] */
    eax = U32((esi + 0x200u), 0);
    /* 123249: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 12324B: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 12324E: lea eax, [eax + edx*2] */
    eax = (eax + edx * 2);
    /* 123251: mov byte ptr [eax], 0x26 */
    U8((eax), 0) = (uint8_t)(0x26u);
    /* 123254: mov eax, dword ptr [esi + 0x200] */
    eax = U32((esi + 0x200u), 0);
    /* 12325A: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* 12325C: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 12325D: add ecx, 0x40 */
    ecx = lf_add(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 123260: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 123261: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 123263: jne 0x123203 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_123203; }
    /* 123265: jmp 0x12326e */
    goto L_12326E;
L_123267: ;
    /* 123267: mov byte ptr [esi + 0x1350], 0 */
    U8((esi + 0x1350u), 0) = (uint8_t)(0x0u);
L_12326E: ;
    /* 12326E: cmp byte ptr [esi + 0x215], 1 */
    (void)lf_sub(&fl, U8((esi + 0x215u), 0), 0x1u, 0xFFu, 0x80u);
    /* 123275: jne 0x12337f */
    if (CC_NE(fl)) goto L_12337F;
    /* 12327B: mov eax, dword ptr [esi + 0x3a50] */
    eax = U32((esi + 0x3A50u), 0);
    /* 123281: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 123283: jle 0x1232fd */
    if (CC_LE(fl)) goto L_1232FD;
    /* 123285: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 123287: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 123289: jle 0x1232fd */
    if (CC_LE(fl)) goto L_1232FD;
    /* 12328B: lea ecx, [esi + 0x15b0] */
    ecx = (esi + 0x15B0u);
L_123291: ;
    /* 123291: mov edi, dword ptr [esi + 0x200] */
    edi = U32((esi + 0x200u), 0);
    /* 123297: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 123299: cmp eax, 0x60 */
    (void)lf_sub(&fl, eax, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 12329C: jge 0x1232fd */
    if (CC_GE(fl)) goto L_1232FD;
    /* 12329E: mov ebx, dword ptr [edi + 4] */
    ebx = U32((edi + 0x4u), 0);
    /* 1232A1: movaps xmm0, xmmword ptr [ecx - 0x20] */
    lf_load_ps(&xm0, (ecx + 0xFFFFFFE0u));
    /* 1232A5: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1232A8: movaps xmmword ptr [eax + ebx], xmm0 */
    lf_store_ps((eax + ebx), &xm0);
    /* 1232AC: movaps xmm0, xmmword ptr [ecx - 0x10] */
    lf_load_ps(&xm0, (ecx + 0xFFFFFFF0u));
    /* 1232B0: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1232B2: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* 1232B6: movaps xmm0, xmmword ptr [ecx] */
    lf_load_ps(&xm0, (ecx));
    /* 1232B9: movaps xmmword ptr [eax + 0x20], xmm0 */
    lf_store_ps((eax + 0x20u), &xm0);
    /* 1232BD: movaps xmm0, xmmword ptr [ecx + 0x10] */
    lf_load_ps(&xm0, (ecx + 0x10u));
    /* 1232C1: movaps xmmword ptr [eax + 0x30], xmm0 */
    lf_store_ps((eax + 0x30u), &xm0);
    /* 1232C5: mov eax, dword ptr [esi + 0x200] */
    eax = U32((esi + 0x200u), 0);
    /* 1232CB: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 1232CD: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 1232D0: mov word ptr [eax + edi*2], 0 */
    U16((eax + edi * 2), 0) = (uint16_t)(0x0u);
    /* 1232D6: mov eax, dword ptr [esi + 0x200] */
    eax = U32((esi + 0x200u), 0);
    /* 1232DC: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 1232DE: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 1232E1: lea eax, [eax + edi*2] */
    eax = (eax + edi * 2);
    /* 1232E4: mov byte ptr [eax], 0x21 */
    U8((eax), 0) = (uint8_t)(0x21u);
    /* 1232E7: mov eax, dword ptr [esi + 0x200] */
    eax = U32((esi + 0x200u), 0);
    /* 1232ED: inc dword ptr [eax] */
    { uint32_t lf_c = fl.cf;
      U32((eax), 0) = (uint32_t)(lf_inc(&fl, U32((eax), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 1232EF: mov eax, dword ptr [esi + 0x3a50] */
    eax = U32((esi + 0x3A50u), 0);
    /* 1232F5: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1232F6: add ecx, 0x40 */
    ecx = lf_add(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 1232F9: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1232FB: jl 0x123291 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_123291; }
L_1232FD: ;
    /* 1232FD: mov eax, dword ptr [esi + 0x3a58] */
    eax = U32((esi + 0x3A58u), 0);
    /* 123303: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 123305: jle 0x12337f */
    if (CC_LE(fl)) goto L_12337F;
    /* 123307: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 123309: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 12330B: jle 0x12337f */
    if (CC_LE(fl)) goto L_12337F;
    /* 12330D: lea ecx, [esi + 0x2030] */
    ecx = (esi + 0x2030u);
L_123313: ;
    /* 123313: mov edi, dword ptr [esi + 0x200] */
    edi = U32((esi + 0x200u), 0);
    /* 123319: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 12331B: cmp eax, 0x60 */
    (void)lf_sub(&fl, eax, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 12331E: jge 0x12337f */
    if (CC_GE(fl)) goto L_12337F;
    /* 123320: mov ebx, dword ptr [edi + 4] */
    ebx = U32((edi + 0x4u), 0);
    /* 123323: movaps xmm0, xmmword ptr [ecx - 0x20] */
    lf_load_ps(&xm0, (ecx + 0xFFFFFFE0u));
    /* 123327: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 12332A: movaps xmmword ptr [eax + ebx], xmm0 */
    lf_store_ps((eax + ebx), &xm0);
    /* 12332E: movaps xmm0, xmmword ptr [ecx - 0x10] */
    lf_load_ps(&xm0, (ecx + 0xFFFFFFF0u));
    /* 123332: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 123334: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* 123338: movaps xmm0, xmmword ptr [ecx] */
    lf_load_ps(&xm0, (ecx));
    /* 12333B: movaps xmmword ptr [eax + 0x20], xmm0 */
    lf_store_ps((eax + 0x20u), &xm0);
    /* 12333F: movaps xmm0, xmmword ptr [ecx + 0x10] */
    lf_load_ps(&xm0, (ecx + 0x10u));
    /* 123343: movaps xmmword ptr [eax + 0x30], xmm0 */
    lf_store_ps((eax + 0x30u), &xm0);
    /* 123347: mov eax, dword ptr [esi + 0x200] */
    eax = U32((esi + 0x200u), 0);
    /* 12334D: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 12334F: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 123352: mov word ptr [eax + edi*2], 0 */
    U16((eax + edi * 2), 0) = (uint16_t)(0x0u);
    /* 123358: mov eax, dword ptr [esi + 0x200] */
    eax = U32((esi + 0x200u), 0);
    /* 12335E: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 123360: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 123363: lea eax, [eax + edi*2] */
    eax = (eax + edi * 2);
    /* 123366: mov byte ptr [eax], 0x21 */
    U8((eax), 0) = (uint8_t)(0x21u);
    /* 123369: mov eax, dword ptr [esi + 0x200] */
    eax = U32((esi + 0x200u), 0);
    /* 12336F: inc dword ptr [eax] */
    { uint32_t lf_c = fl.cf;
      U32((eax), 0) = (uint32_t)(lf_inc(&fl, U32((eax), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 123371: mov eax, dword ptr [esi + 0x3a58] */
    eax = U32((esi + 0x3A58u), 0);
    /* 123377: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 123378: add ecx, 0x40 */
    ecx = lf_add(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 12337B: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 12337D: jl 0x123313 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_123313; }
L_12337F: ;
    /* 12337F: mov ecx, esi */
    ecx = esi;
    /* 123381: call 0x10a270 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0010A270)(ecx);
    /* 123386: mov ecx, dword ptr [esi + 0xcc0] */
    ecx = U32((esi + 0xCC0u), 0);
    /* 12338C: mov edx, dword ptr [ecx + 0x40] */
    edx = U32((ecx + 0x40u), 0);
    /* 12338F: mov al, byte ptr [edx + 0xc] */
    SET_LO8(eax, U8((edx + 0xCu), 0));
    /* 123392: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 123394: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 123396: jle 0x1233c7 */
    if (CC_LE(fl)) goto L_1233C7;
    /* 123398: mov bl, 2 */
    SET_LO8(ebx, 0x2u);
    /* 12339A: lea ebx, [ebx] */
    ebx = (ebx);
L_1233A0: ;
    /* 1233A0: mov eax, dword ptr [esi + 0xcc4] */
    eax = U32((esi + 0xCC4u), 0);
    /* 1233A6: cmp byte ptr [eax + edi + 0x4b2], bl */
    (void)lf_sub(&fl, U8((eax + edi + 0x4B2u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 1233AD: jne 0x1233b5 */
    if (CC_NE(fl)) goto L_1233B5;
    /* 1233AF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1233B0: call 0x127140 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00127140)(esi, P_U32(esp, 0));
    esp += 4;
L_1233B5: ;
    /* 1233B5: mov ecx, dword ptr [esi + 0xcc0] */
    ecx = U32((esi + 0xCC0u), 0);
    /* 1233BB: mov edx, dword ptr [ecx + 0x40] */
    edx = U32((ecx + 0x40u), 0);
    /* 1233BE: movsx eax, byte ptr [edx + 0xc] */
    eax = SX8(U8((edx + 0xCu), 0));
    /* 1233C2: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1233C3: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1233C5: jl 0x1233a0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1233A0; }
L_1233C7: ;
    /* 1233C7: mov al, byte ptr [esi + 0x1169] */
    SET_LO8(eax, U8((esi + 0x1169u), 0));
    /* 1233CD: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1233CF: je 0x1233d7 */
    if (CC_E(fl)) goto L_1233D7;
    /* 1233D1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1233D2: call 0x123dc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00123DC0)(P_U32(esp, 0));
    esp += 4;
L_1233D7: ;
    /* 1233D7: mov al, byte ptr [esi + 0x212] */
    SET_LO8(eax, U8((esi + 0x212u), 0));
    /* 1233DD: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1233DF: je 0x1233f0 */
    if (CC_E(fl)) goto L_1233F0;
    /* 1233E1: mov edx, esi */
    edx = esi;
    /* 1233E3: mov ecx, 0x64b098 */
    ecx = 0x64B098u;
    /* 1233E8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1233E9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1233EA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1233EB: jmp 0x10f100 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0010F100)(ecx, edx);
    esp -= 4;
    goto Lret;
L_1233F0: ;
    /* 1233F0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1233F1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1233F2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1233F3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
