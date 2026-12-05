/* 0x000676A0 — elevado automáticamente de 353 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfv1)(uint32_t);
extern void fn_000147A0(void);
extern void fn_00027110(void);
extern void fn_00062040(void);
extern void fn_00082BE0(void);
extern void fn_000832B0(void);
extern void fn_0018E3F0(void);
extern void fn_001B5B40(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000676A0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1758);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_676A0: ;
    /* 676A0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 676A1: mov ebp, esp */
    ebp = esp;
    /* 676A3: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 676A6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 676A7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 676A8: add ecx, -6 */
    ecx = lf_add(&fl, ecx, 0xFFFFFFFAu, 0xFFFFFFFFu, 0x80000000u);
    /* 676AB: cmp ecx, 0x47 */
    (void)lf_sub(&fl, ecx, 0x47u, 0xFFFFFFFFu, 0x80000000u);
    /* 676AE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 676AF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 676B0: ja 0x677fa */
    if (CC_A(fl)) goto L_677FA;
    /* 676B6: movzx ecx, byte ptr [ecx + 0x67820] */
    ecx = U8((ecx + 0x67820u), 0);
    /* 676BD: jmp dword ptr [ecx*4 + 0x67804] */
    switch (ecx) {
    case 0: goto L_676C4;
    case 1: goto L_676EC;
    case 2: goto L_67715;
    case 3: goto L_677CA;
    case 4: goto L_67778;
    case 5: goto L_677A1;
    case 6: goto L_677FA;
    default: goto Lret;
    }
L_676C4: ;
    /* 676C4: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 676C6: mov edi, 0x4ae5cc */
    edi = 0x4AE5CCu;
    /* 676CB: call 0x1b5b40 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001B5B40)(LO8(eax), edi);
    /* 676D0: mov byte ptr [0x4af148], 0 */
    U8(0x004AF148u, 0) = (uint8_t)(0x0u);
    /* 676D7: mov byte ptr [0x73bf3d], 1 */
    U8(0x0073BF3Du, 0) = (uint8_t)(0x1u);
    /* 676DE: mov byte ptr [0x41222d], 0 */
    U8(0x0041222Du, 0) = (uint8_t)(0x0u);
    /* 676E5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 676E6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 676E7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 676E8: mov esp, ebp */
    esp = ebp;
    /* 676EA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 676EB: ret  */
    goto Lret;
L_676EC: ;
    /* 676EC: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 676EE: mov eax, 0x73a580 */
    eax = 0x73A580u;
    /* 676F3: call 0x18e3f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0018E3F0)(eax, P_U32(esp, 0));
    esp += 4;
    /* 676F8: push 0x943d84ee */
    esp -= 4;
    P_U32(esp, 0) = 0x943D84EEu;
    /* 676FD: push 0xb02101e9 */
    esp -= 4;
    P_U32(esp, 0) = 0xB02101E9u;
    /* 67702: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 67707: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 67709: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6770E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6770F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 67710: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 67711: mov esp, ebp */
    esp = ebp;
    /* 67713: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 67714: ret  */
    goto Lret;
L_67715: ;
    /* 67715: mov esi, 0x464038 */
    esi = 0x464038u;
    /* 6771A: mov byte ptr [0x567be2], 0 */
    U8(0x00567BE2u, 0) = (uint8_t)(0x0u);
    /* 67721: call 0x62040 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00062040)(esi);
    /* 67726: push 0x94413fa7 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FA7u;
    /* 6772B: push 0x37aaa797 */
    esp -= 4;
    P_U32(esp, 0) = 0x37AAA797u;
    /* 67730: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 67735: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 67737: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6773C: cmp dword ptr [0x4d5778], 5 */
    (void)lf_sub(&fl, U32(0x004D5778u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 67743: mov dword ptr [0x4d4610], 0xc8514ca1 */
    U32(0x004D4610u, 0) = (uint32_t)(0xC8514CA1u);
    /* 6774D: mov dword ptr [0x4d4614], 0x94413e09 */
    U32(0x004D4614u, 0) = (uint32_t)(0x94413E09u);
    /* 67757: jne 0x677fa */
    if (CC_NE(fl)) goto L_677FA;
    /* 6775D: mov dword ptr [0x4d5734], 0x4d43c8 */
    U32(0x004D5734u, 0) = (uint32_t)(0x4D43C8u);
    /* 67767: mov dword ptr [0x4d5774], 6 */
    U32(0x004D5774u, 0) = (uint32_t)(0x6u);
    /* 67771: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 67772: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 67773: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 67774: mov esp, ebp */
    esp = ebp;
    /* 67776: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 67777: ret  */
    goto Lret;
L_67778: ;
    /* 67778: lea edi, [eax + 0x18] */
    edi = (eax + 0x18u);
    /* 6777B: mov dword ptr [eax + 0x58], 1 */
    U32((eax + 0x58u), 0) = (uint32_t)(0x1u);
    /* 67782: mov ecx, 0x10 */
    ecx = 0x10u;
    /* 67787: mov esi, 0x4ae560 */
    esi = 0x4AE560u;
    /* 6778C: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 6778E: mov ebx, 0x55afac */
    ebx = 0x55AFACu;
    /* 67793: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 67795: call 0x82be0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00082BE0)(ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 6779A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6779B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6779C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6779D: mov esp, ebp */
    esp = ebp;
    /* 6779F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 677A0: ret  */
    goto Lret;
L_677A1: ;
    /* 677A1: mov dword ptr [eax + 0x58], 1 */
    U32((eax + 0x58u), 0) = (uint32_t)(0x1u);
    /* 677A8: lea edi, [eax + 0x18] */
    edi = (eax + 0x18u);
    /* 677AB: mov ecx, 0x10 */
    ecx = 0x10u;
    /* 677B0: mov esi, 0x4ae560 */
    esi = 0x4AE560u;
    /* 677B5: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 677B7: mov eax, 0x55ba10 */
    eax = 0x55BA10u;
    /* 677BC: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 677BE: call 0x832b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000832B0)(eax, P_U32(esp, 0));
    esp += 4;
    /* 677C3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 677C4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 677C5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 677C6: mov esp, ebp */
    esp = ebp;
    /* 677C8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 677C9: ret  */
    goto Lret;
L_677CA: ;
    /* 677CA: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 677CF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 677D1: je 0x677fa */
    if (CC_E(fl)) goto L_677FA;
    /* 677D3: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 677D9: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 677DB: je 0x677fa */
    if (CC_E(fl)) goto L_677FA;
    /* 677DD: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 677DF: call dword ptr [edx + 0x90] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv1, U32((edx + 0x90u), 0))(ecx);
    /* 677E5: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 677E8: jne 0x677fa */
    if (CC_NE(fl)) goto L_677FA;
    /* 677EA: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 677EF: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 677F5: call 0x27110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00027110)(ecx);
L_677FA: ;
    /* 677FA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 677FB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 677FC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 677FD: mov esp, ebp */
    esp = ebp;
    /* 677FF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 67800: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
