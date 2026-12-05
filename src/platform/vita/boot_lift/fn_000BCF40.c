/* 0x000BCF40 — elevado automáticamente de 842 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: WorldMgr_Callback [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_000114E0(void);
extern void fn_000BE130(void);
extern void fn_000F6CE0(void);
extern void fn_000F95D0(void);
extern void fn_000F9640(void);
extern void fn_000F9720(void);
extern void fn_001C6C10(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000BCF40(uint32_t a_s0)
{
    XB_COV(2518);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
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
    esp = lf_base + 288 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_BCF40: ;
    /* BCF40: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BCF41: mov ebp, esp */
    ebp = esp;
    /* BCF43: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* BCF46: sub esp, 0x74 */
    esp = lf_sub(&fl, esp, 0x74u, 0xFFFFFFFFu, 0x80000000u);
    /* BCF49: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BCF4A: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* BCF4D: mov eax, dword ptr [ebx + 0x234] */
    eax = U32((ebx + 0x234u), 0);
    /* BCF53: mov edx, 4 */
    edx = 0x4u;
    /* BCF58: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* BCF5A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BCF5B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BCF5C: jne 0xbcf6b */
    if (CC_NE(fl)) goto L_BCF6B;
    /* BCF5E: cmp dword ptr [ebx + 0x260], -1 */
    (void)lf_sub(&fl, U32((ebx + 0x260u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* BCF65: jne 0xbd281 */
    if (CC_NE(fl)) goto L_BD281;
L_BCF6B: ;
    /* BCF6B: mov eax, dword ptr [0x557df4] */
    eax = U32(0x00557DF4u, 0);
    /* BCF70: mov esi, dword ptr [ebx + 0x240] */
    esi = U32((ebx + 0x240u), 0);
    /* BCF76: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* BCF7A: mov eax, dword ptr [ebx + 0x238] */
    eax = U32((ebx + 0x238u), 0);
    /* BCF80: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BCF81: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* BCF84: mov dword ptr [esp + 0x28], esi */
    P_U32((esp + 0x28u), 0) = (uint32_t)(esi);
    /* BCF88: jne 0xbcf8f */
    if (CC_NE(fl)) goto L_BCF8F;
    /* BCF8A: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BCF8B: mov dword ptr [esp + 0x28], esi */
    P_U32((esp + 0x28u), 0) = (uint32_t)(esi);
L_BCF8F: ;
    /* BCF8F: lea eax, [esi + esi*2] */
    eax = (esi + esi * 2);
    /* BCF92: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* BCF94: lea eax, [ebx + eax*4 + 0x12] */
    eax = (ebx + eax * 4 + 0x12u);
    /* BCF98: lea edi, [ebx + 0x1fc] */
    edi = (ebx + 0x1FCu);
    /* BCF9E: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* BCFA2: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* BCFA6: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* BCFAA: mov dword ptr [esp + 0x34], edx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edx);
    /* BCFAE: mov edi, edi */
    edi = edi;
L_BCFB0: ;
    /* BCFB0: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* BCFB2: jl 0xbd24d */
    if (CC_L(fl)) goto L_BD24D;
    /* BCFB8: cmp esi, dword ptr [ebx + 0x248] */
    (void)lf_sub(&fl, esi, U32((ebx + 0x248u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* BCFBE: jge 0xbd24d */
    if (CC_GE(fl)) goto L_BD24D;
    /* BCFC4: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* BCFC8: cmp byte ptr [ecx], 0 */
    (void)lf_sub(&fl, U8((ecx), 0), 0x0u, 0xFFu, 0x80u);
    /* BCFCB: jne 0xbcfed */
    if (CC_NE(fl)) goto L_BCFED;
    /* BCFCD: cmp dword ptr [ebx + 0x234], edx */
    (void)lf_sub(&fl, U32((ebx + 0x234u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* BCFD3: jne 0xbcfed */
    if (CC_NE(fl)) goto L_BCFED;
    /* BCFD5: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* BCFD9: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* BCFDD: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BCFDE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BCFDF: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* BCFE4: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* BCFE9: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* BCFEB: jmp 0xbcff3 */
    goto L_BCFF3;
L_BCFED: ;
    /* BCFED: mov dword ptr [edi], 0 */
    U32((edi), 0) = (uint32_t)(0x0u);
L_BCFF3: ;
    /* BCFF3: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* BCFF7: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* BCFFB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BCFFC: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BCFFD: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* BD002: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* BD007: mov dword ptr [edi - 0x10], eax */
    U32((edi + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* BD00A: mov edi, dword ptr [ebx + 0x234] */
    edi = U32((ebx + 0x234u), 0);
    /* BD010: cmp edi, 4 */
    (void)lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BD013: mov dword ptr [esp + 0x3c], eax */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(eax);
    /* BD017: jne 0xbd175 */
    if (CC_NE(fl)) goto L_BD175;
    /* BD01D: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* BD021: movsx edx, byte ptr [edi - 2] */
    edx = SX8(U8((edi + 0xFFFFFFFEu), 0));
    /* BD025: movss xmm0, dword ptr [0x3a1dc0] */
    xm0.u[0] = U32(0x003A1DC0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BD02D: mov eax, dword ptr [ebx + 0x238] */
    eax = U32((ebx + 0x238u), 0);
    /* BD033: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* BD035: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* BD03B: movss xmm0, dword ptr [0x3b1ba8] */
    xm0.u[0] = U32(0x003B1BA8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BD043: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* BD047: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* BD04D: jne 0xbd078 */
    if (CC_NE(fl)) goto L_BD078;
    /* BD04F: cmp dword ptr [ebx + 0x244], esi */
    (void)lf_sub(&fl, U32((ebx + 0x244u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* BD055: jne 0xbd078 */
    if (CC_NE(fl)) goto L_BD078;
    /* BD057: cmp byte ptr [edi], 0 */
    (void)lf_sub(&fl, U8((edi), 0), 0x0u, 0xFFu, 0x80u);
    /* BD05A: je 0xbd078 */
    if (CC_E(fl)) goto L_BD078;
    /* BD05C: movss xmm0, dword ptr [0x3b1a98] */
    xm0.u[0] = U32(0x003B1A98u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BD064: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* BD06A: movss xmm0, dword ptr [0x3b1a94] */
    xm0.u[0] = U32(0x003B1A94u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BD072: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
L_BD078: ;
    /* BD078: mov eax, dword ptr [edi - 6] */
    eax = U32((edi + 0xFFFFFFFAu), 0);
    /* BD07B: movzx ecx, byte ptr [eax + 0x69] */
    ecx = U8((eax + 0x69u), 0);
    /* BD07F: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* BD081: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BD082: call 0x114e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000114E0)(P_U32(esp, 0), P_U32(esp, 4));
    /* BD087: mov ecx, eax */
    ecx = eax;
    /* BD089: movsx eax, byte ptr [edi + 2] */
    eax = SX8(U8((edi + 0x2u), 0));
    /* BD08D: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* BD08E: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* BD090: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* BD093: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* BD097: mov ecx, ebx */
    ecx = ebx;
    /* BD099: mov dword ptr [esp + 0x38], edx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edx);
    /* BD09D: mov edx, esi */
    edx = esi;
    /* BD09F: call 0xbe130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000BE130)(eax, ecx, edx);
    /* BD0A4: cmp byte ptr [edi], 0 */
    (void)lf_sub(&fl, U8((edi), 0), 0x0u, 0xFFu, 0x80u);
    /* BD0A7: jne 0xbd11c */
    if (CC_NE(fl)) goto L_BD11C;
    /* BD0A9: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BD0AF: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* BD0B7: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* BD0BB: push 0x7f7fffff */
    esp -= 4;
    P_U32(esp, 0) = 0x7F7FFFFFu;
    /* BD0C0: push 0x21 */
    esp -= 4;
    P_U32(esp, 0) = 0x21u;
    /* BD0C2: push 0x3fc00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3FC00000u;
    /* BD0C7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BD0C8: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* BD0CA: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* BD0CF: push 0x406d40 */
    esp -= 4;
    P_U32(esp, 0) = 0x406D40u;
    /* BD0D4: push 0x406d40 */
    esp -= 4;
    P_U32(esp, 0) = 0x406D40u;
    /* BD0D9: lea edx, [esp + 0x58] */
    edx = (esp + 0x58u);
    /* BD0DD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BD0DE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BD0DF: mov eax, 0x395ff4 */
    eax = 0x395FF4u;
    /* BD0E4: mov ecx, 0x406cd0 */
    ecx = 0x406CD0u;
    /* BD0E9: call 0xf6ce0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_u)fn_000F6CE0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* BD0EE: cmp byte ptr [edi], 0 */
    (void)lf_sub(&fl, U8((edi), 0), 0x0u, 0xFFu, 0x80u);
    /* BD0F1: jne 0xbd11c */
    if (CC_NE(fl)) goto L_BD11C;
    /* BD0F3: mov edx, dword ptr [0x406d30] */
    edx = U32(0x00406D30u, 0);
    /* BD0F9: mov eax, dword ptr [0x406d34] */
    eax = U32(0x00406D34u, 0);
    /* BD0FE: mov ecx, dword ptr [0x406d38] */
    ecx = U32(0x00406D38u, 0);
    /* BD104: mov dword ptr [esp + 0x60], edx */
    P_U32((esp + 0x60u), 0) = (uint32_t)(edx);
    /* BD108: mov edx, dword ptr [0x406d3c] */
    edx = U32(0x00406D3Cu, 0);
    /* BD10E: mov dword ptr [esp + 0x64], eax */
    P_U32((esp + 0x64u), 0) = (uint32_t)(eax);
    /* BD112: mov dword ptr [esp + 0x68], ecx */
    P_U32((esp + 0x68u), 0) = (uint32_t)(ecx);
    /* BD116: mov dword ptr [esp + 0x6c], edx */
    P_U32((esp + 0x6Cu), 0) = (uint32_t)(edx);
    /* BD11A: jmp 0xbd128 */
    goto L_BD128;
L_BD11C: ;
    /* BD11C: movaps xmm0, xmmword ptr [0x557d50] */
    lf_load_ps(&xm0, 0x00557D50u);
    /* BD123: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps((esp + 0x60u), &xm0);
L_BD128: ;
    /* BD128: movsx ecx, byte ptr [edi - 1] */
    ecx = SX8(U8((edi + 0xFFFFFFFFu), 0));
    /* BD12C: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* BD130: movss xmm0, dword ptr [esp + 0x30] */
    xm0.u[0] = P_U32((esp + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BD136: mov ebx, dword ptr [esp + 0x3c] */
    ebx = P_U32((esp + 0x3Cu), 0);
    /* BD13A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BD13B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BD13C: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* BD140: mov esi, dword ptr [ecx - 0x10] */
    esi = U32((ecx + 0xFFFFFFF0u), 0);
    /* BD143: lea edx, [esp + 0x68] */
    edx = (esp + 0x68u);
    /* BD147: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BD148: push 0x406cd0 */
    esp -= 4;
    P_U32(esp, 0) = 0x406CD0u;
    /* BD14D: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* BD151: movss dword ptr [esp + 0x58], xmm0 */
    P_U32((esp + 0x58u), 0) = xm0.u[0];
    /* BD157: movss xmm0, dword ptr [esp + 0x30] */
    xm0.u[0] = P_U32((esp + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BD15D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BD15E: lea edi, [esp + 0x5c] */
    edi = (esp + 0x5Cu);
    /* BD162: movss dword ptr [esp + 0x60], xmm0 */
    P_U32((esp + 0x60u), 0) = xm0.u[0];
    /* BD168: call 0xf9720 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_000F9720)(ebx, esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* BD16D: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* BD170: jmp 0xbd22e */
    goto L_BD22E;
L_BD175: ;
    /* BD175: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* BD179: cmp byte ptr [edx], 0 */
    (void)lf_sub(&fl, U8((edx), 0), 0x0u, 0xFFu, 0x80u);
    /* BD17C: mov ecx, edi */
    ecx = edi;
    /* BD17E: mov eax, esi */
    eax = esi;
    /* BD180: je 0xbd1ab */
    if (CC_E(fl)) goto L_BD1AB;
    /* BD182: call 0xf95d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_000F95D0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* BD187: cvtsi2ss xmm0, dword ptr [eax + 0x3c] */
    xm0.f[0] = (float)(int32_t)U32((eax + 0x3Cu), 0);
    /* BD18C: cvtsi2ss xmm1, dword ptr [eax + 0x38] */
    xm1.f[0] = (float)(int32_t)U32((eax + 0x38u), 0);
    /* BD191: mulss xmm0, dword ptr [0x3b1ba8] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1BA8u, 0);
    /* BD199: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* BD19D: movaps xmm1, xmmword ptr [0x557d50] */
    lf_load_ps(&xm1, 0x00557D50u);
    /* BD1A4: movaps xmmword ptr [esp + 0x70], xmm1 */
    lf_store_ps((esp + 0x70u), &xm1);
    /* BD1A9: jmp 0xbd1ee */
    goto L_BD1EE;
L_BD1AB: ;
    /* BD1AB: call 0xf95d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_000F95D0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* BD1B0: cvtsi2ss xmm0, dword ptr [eax + 0x3c] */
    xm0.f[0] = (float)(int32_t)U32((eax + 0x3Cu), 0);
    /* BD1B5: cvtsi2ss xmm1, dword ptr [eax + 0x38] */
    xm1.f[0] = (float)(int32_t)U32((eax + 0x38u), 0);
    /* BD1BA: mulss xmm0, dword ptr [0x3b1ba8] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1BA8u, 0);
    /* BD1C2: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* BD1C6: movss xmm1, dword ptr [0x384e20] */
    xm1.u[0] = U32(0x00384E20u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* BD1CE: movss dword ptr [esp + 0x70], xmm1 */
    P_U32((esp + 0x70u), 0) = xm1.u[0];
    /* BD1D4: movss dword ptr [esp + 0x74], xmm1 */
    P_U32((esp + 0x74u), 0) = xm1.u[0];
    /* BD1DA: movss dword ptr [esp + 0x78], xmm1 */
    P_U32((esp + 0x78u), 0) = xm1.u[0];
    /* BD1E0: movss xmm1, dword ptr [0x3b2368] */
    xm1.u[0] = U32(0x003B2368u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* BD1E8: movss dword ptr [esp + 0x7c], xmm1 */
    P_U32((esp + 0x7Cu), 0) = xm1.u[0];
L_BD1EE: ;
    /* BD1EE: movss xmm1, dword ptr [0x3b1ba8] */
    xm1.u[0] = U32(0x003B1BA8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* BD1F6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* BD1F8: lea eax, [esp + 0x74] */
    eax = (esp + 0x74u);
    /* BD1FC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BD1FD: mov edx, esi */
    edx = esi;
    /* BD1FF: lea eax, [esp + 0x60] */
    eax = (esp + 0x60u);
    /* BD203: mov ecx, ebx */
    ecx = ebx;
    /* BD205: movss dword ptr [esp + 0x58], xmm1 */
    P_U32((esp + 0x58u), 0) = xm1.u[0];
    /* BD20B: movss dword ptr [esp + 0x5c], xmm0 */
    P_U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* BD211: call 0xbe130 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u_u)fn_000BE130)(eax, ecx, edx);      /* EAXT: fn_000BE130 no escribe EAX en x86 (17-nov) */
    /* BD216: mov ecx, dword ptr [esp + 0x44] */
    ecx = P_U32((esp + 0x44u), 0);
    /* BD21A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BD21B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BD21C: mov eax, esi */
    eax = esi;
    /* BD21E: mov ecx, edi */
    ecx = edi;
    /* BD220: lea esi, [esp + 0x60] */
    esi = (esp + 0x60u);
    /* BD224: mov edi, 0x406cd0 */
    edi = 0x406CD0u;
    /* BD229: call 0xf9640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_000F9640)(eax, ecx, esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
L_BD22E: ;
    /* BD22E: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* BD232: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* BD236: mov esi, dword ptr [esp + 0x28] */
    esi = P_U32((esp + 0x28u), 0);
    /* BD23A: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BD23B: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BD23E: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* BD242: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* BD246: mov edx, 4 */
    edx = 0x4u;
    /* BD24B: mov edi, eax */
    edi = eax;
L_BD24D: ;
    /* BD24D: add dword ptr [esp + 0x1c], 0xc */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(lf_add(&fl, P_U32((esp + 0x1Cu), 0), 0xCu, 0xFFFFFFFFu, 0x80000000u));
    /* BD252: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* BD256: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BD257: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BD258: mov dword ptr [esp + 0x28], esi */
    P_U32((esp + 0x28u), 0) = (uint32_t)(esi);
    /* BD25C: mov dword ptr [esp + 0x34], eax */
    P_U32((esp + 0x34u), 0) = (uint32_t)(eax);
    /* BD260: jne 0xbcfb0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_BCFB0; }
    /* BD266: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* BD268: jge 0xbd281 */
    if (CC_GE(fl)) goto L_BD281;
    /* BD26A: mov eax, edx */
    eax = edx;
    /* BD26C: lea ebx, [ebx + ecx*4 + 0x1fc] */
    ebx = (ebx + ecx * 4 + 0x1FCu);
    /* BD273: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* BD275: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_BD277: ;
    /* BD277: mov dword ptr [ebx - 0x10], ecx */
    U32((ebx + 0xFFFFFFF0u), 0) = (uint32_t)(ecx);
    /* BD27A: mov dword ptr [ebx], ecx */
    U32((ebx), 0) = (uint32_t)(ecx);
    /* BD27C: add ebx, edx */
    ebx = lf_add(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* BD27E: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BD27F: jne 0xbd277 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_BD277; }
L_BD281: ;
    /* BD281: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* BD282: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* BD283: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* BD284: mov esp, ebp */
    esp = ebp;
    /* BD286: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* BD287: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
