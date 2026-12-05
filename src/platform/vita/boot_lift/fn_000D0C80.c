/* 0x000D0C80 — elevado automáticamente de 1247 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000D1DE0(void);
extern void fn_000D2200(void);
extern void fn_000D2410(void);
extern void fn_000FB130(void);
extern void fn_000FBC10(void);
extern void fn_001C1310(void);
extern void fn_001C2B50(void);
/* Ancho original en XMM6, argumento oculto de LTCG. */
typedef uint32_t (*lfs_text_measure_xmm6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float);
extern void fn_001C6C10(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000D0C80(uint32_t ecx, uint32_t ebx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(2692);
    { extern void boot_log(const char *, ...); static unsigned nq; if (nq++ < 6 || (nq % 3000) == 0) boot_log("PGFN fn_000D0C80 #%u 557E24=%X HSM=%X", nq, U32(0x557E24u, 0), U32(0x567534u, 0)); } /* PGFN */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 256 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_D0C80: ;
    /* D0C80: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D0C81: mov ebp, esp */
    ebp = esp;
    /* D0C83: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* D0C86: sub esp, 0x48 */
    esp = lf_sub(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* D0C89: mov al, byte ptr [ebp + 8] */
    SET_LO8(eax, U8((ebp + 0x8u), 0));
    /* D0C8C: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* D0C8F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D0C90: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D0C91: mov byte ptr [ebx + 0xa], 1 */
    U8((ebx + 0xAu), 0) = (uint8_t)(0x1u);
    /* D0C95: mov byte ptr [ebx + 0xb], 0 */
    U8((ebx + 0xBu), 0) = (uint8_t)(0x0u);
    /* D0C99: mov edi, dword ptr [0x557df4] */
    edi = U32(0x00557DF4u, 0);
    /* D0C9F: mov byte ptr [ebx + 0x90], al */
    U8((ebx + 0x90u), 0) = (uint8_t)(LO8(eax));
    /* D0CA5: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* D0CA9: mov byte ptr [ebx + 0x6c], cl */
    U8((ebx + 0x6Cu), 0) = (uint8_t)(LO8(ecx));
    /* D0CAC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D0CAD: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* D0CB2: mov dword ptr [esp + 0x20], edi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edi);
    /* D0CB6: mov esi, 0x1b */
    esi = 0x1Bu;
    /* D0CBB: movss dword ptr [ebx + 0xf4], xmm0 */
    U32((ebx + 0xF4u), 0) = xm0.u[0];
    /* D0CC3: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* D0CC8: mov dword ptr [ebx + 0x88], eax */
    U32((ebx + 0x88u), 0) = (uint32_t)(eax);
    /* D0CCE: cmp byte ptr [ebx + 0x90], 5 */
    (void)lf_sub(&fl, U8((ebx + 0x90u), 0), 0x5u, 0xFFu, 0x80u);
    /* D0CD5: je 0xd0ced */
    if (CC_E(fl)) goto L_D0CED;
    /* D0CD7: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* D0CDB: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D0CDC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D0CDD: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* D0CE2: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* D0CE7: mov dword ptr [ebx + 0x8c], eax */
    U32((ebx + 0x8Cu), 0) = (uint32_t)(eax);
L_D0CED: ;
    /* D0CED: cmp byte ptr [ebx + 0x90], 6 */
    (void)lf_sub(&fl, U8((ebx + 0x90u), 0), 0x6u, 0xFFu, 0x80u);
    /* D0CF4: jne 0xd0d0b */
    if (CC_NE(fl)) goto L_D0D0B;
    /* D0CF6: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* D0CFB: mov ecx, eax */
    ecx = eax;
    /* D0CFD: add eax, 0x40 */
    eax = lf_add(&fl, eax, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* D0D00: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* D0D05: mov dword ptr [ebx + 0x5dc], ecx */
    U32((ebx + 0x5DCu), 0) = (uint32_t)(ecx);
L_D0D0B: ;
    /* D0D0B: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* D0D11: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* D0D15: mov dword ptr [ebx + 0x70], edx */
    U32((ebx + 0x70u), 0) = (uint32_t)(edx);
    /* D0D18: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* D0D1E: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* D0D22: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D0D2A: mov dword ptr [ebx + 0x74], eax */
    U32((ebx + 0x74u), 0) = (uint32_t)(eax);
    /* D0D2D: mov ecx, dword ptr [0x4d6540] */
    ecx = U32(0x004D6540u, 0);
    /* D0D33: movss dword ptr [ebx + 0x7c], xmm0 */
    U32((ebx + 0x7Cu), 0) = xm0.u[0];
    /* D0D38: movss xmm0, dword ptr [0x3a7d24] */
    xm0.u[0] = U32(0x003A7D24u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D0D40: mov dword ptr [ebx + 0x80], ecx */
    U32((ebx + 0x80u), 0) = (uint32_t)(ecx);
    /* D0D46: movss dword ptr [ebx + 0x78], xmm0 */
    U32((ebx + 0x78u), 0) = xm0.u[0];
    /* D0D4B: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* D0D4D: or edi, 0xffffffff */
    edi = lf_logic(&fl, edi | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* D0D50: mov word ptr [ebx + 0x84], di */
    U16((ebx + 0x84u), 0) = (uint16_t)(LO16(edi));
    /* D0D57: mov word ptr [ebx + 0x86], di */
    U16((ebx + 0x86u), 0) = (uint16_t)(LO16(edi));
    /* D0D5E: lea eax, [ebx + 0x38] */
    eax = (ebx + 0x38u);
    /* D0D61: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* D0D63: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* D0D66: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* D0D69: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* D0D6C: mov dword ptr [eax + 0x10], edx */
    U32((eax + 0x10u), 0) = (uint32_t)(edx);
    /* D0D6F: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* D0D72: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D0D73: call 0xd1de0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000D1DE0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;   /* ret 4 del llamado: stdcall limpia sus argumentos */
    /* D0D78: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D0D80: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* D0D83: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D0D84: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* D0D88: lea eax, [esp + 0x44] */
    eax = (esp + 0x44u);
    /* D0D8C: mov dword ptr [ebx + 0x50], edi */
    U32((ebx + 0x50u), 0) = (uint32_t)(edi);
    /* D0D8F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D0D90: mov edi, ebx */
    edi = ebx;
    /* D0D92: movss dword ptr [ebx + 0x64], xmm0 */
    U32((ebx + 0x64u), 0) = xm0.u[0];
    /* D0D97: call 0xd2200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D2200)(ecx, edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* D0D9C: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D0D9E: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* D0DA1: mov al, byte ptr [ebp + 0x14] */
    SET_LO8(eax, U8((ebp + 0x14u), 0));
    /* D0DA4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* D0DA6: mov dword ptr [esp + 0x48], ecx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(ecx);
    /* D0DAA: mov dword ptr [esp + 0x4c], edx */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(edx);
    /* D0DAE: je 0xd0db5 */
    if (CC_E(fl)) goto L_D0DB5;
    /* D0DB0: mov esi, 0x11b */
    esi = 0x11Bu;
L_D0DB5: ;
    /* D0DB5: mov eax, dword ptr [ebx + 0x88] */
    eax = U32((ebx + 0x88u), 0);
    /* D0DBB: movss xmm7, dword ptr [0x3b1a44] */
    xm7.u[0] = U32(0x003B1A44u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* D0DC3: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* D0DC5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D0DC6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D0DC7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D0DC8: lea ecx, [esp + 0x54] */
    ecx = (esp + 0x54u);
    /* D0DCC: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* D0DD0: mov esi, 0x408038 */
    esi = 0x408038u;
    /* D0DD5: movss dword ptr [esp + 0x4c], xmm7 */
    P_U32((esp + 0x4Cu), 0) = xm7.u[0];
    /* D0DDB: movss dword ptr [esp + 0x50], xmm7 */
    P_U32((esp + 0x50u), 0) = xm7.u[0];
    /* D0DE1: call 0xfb130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000FB130)(ecx, edx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* D0DE6: cmp dword ptr [esp + 0x14], edi */
    (void)lf_sub(&fl, P_U32((esp + 0x14u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* D0DEA: movss xmm5, dword ptr [0x397270] */
    xm5.u[0] = U32(0x00397270u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* D0DF2: mov dword ptr [esp + 0xc], edi */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edi);
    /* D0DF6: jle 0xd0fd6 */
    if (CC_LE(fl)) goto L_D0FD6;
    /* D0DFC: movss xmm4, dword ptr [0x3a7d24] */
    xm4.u[0] = U32(0x003A7D24u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* D0E04: movss xmm0, dword ptr [0x3b1a74] */
    xm0.u[0] = U32(0x003B1A74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D0E0C: lea ecx, [ebx + 0x10] */
    ecx = (ebx + 0x10u);
    /* D0E0F: lea eax, [ebx + 0x38] */
    eax = (ebx + 0x38u);
    /* D0E12: movss dword ptr [esp + 0x44], xmm4 */
    P_U32((esp + 0x44u), 0) = xm4.u[0];
    /* D0E18: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* D0E1E: mov dword ptr [esp + 8], ecx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ecx);
    /* D0E22: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* D0E26: jmp 0xd0e30 */
    goto L_D0E30;
L_D0E30: ;
    /* D0E30: movsx edx, word ptr [ebx + 8] */
    edx = SX16(U16((ebx + 0x8u), 0));
    /* D0E34: mov eax, dword ptr [0x557e0c] */
    eax = U32(0x00557E0Cu, 0);
    /* D0E39: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D0E3C: mov ecx, dword ptr [edx + eax + 0x14] */
    ecx = U32((edx + eax + 0x14u), 0);
    /* D0E40: lea edx, [edx + eax + 0x14] */
    edx = (edx + eax + 0x14u);
    /* D0E44: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* D0E47: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* D0E49: jne 0xd0e4f */
    if (CC_NE(fl)) goto L_D0E4F;
    /* D0E4B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* D0E4D: jmp 0xd0e70 */
    goto L_D0E70;
L_D0E4F: ;
    /* D0E4F: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* D0E51: mov dword ptr [ecx + 0x10], esi */
    U32((ecx + 0x10u), 0) = (uint32_t)(esi);
    /* D0E54: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D0E56: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* D0E58: je 0xd0e5d */
    if (CC_E(fl)) goto L_D0E5D;
    /* D0E5A: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
L_D0E5D: ;
    /* D0E5D: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* D0E60: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* D0E62: jne 0xd0e68 */
    if (CC_NE(fl)) goto L_D0E68;
    /* D0E64: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* D0E66: jmp 0xd0e6d */
    goto L_D0E6D;
L_D0E68: ;
    /* D0E68: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D0E6A: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_D0E6D: ;
    /* D0E6D: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_D0E70: ;
    /* D0E70: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* D0E74: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* D0E78: cvtsi2ss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = (float)(int32_t)P_U32((esp + 0xCu), 0);
    /* D0E7E: mulss xmm0, dword ptr [0x3b1b88] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1B88u, 0);
    /* D0E86: lea esi, [eax + 8] */
    esi = (eax + 0x8u);
    /* D0E89: mov dword ptr [esi + 0x38], ecx */
    U32((esi + 0x38u), 0) = (uint32_t)(ecx);
    /* D0E8C: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
    /* D0E8E: mov eax, dword ptr [ebx + 0x88] */
    eax = U32((ebx + 0x88u), 0);
    /* D0E94: movss xmm2, dword ptr [eax + 4] */
    xm2.u[0] = U32((eax + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D0E99: addss xmm2, dword ptr [ebx + 0xf4] */
    xm2.f[0] = xm2.f[0] + F32((ebx + 0xF4u), 0);
    /* D0EA1: mov al, byte ptr [ebx + 0x6c] */
    SET_LO8(eax, U8((ebx + 0x6Cu), 0));
    /* D0EA4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* D0EA6: addss xmm2, dword ptr [0x3b1a74] */
    xm2.f[0] = xm2.f[0] + F32(0x003B1A74u, 0);
    /* D0EAE: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* D0EB2: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* D0EB6: je 0xd0ecb */
    if (CC_E(fl)) goto L_D0ECB;
    /* D0EB8: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* D0EBC: mov al, byte ptr [ecx + 4] */
    SET_LO8(eax, U8((ecx + 0x4u), 0));
    /* D0EBF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* D0EC1: je 0xd0ecb */
    if (CC_E(fl)) goto L_D0ECB;
    /* D0EC3: mov dword ptr [esp + 0x18], 2 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x2u);
L_D0ECB: ;
    /* D0ECB: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* D0ECF: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* D0ED1: mov edi, dword ptr [0x4d6540] */
    edi = U32(0x004D6540u, 0);
    /* D0ED7: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* D0EDB: call 0x1c1310 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_001C1310)(edx, edi);
    /* D0EE0: movss xmm3, dword ptr [0x3b1a4c] */
    xm3.u[0] = U32(0x003B1A4Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* D0EE8: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* D0EEC: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* D0EF0: mov dword ptr [esi + 0x24], eax */
    U32((esi + 0x24u), 0) = (uint32_t)(eax);
    /* D0EF3: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* D0EF6: mov dword ptr [esi + 0x20], edi */
    U32((esi + 0x20u), 0) = (uint32_t)(edi);
    /* D0EF9: mulss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] * xm4.f[0];
    /* D0EFD: movss dword ptr [esp + 0x40], xmm1 */
    P_U32((esp + 0x40u), 0) = xm1.u[0];
    /* D0F03: mulss xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] * xm7.f[0];
    /* D0F07: movaps xmm6, xmm3 */
    xm6 = xm3;
    /* D0F0A: divss xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] / xm0.f[0];
    /* D0F0E: movss dword ptr [esi + 0x28], xmm6 */
    U32((esi + 0x28u), 0) = xm6.u[0];
    /* D0F13: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* D0F19: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* D0F1D: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* D0F21: movaps xmm0, xmm5 */
    xm0 = xm5;
    /* D0F24: subss xmm0, dword ptr [esp + 0x30] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x30u), 0);
    /* D0F2A: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* D0F30: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* D0F34: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* D0F36: mov eax, dword ptr [esp + 0x44] */
    eax = P_U32((esp + 0x44u), 0);
    /* D0F3A: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* D0F3D: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* D0F41: mov dword ptr [esp + 0x34], edx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edx);
    /* D0F45: subss xmm2, dword ptr [esp + 0x34] */
    xm2.f[0] = xm2.f[0] - P_F32((esp + 0x34u), 0);
    /* D0F4B: mov edx, dword ptr [esp + 0x40] */
    edx = P_U32((esp + 0x40u), 0);
    /* D0F4F: mov dword ptr [esi + 8], edx */
    U32((esi + 0x8u), 0) = (uint32_t)(edx);
    /* D0F52: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D0F55: add eax, 0x557c40 */
    eax = lf_add(&fl, eax, 0x557C40u, 0xFFFFFFFFu, 0x80000000u);
    /* D0F5A: movss dword ptr [esp + 0x3c], xmm2 */
    P_U32((esp + 0x3Cu), 0) = xm2.u[0];
    /* D0F60: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* D0F64: mov dword ptr [esi + 4], ecx */
    U32((esi + 0x4u), 0) = (uint32_t)(ecx);
    /* D0F67: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* D0F6A: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* D0F6E: movaps xmmword ptr [esi + 0x10], xmm0 */
    lf_store_ps((esi + 0x10u), &xm0);
    /* D0F72: mov dword ptr [esi + 0x3c], 0xf2db0 */
    U32((esi + 0x3Cu), 0) = (uint32_t)(0xF2DB0u);
    /* D0F79: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* D0F7C: divss xmm0, dword ptr [esi + 8] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0x8u), 0);
    /* D0F81: divss xmm3, dword ptr [esi + 0xc] */
    xm3.f[0] = xm3.f[0] / F32((esi + 0xCu), 0);
    /* D0F86: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* D0F8C: mov ecx, dword ptr [esp + 0x48] */
    ecx = P_U32((esp + 0x48u), 0);
    /* D0F90: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D0F98: movss dword ptr [esp + 0x4c], xmm3 */
    P_U32((esp + 0x4Cu), 0) = xm3.u[0];
    /* D0F9E: mov edx, dword ptr [esp + 0x4c] */
    edx = P_U32((esp + 0x4Cu), 0);
    /* D0FA2: mov dword ptr [esi + 0x34], edx */
    U32((esi + 0x34u), 0) = (uint32_t)(edx);
    /* D0FA5: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* D0FA9: mov dword ptr [esi + 0x30], ecx */
    U32((esi + 0x30u), 0) = (uint32_t)(ecx);
    /* D0FAC: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* D0FB0: movss dword ptr [esi + 0x2c], xmm0 */
    U32((esi + 0x2Cu), 0) = xm0.u[0];
    /* D0FB5: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* D0FB9: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D0FBA: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D0FBD: add edx, 8 */
    edx = lf_add(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* D0FC0: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* D0FC2: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D0FC4: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* D0FC8: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* D0FCC: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* D0FD0: jl 0xd0e30 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_D0E30; }
L_D0FD6: ;
    /* D0FD6: mov al, byte ptr [ebx + 0x90] */
    SET_LO8(eax, U8((ebx + 0x90u), 0));
    /* D0FDC: cmp al, 5 */
    (void)lf_sub(&fl, LO8(eax), 0x5u, 0xFFu, 0x80u);
    /* D0FDE: je 0xd103f */
    if (CC_E(fl)) goto L_D103F;
    /* D0FE0: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* D0FE2: je 0xd103f */
    if (CC_E(fl)) goto L_D103F;
    /* D0FE4: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* D0FE7: mov eax, dword ptr [ebx + 0x88] */
    eax = U32((ebx + 0x88u), 0);
    /* D0FED: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* D0FF0: mov esi, dword ptr [ebx + 0x8c] */
    esi = U32((ebx + 0x8Cu), 0);
    /* D0FF6: movss xmm6, dword ptr [0x57142c] */
    xm6.u[0] = U32(0x0057142Cu, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* D0FFE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D0FFF: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* D1001: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* D1007: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D100C: addss xmm0, dword ptr [0x571470] */
    xm0.f[0] = xm0.f[0] + F32(0x00571470u, 0);
    /* D1014: lea eax, [ebx + 0x70] */
    eax = (ebx + 0x70u);
    /* D1017: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D1018: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D1019: push 0x557c40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C40u;
    /* D101E: lea edx, [esp + 0x5c] */
    edx = (esp + 0x5Cu);
    /* D1022: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D1023: lea eax, [esp + 0x58] */
    eax = (esp + 0x58u);
    /* D1027: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D1028: movss dword ptr [esp + 0x64], xmm7 */
    P_U32((esp + 0x64u), 0) = xm7.u[0];
    /* D102E: movss dword ptr [esp + 0x5c], xmm5 */
    P_U32((esp + 0x5Cu), 0) = xm5.u[0];
    /* D1034: movss dword ptr [esp + 0x60], xmm0 */
    P_U32((esp + 0x60u), 0) = xm0.u[0];
    /* D103A: call 0x1c2b50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_text_measure_xmm6)fn_001C2B50)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), xm6.f[0]);
    esp += 28;
L_D103F: ;
    /* D103F: cmp byte ptr [ebx + 0x90], 6 */
    (void)lf_sub(&fl, U8((ebx + 0x90u), 0), 0x6u, 0xFFu, 0x80u);
    /* D1046: jne 0xd105a */
    if (CC_NE(fl)) goto L_D105A;
    /* D1048: mov eax, dword ptr [ebx + 0x68] */
    eax = U32((ebx + 0x68u), 0);
    /* D104B: mov ecx, ebx */
    ecx = ebx;
    /* D104D: call 0xd2410 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000D2410)(eax, ecx);
    /* D1052: movss xmm7, dword ptr [0x3b1a44] */
    xm7.u[0] = U32(0x003B1A44u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
L_D105A: ;
    /* D105A: cmp dword ptr [esp + 0x14], edi */
    (void)lf_sub(&fl, P_U32((esp + 0x14u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* D105E: mov dword ptr [ebx + 0x4c], edi */
    U32((ebx + 0x4Cu), 0) = (uint32_t)(edi);
    /* D1061: jle 0xd115d */
    if (CC_LE(fl)) goto L_D115D;
    /* D1067: movsx ecx, word ptr [ebx + 8] */
    ecx = SX16(U16((ebx + 0x8u), 0));
    /* D106B: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* D1071: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D1074: lea edx, [ecx + edx + 0x14] */
    edx = (ecx + edx + 0x14u);
    /* D1078: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* D107A: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* D107D: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* D107F: jne 0xd1085 */
    if (CC_NE(fl)) goto L_D1085;
    /* D1081: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* D1083: jmp 0xd10a6 */
    goto L_D10A6;
L_D1085: ;
    /* D1085: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* D1087: mov dword ptr [ecx + 0x10], esi */
    U32((ecx + 0x10u), 0) = (uint32_t)(esi);
    /* D108A: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D108C: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* D108E: je 0xd1093 */
    if (CC_E(fl)) goto L_D1093;
    /* D1090: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
L_D1093: ;
    /* D1093: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* D1096: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* D1098: jne 0xd109e */
    if (CC_NE(fl)) goto L_D109E;
    /* D109A: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* D109C: jmp 0xd10a3 */
    goto L_D10A3;
L_D109E: ;
    /* D109E: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D10A0: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_D10A3: ;
    /* D10A3: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_D10A6: ;
    /* D10A6: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* D10AA: movss xmm2, dword ptr [0x5714d0] */
    xm2.u[0] = U32(0x005714D0u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D10B2: movss xmm1, dword ptr [0x571450] */
    xm1.u[0] = U32(0x00571450u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D10BA: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* D10BD: mov dword ptr [eax + 0x40], ecx */
    U32((eax + 0x40u), 0) = (uint32_t)(ecx);
    /* D10C0: movzx ecx, word ptr [ebx + 0xc] */
    ecx = U16((ebx + 0xCu), 0);
    /* D10C4: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* D10C7: mov dword ptr [ebx + 0x4c], eax */
    U32((ebx + 0x4Cu), 0) = (uint32_t)(eax);
    /* D10CA: mov edx, dword ptr [ebx + ecx*4 + 0x38] */
    edx = U32((ebx + ecx * 4 + 0x38u), 0);
    /* D10CE: movss xmm0, dword ptr [edx + 8] */
    xm0.u[0] = U32((edx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D10D3: mov edx, dword ptr [ebx + 0x88] */
    edx = U32((ebx + 0x88u), 0);
    /* D10D9: movss dword ptr [esp + 0x48], xmm3 */
    P_U32((esp + 0x48u), 0) = xm3.u[0];
    /* D10DF: movss dword ptr [esp + 0x40], xmm3 */
    P_U32((esp + 0x40u), 0) = xm3.u[0];
    /* D10E5: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* D10E9: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* D10ED: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* D10F1: movss xmm3, dword ptr [edx + 4] */
    xm3.u[0] = U32((edx + 0x4u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* D10F6: addss xmm3, dword ptr [ebx + 0xf4] */
    xm3.f[0] = xm3.f[0] + F32((ebx + 0xF4u), 0);
    /* D10FE: addss xmm3, dword ptr [0x3b1a74] */
    xm3.f[0] = xm3.f[0] + F32(0x003B1A74u, 0);
    /* D1106: cvtsi2ss xmm4, ecx */
    xm4.f[0] = (float)(int32_t)ecx;
    /* D110A: mulss xmm4, dword ptr [0x3b1b88] */
    xm4.f[0] = xm4.f[0] * F32(0x003B1B88u, 0);
    /* D1112: addss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] + xm4.f[0];
    /* D1116: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* D111A: movss dword ptr [esp + 0x44], xmm3 */
    P_U32((esp + 0x44u), 0) = xm3.u[0];
    /* D1120: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* D1125: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* D112B: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* D112F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D1130: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* D1133: subss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] - xm0.f[0];
    /* D1137: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D1138: mulss xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] * xm7.f[0];
    /* D113C: addss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] + xm2.f[0];
    /* D1140: mulss xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] * xm7.f[0];
    /* D1144: movss dword ptr [esp], xmm3 */
    U32((esp), 0) = xm3.u[0];
    /* D1149: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D114A: lea ecx, [esp + 0x58] */
    ecx = (esp + 0x58u);
    /* D114E: lea edx, [esp + 0x50] */
    edx = (esp + 0x50u);
    /* D1152: movss dword ptr [esp + 0x5c], xmm7 */
    P_U32((esp + 0x5Cu), 0) = xm7.u[0];
    /* D1158: call 0xfbc10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u)fn_000FBC10)(ecx, edx, xm1.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
L_D115D: ;
    /* D115D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* D115E: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* D1160: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D1161: mov esp, ebp */
    esp = ebp;
    /* D1163: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* D1164: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
