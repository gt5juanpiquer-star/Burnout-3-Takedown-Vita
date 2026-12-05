/* 0x001FB220 — elevado automáticamente de 259 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001FA110(void);
extern void fn_001FF150(void);
extern void fn_001FF240(void);
extern void fn_00204F10(void);
extern void fn_00204F40(void);
extern void fn_00204F60(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001FB220(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(5097);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_1FB220: ;
    /* 1FB220: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1FB223: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FB224: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FB225: mov ebp, dword ptr [esp + 0x28] */
    ebp = P_U32((esp + 0x28u), 0);
    /* 1FB229: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1FB22C: mov eax, dword ptr [eax + 0x14] */
    eax = U32((eax + 0x14u), 0);
    /* 1FB22F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FB230: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FB231: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FB233: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FB235: lea esi, [ebp + 0x10] */
    esi = (ebp + 0x10u);
    /* 1FB238: lea ebx, [ebp + 0x2c] */
    ebx = (ebp + 0x2Cu);
    /* 1FB23B: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 1FB23F: je 0x1fb2c0 */
    if (CC_E(fl)) goto L_1FB2C0;
    /* 1FB241: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FB242: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FB243: call 0x1fa110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FA110)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1FB248: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FB24B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FB24D: jne 0x1fb2ce */
    if (CC_NE(fl)) goto L_1FB2CE;
    /* 1FB24F: mov ecx, 7 */
    ecx = 0x7u;
    /* 1FB254: lea edi, [esp + 0x10] */
    edi = (esp + 0x10u);
    /* 1FB258: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1FB25A: mov ecx, dword ptr [esp + 0x34] */
    ecx = P_U32((esp + 0x34u), 0);
    /* 1FB25E: mov edi, dword ptr [esp + 0x38] */
    edi = P_U32((esp + 0x38u), 0);
    /* 1FB262: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FB263: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FB264: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 1FB268: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FB269: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FB26A: call 0x204f10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00204F10)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1FB26F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FB270: mov esi, eax */
    esi = eax;
    /* 1FB272: mov eax, dword ptr [esp + 0x50] */
    eax = P_U32((esp + 0x50u), 0);
    /* 1FB276: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* 1FB27A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FB27B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FB27C: mov dword ptr [esp + 0x34], eax */
    P_U32((esp + 0x34u), 0) = (uint32_t)(eax);
    /* 1FB280: call 0x204f40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00204F40)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1FB285: push 0x30806 */
    esp -= 4;
    P_U32(esp, 0) = 0x30806u;
    /* 1FB28A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FB28B: mov dword ptr [esp + 0x60], eax */
    P_U32((esp + 0x60u), 0) = (uint32_t)(eax);
    /* 1FB28F: call 0x1ff150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FF150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1FB294: mov edi, eax */
    edi = eax;
    /* 1FB296: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FB299: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FB29B: je 0x1fb2c0 */
    if (CC_E(fl)) goto L_1FB2C0;
    /* 1FB29D: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* 1FB2A1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FB2A2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FB2A3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1FB2A5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FB2A6: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 1FB2AA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FB2AB: call 0x204f60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00204F60)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 1FB2B0: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FB2B3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FB2B5: jne 0x1fb2ca */
    if (CC_NE(fl)) goto L_1FB2CA;
    /* 1FB2B7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FB2B8: call 0x1ff240 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001FF240)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 1FB2BD: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1FB2C0: ;
    /* 1FB2C0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FB2C1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FB2C2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1FB2C3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FB2C5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1FB2C6: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1FB2C9: ret  */
    goto Lret;
L_1FB2CA: ;
    /* 1FB2CA: mov ecx, edi */
    ecx = edi;
    /* 1FB2CC: jmp 0x1fb2d6 */
    goto L_1FB2D6;
L_1FB2CE: ;
    /* 1FB2CE: mov esi, dword ptr [esp + 0x34] */
    esi = P_U32((esp + 0x34u), 0);
    /* 1FB2D2: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
L_1FB2D6: ;
    /* 1FB2D6: mov eax, dword ptr [esp + 0x3c] */
    eax = P_U32((esp + 0x3Cu), 0);
    /* 1FB2DA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FB2DB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FB2DC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FB2DD: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FB2DE: mov dword ptr [0x41bb54], ebp */
    U32(0x0041BB54u, 0) = (uint32_t)(ebp);
    /* 1FB2E4: mov dword ptr [0x41bb58], esi */
    U32(0x0041BB58u, 0) = (uint32_t)(esi);
    /* 1FB2EA: call dword ptr [esp + 0x40] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn4, P_U32((esp + 0x40u), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1FB2EE: mov esi, eax */
    esi = eax;
    /* 1FB2F0: mov ecx, dword ptr [esi + 0x54] */
    ecx = U32((esi + 0x54u), 0);
    /* 1FB2F3: or ecx, 0x10 */
    ecx = lf_logic(&fl, ecx | 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FB2F6: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FB2F9: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FB2FB: mov dword ptr [esi + 0x54], ecx */
    U32((esi + 0x54u), 0) = (uint32_t)(ecx);
    /* 1FB2FE: je 0x1fb319 */
    if (CC_E(fl)) goto L_1FB319;
L_1FB300: ;
    /* 1FB300: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 1FB303: mov eax, dword ptr [ecx + 0x1c] */
    eax = U32((ecx + 0x1Cu), 0);
    /* 1FB306: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FB308: je 0x1fb310 */
    if (CC_E(fl)) goto L_1FB310;
    /* 1FB30A: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, eax)();
    /* 1FB30C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FB30E: jne 0x1fb300 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1FB300; }
L_1FB310: ;
    /* 1FB310: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FB311: call 0x1ff240 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001FF240)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 1FB316: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1FB319: ;
    /* 1FB319: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FB31A: mov eax, esi */
    eax = esi;
    /* 1FB31C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FB31D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1FB31E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1FB31F: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1FB322: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
