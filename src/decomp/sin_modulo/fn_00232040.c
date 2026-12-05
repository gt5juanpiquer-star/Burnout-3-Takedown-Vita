// @difftest args=s0:ptr,s1:u32,s2:ptr,s3:ptr,s4:f32 ret=u32 calls=fn_00231C20:edx,s0,s1,s2|fn_00231E10:eax,edx,s0,s1|fn_00232E20:s0,s1,s2,s3,s4|fn_00233100:eax,s0,s1,s2,s3,s4,s5|fn_0023EE30:s0,s1,s2,s3 zonas=16 cases=1500 min=150 finitos=1 x87 mascara=fn_00231C20.2:0,fn_00232E20.0:0,fn_00232E20.2:0,fn_00232E20.3:0,fn_00232E20.4:0,fn_0023EE30.0:0,fn_0023EE30.1:0,fn_00231E10.1:0,fn_00231E10.2:0
/* 0x00232040 — elevado automáticamente de 339 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — elevado automáticamente de 339 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00232040(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, float a_s4)
{
    XB_COV(1111);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(704), esp;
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
    esp = lf_base + 704 - 24;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
    U32(esp, 12) = a_s2;
    U32(esp, 16) = a_s3;
    F32(esp, 20) = a_s4;
L_232040: ;
    /* 232040: mov eax, dword ptr [esp + 0x10] */
    eax = U32((esp + 0x10u), 0);
    /* 232044: sub esp, 0x1e4 */
    esp = lf_sub(&fl, esp, 0x1E4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23204A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 23204B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 23204C: mov ebp, dword ptr [esp + 0x1f0] */
    ebp = U32((esp + 0x1F0u), 0);
    /* 232053: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 232054: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 232055: mov edi, dword ptr [esp + 0x200] */
    edi = U32((esp + 0x200u), 0);
    /* 23205C: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 23205D: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 23205E: push 0x30 */
    esp -= 4;
    U32(esp, 0) = 0x30u;
    /* 232060: push 0x61 */
    esp -= 4;
    U32(esp, 0) = 0x61u;
    /* 232062: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 232064: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 232065: call 0x233100 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00233100)(eax, U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20));
    /* 23206A: fild dword ptr [esp + 0x214] */
    fp[0] = x87_ild((int32_t)U32((esp + 0x214u), 0));
    /* 232071: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 232074: fmul dword ptr [0x373598] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x00373598u, 0))));
    /* 23207A: fstp qword ptr [esp] */
    lf_std((esp), fp[0]);
    /* 23207D: call 0x243723 */
    fp[0] = ceil(lf_ldd(esp));
    /* 232082: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 232085: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 23208A: mov esi, eax */
    esi = eax;
    /* 23208C: cmp esi, 7 */
    (void)lf_sub(&fl, esi, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 23208F: jle 0x232096 */
    if (CC_LE(fl)) goto L_232096;
    /* 232091: mov esi, 7 */
    esi = 0x7u;
L_232096: ;
    /* 232096: mov ebx, dword ptr [esp + 0x1fc] */
    ebx = U32((esp + 0x1FCu), 0);
    /* 23209D: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 23209E: lea ecx, [esp + 0x38] */
    ecx = (esp + 0x38u);
    /* 2320A2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2320A3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2320A4: mov edx, ebp */
    edx = ebp;
    /* 2320A6: call 0x231c20 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00231C20)(edx, U32(esp, 0), U32(esp, 4), U32(esp, 8));
    /* 2320AB: fld dword ptr [esp + 0x40] */
    fp[0] = x87_ld(xb_u2f(U32((esp + 0x40u), 0)));
    /* 2320AF: fmul dword ptr [0x373594] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x00373594u, 0))));
    /* 2320B5: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 2320B9: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2320BA: lea eax, [esp + 0x64] */
    eax = (esp + 0x64u);
    /* 2320BE: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2320BF: fstp dword ptr [esp + 0x48] */
    U32((esp + 0x48u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2320C3: lea ecx, [esp + 0x2c] */
    ecx = (esp + 0x2Cu);
    /* 2320C7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2320C8: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* 2320CC: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2320CD: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2320CE: call 0x232e20 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_00232E20)(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16));
    /* 2320D3: push 0x3f7ae148 */
    esp -= 4;
    U32(esp, 0) = 0x3F7AE148u;
    /* 2320D8: lea eax, [esp + 0x3c] */
    eax = (esp + 0x3Cu);
    /* 2320DC: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2320DD: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2320DE: mov ecx, eax */
    ecx = eax;
    /* 2320E0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2320E1: call 0x23ee30 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_0023EE30)(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12));
    /* 2320E6: lea edx, [esp + 0xa0] */
    edx = (esp + 0xA0u);
    /* 2320ED: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2320EE: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2320EF: mov eax, esi */
    eax = esi;
    /* 2320F1: lea edx, [esp + 0x50] */
    edx = (esp + 0x50u);
    /* 2320F5: call 0x231e10 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00231E10)(eax, edx, U32(esp, 0), U32(esp, 4));
    /* 2320FA: fld dword ptr [esp + 0x48] */
    fp[0] = x87_ld(xb_u2f(U32((esp + 0x48u), 0)));
    /* 2320FE: fmul dword ptr [0x372ec0] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x00372EC0u, 0))));
    /* 232104: mov eax, dword ptr [esp + 0x23c] */
    eax = U32((esp + 0x23Cu), 0);
    /* 23210B: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 23210D: add esp, 0x38 */
    esp = lf_add(&fl, esp, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 232110: fstp dword ptr [esp + 0x10] */
    U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 232114: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 232116: fld dword ptr [esp + 0x208] */
    fp[0] = x87_ld(xb_u2f(U32((esp + 0x208u), 0)));
    /* 23211D: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 23211F: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 232121: fmul dword ptr [0x373590] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x00373590u, 0))));
    /* 232127: fstp dword ptr [esp + 0x14] */
    U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 23212B: jle 0x23216b */
    if (CC_LE(fl)) goto L_23216B;
    /* 23212D: lea ecx, [ecx] */
    ecx = (ecx);
L_232130: ;
    /* 232130: mov ecx, dword ptr [edi + esi*4] */
    ecx = U32((edi + esi * 4), 0);
    /* 232133: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 232135: jge 0x23215d */
    if (CC_GE(fl)) goto L_23215D;
    /* 232137: fld dword ptr [esp + ecx*4 + 0x70] */
    fp[0] = x87_ld(xb_u2f(U32((esp + ecx * 4 + 0x70u), 0)));
    /* 23213B: fmul dword ptr [ebp + ecx*4] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ebp + ecx * 4), 0))));
    /* 23213F: fcomp dword ptr [esp + 0x10] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32((esp + 0x10u), 0))));
    /* 232143: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 232145: test ah, 1 */
    (void)lf_logic(&fl, HI8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 232148: jne 0x23215d */
    if (CC_NE(fl)) goto L_23215D;
    /* 23214A: fld dword ptr [ebp + ecx*4] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + ecx * 4), 0)));
    /* 23214E: fcomp dword ptr [esp + 0x14] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32((esp + 0x14u), 0))));
    /* 232152: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 232154: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 232157: jne 0x23215d */
    if (CC_NE(fl)) goto L_23215D;
    /* 232159: mov dword ptr [edi + edx*4], ecx */
    U32((edi + edx * 4), 0) = (uint32_t)(ecx);
    /* 23215C: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_23215D: ;
    /* 23215D: mov ecx, dword ptr [esp + 0x204] */
    ecx = U32((esp + 0x204u), 0);
    /* 232164: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 232166: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 232167: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 232169: jl 0x232130 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_232130; }
L_23216B: ;
    /* 23216B: mov eax, 0x7fff */
    eax = 0x7FFFu;
    /* 232170: mov dword ptr [edi + edx*4], eax */
    U32((edi + edx * 4), 0) = (uint32_t)(eax);
    /* 232173: mov dword ptr [edi + edx*4 + 4], eax */
    U32((edi + edx * 4 + 0x4u), 0) = (uint32_t)(eax);
    /* 232177: mov dword ptr [edi + edx*4 + 8], eax */
    U32((edi + edx * 4 + 0x8u), 0) = (uint32_t)(eax);
    /* 23217B: mov dword ptr [edi + edx*4 + 0xc], eax */
    U32((edi + edx * 4 + 0xCu), 0) = (uint32_t)(eax);
    /* 23217F: mov eax, dword ptr [esp + 0x204] */
    eax = U32((esp + 0x204u), 0);
    /* 232186: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 232187: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 232188: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 232189: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 23218B: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 23218C: add esp, 0x1e4 */
    esp = lf_add(&fl, esp, 0x1E4u, 0xFFFFFFFFu, 0x80000000u);
    /* 232192: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
