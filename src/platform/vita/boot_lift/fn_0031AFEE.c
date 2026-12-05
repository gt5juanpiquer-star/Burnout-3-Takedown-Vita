/* 0x0031AFEE — elevado automáticamente de 402 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D43B4(void);
extern void fn_0031B9F6(void);
extern void fn_0031C104(void);
extern void fn_00326D50(void);
extern void fn_0032C012(void);
extern void fn_0032C14D(void);
extern void fn_0033BE57(void);
extern void fn_0033BEBC(void);
extern void fn_0033BF79(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_v)(void);

uint32_t fn_0031AFEE(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7606);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(704), esp;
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
    esp = lf_base + 704 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_31AFEE: ;
    /* 31AFEE: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31AFEF: mov ebp, esp */
    ebp = esp;
    /* 31AFF1: sub esp, 0x1ec */
    esp = lf_sub(&fl, esp, 0x1ECu, 0xFFFFFFFFu, 0x80000000u);
    /* 31AFF7: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 31AFFA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31AFFB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31AFFC: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 31AFFE: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 31B000: mov ebx, ecx */
    ebx = ecx;
    /* 31B002: je 0x31b00d */
    if (CC_E(fl)) goto L_31B00D;
    /* 31B004: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 31B006: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 31B008: je 0x31b00d */
    if (CC_E(fl)) goto L_31B00D;
    /* 31B00A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B00B: jmp 0x31b012 */
    goto L_31B012;
L_31B00D: ;
    /* 31B00D: push 0x20000 */
    esp -= 4;
    P_U32(esp, 0) = 0x20000u;
L_31B012: ;
    /* 31B012: push 0x1000 */
    esp -= 4;
    P_U32(esp, 0) = 0x1000u;
    /* 31B017: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B018: call 0x1d43b4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D43B4)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 31B01D: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 31B01F: mov dword ptr [ebx + 0x98], eax */
    U32((ebx + 0x98u), 0) = (uint32_t)(eax);
    /* 31B025: jne 0x31b031 */
    if (CC_NE(fl)) goto L_31B031;
    /* 31B027: mov eax, 0x8007000e */
    eax = 0x8007000Eu;
    /* 31B02C: jmp 0x31b17a */
    goto L_31B17A;
L_31B031: ;
    /* 31B031: mov eax, dword ptr [0x10118] */
    eax = U32(0x00010118u, 0);
    /* 31B036: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 31B039: mov dword ptr [ebx + 4], ecx */
    U32((ebx + 0x4u), 0) = (uint32_t)(ecx);
    /* 31B03C: mov ecx, dword ptr [eax + 0xac] */
    ecx = U32((eax + 0xACu), 0);
    /* 31B042: mov dword ptr [ebx + 8], ecx */
    U32((ebx + 0x8u), 0) = (uint32_t)(ecx);
    /* 31B045: mov ecx, dword ptr [eax + 0xa0] */
    ecx = U32((eax + 0xA0u), 0);
    /* 31B04B: mov dword ptr [ebx + 0xc], ecx */
    U32((ebx + 0xCu), 0) = (uint32_t)(ecx);
    /* 31B04E: mov eax, dword ptr [eax + 0x1d4] */
    eax = U32((eax + 0x1D4u), 0);
    /* 31B054: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 31B056: je 0x31b05b */
    if (CC_E(fl)) goto L_31B05B;
    /* 31B058: mov dword ptr [ebx + 0x1c], eax */
    U32((ebx + 0x1Cu), 0) = (uint32_t)(eax);
L_31B05B: ;
    /* 31B05B: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 31B05E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B05F: lea edi, [ebx + 0x10] */
    edi = (ebx + 0x10u);
    /* 31B062: mov esi, 0x772ed8 */
    esi = 0x772ED8u;
    /* 31B067: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 31B068: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 31B069: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 31B06A: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 31B06C: mov dword ptr [ebx + 0x1850], eax */
    U32((ebx + 0x1850u), 0) = (uint32_t)(eax);
    /* 31B072: mov dword ptr [ebx + 0x1854], esi */
    U32((ebx + 0x1854u), 0) = (uint32_t)(esi);
    /* 31B078: mov dword ptr [ebx + 0x1858], eax */
    U32((ebx + 0x1858u), 0) = (uint32_t)(eax);
    /* 31B07E: mov dword ptr [ebx + 0x185c], esi */
    U32((ebx + 0x185Cu), 0) = (uint32_t)(esi);
    /* 31B084: lea edi, [ebx + 0x5ec] */
    edi = (ebx + 0x5ECu);
L_31B08A: ;
    /* 31B08A: lea eax, [ebx + 0x1c] */
    eax = (ebx + 0x1Cu);
    /* 31B08D: cmp byte ptr [eax], 0 */
    (void)lf_sub(&fl, U8((eax), 0), 0x0u, 0xFFu, 0x80u);
    /* 31B090: mov ecx, 0x383480 */
    ecx = 0x383480u;
    /* 31B095: je 0x31b09c */
    if (CC_E(fl)) goto L_31B09C;
    /* 31B097: mov ecx, 0x772ed4 */
    ecx = 0x772ED4u;
L_31B09C: ;
    /* 31B09C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B09D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B09E: push dword ptr [esi + 0x3c47dc] */
    { uint32_t lf_v = U32((esi + 0x3C47DCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B0A4: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 31B0A6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B0A7: call 0x32c14d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0032C14D)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 31B0AC: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 31B0AF: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 31B0B2: add edi, 0x44 */
    edi = lf_add(&fl, edi, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 31B0B5: cmp esi, 0xc */
    (void)lf_sub(&fl, esi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 31B0B8: jb 0x31b08a */
    if (CC_B(fl)) { XB_PUNTO(); goto L_31B08A; }
    /* 31B0BA: call 0x33be57 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0033BE57)();
    /* 31B0BF: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31B0C2: mov dword ptr [ebx + 0x94], eax */
    U32((ebx + 0x94u), 0) = (uint32_t)(eax);
    /* 31B0C8: jne 0x31b0d4 */
    if (CC_NE(fl)) goto L_31B0D4;
    /* 31B0CA: mov eax, 0x80004005 */
    eax = 0x80004005u;
    /* 31B0CF: jmp 0x31b179 */
    goto L_31B179;
L_31B0D4: ;
    /* 31B0D4: lea eax, [ebx + 0x728] */
    eax = (ebx + 0x728u);
    /* 31B0DA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B0DB: lea eax, [ebx + 0x724] */
    eax = (ebx + 0x724u);
    /* 31B0E1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B0E2: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 31B0E4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B0E5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B0E6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B0E7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B0E8: mov ecx, ebx */
    ecx = ebx;
    /* 31B0EA: call 0x32c012 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0032C012)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 31B0EF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31B0F1: jge 0x31b0fc */
    if (CC_GE(fl)) goto L_31B0FC;
    /* 31B0F3: mov ecx, ebx */
    ecx = ebx;
    /* 31B0F5: call 0x31c104 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0031C104)(ecx);
    /* 31B0FA: jmp 0x31b106 */
    goto L_31B106;
L_31B0FC: ;
    /* 31B0FC: mov dword ptr [ebx + 0x72c], 1 */
    U32((ebx + 0x72Cu), 0) = (uint32_t)(0x1u);
L_31B106: ;
    /* 31B106: cmp dword ptr [ebx + 0x1c], 0x56525347 */
    (void)lf_sub(&fl, U32((ebx + 0x1Cu), 0), 0x56525347u, 0xFFFFFFFFu, 0x80000000u);
    /* 31B10D: jne 0x31b114 */
    if (CC_NE(fl)) goto L_31B114;
    /* 31B10F: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 31B111: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 31B112: jmp 0x31b116 */
    goto L_31B116;
L_31B114: ;
    /* 31B114: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_31B116: ;
    /* 31B116: mov ecx, dword ptr [ebx + 0x94] */
    ecx = U32((ebx + 0x94u), 0);
    /* 31B11C: push 0x1ec */
    esp -= 4;
    P_U32(esp, 0) = 0x1ECu;
    /* 31B121: lea edx, [ebp - 0x1ec] */
    edx = (ebp + 0xFFFFFE14u);
    /* 31B127: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B128: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31B129: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B12A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B12B: call 0x33bf79 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0033BF79)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 31B130: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31B132: je 0x31b15d */
    if (CC_E(fl)) goto L_31B15D;
    /* 31B134: push 0x1c */
    esp -= 4;
    P_U32(esp, 0) = 0x1Cu;
    /* 31B136: lea eax, [ebx + 0x24] */
    eax = (ebx + 0x24u);
    /* 31B139: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 31B13A: mov edi, eax */
    edi = eax;
    /* 31B13C: lea esi, [ebp - 0x1ec] */
    esi = (ebp + 0xFFFFFE14u);
    /* 31B142: push 0x772ec8 */
    esp -= 4;
    P_U32(esp, 0) = 0x772EC8u;
    /* 31B147: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 31B149: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B14A: mov ecx, ebx */
    ecx = ebx;
    /* 31B14C: call 0x31b9f6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B9F6)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 31B151: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31B153: jne 0x31b15d */
    if (CC_NE(fl)) goto L_31B15D;
    /* 31B155: push 0x1b */
    esp -= 4;
    P_U32(esp, 0) = 0x1Bu;
    /* 31B157: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 31B158: lea edi, [ebx + 0x24] */
    edi = (ebx + 0x24u);
    /* 31B15B: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
L_31B15D: ;
    /* 31B15D: lea eax, [ebx + 0xa0] */
    eax = (ebx + 0xA0u);
    /* 31B163: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B164: call 0x326d50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00326D50)(P_U32(esp, 0));
    esp += 4;
    /* 31B169: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B16A: mov ecx, ebx */
    ecx = ebx;
    /* 31B16C: call 0x33bebc */
    xb_pila_sp = esp - 16;
    ((lfs_void_v)fn_0033BEBC)();
    /* 31B171: mov dword ptr [ebx], 1 */
    U32((ebx), 0) = (uint32_t)(0x1u);
    /* 31B177: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_31B179: ;
    /* 31B179: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_31B17A: ;
    /* 31B17A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 31B17B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 31B17C: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 31B17D: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
