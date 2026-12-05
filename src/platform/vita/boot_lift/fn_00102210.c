/* 0x00102210 — elevado automáticamente de 385 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000173D0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00102210(uint32_t a_s0)
{
    XB_COV(2984);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_102210: ;
    /* 102210: mov eax, dword ptr [0x73234c] */
    eax = U32(0x0073234Cu, 0);
    /* 102215: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 102218: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 102219: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 10221B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10221D: jne 0x102228 */
    if (CC_NE(fl)) goto L_102228;
    /* 10221F: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 102221: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 102222: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 102225: ret 4 */
    goto Lret;
L_102228: ;
    /* 102228: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 102229: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 10222E: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 102233: mov edx, dword ptr [0x572d58] */
    edx = U32(0x00572D58u, 0);
    /* 102239: neg al */
    SET_LO8(eax, lf_neg(&fl, LO8(eax), 0xFFu, 0x80u));
    /* 10223B: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10223D: and eax, 0x10 */
    eax = lf_logic(&fl, eax & 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 102240: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 102243: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 102247: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 102249: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10224B: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 10224D: jle 0x102261 */
    if (CC_LE(fl)) goto L_102261;
    /* 10224F: nop  */
L_102250: ;
    /* 102250: mov esi, dword ptr [eax*4 + 0x572d38] */
    esi = U32((eax * 4 + 0x572D38u), 0);
    /* 102257: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 102259: je 0x10225c */
    if (CC_E(fl)) goto L_10225C;
    /* 10225B: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_10225C: ;
    /* 10225C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 10225D: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 10225F: jl 0x102250 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_102250; }
L_102261: ;
    /* 102261: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 102262: mov ebp, dword ptr [0x73234c] */
    ebp = U32(0x0073234Cu, 0);
    /* 102268: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 10226A: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 10226C: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* 102270: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 102271: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 102277: jle 0x102385 */
    if (CC_LE(fl)) goto L_102385;
    /* 10227D: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 102281: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 102284: mov edx, dword ptr [ecx + 0x28] */
    edx = U32((ecx + 0x28u), 0);
    /* 102287: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 10228B: jmp 0x102291 */
    goto L_102291;
L_10228D: ;
    /* 10228D: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
L_102291: ;
    /* 102291: mov edi, dword ptr [esi*4 + 0x732240] */
    edi = U32((esi * 4 + 0x732240u), 0);
    /* 102298: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10229A: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 10229C: jle 0x1022ae */
    if (CC_LE(fl)) goto L_1022AE;
    /* 10229E: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1022A1: ;
    /* 1022A1: cmp dword ptr [ecx], 0 */
    (void)lf_sub(&fl, U32((ecx), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1022A4: je 0x1022b1 */
    if (CC_E(fl)) goto L_1022B1;
    /* 1022A6: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1022A7: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1022AA: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1022AC: jl 0x1022a1 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1022A1; }
L_1022AE: ;
    /* 1022AE: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_1022B1: ;
    /* 1022B1: movsx ecx, byte ptr [edi + 0x242b] */
    ecx = SX8(U8((edi + 0x242Bu), 0));
    /* 1022B8: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1022BA: jne 0x1022c3 */
    if (CC_NE(fl)) goto L_1022C3;
    /* 1022BC: cmp ebx, dword ptr [esp + 0x14] */
    (void)lf_sub(&fl, ebx, P_U32((esp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1022C0: jge 0x1022c8 */
    if (CC_GE(fl)) goto L_1022C8;
    /* 1022C2: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_1022C3: ;
    /* 1022C3: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1022C4: cmp esi, ebp */
    (void)lf_sub(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1022C6: jl 0x10228d */
    if (CC_L(fl)) { XB_PUNTO(); goto L_10228D; }
L_1022C8: ;
    /* 1022C8: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1022CA: je 0x102385 */
    if (CC_E(fl)) goto L_102385;
    /* 1022D0: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 1022D4: fld dword ptr [0x39a70c] */
    fp[0] = x87_ld(xb_u2f(U32(0x0039A70Cu, 0)));
    /* 1022DA: imul ebx, ebx, 0x16 */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)0x16u; uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1022DD: fdiv dword ptr [esp + 0x18] */
    fp[0] = x87_div(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x18u), 0))));
    /* 1022E1: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1022E3: movsx eax, word ptr [edx + 0x6ea] */
    eax = SX16(U16((edx + 0x6EAu), 0));
    /* 1022EA: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1022EE: fild dword ptr [esp + 0x18] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x18u), 0));
    /* 1022F2: mov dword ptr [esp + 0x18], ebx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebx);
    /* 1022F6: fdivr dword ptr [0x3b1ba8] */
    fp[1] = x87_div(x87_ld(xb_u2f(U32(0x003B1BA8u, 0))), fp[1]);
    /* 1022FC: fmul dword ptr [0x3b1e40] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x003B1E40u, 0))));
    /* 102302: fsubp st(1) */
    fp[0] = x87_sub(fp[0], fp[1]);
    /* 102304: fild dword ptr [esp + 0x18] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x18u), 0));
    /* 102308: jge 0x102310 */
    if (CC_GE(fl)) goto L_102310;
    /* 10230A: fadd dword ptr [0x3b1a68] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_102310: ;
    /* 102310: fdivp st(1) */
    fp[0] = x87_div(fp[0], fp[1]);
    /* 102312: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 102315: fld dword ptr [0x3b1ba8] */
    fp[1] = x87_ld(xb_u2f(U32(0x003B1BA8u, 0)));
    /* 10231B: fdiv st(1) */
    fp[1] = x87_div(fp[1], fp[0]);
    /* 10231D: fstp qword ptr [esp] */
    lf_std((esp), fp[1]);
    /* 102320: fstp st(0) */
    /* 102322: call 0x243723 */
    fp[0] = ceil(lf_ldd(esp));
    /* 102327: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 10232A: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 10232F: mov edx, dword ptr [0x4a2144] */
    edx = U32(0x004A2144u, 0);
    /* 102335: cmp dx, 0xffff */
    (void)lf_sub(&fl, LO16(edx), 0xFFFFu, 0xFFFFu, 0x8000u);
    /* 10233A: jne 0x10233e */
    if (CC_NE(fl)) goto L_10233E;
    /* 10233C: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_10233E: ;
    /* 10233E: mov edi, dword ptr [esp + 0x20] */
    edi = P_U32((esp + 0x20u), 0);
    /* 102342: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 102344: mov si, word ptr [edi + 0x6e8] */
    SET_LO16(esi, U16((edi + 0x6E8u), 0));
    /* 10234B: cmp si, 0xffff */
    (void)lf_sub(&fl, LO16(esi), 0xFFFFu, 0xFFFFu, 0x8000u);
    /* 102350: je 0x10237e */
    if (CC_E(fl)) goto L_10237E;
    /* 102352: cmp dx, 0x5555 */
    (void)lf_sub(&fl, LO16(edx), 0x5555u, 0xFFFFu, 0x8000u);
    /* 102357: jae 0x102367 */
    if (CC_AE(fl)) goto L_102367;
    /* 102359: cmp si, 0xaaaa */
    (void)lf_sub(&fl, LO16(esi), 0xAAAAu, 0xFFFFu, 0x8000u);
    /* 10235E: jbe 0x102367 */
    if (CC_BE(fl)) goto L_102367;
    /* 102360: mov ecx, edx */
    ecx = edx;
    /* 102362: sub ecx, esi */
    ecx = lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 102364: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 102365: jmp 0x10236b */
    goto L_10236B;
L_102367: ;
    /* 102367: mov ecx, edx */
    ecx = edx;
    /* 102369: sub ecx, esi */
    ecx = lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
L_10236B: ;
    /* 10236B: movzx ecx, cx */
    ecx = LO16(ecx);
    /* 10236E: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 102370: jge 0x10237e */
    if (CC_GE(fl)) goto L_10237E;
    /* 102372: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 102373: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 102374: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 102375: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 102377: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 102378: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 10237B: ret 4 */
    goto Lret;
L_10237E: ;
    /* 10237E: mov word ptr [edi + 0x6e8], dx */
    U16((edi + 0x6E8u), 0) = (uint16_t)(LO16(edx));
L_102385: ;
    /* 102385: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 102386: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 102387: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 102388: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 10238A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 10238B: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 10238E: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
