/* 0x0034DB20 — elevado automáticamente de 956 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001D2C39(void);
extern void fn_001D2CD9(void);
extern void fn_00352160(void);
extern void fn_00353240(void);
typedef float (*lfs_float_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_0034DB20(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8438);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_34DB20: ;
    /* 34DB20: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 34DB24: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 34DB27: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34DB28: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34DB29: mov ebp, dword ptr [0x35fee8] */
    ebp = U32(0x0035FEE8u, 0);
    /* 34DB2F: mov ebx, dword ptr [ebp + 0x7a8] */
    ebx = U32((ebp + 0x7A8u), 0);
    /* 34DB35: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34DB37: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34DB38: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34DB39: jb 0x34dc9c */
    if (CC_B(fl)) goto L_34DC9C;
    /* 34DB3F: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 34DB42: and eax, 0xfffffff0 */
    eax = lf_logic(&fl, eax & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 34DB45: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 34DB49: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* 34DB4C: push 0x24800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x24800000u;
    /* 34DB51: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 34DB54: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34DB55: call 0x1d2c39 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D2C39)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34DB5A: mov edi, eax */
    edi = eax;
    /* 34DB5C: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34DB5E: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* 34DB62: jne 0x34db73 */
    if (CC_NE(fl)) goto L_34DB73;
    /* 34DB64: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34DB65: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34DB66: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 34DB67: mov eax, 0x8007000e */
    eax = 0x8007000Eu;
    /* 34DB6C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 34DB6D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 34DB70: ret 8 */
    goto Lret;
L_34DB73: ;
    /* 34DB73: mov esi, dword ptr [ebp + 0x7a4] */
    esi = U32((ebp + 0x7A4u), 0);
    /* 34DB79: mov ecx, dword ptr [ebp + 0x7ac] */
    ecx = U32((ebp + 0x7ACu), 0);
    /* 34DB7F: mov eax, edi */
    eax = edi;
    /* 34DB81: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34DB83: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34DB85: je 0x34db8f */
    if (CC_E(fl)) goto L_34DB8F;
    /* 34DB87: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34DB89: mov dword ptr [ebp + 0x7ac], ecx */
    U32((ebp + 0x7ACu), 0) = (uint32_t)(ecx);
L_34DB8F: ;
    /* 34DB8F: mov ecx, dword ptr [ebp + 0x7b0] */
    ecx = U32((ebp + 0x7B0u), 0);
    /* 34DB95: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34DB97: je 0x34dba1 */
    if (CC_E(fl)) goto L_34DBA1;
    /* 34DB99: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34DB9B: mov dword ptr [ebp + 0x7b0], ecx */
    U32((ebp + 0x7B0u), 0) = (uint32_t)(ecx);
L_34DBA1: ;
    /* 34DBA1: mov ecx, dword ptr [ebp + 0x7b4] */
    ecx = U32((ebp + 0x7B4u), 0);
    /* 34DBA7: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34DBA9: je 0x34dbb3 */
    if (CC_E(fl)) goto L_34DBB3;
    /* 34DBAB: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34DBAD: mov dword ptr [ebp + 0x7b4], ecx */
    U32((ebp + 0x7B4u), 0) = (uint32_t)(ecx);
L_34DBB3: ;
    /* 34DBB3: mov ecx, dword ptr [ebp + 0x7b8] */
    ecx = U32((ebp + 0x7B8u), 0);
    /* 34DBB9: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34DBBB: je 0x34dbc5 */
    if (CC_E(fl)) goto L_34DBC5;
    /* 34DBBD: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34DBBF: mov dword ptr [ebp + 0x7b8], ecx */
    U32((ebp + 0x7B8u), 0) = (uint32_t)(ecx);
L_34DBC5: ;
    /* 34DBC5: mov ecx, dword ptr [ebp + 0x7bc] */
    ecx = U32((ebp + 0x7BCu), 0);
    /* 34DBCB: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34DBCD: je 0x34dbd7 */
    if (CC_E(fl)) goto L_34DBD7;
    /* 34DBCF: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34DBD1: mov dword ptr [ebp + 0x7bc], ecx */
    U32((ebp + 0x7BCu), 0) = (uint32_t)(ecx);
L_34DBD7: ;
    /* 34DBD7: mov ecx, dword ptr [ebp + 0x7c0] */
    ecx = U32((ebp + 0x7C0u), 0);
    /* 34DBDD: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34DBDF: je 0x34dbe9 */
    if (CC_E(fl)) goto L_34DBE9;
    /* 34DBE1: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34DBE3: mov dword ptr [ebp + 0x7c0], ecx */
    U32((ebp + 0x7C0u), 0) = (uint32_t)(ecx);
L_34DBE9: ;
    /* 34DBE9: mov ecx, dword ptr [ebp + 0x7c4] */
    ecx = U32((ebp + 0x7C4u), 0);
    /* 34DBEF: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34DBF1: je 0x34dbfb */
    if (CC_E(fl)) goto L_34DBFB;
    /* 34DBF3: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34DBF5: mov dword ptr [ebp + 0x7c4], ecx */
    U32((ebp + 0x7C4u), 0) = (uint32_t)(ecx);
L_34DBFB: ;
    /* 34DBFB: mov ecx, dword ptr [ebp + 0x7c8] */
    ecx = U32((ebp + 0x7C8u), 0);
    /* 34DC01: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34DC03: je 0x34dc0d */
    if (CC_E(fl)) goto L_34DC0D;
    /* 34DC05: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34DC07: mov dword ptr [ebp + 0x7c8], ecx */
    U32((ebp + 0x7C8u), 0) = (uint32_t)(ecx);
L_34DC0D: ;
    /* 34DC0D: mov esi, dword ptr [ebp + 0x7a4] */
    esi = U32((ebp + 0x7A4u), 0);
    /* 34DC13: lea eax, [ebx + ebx*8] */
    eax = (ebx + ebx * 8);
    /* 34DC16: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 34DC19: mov ecx, eax */
    ecx = eax;
    /* 34DC1B: mov edx, ecx */
    edx = ecx;
    /* 34DC1D: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 34DC20: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 34DC22: mov ecx, edx */
    ecx = edx;
    /* 34DC24: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 34DC28: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 34DC2B: rep movsb byte ptr es:[edi], byte ptr [esi] */
    while (ecx) { U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 34DC2D: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 34DC31: lea esi, [eax + ecx] */
    esi = (eax + ecx);
    /* 34DC34: sub edx, ebx */
    edx = lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34DC36: lea ecx, [edx + edx*8] */
    ecx = (edx + edx * 8);
    /* 34DC39: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 34DC3C: mov ebx, ecx */
    ebx = ecx;
    /* 34DC3E: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 34DC41: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34DC43: mov edi, esi */
    edi = esi;
    /* 34DC45: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 34DC47: mov ecx, ebx */
    ecx = ebx;
    /* 34DC49: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 34DC4C: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34DC4E: rep stosb byte ptr es:[edi], al */
    while (ecx) { U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 34DC50: jbe 0x34dc6f */
    if (CC_BE(fl)) goto L_34DC6F;
    /* 34DC52: add esi, 0x8c */
    esi = lf_add(&fl, esi, 0x8Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 34DC58: jmp 0x34dc60 */
    goto L_34DC60;
L_34DC60: ;
    /* 34DC60: mov dword ptr [esi], 0xffffffff */
    U32((esi), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 34DC66: add esi, 0x90 */
    esi = lf_add(&fl, esi, 0x90u, 0xFFFFFFFFu, 0x80000000u);
    /* 34DC6C: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34DC6D: jne 0x34dc60 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_34DC60; }
L_34DC6F: ;
    /* 34DC6F: mov eax, dword ptr [ebp + 0x7a4] */
    eax = U32((ebp + 0x7A4u), 0);
    /* 34DC75: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34DC77: je 0x34dc84 */
    if (CC_E(fl)) goto L_34DC84;
    /* 34DC79: push 0x24800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x24800000u;
    /* 34DC7E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34DC7F: call 0x1d2cd9 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001D2CD9)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_34DC84: ;
    /* 34DC84: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 34DC88: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 34DC8C: mov dword ptr [ebp + 0x7a4], eax */
    U32((ebp + 0x7A4u), 0) = (uint32_t)(eax);
    /* 34DC92: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 34DC96: mov dword ptr [ebp + 0x7a8], edx */
    U32((ebp + 0x7A8u), 0) = (uint32_t)(edx);
L_34DC9C: ;
    /* 34DC9C: mov edx, dword ptr [ebp + 0x7a4] */
    edx = U32((ebp + 0x7A4u), 0);
    /* 34DCA2: mov esi, dword ptr [esp + 0x20] */
    esi = P_U32((esp + 0x20u), 0);
    /* 34DCA6: lea ebx, [eax + eax*8] */
    ebx = (eax + eax * 8);
    /* 34DCA9: shl ebx, 4 */
    ebx = lf_shl(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 34DCAC: add ebx, edx */
    ebx = lf_add(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34DCAE: mov ecx, 0x1a */
    ecx = 0x1Au;
    /* 34DCB3: mov edi, ebx */
    edi = ebx;
    /* 34DCB5: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 34DCB7: mov ecx, dword ptr [ebx + 0x68] */
    ecx = U32((ebx + 0x68u), 0);
    /* 34DCBA: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 34DCBC: or ecx, 3 */
    ecx = lf_logic(&fl, ecx | 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 34DCBF: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 34DCC2: mov dword ptr [ebx + 0x68], ecx */
    U32((ebx + 0x68u), 0) = (uint32_t)(ecx);
    /* 34DCC5: je 0x34de89 */
    if (CC_E(fl)) goto L_34DE89;
    /* 34DCCB: fld dword ptr [ebx + 0x40] */
    fp[0] = x87_ld(xb_u2f(U32((ebx + 0x40u), 0)));
    /* 34DCCE: fchs  */
    fp[0] = -fp[0];
    /* 34DCD0: fstp dword ptr [ebx + 0x6c] */
    U32((ebx + 0x6Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 34DCD3: fld dword ptr [ebx + 0x44] */
    fp[0] = x87_ld(xb_u2f(U32((ebx + 0x44u), 0)));
    /* 34DCD6: fchs  */
    fp[0] = -fp[0];
    /* 34DCD8: fstp dword ptr [ebx + 0x70] */
    U32((ebx + 0x70u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 34DCDB: fld dword ptr [ebx + 0x48] */
    fp[0] = x87_ld(xb_u2f(U32((ebx + 0x48u), 0)));
    /* 34DCDE: fchs  */
    fp[0] = -fp[0];
    /* 34DCE0: fstp dword ptr [ebx + 0x74] */
    U32((ebx + 0x74u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 34DCE3: fld dword ptr [ebx + 0x74] */
    fp[0] = x87_ld(xb_u2f(U32((ebx + 0x74u), 0)));
    /* 34DCE6: fld dword ptr [ebx + 0x70] */
    fp[1] = x87_ld(xb_u2f(U32((ebx + 0x70u), 0)));
    /* 34DCE9: fld dword ptr [ebx + 0x6c] */
    fp[2] = x87_ld(xb_u2f(U32((ebx + 0x6Cu), 0)));
    /* 34DCEC: fld st(0) */
    fp[3] = fp[2];
    /* 34DCEE: fmul st(1) */
    fp[3] = x87_mul(fp[3], fp[2]);
    /* 34DCF0: fld st(2) */
    fp[4] = fp[1];
    /* 34DCF2: fmul st(3) */
    fp[4] = x87_mul(fp[4], fp[1]);
    /* 34DCF4: faddp st(1) */
    fp[3] = x87_add(fp[3], fp[4]);
    /* 34DCF6: fld st(3) */
    fp[4] = fp[0];
    /* 34DCF8: fmul st(4) */
    fp[4] = x87_mul(fp[4], fp[0]);
    /* 34DCFA: faddp st(1) */
    fp[3] = x87_add(fp[3], fp[4]);
    /* 34DCFC: fstp dword ptr [esp + 0x20] */
    P_U32((esp + 0x20u), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 34DD00: fstp st(0) */
    /* 34DD02: fstp st(0) */
    /* 34DD04: fstp st(0) */
    /* 34DD06: mov eax, 0xbe800000 */
    eax = 0xBE800000u;
    /* 34DD0B: sub eax, dword ptr [esp + 0x20] */
    eax = lf_sub(&fl, eax, P_U32((esp + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34DD0F: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 34DD11: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 34DD15: fld dword ptr [0x3f8010] */
    fp[0] = x87_ld(xb_u2f(U32(0x003F8010u, 0)));
    /* 34DD1B: fmul dword ptr [esp + 0x20] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x20u), 0))));
    /* 34DD1F: fld dword ptr [esp + 0x1c] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 34DD23: fld st(0) */
    fp[2] = fp[1];
    /* 34DD25: fmul st(1) */
    fp[2] = x87_mul(fp[2], fp[1]);
    /* 34DD27: fld dword ptr [0x3f8014] */
    fp[3] = x87_ld(xb_u2f(U32(0x003F8014u, 0)));
    /* 34DD2D: fxch st(3) */
    { x87_t t = fp[3]; fp[3] = fp[0]; fp[0] = t; }
    /* 34DD2F: fmulp st(1) */
    fp[2] = x87_mul(fp[2], fp[3]);
    /* 34DD31: fsubp st(2) */
    fp[0] = x87_sub(fp[0], fp[2]);
    /* 34DD33: fmulp st(1) */
    fp[0] = x87_mul(fp[0], fp[1]);
    /* 34DD35: fstp dword ptr [esp + 0x1c] */
    P_U32((esp + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 34DD39: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 34DD3D: and ecx, 0x7fffffff */
    ecx = lf_logic(&fl, ecx & 0x7FFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34DD43: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 34DD47: fld dword ptr [esp + 0x1c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 34DD4B: fmul dword ptr [esp + 0x1c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0))));
    /* 34DD4F: fmul dword ptr [esp + 0x20] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x20u), 0))));
    /* 34DD53: fsubr dword ptr [0x3b1a58] */
    fp[0] = x87_sub(x87_ld(xb_u2f(U32(0x003B1A58u, 0))), fp[0]);
    /* 34DD59: fmul dword ptr [esp + 0x1c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0))));
    /* 34DD5D: fmul dword ptr [0x3b1a44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 34DD63: fld st(0) */
    fp[1] = fp[0];
    /* 34DD65: fmul dword ptr [ebx + 0x6c] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((ebx + 0x6Cu), 0))));
    /* 34DD68: fstp dword ptr [ebx + 0x6c] */
    U32((ebx + 0x6Cu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 34DD6B: fld st(0) */
    fp[1] = fp[0];
    /* 34DD6D: fmul dword ptr [ebx + 0x70] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((ebx + 0x70u), 0))));
    /* 34DD70: fstp dword ptr [ebx + 0x70] */
    U32((ebx + 0x70u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 34DD73: fmul dword ptr [ebx + 0x74] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ebx + 0x74u), 0))));
    /* 34DD76: fstp dword ptr [ebx + 0x74] */
    U32((ebx + 0x74u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 34DD79: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 34DD7B: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 34DD7E: jne 0x34de89 */
    if (CC_NE(fl)) goto L_34DE89;
    /* 34DD84: mov eax, dword ptr [ebx + 0x50] */
    eax = U32((ebx + 0x50u), 0);
    /* 34DD87: lea edx, [ebx + 0x7c] */
    edx = (ebx + 0x7Cu);
    /* 34DD8A: lea esi, [ebx + 0x78] */
    esi = (ebx + 0x78u);
    /* 34DD8D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34DD8E: call 0x353240 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00353240)(eax, ecx, edx, esi, P_U32(esp, 0));
    esp += 4;
    /* 34DD93: fld dword ptr [esi] */
    fp[0] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 34DD95: fadd dword ptr [0x3b1a4c] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))));
    /* 34DD9B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34DD9C: fsub dword ptr [edx] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((edx), 0))));
    /* 34DD9E: fstp dword ptr [ebx + 0x80] */
    U32((ebx + 0x80u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 34DDA4: fld dword ptr [ebx + 0x60] */
    fp[0] = x87_ld(xb_u2f(U32((ebx + 0x60u), 0)));
    /* 34DDA7: fmul dword ptr [0x3b1a44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 34DDAD: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 34DDB0: call 0x352160 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u)fn_00352160)(P_U32(esp, 0)));
    esp += 4;
    /* 34DDB5: fstp dword ptr [esp + 0x20] */
    P_U32((esp + 0x20u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 34DDB9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34DDBA: fld dword ptr [ebx + 0x64] */
    fp[0] = x87_ld(xb_u2f(U32((ebx + 0x64u), 0)));
    /* 34DDBD: fmul dword ptr [0x3b1a44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 34DDC3: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 34DDC6: call 0x352160 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u)fn_00352160)(P_U32(esp, 0)));
    esp += 4;
    /* 34DDCB: fst dword ptr [esp + 0x1c] */
    P_U32((esp + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 34DDCF: fcomp dword ptr [esp + 0x20] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x20u), 0))));
    /* 34DDD3: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 34DDD5: test ah, 1 */
    (void)lf_logic(&fl, HI8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 34DDD8: jne 0x34dde8 */
    if (CC_NE(fl)) goto L_34DDE8;
    /* 34DDDA: fld dword ptr [esp + 0x20] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x20u), 0)));
    /* 34DDDE: fmul dword ptr [0x3b1cc8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1CC8u, 0))));
    /* 34DDE4: fstp dword ptr [esp + 0x1c] */
    P_U32((esp + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[0]));
L_34DDE8: ;
    /* 34DDE8: fld dword ptr [esp + 0x20] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x20u), 0)));
    /* 34DDEC: fsub dword ptr [esp + 0x1c] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0))));
    /* 34DDF0: fst dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 34DDF4: fmul dword ptr [esp + 0x10] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x10u), 0))));
    /* 34DDF8: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 34DDFC: mov eax, 0xbe800000 */
    eax = 0xBE800000u;
    /* 34DE01: sub eax, dword ptr [esp + 0x14] */
    eax = lf_sub(&fl, eax, P_U32((esp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34DE05: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 34DE07: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 34DE0B: fld dword ptr [0x3f8010] */
    fp[0] = x87_ld(xb_u2f(U32(0x003F8010u, 0)));
    /* 34DE11: fmul dword ptr [esp + 0x14] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x14u), 0))));
    /* 34DE15: fld dword ptr [esp + 0x20] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x20u), 0)));
    /* 34DE19: fld st(0) */
    fp[2] = fp[1];
    /* 34DE1B: fmul st(1) */
    fp[2] = x87_mul(fp[2], fp[1]);
    /* 34DE1D: fld dword ptr [0x3f8014] */
    fp[3] = x87_ld(xb_u2f(U32(0x003F8014u, 0)));
    /* 34DE23: fxch st(3) */
    { x87_t t = fp[3]; fp[3] = fp[0]; fp[0] = t; }
    /* 34DE25: fmulp st(1) */
    fp[2] = x87_mul(fp[2], fp[3]);
    /* 34DE27: fsubp st(2) */
    fp[0] = x87_sub(fp[0], fp[2]);
    /* 34DE29: fmulp st(1) */
    fp[0] = x87_mul(fp[0], fp[1]);
    /* 34DE2B: fstp dword ptr [esp + 0x20] */
    P_U32((esp + 0x20u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 34DE2F: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 34DE33: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 34DE37: and ecx, 0x7fffffff */
    ecx = lf_logic(&fl, ecx & 0x7FFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34DE3D: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 34DE41: fld dword ptr [esp + 0x20] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x20u), 0)));
    /* 34DE45: fmul dword ptr [esp + 0x20] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x20u), 0))));
    /* 34DE49: and edx, 0x80000000 */
    edx = lf_logic(&fl, edx & 0x80000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34DE4F: fmul dword ptr [esp + 0x14] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x14u), 0))));
    /* 34DE53: fsubr dword ptr [0x3b1a58] */
    fp[0] = x87_sub(x87_ld(xb_u2f(U32(0x003B1A58u, 0))), fp[0]);
    /* 34DE59: fmul dword ptr [esp + 0x20] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x20u), 0))));
    /* 34DE5D: fmul dword ptr [0x3b1a44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 34DE63: fstp dword ptr [esp + 0x20] */
    P_U32((esp + 0x20u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 34DE67: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 34DE6B: or edx, eax */
    edx = lf_logic(&fl, edx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34DE6D: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 34DE71: fld dword ptr [esp + 0x20] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x20u), 0)));
    /* 34DE75: fmul dword ptr [esp + 0x1c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0))));
    /* 34DE79: mov eax, edx */
    eax = edx;
    /* 34DE7B: mov dword ptr [ebx + 0x84], eax */
    U32((ebx + 0x84u), 0) = (uint32_t)(eax);
    /* 34DE81: fchs  */
    fp[0] = -fp[0];
    /* 34DE83: fstp dword ptr [ebx + 0x88] */
    U32((ebx + 0x88u), 0) = lf_f2u(x87_f32d(fp[0]));
L_34DE89: ;
    /* 34DE89: mov ecx, dword ptr [ebx + 0x8c] */
    ecx = U32((ebx + 0x8Cu), 0);
    /* 34DE8F: cmp ecx, -1 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34DE92: je 0x34ded0 */
    if (CC_E(fl)) goto L_34DED0;
    /* 34DE94: mov esi, dword ptr [0x35fef0] */
    esi = U32(0x0035FEF0u, 0);
    /* 34DE9A: mov edx, 0x10000 */
    edx = 0x10000u;
    /* 34DE9F: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 34DEA1: add ecx, ecx */
    ecx = lf_add(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34DEA3: mov eax, 3 */
    eax = 0x3u;
    /* 34DEA8: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 34DEAA: or esi, edx */
    esi = lf_logic(&fl, esi | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34DEAC: mov dword ptr [0x35fef0], esi */
    U32(0x0035FEF0u, 0) = (uint32_t)(esi);
    /* 34DEB2: mov esi, dword ptr [ebp + 0x7cc] */
    esi = U32((ebp + 0x7CCu), 0);
    /* 34DEB8: mov ebx, dword ptr [ebx] */
    ebx = U32((ebx), 0);
    /* 34DEBA: not eax */
    eax = ~eax;
    /* 34DEBC: and eax, esi */
    eax = lf_logic(&fl, eax & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34DEBE: cmp ebx, 3 */
    (void)lf_sub(&fl, ebx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 34DEC1: jne 0x34dec5 */
    if (CC_NE(fl)) goto L_34DEC5;
    /* 34DEC3: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_34DEC5: ;
    /* 34DEC5: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34DEC6: shl ebx, cl */
    ebx = lf_shl(&fl, ebx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 34DEC8: or ebx, eax */
    ebx = lf_logic(&fl, ebx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34DECA: mov dword ptr [ebp + 0x7cc], ebx */
    U32((ebp + 0x7CCu), 0) = (uint32_t)(ebx);
L_34DED0: ;
    /* 34DED0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34DED1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34DED2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 34DED3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34DED5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 34DED6: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 34DED9: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
