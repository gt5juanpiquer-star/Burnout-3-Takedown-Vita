/* 0x0031CBCD — elevado automáticamente de 661 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D25F8(void);
extern void fn_001D73E4(void);
extern void fn_001D73EA(void);
extern void fn_0024D926(void);
extern void fn_0024D92C(void);
extern void fn_0031B2AE(void);
extern void fn_0032CFE7(void);
extern void fn_0032EC21(void);
extern void fn_003396CE(void);
extern void fn_003397C6(void);
extern void fn_00339C64(void);
extern void fn_0033BF39(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0031CBCD(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7644);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(2288), esp;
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
    esp = lf_base + 2288 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_31CBCD: ;
    /* 31CBCD: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CBCE: lea ebp, [esp - 0x74] */
    ebp = (esp + 0xFFFFFF8Cu);
    /* 31CBD2: sub esp, 0x7c0 */
    esp = lf_sub(&fl, esp, 0x7C0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31CBD8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CBD9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CBDA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CBDB: lea eax, [ebp + 0x10] */
    eax = (ebp + 0x10u);
    /* 31CBDE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CBDF: mov ebx, ecx */
    ebx = ecx;
    /* 31CBE1: mov dword ptr [ebp + 0x70], 0x5c0 */
    U32((ebp + 0x70u), 0) = (uint32_t)(0x5C0u);
    /* 31CBE8: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 31CBEA: call 0x31b2ae */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0031B2AE)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32)); esp += 4;
    /* 31CBEF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31CBF1: jge 0x31cbf4 */
    if (CC_GE(fl)) goto L_31CBF4;
    /* 31CBF3: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_31CBF4: ;
    /* 31CBF4: mov eax, dword ptr [0x36bc70] */
    eax = U32(0x0036BC70u, 0);
    /* 31CBF9: test byte ptr [eax], 2 */
    (void)lf_logic(&fl, U8((eax), 0) & 0x2u, 0xFFu, 0x80u);
    /* 31CBFC: je 0x31cc01 */
    if (CC_E(fl)) goto L_31CC01;
    /* 31CBFE: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 31CC00: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_31CC01: ;
    /* 31CC01: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 31CC03: jne 0x31ccf3 */
    if (CC_NE(fl)) goto L_31CCF3;
    /* 31CC09: mov esi, dword ptr [0x36bb6c] */
    esi = U32(0x0036BB6Cu, 0);
    /* 31CC0F: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 31CC11: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 31CC12: mov edi, 0x773070 */
    edi = 0x773070u;
    /* 31CC17: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31CC19: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U32(esi, 0), U32(edi, 0), 0xFFFFFFFFu, 0x80000000u); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; if (!fl.zf) break; }
    /* 31CC1B: je 0x31ccf3 */
    if (CC_E(fl)) goto L_31CCF3;
    /* 31CC21: lea eax, [ebp + 0x60] */
    eax = (ebp + 0x60u);
    /* 31CC24: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CC25: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 31CC27: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 31CC28: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CC29: lea eax, [ebp + 0x24] */
    eax = (ebp + 0x24u);
    /* 31CC2C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CC2D: lea eax, [ebp + 0x64] */
    eax = (ebp + 0x64u);
    /* 31CC30: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CC31: push 0x102 */
    esp -= 4;
    P_U32(esp, 0) = 0x102u;
    /* 31CC36: call 0x1d73e4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001D73E4)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 31CC3B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31CC3D: jne 0x31ccf3 */
    if (CC_NE(fl)) goto L_31CCF3;
    /* 31CC43: lea eax, [ebp + 0x3c] */
    eax = (ebp + 0x3Cu);
    /* 31CC46: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CC47: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 31CC49: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 31CC4B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CC4C: push dword ptr [0x36bb6c] */
    { uint32_t lf_v = U32(0x0036BB6Cu, 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CC52: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CC53: push 0x773018 */
    esp -= 4;
    P_U32(esp, 0) = 0x773018u;
    /* 31CC58: call 0x1d73ea */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001D73EA)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 31CC5D: lea eax, [ebp + 0x3c] */
    eax = (ebp + 0x3Cu);
    /* 31CC60: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CC61: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 31CC63: lea eax, [ebp - 0x18c] */
    eax = (ebp + 0xFFFFFE74u);
    /* 31CC69: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CC6A: call 0x24d92c */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_0024D92C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;   /* (20-nov) stdcall de 3 argumentos (antes kernel_argc daba otro número: Xc* desplazados en la tabla) */
    /* 31CC6F: lea eax, [ebp + 0x24] */
    eax = (ebp + 0x24u);
    /* 31CC72: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CC73: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CC74: lea eax, [ebp - 0x18c] */
    eax = (ebp + 0xFFFFFE74u);
    /* 31CC7A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CC7B: call 0x24d926 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_0024D926)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;   /* (20-nov) stdcall de 3 argumentos (antes kernel_argc daba otro número: Xc* desplazados en la tabla) */
L_31CC80: ;
    /* 31CC80: push 0x1c */
    esp -= 4;
    P_U32(esp, 0) = 0x1Cu;
    /* 31CC82: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31CC84: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 31CC85: lea edi, [ebp - 0x88] */
    edi = (ebp + 0xFFFFFF78u);
    /* 31CC8B: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 31CC8D: lea esi, [ebp + 0x10] */
    esi = (ebp + 0x10u);
    /* 31CC90: lea edi, [ebp - 0x7c] */
    edi = (ebp + 0xFFFFFF84u);
    /* 31CC93: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 31CC94: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 31CC95: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 31CC96: lea esi, [ebp + 0x24] */
    esi = (ebp + 0x24u);
    /* 31CC99: lea edi, [ebp - 0x38] */
    edi = (ebp + 0xFFFFFFC8u);
    /* 31CC9C: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 31CC9D: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 31CC9E: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 31CC9F: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 31CCA0: mov esi, 0x773060 */
    esi = 0x773060u;
    /* 31CCA5: lea edi, [ebp - 0x50] */
    edi = (ebp + 0xFFFFFFB0u);
    /* 31CCA8: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 31CCA9: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 31CCAA: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 31CCAB: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
    /* 31CCAD: mov esi, dword ptr [ebp + 0x7c] */
    esi = U32((ebp + 0x7Cu), 0);
    /* 31CCB0: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31CCB2: cmp dword ptr [esi + 0x664], edi */
    (void)lf_sub(&fl, U32((esi + 0x664u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31CCB8: jne 0x31cd6b */
    if (CC_NE(fl)) goto L_31CD6B;
    /* 31CCBE: push 0x2014 */
    esp -= 4;
    P_U32(esp, 0) = 0x2014u;
    /* 31CCC3: push 0x568 */
    esp -= 4;
    P_U32(esp, 0) = 0x568u;
    /* 31CCC8: mov ecx, ebx */
    ecx = ebx;
    /* 31CCCA: call 0x32cfe7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0032CFE7)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 31CCCF: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31CCD1: mov dword ptr [esi + 0x664], eax */
    U32((esi + 0x664u), 0) = (uint32_t)(eax);
    /* 31CCD7: jne 0x31cd6b */
    if (CC_NE(fl)) goto L_31CD6B;
L_31CCDD: ;
    /* 31CCDD: mov ebx, dword ptr [ebx + 0xc4] */
    ebx = U32((ebx + 0xC4u), 0);
    /* 31CCE3: or dword ptr [ebx + 0x30], 8 */
    U32((ebx + 0x30u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0x30u), 0) | 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 31CCE7: mov dword ptr [ebp + 0x7c], 0x80150008 */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(0x80150008u);
    /* 31CCEE: jmp 0x31ce55 */
    goto L_31CE55;
L_31CCF3: ;
    /* 31CCF3: mov eax, dword ptr [0x10118] */
    eax = U32(0x00010118u, 0);
    /* 31CCF8: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 31CCFA: cmp dword ptr [eax + 0x1d4], esi */
    (void)lf_sub(&fl, U32((eax + 0x1D4u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 31CD00: je 0x31cd55 */
    if (CC_E(fl)) goto L_31CD55;
    /* 31CD02: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* 31CD05: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CD06: call 0x3396ce */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_003396CE)();
    /* 31CD0B: lea eax, [ebp + 0x3c] */
    eax = (ebp + 0x3Cu);
    /* 31CD0E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CD0F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CD10: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CD11: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 31CD13: lea eax, [ebp - 0xe] */
    eax = (ebp + 0xFFFFFFF2u);
    /* 31CD16: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CD17: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 31CD19: lea eax, [ebx + 0x10] */
    eax = (ebx + 0x10u);
    /* 31CD1C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CD1D: call 0x1d73ea */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001D73EA)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 31CD22: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_31CD24: ;
    /* 31CD24: movzx eax, byte ptr [ebp + ecx + 0x3c] */
    eax = U8((ebp + ecx + 0x3Cu), 0);
    /* 31CD29: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 31CD2B: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 31CD2C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 31CD2D: idiv esi */
    { int32_t lf_d = (int32_t)esi; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 31CD2F: add dl, 0x30 */
    SET_LO8(edx, lf_add(&fl, LO8(edx), 0x30u, 0xFFu, 0x80u));
    /* 31CD32: mov byte ptr [ebp + ecx + 0x10], dl */
    U8((ebp + ecx + 0x10u), 0) = (uint8_t)(LO8(edx));
    /* 31CD36: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31CD37: cmp ecx, 0xc */
    (void)lf_sub(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 31CD3A: jb 0x31cd24 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_31CD24; }
    /* 31CD3C: mov byte ptr [ebp + 0x19], 0x39 */
    U8((ebp + 0x19u), 0) = (uint8_t)(0x39u);
    /* 31CD40: mov byte ptr [ebp + 0x18], 0x39 */
    U8((ebp + 0x18u), 0) = (uint8_t)(0x39u);
    /* 31CD44: mov esi, 0x77304c */
    esi = 0x77304Cu;
    /* 31CD49: lea edi, [ebp + 0x24] */
    edi = (ebp + 0x24u);
    /* 31CD4C: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 31CD4D: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 31CD4E: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 31CD4F: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 31CD50: jmp 0x31cc80 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_31CC80; }
L_31CD55: ;
    /* 31CD55: mov ebx, dword ptr [ebx + 0xc4] */
    ebx = U32((ebx + 0xC4u), 0);
    /* 31CD5B: or dword ptr [ebx + 0x30], 2 */
    U32((ebx + 0x30u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0x30u), 0) | 0x2u, 0xFFFFFFFFu, 0x80000000u));
    /* 31CD5F: mov dword ptr [ebp + 0x7c], 0x80151905 */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(0x80151905u);
    /* 31CD66: jmp 0x31ce55 */
    goto L_31CE55;
L_31CD6B: ;
    /* 31CD6B: push dword ptr [esi + 0x664] */
    { uint32_t lf_v = U32((esi + 0x664u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CD71: lea eax, [ebp + 0x70] */
    eax = (ebp + 0x70u);
    /* 31CD74: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CD75: lea eax, [ebp - 0x74c] */
    eax = (ebp + 0xFFFFF8B4u);
    /* 31CD7B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CD7C: lea eax, [ebp - 0x88] */
    eax = (ebp + 0xFFFFFF78u);
    /* 31CD82: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CD83: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CD84: mov ecx, ebx */
    ecx = ebx;
    /* 31CD86: call 0x32ec21 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0032EC21)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16)); esp += 20;
    /* 31CD8B: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31CD8D: mov dword ptr [ebp + 0x7c], eax */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(eax);
    /* 31CD90: jl 0x31ccdd */
    if (CC_L(fl)) { XB_PUNTO(); goto L_31CCDD; }
    /* 31CD96: mov ecx, dword ptr [esi + 0x4c] */
    ecx = U32((esi + 0x4Cu), 0);
    /* 31CD99: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 31CD9C: mov word ptr [ebp + 0x50], 2 */
    U16((ebp + 0x50u), 0) = (uint16_t)(0x2u);
    /* 31CDA2: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 31CDA4: div dword ptr [ecx + 4] */
    { uint32_t lf_d = U32((ecx + 0x4u), 0); if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 31CDA7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CDA8: mov eax, dword ptr [ecx + edx*4 + 8] */
    eax = U32((ecx + edx * 4 + 0x8u), 0);
    /* 31CDAC: mov dword ptr [ebp + 0x54], eax */
    U32((ebp + 0x54u), 0) = (uint32_t)(eax);
    /* 31CDAF: mov eax, dword ptr [ebp + 0x70] */
    eax = U32((ebp + 0x70u), 0);
    /* 31CDB2: lea ecx, [esi + 0x50] */
    ecx = (esi + 0x50u);
    /* 31CDB5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CDB6: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 31CDB8: mov dword ptr [ebp + 0x68], eax */
    U32((ebp + 0x68u), 0) = (uint32_t)(eax);
    /* 31CDBB: lea ecx, [ebp + 0x50] */
    ecx = (ebp + 0x50u);
    /* 31CDBE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CDBF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CDC0: lea eax, [ebp - 0x74c] */
    eax = (ebp + 0xFFFFF8B4u);
    /* 31CDC6: mov dword ptr [ebp + 0x6c], eax */
    U32((ebp + 0x6Cu), 0) = (uint32_t)(eax);
    /* 31CDC9: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 31CDCC: lea ecx, [ebp + 0x70] */
    ecx = (ebp + 0x70u);
    /* 31CDCF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CDD0: mov dword ptr [esi + 0x60], eax */
    U32((esi + 0x60u), 0) = (uint32_t)(eax);
    /* 31CDD3: mov eax, dword ptr [ebx + 0xc4] */
    eax = U32((ebx + 0xC4u), 0);
    /* 31CDD9: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 31CDDB: lea ecx, [ebp + 0x68] */
    ecx = (ebp + 0x68u);
    /* 31CDDE: mov word ptr [ebp + 0x52], 0x5800 */
    U16((ebp + 0x52u), 0) = (uint16_t)(0x5800u);
    /* 31CDE4: mov eax, dword ptr [eax + 0x4c] */
    eax = U32((eax + 0x4Cu), 0);
    /* 31CDE7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CDE8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CDE9: call 0x3397c6 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_003397C6)(ebx, esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)); esp += 36;
    /* 31CDEE: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31CDF1: mov eax, dword ptr [ebx + 0xc4] */
    eax = U32((ebx + 0xC4u), 0);
    /* 31CDF7: mov ecx, dword ptr [eax + 0x30] */
    ecx = U32((eax + 0x30u), 0);
    /* 31CDFA: jne 0x31ce22 */
    if (CC_NE(fl)) goto L_31CE22;
    /* 31CDFC: and ecx, 0xfffffe7f */
    ecx = lf_logic(&fl, ecx & 0xFFFFFE7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 31CE02: or ecx, 0x200 */
    ecx = lf_logic(&fl, ecx | 0x200u, 0xFFFFFFFFu, 0x80000000u);
    /* 31CE08: mov dword ptr [eax + 0x30], ecx */
    U32((eax + 0x30u), 0) = (uint32_t)(ecx);
    /* 31CE0B: call 0x339c64 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00339C64)();
    /* 31CE10: mov ecx, dword ptr [ebx + 0xc4] */
    ecx = U32((ebx + 0xC4u), 0);
    /* 31CE16: mov dword ptr [ecx + 0x34], eax */
    U32((ecx + 0x34u), 0) = (uint32_t)(eax);
    /* 31CE19: mov dword ptr [ebp + 0x7c], 0x80151906 */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(0x80151906u);
    /* 31CE20: jmp 0x31ce55 */
    goto L_31CE55;
L_31CE22: ;
    /* 31CE22: and ecx, 0xfffffcff */
    ecx = lf_logic(&fl, ecx & 0xFFFFFCFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31CE28: or ecx, 0x80 */
    ecx = lf_logic(&fl, ecx | 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 31CE2E: mov dword ptr [eax + 0x30], ecx */
    U32((eax + 0x30u), 0) = (uint32_t)(ecx);
    /* 31CE31: mov edi, dword ptr [esi + 0x18] */
    edi = U32((esi + 0x18u), 0);
    /* 31CE34: lea edi, [edi*4 + 0x3c4868] */
    edi = (edi * 4 + 0x3C4868u);
    /* 31CE3B: call 0x1d25f8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D25F8)();
    /* 31CE40: add eax, dword ptr [edi] */
    eax = lf_add(&fl, eax, U32((edi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31CE42: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 31CE45: mov dword ptr [esi - 4], eax */
    U32((esi + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 31CE48: push dword ptr [edi] */
    { uint32_t lf_v = U32((edi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CE4A: mov ecx, ebx */
    ecx = ebx;
    /* 31CE4C: push dword ptr [esi - 0x18] */
    { uint32_t lf_v = U32((esi + 0xFFFFFFE8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CE4F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CE50: call 0x33bf39 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0033BF39)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
L_31CE55: ;
    /* 31CE55: mov eax, dword ptr [ebp + 0x7c] */
    eax = U32((ebp + 0x7Cu), 0);
    /* 31CE58: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 31CE59: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 31CE5A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 31CE5B: add ebp, 0x74 */
    ebp = lf_add(&fl, ebp, 0x74u, 0xFFFFFFFFu, 0x80000000u);
    /* 31CE5E: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 31CE5F: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
