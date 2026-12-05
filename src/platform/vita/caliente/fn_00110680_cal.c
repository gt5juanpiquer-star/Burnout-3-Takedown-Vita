/* 0x00110680 — elevado automáticamente de 409 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u)(uint32_t);

void fn_00110680_elev(uint32_t a_s0)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
L_110680: ;
    /* 110680: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 110681: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 110682: mov ebp, dword ptr [esp + 0xc] */
    ebp = U32((esp + 0xCu), 0);
    /* 110686: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 110687: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 110688: lea esi, [ebp + 0x1cb80] */
    esi = (ebp + 0x1CB80u);
    /* 11068E: mov edi, 2 */
    edi = 0x2u;
L_110693: ;
    /* 110693: mov eax, esi */
    eax = esi;
    /* 110695: call 0x117b30 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00117B30)(eax);
    /* 11069A: add esi, 0x4ad0 */
    esi = lf_add(&fl, esi, 0x4AD0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1106A0: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1106A1: jne 0x110693 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_110693; }
    /* 1106A3: lea edi, [ebp + 0x2728a] */
    edi = (ebp + 0x2728Au);
    /* 1106A9: mov dword ptr [esp + 0x14], 5 */
    U32((esp + 0x14u), 0) = (uint32_t)(0x5u);
    /* 1106B1: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_1106B3: ;
    /* 1106B3: lea esi, [edi - 0x116a] */
    esi = (edi + 0xFFFFEE96u);
    /* 1106B9: call 0x122900 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00122900)(esi);
    /* 1106BE: cmp dword ptr [0x3ec190], -1 */
    (void)lf_sub(&fl, U32(0x003EC190u, 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1106C5: mov byte ptr [edi - 1], 4 */
    U8((edi + 0xFFFFFFFFu), 0) = (uint8_t)(0x4u);
    /* 1106C9: mov byte ptr [edi], 4 */
    U8((edi), 0) = (uint8_t)(0x4u);
    /* 1106CC: mov dword ptr [edi + 0x28e], ebx */
    U32((edi + 0x28Eu), 0) = (uint32_t)(ebx);
    /* 1106D2: mov byte ptr [edi - 0xf55], 2 */
    U8((edi + 0xFFFFF0ABu), 0) = (uint8_t)(0x2u);
    /* 1106D9: jne 0x1106e1 */
    if (CC_NE(fl)) goto L_1106E1;
    /* 1106DB: mov dword ptr [0x3ec190], ebx */
    U32(0x003EC190u, 0) = (uint32_t)(ebx);
L_1106E1: ;
    /* 1106E1: cmp byte ptr [0x4a214c], bl */
    (void)lf_sub(&fl, U8(0x004A214Cu, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 1106E7: jne 0x1106f0 */
    if (CC_NE(fl)) goto L_1106F0;
    /* 1106E9: mov byte ptr [0x4a214c], 1 */
    U8(0x004A214Cu, 0) = (uint8_t)(0x1u);
L_1106F0: ;
    /* 1106F0: mov eax, dword ptr [esp + 0x14] */
    eax = U32((esp + 0x14u), 0);
    /* 1106F4: add edi, 0x1580 */
    edi = lf_add(&fl, edi, 0x1580u, 0xFFFFFFFFu, 0x80000000u);
    /* 1106FA: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1106FB: mov dword ptr [esp + 0x14], eax */
    U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 1106FF: jne 0x1106b3 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1106B3; }
    /* 110701: lea edi, [ebp + 0x2de0a] */
    edi = (ebp + 0x2DE0Au);
    /* 110707: mov dword ptr [esp + 0x14], 5 */
    U32((esp + 0x14u), 0) = (uint32_t)(0x5u);
    /* 11070F: nop  */
L_110710: ;
    /* 110710: lea esi, [edi - 0x116a] */
    esi = (edi + 0xFFFFEE96u);
    /* 110716: call 0x122900 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00122900)(esi);
    /* 11071B: mov eax, dword ptr [esp + 0x14] */
    eax = U32((esp + 0x14u), 0);
    /* 11071F: mov byte ptr [edi - 1], 4 */
    U8((edi + 0xFFFFFFFFu), 0) = (uint8_t)(0x4u);
    /* 110723: mov byte ptr [edi], 4 */
    U8((edi), 0) = (uint8_t)(0x4u);
    /* 110726: mov dword ptr [edi + 0x28e], ebx */
    U32((edi + 0x28Eu), 0) = (uint32_t)(ebx);
    /* 11072C: mov byte ptr [edi - 0xf55], 3 */
    U8((edi + 0xFFFFF0ABu), 0) = (uint8_t)(0x3u);
    /* 110733: add edi, 0x1560 */
    edi = lf_add(&fl, edi, 0x1560u, 0xFFFFFFFFu, 0x80000000u);
    /* 110739: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 11073A: mov dword ptr [esp + 0x14], eax */
    U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 11073E: jne 0x110710 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_110710; }
    /* 110740: lea esi, [ebp + 0x33780] */
    esi = (ebp + 0x33780u);
    /* 110746: mov edi, 0x40 */
    edi = 0x40u;
    /* 11074B: jmp 0x110750 */
    goto L_110750;
L_110750: ;
    /* 110750: call 0x122900 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00122900)(esi);
    /* 110755: mov byte ptr [esi + 0x215], 4 */
    U8((esi + 0x215u), 0) = (uint8_t)(0x4u);
    /* 11075C: add esi, 0x2430 */
    esi = lf_add(&fl, esi, 0x2430u, 0xFFFFFFFFu, 0x80000000u);
    /* 110762: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 110763: jne 0x110750 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_110750; }
    /* 110765: lea esi, [ebp + 0xc4380] */
    esi = (ebp + 0xC4380u);
    /* 11076B: mov edi, 0x20 */
    edi = 0x20u;
L_110770: ;
    /* 110770: call 0x11a340 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0011A340)(esi);
    /* 110775: add esi, 0x780 */
    esi = lf_add(&fl, esi, 0x780u, 0xFFFFFFFFu, 0x80000000u);
    /* 11077B: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 11077C: jne 0x110770 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_110770; }
    /* 11077E: lea esi, [ebp + 0xd3380] */
    esi = (ebp + 0xD3380u);
    /* 110784: mov edi, 0x40 */
    edi = 0x40u;
    /* 110789: lea esp, [esp] */
    esp = (esp);
L_110790: ;
    /* 110790: call 0x106c70 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00106C70)(esi);
    /* 110795: add esi, 0x4e0 */
    esi = lf_add(&fl, esi, 0x4E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 11079B: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 11079C: jne 0x110790 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_110790; }
    /* 11079E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1107A0: lea edi, [ebp + 0xe6b80] */
    edi = (ebp + 0xE6B80u);
    /* 1107A6: mov ecx, 0x40 */
    ecx = 0x40u;
    /* 1107AB: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 1107AD: mov dword ptr [ebp + 0x1cb70], ebx */
    U32((ebp + 0x1CB70u), 0) = (uint32_t)(ebx);
    /* 1107B3: mov dword ptr [ebp + 0x1cb74], ebx */
    U32((ebp + 0x1CB74u), 0) = (uint32_t)(ebx);
    /* 1107B9: mov dword ptr [ebp + 0xe9c90], ebx */
    U32((ebp + 0xE9C90u), 0) = (uint32_t)(ebx);
    /* 1107BF: mov dword ptr [ebp + 0xe6c80], ebx */
    U32((ebp + 0xE6C80u), 0) = (uint32_t)(ebx);
    /* 1107C5: mov dword ptr [ebp + 0xe6c84], ebx */
    U32((ebp + 0xE6C84u), 0) = (uint32_t)(ebx);
    /* 1107CB: mov dword ptr [ebp + 0xe6c88], ebx */
    U32((ebp + 0xE6C88u), 0) = (uint32_t)(ebx);
    /* 1107D1: mov dword ptr [ebp + 0xe6c8c], ebx */
    U32((ebp + 0xE6C8Cu), 0) = (uint32_t)(ebx);
    /* 1107D7: mov dword ptr [ebp + 0xe9c98], ebx */
    U32((ebp + 0xE9C98u), 0) = (uint32_t)(ebx);
    /* 1107DD: mov dword ptr [ebp + 0xe9c9c], ebx */
    U32((ebp + 0xE9C9Cu), 0) = (uint32_t)(ebx);
    /* 1107E3: mov dword ptr [ebp + 0xe9ca0], ebx */
    U32((ebp + 0xE9CA0u), 0) = (uint32_t)(ebx);
    /* 1107E9: mov dword ptr [ebp + 0xe9ca4], ebx */
    U32((ebp + 0xE9CA4u), 0) = (uint32_t)(ebx);
    /* 1107EF: mov ecx, 0x479908 */
    ecx = 0x479908u;
    /* 1107F4: mov eax, 0x478e10 */
    eax = 0x478E10u;
    /* 1107F9: mov edx, 6 */
    edx = 0x6u;
    /* 1107FE: mov edi, edi */
    edi = edi;
L_110800: ;
    /* 110800: call 0x132c90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00132C90)(eax);
    /* 110805: mov dword ptr [ecx - 0x18], ebx */
    U32((ecx + 0xFFFFFFE8u), 0) = (uint32_t)(ebx);
    /* 110808: mov dword ptr [ecx], ebx */
    U32((ecx), 0) = (uint32_t)(ebx);
    /* 11080A: add eax, 0x1d0 */
    eax = lf_add(&fl, eax, 0x1D0u, 0xFFFFFFFFu, 0x80000000u);
    /* 11080F: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 110812: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 110813: jne 0x110800 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_110800; }
    /* 110815: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 110816: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 110817: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 110818: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 110819: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
void fn_00110680_nat(uint32_t w);
void fn_00110680(uint32_t w) { if (xk_elev_cal(0x00110680U)) { fn_00110680_elev((uint32_t)w); return; } fn_00110680_nat(w); }
