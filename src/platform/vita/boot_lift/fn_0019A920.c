/* 0x0019A920 — elevado automáticamente de 576 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — └─ FUN_0019A580 (0x0019A580) @0x001AE4BE ALL car shadows, one later pass || `FUN_0019A580` (`0x0019A580`) runs **after** all car meshes — the scene */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00043560(void);
extern void fn_00043A60(void);
extern void fn_00167F30(void);
extern void fn_0019AB60(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0019A920(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3728);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(384), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 384 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_19A920: ;
    /* 19A920: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19A921: mov ebp, esp */
    ebp = esp;
    /* 19A923: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 19A926: sub esp, 0x34 */
    esp = lf_sub(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 19A929: mov cl, byte ptr [0x4d658f] */
    SET_LO8(ecx, U8(0x004D658Fu, 0));
    /* 19A92F: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 19A931: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 19A934: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19A935: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19A936: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19A937: mov edi, dword ptr [0x73a54c] */
    edi = U32(0x0073A54Cu, 0);
    /* 19A93D: mov dword ptr [esp + 0x1c], edi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edi);
    /* 19A941: je 0x19ab57 */
    if (CC_E(fl)) goto L_19AB57;
    /* 19A947: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 19A94A: mov edx, ecx */
    edx = ecx;
    /* 19A94C: imul edx, edx, 0x1cc */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x1CCu; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 19A952: add edx, 0x739b78 */
    edx = lf_add(&fl, edx, 0x739B78u, 0xFFFFFFFFu, 0x80000000u);
    /* 19A958: mov dword ptr [eax + 0x10], edx */
    U32((eax + 0x10u), 0) = (uint32_t)(edx);
    /* 19A95B: mov esi, dword ptr [0x4d6b90] */
    esi = U32(0x004D6B90u, 0);
    /* 19A961: mov edx, eax */
    edx = eax;
    /* 19A963: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
    /* 19A965: mov esi, dword ptr [0x4d6b94] */
    esi = U32(0x004D6B94u, 0);
    /* 19A96B: mov dword ptr [edx + 4], esi */
    U32((edx + 0x4u), 0) = (uint32_t)(esi);
    /* 19A96E: mov esi, dword ptr [0x4d6b98] */
    esi = U32(0x004D6B98u, 0);
    /* 19A974: mov dword ptr [edx + 8], esi */
    U32((edx + 0x8u), 0) = (uint32_t)(esi);
    /* 19A977: mov esi, dword ptr [0x4d6b9c] */
    esi = U32(0x004D6B9Cu, 0);
    /* 19A97D: mov dword ptr [edx + 0xc], esi */
    U32((edx + 0xCu), 0) = (uint32_t)(esi);
    /* 19A980: mov edx, dword ptr [0x60e520] */
    edx = U32(0x0060E520u, 0);
    /* 19A986: shl edx, 6 */
    edx = lf_shl(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 19A989: add edx, 0x60e4a0 */
    edx = lf_add(&fl, edx, 0x60E4A0u, 0xFFFFFFFFu, 0x80000000u);
    /* 19A98F: mov esi, dword ptr [edx] */
    esi = U32((edx), 0);
    /* 19A991: mov dword ptr [esp + 0x20], esi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(esi);
    /* 19A995: mov esi, dword ptr [edx + 4] */
    esi = U32((edx + 0x4u), 0);
    /* 19A998: mov dword ptr [esp + 0x24], esi */
    P_U32((esp + 0x24u), 0) = (uint32_t)(esi);
    /* 19A99C: mov esi, dword ptr [edx + 8] */
    esi = U32((edx + 0x8u), 0);
    /* 19A99F: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 19A9A2: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* 19A9A6: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 19A9AA: mov dword ptr [esp + 0x28], esi */
    P_U32((esp + 0x28u), 0) = (uint32_t)(esi);
    /* 19A9AE: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 19A9B2: mov dword ptr [esp + 0x14], 0x80000000 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x80000000u);
    /* 19A9BA: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 19A9BE: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 19A9C4: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 19A9C8: xorps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.u[0] = xm0.u[0] ^ lf_s.u[0];
    xm0.u[1] = xm0.u[1] ^ lf_s.u[1];
    xm0.u[2] = xm0.u[2] ^ lf_s.u[2];
    xm0.u[3] = xm0.u[3] ^ lf_s.u[3];
    }
    /* 19A9CB: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 19A9D0: imul ecx, ecx, 0x27e0 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x27E0u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 19A9D6: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* 19A9DB: movaps xmmword ptr [eax + 0x20], xmm0 */
    lf_store_ps((eax + 0x20u), &xm0);
    /* 19A9DF: movsx eax, byte ptr [ecx + 0x73bf3c] */
    eax = SX8(U8((ecx + 0x73BF3Cu), 0));
    /* 19A9E6: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 19A9EA: call 0x43560 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00043560)();
    /* 19A9EF: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 19A9F1: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 19A9F3: jle 0x19aa80 */
    if (CC_LE(fl)) goto L_19AA80;
    /* 19A9F9: lea esp, [esp] */
    esp = (esp);
L_19AA00: ;
    /* 19AA00: mov edi, dword ptr [ebx*4 + 0x73a558] */
    edi = U32((ebx * 4 + 0x73A558u), 0);
    /* 19AA07: mov al, byte ptr [edi + 0x18f8] */
    SET_LO8(eax, U8((edi + 0x18F8u), 0));
    /* 19AA0D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 19AA0F: je 0x19aa77 */
    if (CC_E(fl)) goto L_19AA77;
    /* 19AA11: mov eax, dword ptr [edi + 0x1920] */
    eax = U32((edi + 0x1920u), 0);
    /* 19AA17: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 19AA19: jne 0x19aa52 */
    if (CC_NE(fl)) goto L_19AA52;
    /* 19AA1B: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 19AA1E: imul esi, esi, 0xc50 */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0xC50u; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 19AA24: add esi, 0x4cfee0 */
    esi = lf_add(&fl, esi, 0x4CFEE0u, 0xFFFFFFFFu, 0x80000000u);
    /* 19AA2A: call 0x167f30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00167F30)(esi);
    /* 19AA2F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 19AA31: je 0x19aa77 */
    if (CC_E(fl)) goto L_19AA77;
    /* 19AA33: mov ecx, dword ptr [edi + 0x52c] */
    ecx = U32((edi + 0x52Cu), 0);
    /* 19AA39: movaps xmm0, xmmword ptr [edi + 0x520] */
    lf_load_ps(&xm0, (edi + 0x520u));
    /* 19AA40: push 0x3d75c28f */
    esp -= 4;
    P_U32(esp, 0) = 0x3D75C28Fu;
    /* 19AA45: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19AA46: lea edx, [esp + 0x38] */
    edx = (esp + 0x38u);
    /* 19AA4A: movaps xmmword ptr [esp + 0x38], xmm0 */
    lf_store_ps_p((esp + 0x38u), &xm0);
    /* 19AA4F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19AA50: jmp 0x19aa6f */
    goto L_19AA6F;
L_19AA52: ;
    /* 19AA52: mov eax, dword ptr [edi + 0x52c] */
    eax = U32((edi + 0x52Cu), 0);
    /* 19AA58: movaps xmm0, xmmword ptr [edi + 0x520] */
    lf_load_ps(&xm0, (edi + 0x520u));
    /* 19AA5F: push 0x3d75c28f */
    esp -= 4;
    P_U32(esp, 0) = 0x3D75C28Fu;
    /* 19AA64: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19AA65: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* 19AA69: movaps xmmword ptr [esp + 0x28], xmm0 */
    lf_store_ps_p((esp + 0x28u), &xm0);
    /* 19AA6E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_19AA6F: ;
    /* 19AA6F: lea eax, [edi + 0x10] */
    eax = (edi + 0x10u);
    /* 19AA72: call 0x19ab60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0019AB60)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_19AA77: ;
    /* 19AA77: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 19AA7B: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 19AA7C: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 19AA7E: jl 0x19aa00 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_19AA00; }
L_19AA80: ;
    /* 19AA80: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
    /* 19AA84: mov al, byte ptr [ebx + 0x649ee0] */
    SET_LO8(eax, U8((ebx + 0x649EE0u), 0));
    /* 19AA8A: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 19AA8C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 19AA8E: jbe 0x19ab01 */
    if (CC_BE(fl)) goto L_19AB01;
    /* 19AA90: mov edx, ebx */
    edx = ebx;
    /* 19AA92: imul edx, edx, 0xfe */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0xFEu; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 19AA98: lea edi, [edx + 0x6497b4] */
    edi = (edx + 0x6497B4u);
    /* 19AA9E: mov edi, edi */
    edi = edi;
L_19AAA0: ;
    /* 19AAA0: movzx eax, byte ptr [edi + esi] */
    eax = U8((edi + esi), 0);
    /* 19AAA4: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 19AAA7: shl eax, 7 */
    eax = lf_shl(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 19AAAA: add eax, 0x626360 */
    eax = lf_add(&fl, eax, 0x626360u, 0xFFFFFFFFu, 0x80000000u);
    /* 19AAAF: test byte ptr [eax + 0x174], 4 */
    (void)lf_logic(&fl, U8((eax + 0x174u), 0) & 0x4u, 0xFFu, 0x80u);
    /* 19AAB6: jne 0x19aaf5 */
    if (CC_NE(fl)) goto L_19AAF5;
    /* 19AAB8: test byte ptr [eax + 0x17a], 2 */
    (void)lf_logic(&fl, U8((eax + 0x17Au), 0) & 0x2u, 0xFFu, 0x80u);
    /* 19AABF: jne 0x19aaf5 */
    if (CC_NE(fl)) goto L_19AAF5;
    /* 19AAC1: mov cl, byte ptr [eax + 0xcb] */
    SET_LO8(ecx, U8((eax + 0xCBu), 0));
    /* 19AAC7: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 19AAC9: je 0x19aaf5 */
    if (CC_E(fl)) goto L_19AAF5;
    /* 19AACB: movzx ecx, byte ptr [eax + 0x176] */
    ecx = U8((eax + 0x176u), 0);
    /* 19AAD2: mov ecx, dword ptr [ecx*4 + 0x647f80] */
    ecx = U32((ecx * 4 + 0x647F80u), 0);
    /* 19AAD9: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 19AADB: je 0x19aaf5 */
    if (CC_E(fl)) goto L_19AAF5;
    /* 19AADD: mov edx, dword ptr [ecx + 0x18] */
    edx = U32((ecx + 0x18u), 0);
    /* 19AAE0: push 0x3d75c28f */
    esp -= 4;
    P_U32(esp, 0) = 0x3D75C28Fu;
    /* 19AAE5: lea ecx, [eax + 0x80] */
    ecx = (eax + 0x80u);
    /* 19AAEB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19AAEC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19AAED: add eax, 0x70 */
    eax = lf_add(&fl, eax, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 19AAF0: call 0x19ab60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0019AB60)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_19AAF5: ;
    /* 19AAF5: movzx edx, byte ptr [ebx + 0x649ee0] */
    edx = U8((ebx + 0x649EE0u), 0);
    /* 19AAFC: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 19AAFD: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 19AAFF: jl 0x19aaa0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_19AAA0; }
L_19AB01: ;
    /* 19AB01: mov eax, dword ptr [0x73234c] */
    eax = U32(0x0073234Cu, 0);
    /* 19AB06: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 19AB08: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 19AB0A: jle 0x19ab52 */
    if (CC_LE(fl)) goto L_19AB52;
    /* 19AB0C: lea esp, [esp] */
    esp = (esp);
L_19AB10: ;
    /* 19AB10: mov eax, dword ptr [esi*4 + 0x732240] */
    eax = U32((esi * 4 + 0x732240u), 0);
    /* 19AB17: mov cl, byte ptr [eax + 0x13bb] */
    SET_LO8(ecx, U8((eax + 0x13BBu), 0));
    /* 19AB1D: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 19AB1F: je 0x19ab48 */
    if (CC_E(fl)) goto L_19AB48;
    /* 19AB21: mov ecx, dword ptr [eax + 0x187c] */
    ecx = U32((eax + 0x187Cu), 0);
    /* 19AB27: movaps xmm0, xmmword ptr [eax + 0x1870] */
    lf_load_ps(&xm0, (eax + 0x1870u));
    /* 19AB2E: push 0x3d75c28f */
    esp -= 4;
    P_U32(esp, 0) = 0x3D75C28Fu;
    /* 19AB33: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19AB34: lea edx, [esp + 0x38] */
    edx = (esp + 0x38u);
    /* 19AB38: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19AB39: add eax, 0x1360 */
    eax = lf_add(&fl, eax, 0x1360u, 0xFFFFFFFFu, 0x80000000u);
    /* 19AB3E: movaps xmmword ptr [esp + 0x3c], xmm0 */
    lf_store_ps_p((esp + 0x3Cu), &xm0);
    /* 19AB43: call 0x19ab60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0019AB60)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_19AB48: ;
    /* 19AB48: mov eax, dword ptr [0x73234c] */
    eax = U32(0x0073234Cu, 0);
    /* 19AB4D: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 19AB4E: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 19AB50: jl 0x19ab10 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_19AB10; }
L_19AB52: ;
    /* 19AB52: call 0x43a60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00043A60)();
L_19AB57: ;
    /* 19AB57: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 19AB58: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 19AB59: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 19AB5A: mov esp, ebp */
    esp = ebp;
    /* 19AB5C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 19AB5D: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
