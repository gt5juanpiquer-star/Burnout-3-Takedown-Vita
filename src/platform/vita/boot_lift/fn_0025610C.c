/* 0x0025610C — elevado automáticamente de 2082 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00252B8C(void);
extern void fn_00252FAC(void);
extern void fn_00255A09(void);
extern void fn_00255ADD(void);
extern void fn_00255C4F(void);
extern void fn_00255C9D(void);
extern void fn_00255E29(void);
typedef float (*lfs_float_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0025610C(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13, uint32_t a_s14, uint32_t a_s15, uint32_t a_s16, uint32_t a_s17)
{
    XB_COV(6896);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(3328), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 3328 - 76;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
    P_U32(esp, 44) = a_s10;
    P_U32(esp, 48) = a_s11;
    P_U32(esp, 52) = a_s12;
    P_U32(esp, 56) = a_s13;
    P_U32(esp, 60) = a_s14;
    P_U32(esp, 64) = a_s15;
    P_U32(esp, 68) = a_s16;
    P_U32(esp, 72) = a_s17;
L_25610C: ;
    /* 25610C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25610D: mov ebp, esp */
    ebp = esp;
    /* 25610F: sub esp, 0xba4 */
    esp = lf_sub(&fl, esp, 0xBA4u, 0xFFFFFFFFu, 0x80000000u);
    /* 256115: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256116: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 256118: cmp dword ptr [ebp + 0x4c], ebx */
    (void)lf_sub(&fl, U32((ebp + 0x4Cu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 25611B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25611C: jne 0x256136 */
    if (CC_NE(fl)) goto L_256136;
    /* 25611E: push dword ptr [ebp + 0x1c] */
    { uint32_t lf_v = U32((ebp + 0x1Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256121: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256124: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256127: call 0x255a09 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00255A09)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 25612C: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 25612F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 256131: jmp 0x25692a */
    goto L_25692A;
L_256136: ;
    /* 256136: mov edx, dword ptr [ebp + 0x1c] */
    edx = U32((ebp + 0x1Cu), 0);
    /* 256139: cmp dx, 0x10 */
    (void)lf_sub(&fl, LO16(edx), 0x10u, 0xFFFFu, 0x8000u);
    /* 25613D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25613E: jl 0x256924 */
    if (CC_L(fl)) goto L_256924;
    /* 256144: cmp dx, 0xa0 */
    (void)lf_sub(&fl, LO16(edx), 0xA0u, 0xFFFFu, 0x8000u);
    /* 256149: jg 0x256924 */
    if (CC_G(fl)) goto L_256924;
    /* 25614F: cmp dx, 0x50 */
    (void)lf_sub(&fl, LO16(edx), 0x50u, 0xFFFFu, 0x8000u);
    /* 256153: mov esi, dword ptr [ebp + 0x20] */
    esi = U32((ebp + 0x20u), 0);
    /* 256156: jle 0x256161 */
    if (CC_LE(fl)) goto L_256161;
    /* 256158: cmp si, bx */
    (void)lf_sub(&fl, LO16(esi), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 25615B: jne 0x256924 */
    if (CC_NE(fl)) goto L_256924;
L_256161: ;
    /* 256161: cmp si, bx */
    (void)lf_sub(&fl, LO16(esi), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 256164: jl 0x256924 */
    if (CC_L(fl)) goto L_256924;
    /* 25616A: cmp si, 3 */
    (void)lf_sub(&fl, LO16(esi), 0x3u, 0xFFFFu, 0x8000u);
    /* 25616E: jg 0x256924 */
    if (CC_G(fl)) goto L_256924;
    /* 256174: cmp word ptr [ebp + 0x24], 1 */
    (void)lf_sub(&fl, U16((ebp + 0x24u), 0), 0x1u, 0xFFFFu, 0x8000u);
    /* 256179: jbe 0x256924 */
    if (CC_BE(fl)) goto L_256924;
    /* 25617F: cmp word ptr [ebp + 0x24], 0x10 */
    (void)lf_sub(&fl, U16((ebp + 0x24u), 0), 0x10u, 0xFFFFu, 0x8000u);
    /* 256184: ja 0x256924 */
    if (CC_A(fl)) goto L_256924;
    /* 25618A: cmp dx, 0x50 */
    (void)lf_sub(&fl, LO16(edx), 0x50u, 0xFFFFu, 0x8000u);
    /* 25618E: jg 0x2561a7 */
    if (CC_G(fl)) goto L_2561A7;
    /* 256190: movsx eax, dx */
    eax = SX16(LO16(edx));
    /* 256193: push 0x7f */
    esp -= 4;
    P_U32(esp, 0) = 0x7Fu;
    /* 256195: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 256196: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 256198: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 256199: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 25619B: jge 0x2561a2 */
    if (CC_GE(fl)) goto L_2561A2;
    /* 25619D: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 2561A0: jmp 0x2561aa */
    goto L_2561AA;
L_2561A2: ;
    /* 2561A2: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* 2561A5: jmp 0x2561aa */
    goto L_2561AA;
L_2561A7: ;
    /* 2561A7: mov dword ptr [ebp - 0xc], ebx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ebx);
L_2561AA: ;
    /* 2561AA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2561AC: mov ecx, 0xb0 */
    ecx = 0xB0u;
    /* 2561B1: lea edi, [ebp - 0xba4] */
    edi = (ebp + 0xFFFFF45Cu);
    /* 2561B7: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 2561B9: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 2561BC: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2561BE: je 0x256924 */
    if (CC_E(fl)) goto L_256924;
    /* 2561C4: cmp dword ptr [ebp + 8], ebx */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2561C7: je 0x256924 */
    if (CC_E(fl)) goto L_256924;
    /* 2561CD: cmp dword ptr [ebp + 0xc], ebx */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2561D0: je 0x256924 */
    if (CC_E(fl)) goto L_256924;
    /* 2561D6: cmp dword ptr [ebp + 0x10], ebx */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2561D9: je 0x256924 */
    if (CC_E(fl)) goto L_256924;
    /* 2561DF: push dword ptr [ebp + 0x24] */
    { uint32_t lf_v = U32((ebp + 0x24u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2561E2: lea eax, [ecx + 0x40] */
    eax = (ecx + 0x40u);
    /* 2561E5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2561E6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2561E7: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2561EA: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* 2561ED: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2561F0: add eax, 0x6c0 */
    eax = lf_add(&fl, eax, 0x6C0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2561F5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2561F6: mov dword ptr [ebp + 0x4c], eax */
    U32((ebp + 0x4Cu), 0) = (uint32_t)(eax);
    /* 2561F9: call 0x252fac */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00252FAC)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 2561FE: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 256201: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 256203: jne 0x256920 */
    if (CC_NE(fl)) goto L_256920;
    /* 256209: cmp si, 2 */
    (void)lf_sub(&fl, LO16(esi), 0x2u, 0xFFFFu, 0x8000u);
    /* 25620D: fldz  */
    fp[0] = x87_r24(0.0);
    /* 25620F: jne 0x2562cc */
    if (CC_NE(fl)) goto L_2562CC;
    /* 256215: movsx ebx, word ptr [ebp + 0x18] */
    ebx = SX16(U16((ebp + 0x18u), 0));
    /* 256219: fstp dword ptr [ebp - 4] */
    U32((ebp + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 25621C: movsx ecx, word ptr [ebp + 0x2c] */
    ecx = SX16(U16((ebp + 0x2Cu), 0));
    /* 256220: lea eax, [ebx - 3] */
    eax = (ebx + 0xFFFFFFFDu);
    /* 256223: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 256225: jle 0x256229 */
    if (CC_LE(fl)) goto L_256229;
    /* 256227: mov eax, ecx */
    eax = ecx;
L_256229: ;
    /* 256229: mov edi, dword ptr [ebp + 0x4c] */
    edi = U32((ebp + 0x4Cu), 0);
    /* 25622C: movsx esi, ax */
    esi = SX16(LO16(eax));
    /* 25622F: lea eax, [ebx + 3] */
    eax = (ebx + 0x3u);
    /* 256232: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 256235: mov eax, esi */
    eax = esi;
    /* 256237: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 25623A: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
L_25623C: ;
    /* 25623C: movsx eax, word ptr [ebp + 0x30] */
    eax = SX16(U16((ebp + 0x30u), 0));
    /* 256240: cmp eax, dword ptr [ebp - 8] */
    (void)lf_sub(&fl, eax, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 256243: jl 0x256248 */
    if (CC_L(fl)) goto L_256248;
    /* 256245: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
L_256248: ;
    /* 256248: push dword ptr [ebp + 0x1c] */
    { uint32_t lf_v = U32((ebp + 0x1Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25624B: movsx eax, ax */
    eax = SX16(LO16(eax));
    /* 25624E: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 256250: jg 0x256279 */
    if (CC_G(fl)) goto L_256279;
    /* 256252: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256253: push dword ptr [ebp + 0x4c] */
    { uint32_t lf_v = U32((ebp + 0x4Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256256: call 0x255add */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_u_u)fn_00255ADD)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)));
    /* 25625B: fld dword ptr [ebp - 4] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFFCu), 0)));
    /* 25625E: fcomp st(1) */
    fsw = lf_fcom_sw(fp[1], fp[0]);
    /* 256260: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 256263: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 256265: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 256268: jp 0x256271 */
    if (CC_P(fl)) goto L_256271;
    /* 25626A: fstp dword ptr [ebp - 4] */
    U32((ebp + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 25626D: mov ebx, esi */
    ebx = esi;
    /* 25626F: jmp 0x256273 */
    goto L_256273;
L_256271: ;
    /* 256271: fstp st(0) */
L_256273: ;
    /* 256273: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 256274: sub edi, 4 */
    edi = lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 256277: jmp 0x25623c */
    XB_PUNTO();
    goto L_25623C;
L_256279: ;
    /* 256279: mov eax, dword ptr [ebp + 0x4c] */
    eax = U32((ebp + 0x4Cu), 0);
    /* 25627C: mov ecx, ebx */
    ecx = ebx;
    /* 25627E: shl ecx, 2 */
    ecx = lf_shl(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 256281: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 256283: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256284: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256285: call 0x255add */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_u_u)fn_00255ADD)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)));
    /* 25628A: fld dword ptr [ebp - 4] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFFCu), 0)));
    /* 25628D: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 25628F: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 256292: fld dword ptr [0x3b1aa0] */
    fp[2] = x87_ld(xb_u2f(U32(0x003B1AA0u, 0)));
    /* 256298: fucompp  */
    fsw = lf_fcom_sw(fp[2], fp[1]);
    /* 25629A: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 25629C: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 25629F: jp 0x2562a7 */
    if (CC_P(fl)) goto L_2562A7;
L_2562A1: ;
    /* 2562A1: fstp st(0) */
    /* 2562A3: fldz  */
    fp[0] = x87_r24(0.0);
    /* 2562A5: jmp 0x2562cc */
    goto L_2562CC;
L_2562A7: ;
    /* 2562A7: fld dword ptr [ebp - 4] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFFCu), 0)));
    /* 2562AA: fcomp dword ptr [0x3b1aa0] */
    fsw = lf_fcom_sw(fp[1], x87_ld(xb_u2f(U32(0x003B1AA0u, 0))));
    /* 2562B0: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2562B2: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 2562B5: jnp 0x2562a1 */
    if (CC_NP(fl)) { XB_PUNTO(); goto L_2562A1; }
    /* 2562B7: fld dword ptr [ebp - 4] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFFCu), 0)));
    /* 2562BA: fcomp st(1) */
    fsw = lf_fcom_sw(fp[1], fp[0]);
    /* 2562BC: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2562BE: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 2562C1: jne 0x2562c9 */
    if (CC_NE(fl)) goto L_2562C9;
    /* 2562C3: fstp st(0) */
    /* 2562C5: fld1  */
    fp[0] = x87_r24(1.0);
    /* 2562C7: jmp 0x2562cc */
    goto L_2562CC;
L_2562C9: ;
    /* 2562C9: fdivr dword ptr [ebp - 4] */
    fp[0] = x87_div(x87_ld(xb_u2f(U32((ebp + 0xFFFFFFFCu), 0))), fp[0]);
L_2562CC: ;
    /* 2562CC: fld dword ptr [0x3b1aac] */
    fp[1] = x87_ld(xb_u2f(U32(0x003B1AACu, 0)));
    /* 2562D2: movsx esi, word ptr [ebp + 0x1c] */
    esi = SX16(U16((ebp + 0x1Cu), 0));
    /* 2562D6: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 2562D8: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2562DA: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2562DC: mov dword ptr [ebp - 4], esi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(esi);
    /* 2562DF: fadd qword ptr [0x36c488] */
    fp[1] = x87_add(fp[1], lf_ldd(0x0036C488u));
    /* 2562E5: fdivr qword ptr [0x36c488] */
    fp[1] = x87_div(lf_ldd(0x0036C488u), fp[1]);
    /* 2562EB: jle 0x256328 */
    if (CC_LE(fl)) goto L_256328;
    /* 2562ED: mov edx, dword ptr [ebp + 0x4c] */
    edx = U32((ebp + 0x4Cu), 0);
    /* 2562F0: mov eax, ebx */
    eax = ebx;
    /* 2562F2: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2562F5: mov edi, eax */
    edi = eax;
    /* 2562F7: mov eax, edx */
    eax = edx;
    /* 2562F9: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2562FB: lea edi, [ebp - 0x2dc] */
    edi = (ebp + 0xFFFFFD24u);
    /* 256301: sub edx, edi */
    edx = lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
L_256303: ;
    /* 256303: fld st(1) */
    fp[2] = fp[0];
    /* 256305: lea edi, [edx + ecx*4] */
    edi = (edx + ecx * 4);
    /* 256308: fmul dword ptr [eax] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((eax), 0))));
    /* 25630A: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 25630B: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 25630E: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 256310: fmul dword ptr [0x3b1aac] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32(0x003B1AACu, 0))));
    /* 256316: fadd dword ptr [ebp + edi - 0x2dc] */
    fp[2] = x87_add(fp[2], x87_ld(xb_u2f(U32((ebp + edi + 0xFFFFFD24u), 0))));
    /* 25631D: fmul st(1) */
    fp[2] = x87_mul(fp[2], fp[1]);
    /* 25631F: fstp dword ptr [ebp + ecx*4 - 0x2e0] */
    U32((ebp + ecx * 4 + 0xFFFFFD20u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 256326: jl 0x256303 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_256303; }
L_256328: ;
    /* 256328: movzx ebx, word ptr [ebp + 0x24] */
    ebx = U16((ebp + 0x24u), 0);
    /* 25632C: fstp st(0) */
    /* 25632E: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 256331: fstp st(0) */
    /* 256333: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 256335: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 256337: push dword ptr [ebp + 0x24] */
    { uint32_t lf_v = U32((ebp + 0x24u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25633A: mov edi, ebx */
    edi = ebx;
    /* 25633C: push dword ptr [ebp + 0x1c] */
    { uint32_t lf_v = U32((ebp + 0x1Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25633F: shl edi, 2 */
    edi = lf_shl(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 256342: push dword ptr [ebp - 0x18] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFE8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256345: lea ecx, [ebp - 0x2dc] */
    ecx = (ebp + 0xFFFFFD24u);
    /* 25634B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25634C: lea eax, [ebp + edi - 0xba4] */
    eax = (ebp + edi + 0xFFFFF45Cu);
    /* 256353: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256354: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256355: mov dword ptr [ebp - 0x10], edi */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(edi);
    /* 256358: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 25635B: call 0x252b8c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00252B8C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 256360: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 256363: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 256365: jle 0x256374 */
    if (CC_LE(fl)) goto L_256374;
    /* 256367: mov ecx, ebx */
    ecx = ebx;
    /* 256369: lea edi, [ebp - 0x5c] */
    edi = (ebp + 0xFFFFFFA4u);
    /* 25636C: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 25636E: mov edi, dword ptr [ebp - 0x10] */
    edi = U32((ebp + 0xFFFFFFF0u), 0);
    /* 256371: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
L_256374: ;
    /* 256374: mov edx, dword ptr [ebp + 0x24] */
    edx = U32((ebp + 0x24u), 0);
    /* 256377: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 25637A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25637B: lea eax, [ebp - 0x5c] */
    eax = (ebp + 0xFFFFFFA4u);
    /* 25637E: call 0x255c9d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00255C9D)(eax, edx, P_U32(esp, 0));
    /* 256383: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 256385: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 256386: jne 0x256920 */
    if (CC_NE(fl)) goto L_256920;
    /* 25638C: cmp ebx, 1 */
    (void)lf_sub(&fl, ebx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 25638F: fld dword ptr [ebp - 0x10] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF0u), 0)));
    /* 256392: fmul qword ptr [0x37aa08] */
    fp[0] = x87_mul(fp[0], lf_ldd(0x0037AA08u));
    /* 256398: fld st(0) */
    fp[1] = fp[0];
    /* 25639A: fadd dword ptr [esi] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32((esi), 0))));
    /* 25639C: fstp dword ptr [ebp - 0x5c] */
    U32((ebp + 0xFFFFFFA4u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 25639F: jle 0x2563ba */
    if (CC_LE(fl)) goto L_2563BA;
    /* 2563A1: lea ecx, [ebp - 0x5c] */
    ecx = (ebp + 0xFFFFFFA4u);
    /* 2563A4: sub ecx, esi */
    ecx = lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2563A6: lea eax, [esi + 4] */
    eax = (esi + 0x4u);
    /* 2563A9: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_2563AA: ;
    /* 2563AA: fld st(0) */
    fp[1] = fp[0];
    /* 2563AC: fmul dword ptr [eax - 4] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax + 0xFFFFFFFCu), 0))));
    /* 2563AF: fadd dword ptr [eax] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32((eax), 0))));
    /* 2563B1: fstp dword ptr [ecx + eax] */
    U32((ecx + eax), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 2563B4: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2563B7: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2563B8: jne 0x2563aa */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2563AA; }
L_2563BA: ;
    /* 2563BA: fmul dword ptr [edi + esi - 4] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edi + esi + 0xFFFFFFFCu), 0))));
    /* 2563BE: mov ecx, dword ptr [ebp + 0x20] */
    ecx = U32((ebp + 0x20u), 0);
    /* 2563C1: test cx, cx */
    (void)lf_logic(&fl, LO16(ecx) & LO16(ecx), 0xFFFFu, 0x8000u);
    /* 2563C4: fstp dword ptr [ebp + edi - 0x5c] */
    U32((ebp + edi + 0xFFFFFFA4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2563C8: jne 0x2564ef */
    if (CC_NE(fl)) goto L_2564EF;
    /* 2563CE: mov ecx, dword ptr [ebp + 0x48] */
    ecx = U32((ebp + 0x48u), 0);
    /* 2563D1: mov bx, word ptr [ecx] */
    SET_LO16(ebx, U16((ecx), 0));
    /* 2563D4: test bx, bx */
    (void)lf_logic(&fl, LO16(ebx) & LO16(ebx), 0xFFFFu, 0x8000u);
    /* 2563D7: je 0x2564d2 */
    if (CC_E(fl)) goto L_2564D2;
    /* 2563DD: cmp bx, word ptr [ebp + 0x1c] */
    (void)lf_sub(&fl, LO16(ebx), U16((ebp + 0x1Cu), 0), 0xFFFFu, 0x8000u);
    /* 2563E1: jg 0x25644f */
    if (CC_G(fl)) goto L_25644F;
    /* 2563E3: movsx ebx, bx */
    ebx = SX16(LO16(ebx));
    /* 2563E6: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2563E8: jle 0x256410 */
    if (CC_LE(fl)) goto L_256410;
    /* 2563EA: mov eax, dword ptr [ebp + 0x4c] */
    eax = U32((ebp + 0x4Cu), 0);
    /* 2563ED: mov esi, dword ptr [ebp - 8] */
    esi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 2563F0: movsx edi, word ptr [ecx] */
    edi = SX16(U16((ecx), 0));
    /* 2563F3: add eax, 0x29c */
    eax = lf_add(&fl, eax, 0x29Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2563F8: lea edx, [ebp - 0x2dc] */
    edx = (ebp + 0xFFFFFD24u);
    /* 2563FE: sub esi, eax */
    esi = lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 256400: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
L_256402: ;
    /* 256402: fld dword ptr [esi + eax] */
    fp[0] = x87_ld(xb_u2f(U32((esi + eax), 0)));
    /* 256405: fadd dword ptr [eax] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 256407: fstp dword ptr [edx + eax] */
    U32((edx + eax), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 25640A: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 25640D: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 25640E: jne 0x256402 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_256402; }
L_256410: ;
    /* 256410: mov eax, ebx */
    eax = ebx;
    /* 256412: cmp eax, dword ptr [ebp - 4] */
    (void)lf_sub(&fl, eax, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 256415: jge 0x256439 */
    if (CC_GE(fl)) goto L_256439;
    /* 256417: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 25641A: lea esi, [ebp - 0x2dc] */
    esi = (ebp + 0xFFFFFD24u);
    /* 256420: sub edx, esi */
    edx = lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
L_256422: ;
    /* 256422: lea esi, [edx + eax*4] */
    esi = (edx + eax * 4);
    /* 256425: fld dword ptr [ebp + esi - 0x2dc] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + esi + 0xFFFFFD24u), 0)));
    /* 25642C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 25642D: cmp eax, dword ptr [ebp - 4] */
    (void)lf_sub(&fl, eax, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 256430: fstp dword ptr [ebp + eax*4 - 0x2e0] */
    U32((ebp + eax * 4 + 0xFFFFFD20u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 256437: jl 0x256422 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_256422; }
L_256439: ;
    /* 256439: and word ptr [ecx], 0 */
    U16((ecx), 0) = (uint16_t)(lf_logic(&fl, U16((ecx), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 25643D: mov edi, dword ptr [ebp + 0x4c] */
    edi = U32((ebp + 0x4Cu), 0);
    /* 256440: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 256442: mov ecx, 0xa0 */
    ecx = 0xA0u;
    /* 256447: add edi, 0x29c */
    edi = lf_add(&fl, edi, 0x29Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 25644D: jmp 0x2564cb */
    goto L_2564CB;
L_25644F: ;
    /* 25644F: cmp dword ptr [ebp - 4], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 256453: jle 0x25647b */
    if (CC_LE(fl)) goto L_25647B;
    /* 256455: mov eax, dword ptr [ebp + 0x4c] */
    eax = U32((ebp + 0x4Cu), 0);
    /* 256458: mov esi, dword ptr [ebp - 8] */
    esi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 25645B: mov edi, dword ptr [ebp - 4] */
    edi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 25645E: add eax, 0x29c */
    eax = lf_add(&fl, eax, 0x29Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 256463: lea edx, [ebp - 0x2dc] */
    edx = (ebp + 0xFFFFFD24u);
    /* 256469: sub esi, eax */
    esi = lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25646B: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
L_25646D: ;
    /* 25646D: fld dword ptr [eax + esi] */
    fp[0] = x87_ld(xb_u2f(U32((eax + esi), 0)));
    /* 256470: fadd dword ptr [eax] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 256472: fstp dword ptr [eax + edx] */
    U32((eax + edx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 256475: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 256478: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 256479: jne 0x25646d */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_25646D; }
L_25647B: ;
    /* 25647B: mov eax, ebx */
    eax = ebx;
    /* 25647D: sub eax, dword ptr [ebp + 0x1c] */
    eax = lf_sub(&fl, eax, U32((ebp + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 256480: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 256482: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 256485: mov word ptr [ecx], ax */
    U16((ecx), 0) = (uint16_t)(LO16(eax));
    /* 256488: jle 0x2564a8 */
    if (CC_LE(fl)) goto L_2564A8;
    /* 25648A: mov eax, dword ptr [ebp + 0x4c] */
    eax = U32((ebp + 0x4Cu), 0);
    /* 25648D: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 256490: add eax, 0x29c */
    eax = lf_add(&fl, eax, 0x29Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 256495: lea edx, [eax + edx*4] */
    edx = (eax + edx * 4);
L_256498: ;
    /* 256498: fld dword ptr [edx] */
    fp[0] = x87_ld(xb_u2f(U32((edx), 0)));
    /* 25649A: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 25649D: fstp dword ptr [eax + esi*4] */
    U32((eax + esi * 4), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2564A0: movsx edi, word ptr [ecx] */
    edi = SX16(U16((ecx), 0));
    /* 2564A3: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2564A4: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2564A6: jl 0x256498 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_256498; }
L_2564A8: ;
    /* 2564A8: movsx eax, word ptr [ecx] */
    eax = SX16(U16((ecx), 0));
    /* 2564AB: cmp eax, 0xa0 */
    (void)lf_sub(&fl, eax, 0xA0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2564B0: jge 0x25674d */
    if (CC_GE(fl)) goto L_25674D;
    /* 2564B6: mov ecx, dword ptr [ebp + 0x4c] */
    ecx = U32((ebp + 0x4Cu), 0);
    /* 2564B9: add ecx, 0x29c */
    ecx = lf_add(&fl, ecx, 0x29Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2564BF: lea edi, [ecx + eax*4] */
    edi = (ecx + eax * 4);
    /* 2564C2: mov ecx, 0xa0 */
    ecx = 0xA0u;
    /* 2564C7: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2564C9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_2564CB: ;
    /* 2564CB: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 2564CD: jmp 0x25674d */
    goto L_25674D;
L_2564D2: ;
    /* 2564D2: cmp dword ptr [ebp - 4], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2564D6: jle 0x25674d */
    if (CC_LE(fl)) goto L_25674D;
    /* 2564DC: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2564DF: mov esi, dword ptr [ebp - 8] */
    esi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 2564E2: lea edi, [ebp - 0x2dc] */
    edi = (ebp + 0xFFFFFD24u);
    /* 2564E8: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 2564EA: jmp 0x25674d */
    goto L_25674D;
L_2564EF: ;
    /* 2564EF: push dword ptr [ebp + 0x44] */
    { uint32_t lf_v = U32((ebp + 0x44u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2564F2: mov eax, dword ptr [ebp + 0x24] */
    eax = U32((ebp + 0x24u), 0);
    /* 2564F5: push dword ptr [ebp + 0x40] */
    { uint32_t lf_v = U32((ebp + 0x40u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2564F8: lea edx, [ebp - 0x8e4] */
    edx = (ebp + 0xFFFFF71Cu);
    /* 2564FE: push dword ptr [ebp + 0x38] */
    { uint32_t lf_v = U32((ebp + 0x38u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256501: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 256502: push dword ptr [ebp + 0x34] */
    { uint32_t lf_v = U32((ebp + 0x34u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256505: push dword ptr [ebp - 0xc] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256508: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256509: lea edx, [ebp - 0x5c] */
    edx = (ebp + 0xFFFFFFA4u);
    /* 25650C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25650D: call 0x255e29 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_00255E29)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 256512: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 256515: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 256517: jne 0x256920 */
    if (CC_NE(fl)) goto L_256920;
    /* 25651D: push dword ptr [ebp + 0x1c] */
    { uint32_t lf_v = U32((ebp + 0x1Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256520: lea eax, [ebp - 0x6dc] */
    eax = (ebp + 0xFFFFF924u);
    /* 256526: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256527: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25652A: call 0x255a09 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00255A09)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 25652F: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 256532: mov ecx, 0x100 */
    ecx = 0x100u;
    /* 256537: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 25653A: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 25653C: jge 0x25654b */
    if (CC_GE(fl)) goto L_25654B;
    /* 25653E: sub ecx, esi */
    ecx = lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 256540: lea edi, [ebp + esi*4 - 0x6dc] */
    edi = (ebp + esi * 4 + 0xFFFFF924u);
    /* 256547: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 256549: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
L_25654B: ;
    /* 25654B: lea eax, [ebp - 0x6dc] */
    eax = (ebp + 0xFFFFF924u);
    /* 256551: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 256553: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256554: call dword ptr [ebp + 0x40] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((ebp + 0x40u), 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 256557: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 256559: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 25655A: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 25655B: jne 0x256920 */
    if (CC_NE(fl)) goto L_256920;
    /* 256561: lea eax, [ebp - 0x8e4] */
    eax = (ebp + 0xFFFFF71Cu);
    /* 256567: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256568: lea eax, [ebp - 0x6dc] */
    eax = (ebp + 0xFFFFF924u);
    /* 25656E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25656F: call 0x255c4f */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u)fn_00255C4F)(P_U32(esp, 0), P_U32(esp, 4));      /* EAXT: fn_00255C4F no escribe EAX en x86 (17-nov) */
    /* 256574: fldz  */
    fp[0] = x87_r24(0.0);
    /* 256576: fstp dword ptr [ebp - 0x6d8] */
    U32((ebp + 0xFFFFF928u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 25657C: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 25657E: fldz  */
    fp[0] = x87_r24(0.0);
    /* 256580: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256581: fstp dword ptr [ebp - 0x4d8] */
    U32((ebp + 0xFFFFFB28u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 256587: call dword ptr [ebp + 0x44] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((ebp + 0x44u), 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 25658A: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 25658D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25658F: jne 0x256920 */
    if (CC_NE(fl)) goto L_256920;
    /* 256595: mov ecx, 0x80 */
    ecx = 0x80u;
    /* 25659A: lea edi, [ebp - 0x4dc] */
    edi = (ebp + 0xFFFFFB24u);
    /* 2565A0: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 2565A2: mov eax, dword ptr [ebp + 0x48] */
    eax = U32((ebp + 0x48u), 0);
    /* 2565A5: mov di, word ptr [eax] */
    SET_LO16(edi, U16((eax), 0));
    /* 2565A8: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2565AA: cmp di, word ptr [ebp + 0x1c] */
    (void)lf_sub(&fl, LO16(edi), U16((ebp + 0x1Cu), 0), 0xFFFFu, 0x8000u);
    /* 2565AE: jg 0x25664b */
    if (CC_G(fl)) goto L_25664B;
    /* 2565B4: movsx edx, di */
    edx = SX16(LO16(edi));
    /* 2565B7: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2565B9: jle 0x2565e7 */
    if (CC_LE(fl)) goto L_2565E7;
    /* 2565BB: mov edi, dword ptr [ebp + 0x4c] */
    edi = U32((ebp + 0x4Cu), 0);
    /* 2565BE: movsx ebx, word ptr [eax] */
    ebx = SX16(U16((eax), 0));
    /* 2565C1: add edi, 0x29c */
    edi = lf_add(&fl, edi, 0x29Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2565C7: lea eax, [ebp - 0x6dc] */
    eax = (ebp + 0xFFFFF924u);
    /* 2565CD: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
L_2565CF: ;
    /* 2565CF: lea eax, [ebp + ecx*4 - 0x6dc] */
    eax = (ebp + ecx * 4 + 0xFFFFF924u);
    /* 2565D6: fld dword ptr [edi + eax] */
    fp[0] = x87_ld(xb_u2f(U32((edi + eax), 0)));
    /* 2565D9: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2565DA: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2565DC: fadd dword ptr [eax] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 2565DE: fstp dword ptr [ebp + ecx*4 - 0x2e0] */
    U32((ebp + ecx * 4 + 0xFFFFFD20u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2565E5: jl 0x2565cf */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2565CF; }
L_2565E7: ;
    /* 2565E7: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2565E9: jge 0x256600 */
    if (CC_GE(fl)) goto L_256600;
    /* 2565EB: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2565EE: lea edi, [ebp + edx*4 - 0x2dc] */
    edi = (ebp + edx * 4 + 0xFFFFFD24u);
    /* 2565F5: lea esi, [ebp + edx*4 - 0x6dc] */
    esi = (ebp + edx * 4 + 0xFFFFF924u);
    /* 2565FC: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2565FE: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
L_256600: ;
    /* 256600: movsx eax, word ptr [ebp - 0xc] */
    eax = SX16(U16((ebp + 0xFFFFFFF4u), 0));
    /* 256604: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 256606: jle 0x25661f */
    if (CC_LE(fl)) goto L_25661F;
    /* 256608: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 25660B: mov edi, dword ptr [ebp + 0x4c] */
    edi = U32((ebp + 0x4Cu), 0);
    /* 25660E: lea esi, [ebp + esi*4 - 0x6dc] */
    esi = (ebp + esi * 4 + 0xFFFFF924u);
    /* 256615: mov ecx, eax */
    ecx = eax;
    /* 256617: add edi, 0x29c */
    edi = lf_add(&fl, edi, 0x29Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 25661D: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
L_25661F: ;
    /* 25661F: mov ecx, 0xa0 */
    ecx = 0xA0u;
    /* 256624: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 256626: jge 0x25663c */
    if (CC_GE(fl)) goto L_25663C;
    /* 256628: mov edx, dword ptr [ebp + 0x4c] */
    edx = U32((ebp + 0x4Cu), 0);
    /* 25662B: add edx, 0x29c */
    edx = lf_add(&fl, edx, 0x29Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 256631: lea edx, [edx + eax*4] */
    edx = (edx + eax * 4);
    /* 256634: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 256636: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 256638: mov edi, edx */
    edi = edx;
    /* 25663A: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
L_25663C: ;
    /* 25663C: mov ax, word ptr [ebp - 0xc] */
    SET_LO16(eax, U16((ebp + 0xFFFFFFF4u), 0));
    /* 256640: mov ecx, dword ptr [ebp + 0x48] */
    ecx = U32((ebp + 0x48u), 0);
    /* 256643: mov word ptr [ecx], ax */
    U16((ecx), 0) = (uint16_t)(LO16(eax));
    /* 256646: jmp 0x25674d */
    goto L_25674D;
L_25664B: ;
    /* 25664B: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 25664D: mov ebx, dword ptr [ebp + 0x4c] */
    ebx = U32((ebp + 0x4Cu), 0);
    /* 256650: jle 0x256678 */
    if (CC_LE(fl)) goto L_256678;
    /* 256652: lea edx, [ebx + 0x29c] */
    edx = (ebx + 0x29Cu);
    /* 256658: lea eax, [ebp - 0x6dc] */
    eax = (ebp + 0xFFFFF924u);
    /* 25665E: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
L_256660: ;
    /* 256660: lea eax, [ebp + ecx*4 - 0x6dc] */
    eax = (ebp + ecx * 4 + 0xFFFFF924u);
    /* 256667: fld dword ptr [edx + eax] */
    fp[0] = x87_ld(xb_u2f(U32((edx + eax), 0)));
    /* 25666A: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 25666B: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 25666D: fadd dword ptr [eax] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 25666F: fstp dword ptr [ebp + ecx*4 - 0x2e0] */
    U32((ebp + ecx * 4 + 0xFFFFFD20u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 256676: jl 0x256660 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_256660; }
L_256678: ;
    /* 256678: movsx ecx, word ptr [ebp - 0xc] */
    ecx = SX16(U16((ebp + 0xFFFFFFF4u), 0));
    /* 25667C: movsx eax, di */
    eax = SX16(LO16(edi));
    /* 25667F: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 256681: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 256683: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 256686: jl 0x25668a */
    if (CC_L(fl)) goto L_25668A;
    /* 256688: mov eax, ecx */
    eax = ecx;
L_25668A: ;
    /* 25668A: movsx edi, ax */
    edi = SX16(LO16(eax));
    /* 25668D: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 25668F: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 256691: mov dword ptr [ebp - 0x10], edi */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(edi);
    /* 256694: jle 0x2566c3 */
    if (CC_LE(fl)) goto L_2566C3;
    /* 256696: lea ecx, [ebx + 0x29c] */
    ecx = (ebx + 0x29Cu);
    /* 25669C: lea edi, [ebp - 0x6dc] */
    edi = (ebp + 0xFFFFF924u);
    /* 2566A2: mov ebx, ecx */
    ebx = ecx;
    /* 2566A4: sub ebx, edi */
    ebx = lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2566A6: mov edi, dword ptr [ebp - 0x10] */
    edi = U32((ebp + 0xFFFFFFF0u), 0);
    /* 2566A9: lea eax, [ebp + esi*4 - 0x6dc] */
    eax = (ebp + esi * 4 + 0xFFFFF924u);
L_2566B0: ;
    /* 2566B0: fld dword ptr [ebx + eax] */
    fp[0] = x87_ld(xb_u2f(U32((ebx + eax), 0)));
    /* 2566B3: fadd dword ptr [eax] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 2566B5: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2566B8: fstp dword ptr [ecx + edx*4] */
    U32((ecx + edx * 4), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2566BB: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2566BC: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2566BE: jl 0x2566b0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2566B0; }
    /* 2566C0: mov ebx, dword ptr [ebp + 0x4c] */
    ebx = U32((ebp + 0x4Cu), 0);
L_2566C3: ;
    /* 2566C3: mov eax, dword ptr [ebp + 0x48] */
    eax = U32((ebp + 0x48u), 0);
    /* 2566C6: movsx ecx, word ptr [eax] */
    ecx = SX16(U16((eax), 0));
    /* 2566C9: sub ecx, esi */
    ecx = lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2566CB: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2566CD: mov eax, edi */
    eax = edi;
    /* 2566CF: jne 0x2566f6 */
    if (CC_NE(fl)) goto L_2566F6;
    /* 2566D1: cmp eax, dword ptr [ebp - 8] */
    (void)lf_sub(&fl, eax, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2566D4: jge 0x25671b */
    if (CC_GE(fl)) goto L_25671B;
    /* 2566D6: lea edx, [esi + eax] */
    edx = (esi + eax);
    /* 2566D9: lea edx, [ebp + edx*4 - 0x6dc] */
    edx = (ebp + edx * 4 + 0xFFFFF924u);
L_2566E0: ;
    /* 2566E0: fld dword ptr [edx] */
    fp[0] = x87_ld(xb_u2f(U32((edx), 0)));
    /* 2566E2: lea ecx, [ebx + 0x29c] */
    ecx = (ebx + 0x29Cu);
    /* 2566E8: fstp dword ptr [ecx + eax*4] */
    U32((ecx + eax * 4), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2566EB: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2566EC: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2566EF: cmp eax, dword ptr [ebp - 8] */
    (void)lf_sub(&fl, eax, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2566F2: jl 0x2566e0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2566E0; }
    /* 2566F4: jmp 0x25671b */
    goto L_25671B;
L_2566F6: ;
    /* 2566F6: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2566F8: jge 0x25671b */
    if (CC_GE(fl)) goto L_25671B;
    /* 2566FA: lea edx, [esi + eax] */
    edx = (esi + eax);
    /* 2566FD: lea ecx, [ebx + 0x29c] */
    ecx = (ebx + 0x29Cu);
    /* 256703: lea edx, [ecx + edx*4] */
    edx = (ecx + edx * 4);
L_256706: ;
    /* 256706: fld dword ptr [edx] */
    fp[0] = x87_ld(xb_u2f(U32((edx), 0)));
    /* 256708: mov edi, dword ptr [ebp + 0x48] */
    edi = U32((ebp + 0x48u), 0);
    /* 25670B: fstp dword ptr [ecx + eax*4] */
    U32((ecx + eax * 4), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 25670E: movsx edi, word ptr [edi] */
    edi = SX16(U16((edi), 0));
    /* 256711: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 256712: sub edi, esi */
    edi = lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 256714: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 256717: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 256719: jl 0x256706 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_256706; }
L_25671B: ;
    /* 25671B: mov eax, dword ptr [ebp + 0x48] */
    eax = U32((ebp + 0x48u), 0);
    /* 25671E: movsx eax, word ptr [eax] */
    eax = SX16(U16((eax), 0));
    /* 256721: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 256723: mov esi, dword ptr [ebp - 8] */
    esi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 256726: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 256728: jle 0x25672c */
    if (CC_LE(fl)) goto L_25672C;
    /* 25672A: mov esi, eax */
    esi = eax;
L_25672C: ;
    /* 25672C: movsx edx, si */
    edx = SX16(LO16(esi));
    /* 25672F: mov ecx, 0xa0 */
    ecx = 0xA0u;
    /* 256734: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 256736: jge 0x256747 */
    if (CC_GE(fl)) goto L_256747;
    /* 256738: lea eax, [ebx + 0x29c] */
    eax = (ebx + 0x29Cu);
    /* 25673E: lea edi, [eax + edx*4] */
    edi = (eax + edx * 4);
    /* 256741: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 256743: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 256745: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
L_256747: ;
    /* 256747: mov eax, dword ptr [ebp + 0x48] */
    eax = U32((ebp + 0x48u), 0);
    /* 25674A: mov word ptr [eax], si */
    U16((eax), 0) = (uint16_t)(LO16(esi));
L_25674D: ;
    /* 25674D: mov ebx, dword ptr [ebp - 4] */
    ebx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 256750: lea eax, [ebp - 0x2dc] */
    eax = (ebp + 0xFFFFFD24u);
    /* 256756: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 256759: mov dword ptr [ebp - 0x18], ebx */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(ebx);
    /* 25675C: fldz  */
    fp[0] = x87_r24(0.0);
    /* 25675E: fldz  */
    fp[1] = x87_r24(0.0);
    /* 256760: mov ecx, dword ptr [ebp - 0x18] */
    ecx = U32((ebp + 0xFFFFFFE8u), 0);
    /* 256763: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 256766: mov edi, dword ptr [ebp - 0x10] */
    edi = U32((ebp + 0xFFFFFFF0u), 0);
L_256769: ;
    /* 256769: fld dword ptr [esi] */
    fp[2] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 25676B: fabs  */
    fp[2] = fabs(fp[2]);
    /* 25676D: faddp st(1) */
    fp[1] = x87_add(fp[1], fp[2]);
    /* 25676F: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 256772: fld dword ptr [edi] */
    fp[2] = x87_ld(xb_u2f(U32((edi), 0)));
    /* 256774: fabs  */
    fp[2] = fabs(fp[2]);
    /* 256776: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 256779: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 25677A: faddp st(2) */
    fp[0] = x87_add(fp[0], fp[2]);
    /* 25677C: jne 0x256769 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_256769; }
    /* 25677E: fstp dword ptr [ebp - 0xc] */
    U32((ebp + 0xFFFFFFF4u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 256781: fstp dword ptr [ebp - 8] */
    U32((ebp + 0xFFFFFFF8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 256784: fld dword ptr [0x3b1aa0] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1AA0u, 0)));
    /* 25678A: fld dword ptr [ebp - 8] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF8u), 0)));
    /* 25678D: fucompp  */
    fsw = lf_fcom_sw(fp[1], fp[0]);
    /* 25678F: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 256791: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 256794: jp 0x25679a */
    if (CC_P(fl)) goto L_25679A;
    /* 256796: fldz  */
    fp[0] = x87_r24(0.0);
    /* 256798: jmp 0x2567a0 */
    goto L_2567A0;
L_25679A: ;
    /* 25679A: fld dword ptr [ebp - 0xc] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF4u), 0)));
    /* 25679D: fdiv dword ptr [ebp - 8] */
    fp[0] = x87_div(fp[0], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF8u), 0))));
L_2567A0: ;
    /* 2567A0: mov edx, dword ptr [ebp + 0x4c] */
    edx = U32((ebp + 0x4Cu), 0);
    /* 2567A3: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2567A5: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2567A7: jle 0x2567df */
    if (CC_LE(fl)) goto L_2567DF;
    /* 2567A9: fmul qword ptr [0x37aa00] */
    fp[0] = x87_mul(fp[0], lf_ldd(0x0037AA00u));
    /* 2567AF: fstp qword ptr [ebp - 0x14] */
    lf_std((ebp + 0xFFFFFFECu), fp[0]);
    /* 2567B2: fld dword ptr [edx + 0x280] */
    fp[0] = x87_ld(xb_u2f(U32((edx + 0x280u), 0)));
L_2567B8: ;
    /* 2567B8: fld qword ptr [0x37a9f8] */
    fp[1] = lf_ldd(0x0037A9F8u);
    /* 2567BE: lea eax, [ebp + ecx*4 - 0x2dc] */
    eax = (ebp + ecx * 4 + 0xFFFFFD24u);
    /* 2567C5: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 2567C7: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2567C8: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2567CA: fadd qword ptr [ebp - 0x14] */
    fp[1] = x87_add(fp[1], lf_ldd((ebp + 0xFFFFFFECu)));
    /* 2567CD: fstp st(1) */
    fp[0] = fp[1];
    /* 2567CF: fld st(0) */
    fp[1] = fp[0];
    /* 2567D1: fmul dword ptr [eax] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax), 0))));
    /* 2567D3: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 2567D5: jl 0x2567b8 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2567B8; }
    /* 2567D7: fstp dword ptr [edx + 0x280] */
    U32((edx + 0x280u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2567DD: jmp 0x2567e1 */
    goto L_2567E1;
L_2567DF: ;
    /* 2567DF: fstp st(0) */
L_2567E1: ;
    /* 2567E1: cmp byte ptr [ebp + 0x3c], 8 */
    (void)lf_sub(&fl, U8((ebp + 0x3Cu), 0), 0x8u, 0xFFu, 0x80u);
    /* 2567E5: ja 0x256801 */
    if (CC_A(fl)) goto L_256801;
    /* 2567E7: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2567E9: jle 0x256901 */
    if (CC_LE(fl)) goto L_256901;
    /* 2567EF: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 2567F2: mov ecx, ebx */
    ecx = ebx;
    /* 2567F4: lea esi, [ebp - 0x2dc] */
    esi = (ebp + 0xFFFFFD24u);
    /* 2567FA: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 2567FC: jmp 0x256901 */
    goto L_256901;
L_256801: ;
    /* 256801: fld dword ptr [0x37a9f0] */
    fp[0] = x87_ld(xb_u2f(U32(0x0037A9F0u, 0)));
    /* 256807: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 25680A: fld dword ptr [0x37a9ec] */
    fp[1] = x87_ld(xb_u2f(U32(0x0037A9ECu, 0)));
    /* 256810: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 256812: fld dword ptr [0x37a9e8] */
    fp[2] = x87_ld(xb_u2f(U32(0x0037A9E8u, 0)));
    /* 256818: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 256819: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25681B: fld dword ptr [0x37a9e4] */
    fp[3] = x87_ld(xb_u2f(U32(0x0037A9E4u, 0)));
    /* 256821: fld dword ptr [edx + 0x288] */
    fp[4] = x87_ld(xb_u2f(U32((edx + 0x288u), 0)));
    /* 256827: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 25682A: fmul st(4) */
    fp[4] = x87_mul(fp[4], fp[0]);
    /* 25682C: fld dword ptr [edx + 0x284] */
    fp[5] = x87_ld(xb_u2f(U32((edx + 0x284u), 0)));
    /* 256832: fmul st(4) */
    fp[5] = x87_mul(fp[5], fp[1]);
    /* 256834: faddp st(1) */
    fp[4] = x87_add(fp[4], fp[5]);
    /* 256836: fld dword ptr [ebp - 0x2dc] */
    fp[5] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFD24u), 0)));
    /* 25683C: fmul st(5) */
    fp[5] = x87_mul(fp[5], fp[0]);
    /* 25683E: faddp st(1) */
    fp[4] = x87_add(fp[4], fp[5]);
    /* 256840: fld dword ptr [edx + 0x290] */
    fp[5] = x87_ld(xb_u2f(U32((edx + 0x290u), 0)));
    /* 256846: fmul st(3) */
    fp[5] = x87_mul(fp[5], fp[2]);
    /* 256848: fsubp st(1) */
    fp[4] = x87_sub(fp[4], fp[5]);
    /* 25684A: fld dword ptr [edx + 0x294] */
    fp[5] = x87_ld(xb_u2f(U32((edx + 0x294u), 0)));
    /* 256850: fmul st(2) */
    fp[5] = x87_mul(fp[5], fp[3]);
    /* 256852: fsubp st(1) */
    fp[4] = x87_sub(fp[4], fp[5]);
    /* 256854: fld st(0) */
    fp[5] = fp[4];
    /* 256856: fstp dword ptr [ecx] */
    U32((ecx), 0) = lf_f2u(x87_f32d(fp[5]));
    /* 256858: fld dword ptr [edx + 0x284] */
    fp[5] = x87_ld(xb_u2f(U32((edx + 0x284u), 0)));
    /* 25685E: fmul st(5) */
    fp[5] = x87_mul(fp[5], fp[0]);
    /* 256860: fld dword ptr [ebp - 0x2d8] */
    fp[6] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFD28u), 0)));
    /* 256866: fmul st(6) */
    fp[6] = x87_mul(fp[6], fp[0]);
    /* 256868: faddp st(1) */
    fp[5] = x87_add(fp[5], fp[6]);
    /* 25686A: fld dword ptr [ebp - 0x2dc] */
    fp[6] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFD24u), 0)));
    /* 256870: fmul st(5) */
    fp[6] = x87_mul(fp[6], fp[1]);
    /* 256872: faddp st(1) */
    fp[5] = x87_add(fp[5], fp[6]);
    /* 256874: fld st(1) */
    fp[6] = fp[4];
    /* 256876: fmul st(4) */
    fp[6] = x87_mul(fp[6], fp[2]);
    /* 256878: fsubp st(1) */
    fp[5] = x87_sub(fp[5], fp[6]);
    /* 25687A: fld dword ptr [edx + 0x290] */
    fp[6] = x87_ld(xb_u2f(U32((edx + 0x290u), 0)));
    /* 256880: fmul st(3) */
    fp[6] = x87_mul(fp[6], fp[3]);
    /* 256882: fsubp st(1) */
    fp[5] = x87_sub(fp[5], fp[6]);
    /* 256884: fstp dword ptr [ecx + 4] */
    U32((ecx + 0x4u), 0) = lf_f2u(x87_f32d(fp[5]));
    /* 256887: fstp st(0) */
    /* 256889: jle 0x2568cb */
    if (CC_LE(fl)) goto L_2568CB;
    /* 25688B: lea eax, [ebp - 0x2dc] */
    eax = (ebp + 0xFFFFFD24u);
    /* 256891: mov esi, eax */
    esi = eax;
    /* 256893: mov dword ptr [ebp + 0x4c], ecx */
    U32((ebp + 0x4Cu), 0) = (uint32_t)(ecx);
    /* 256896: sub dword ptr [ebp + 0x4c], esi */
    U32((ebp + 0x4Cu), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0x4Cu), 0), esi, 0xFFFFFFFFu, 0x80000000u));
    /* 256899: mov esi, dword ptr [ebp - 0x10] */
    esi = U32((ebp + 0xFFFFFFF0u), 0);
L_25689C: ;
    /* 25689C: fld dword ptr [eax + 8] */
    fp[4] = x87_ld(xb_u2f(U32((eax + 0x8u), 0)));
    /* 25689F: mov edi, dword ptr [ebp + 0x4c] */
    edi = U32((ebp + 0x4Cu), 0);
    /* 2568A2: fmul st(4) */
    fp[4] = x87_mul(fp[4], fp[0]);
    /* 2568A4: fld dword ptr [eax + 4] */
    fp[5] = x87_ld(xb_u2f(U32((eax + 0x4u), 0)));
    /* 2568A7: fmul st(4) */
    fp[5] = x87_mul(fp[5], fp[1]);
    /* 2568A9: faddp st(1) */
    fp[4] = x87_add(fp[4], fp[5]);
    /* 2568AB: fld dword ptr [eax] */
    fp[5] = x87_ld(xb_u2f(U32((eax), 0)));
    /* 2568AD: fmul st(5) */
    fp[5] = x87_mul(fp[5], fp[0]);
    /* 2568AF: faddp st(1) */
    fp[4] = x87_add(fp[4], fp[5]);
    /* 2568B1: fld dword ptr [ecx + esi*4 - 4] */
    fp[5] = x87_ld(xb_u2f(U32((ecx + esi * 4 + 0xFFFFFFFCu), 0)));
    /* 2568B5: fmul st(3) */
    fp[5] = x87_mul(fp[5], fp[2]);
    /* 2568B7: fsubp st(1) */
    fp[4] = x87_sub(fp[4], fp[5]);
    /* 2568B9: fld dword ptr [edi + eax] */
    fp[5] = x87_ld(xb_u2f(U32((edi + eax), 0)));
    /* 2568BC: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2568BF: fmul st(2) */
    fp[5] = x87_mul(fp[5], fp[3]);
    /* 2568C1: fsubp st(1) */
    fp[4] = x87_sub(fp[4], fp[5]);
    /* 2568C3: fstp dword ptr [ecx + esi*4] */
    U32((ecx + esi * 4), 0) = lf_f2u(x87_f32d(fp[4]));
    /* 2568C6: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2568C7: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2568C9: jl 0x25689c */
    if (CC_L(fl)) { XB_PUNTO(); goto L_25689C; }
L_2568CB: ;
    /* 2568CB: fstp st(0) */
    /* 2568CD: fstp st(0) */
    /* 2568CF: fstp st(0) */
    /* 2568D1: fstp st(0) */
    /* 2568D3: fld dword ptr [ebp + ebx*4 - 0x2e0] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + ebx * 4 + 0xFFFFFD20u), 0)));
    /* 2568DA: fstp dword ptr [edx + 0x284] */
    U32((edx + 0x284u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2568E0: fld dword ptr [ebp + ebx*4 - 0x2e4] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + ebx * 4 + 0xFFFFFD1Cu), 0)));
    /* 2568E7: fstp dword ptr [edx + 0x288] */
    U32((edx + 0x288u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2568ED: fld dword ptr [ecx + ebx*4 - 4] */
    fp[0] = x87_ld(xb_u2f(U32((ecx + ebx * 4 + 0xFFFFFFFCu), 0)));
    /* 2568F1: fstp dword ptr [edx + 0x290] */
    U32((edx + 0x290u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2568F7: fld dword ptr [ecx + ebx*4 - 8] */
    fp[0] = x87_ld(xb_u2f(U32((ecx + ebx * 4 + 0xFFFFFFF8u), 0)));
    /* 2568FB: fstp dword ptr [edx + 0x294] */
    U32((edx + 0x294u), 0) = lf_f2u(x87_f32d(fp[0]));
L_256901: ;
    /* 256901: movsx eax, word ptr [ebp + 0x28] */
    eax = SX16(U16((ebp + 0x28u), 0));
    /* 256905: push dword ptr [ebp + 0x28] */
    { uint32_t lf_v = U32((ebp + 0x28u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256908: mov ecx, eax */
    ecx = eax;
    /* 25690A: shl ecx, 2 */
    ecx = lf_shl(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 25690D: mov esi, edx */
    esi = edx;
    /* 25690F: sub esi, ecx */
    esi = lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 256911: sub ebx, eax */
    ebx = lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 256913: lea eax, [edx + ebx*4] */
    eax = (edx + ebx * 4);
    /* 256916: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256917: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256918: call 0x255a09 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00255A09)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 25691D: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_256920: ;
    /* 256920: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 256922: jmp 0x256929 */
    goto L_256929;
L_256924: ;
    /* 256924: mov eax, 0x80070057 */
    eax = 0x80070057u;
L_256929: ;
    /* 256929: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_25692A: ;
    /* 25692A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 25692B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 25692C: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 25692D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
