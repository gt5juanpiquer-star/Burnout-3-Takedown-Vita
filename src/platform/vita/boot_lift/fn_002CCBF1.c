/* 0x002CCBF1 — elevado automáticamente de 228 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D19DA(void);
extern void fn_001D1D58(void);
extern void fn_001D1DBD(void);
extern void fn_001D2CD9(void);
extern void fn_002F5B00(void);
extern void fn_002F5B18(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_002CCBF1(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(6990);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 40;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
L_2CCBF1: ;
    /* 2CCBF1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CCBF2: mov ebp, esp */
    ebp = esp;
    /* 2CCBF4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CCBF5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CCBF6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CCBF7: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2CCBFA: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCBFC: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCBFE: je 0x2ccccf */
    if (CC_E(fl)) goto L_2CCCCF;
    /* 2CCC04: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CCC05: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCC07: cmp dword ptr [esi + 0x48], ebx */
    (void)lf_sub(&fl, U32((esi + 0x48u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCC0A: jbe 0x2ccc29 */
    if (CC_BE(fl)) goto L_2CCC29;
L_2CCC0C: ;
    /* 2CCC0C: mov eax, dword ptr [esi + 0x134] */
    eax = U32((esi + 0x134u), 0);
    /* 2CCC12: mov eax, dword ptr [eax + edi*4] */
    eax = U32((eax + edi * 4), 0);
    /* 2CCC15: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCC17: je 0x2ccc23 */
    if (CC_E(fl)) goto L_2CCC23;
    /* 2CCC19: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2CCC1B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CCC1C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CCC1D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CCC1E: call 0x2f5b00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002F5B00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
L_2CCC23: ;
    /* 2CCC23: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2CCC24: cmp edi, dword ptr [esi + 0x48] */
    (void)lf_sub(&fl, edi, U32((esi + 0x48u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2CCC27: jb 0x2ccc0c */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2CCC0C; }
L_2CCC29: ;
    /* 2CCC29: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCC2B: cmp dword ptr [esi + 0x48], ebx */
    (void)lf_sub(&fl, U32((esi + 0x48u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCC2E: jbe 0x2ccc61 */
    if (CC_BE(fl)) goto L_2CCC61;
L_2CCC30: ;
    /* 2CCC30: mov eax, dword ptr [esi + 0x134] */
    eax = U32((esi + 0x134u), 0);
    /* 2CCC36: cmp dword ptr [eax + edi*4], ebx */
    (void)lf_sub(&fl, U32((eax + edi * 4), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCC39: je 0x2ccc5b */
    if (CC_E(fl)) goto L_2CCC5B;
    /* 2CCC3B: mov eax, dword ptr [eax + edi*4] */
    eax = U32((eax + edi * 4), 0);
    /* 2CCC3E: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 2CCC40: lea edx, [ebp + 8] */
    edx = (ebp + 0x8u);
    /* 2CCC43: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CCC44: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CCC45: call dword ptr [ecx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((ecx + 0xCu), 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2CCC48: test byte ptr [ebp + 0xa], 1 */
    (void)lf_logic(&fl, U8((ebp + 0xAu), 0) & 0x1u, 0xFFu, 0x80u);
    /* 2CCC4C: je 0x2ccc5b */
    if (CC_E(fl)) goto L_2CCC5B;
    /* 2CCC4E: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2CCC50: call 0x1d19da */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D19DA)(P_U32(esp, 0));
    esp += 4;
    /* 2CCC55: call 0x2f5b18 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002F5B18)();
    /* 2CCC5A: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_2CCC5B: ;
    /* 2CCC5B: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2CCC5C: cmp edi, dword ptr [esi + 0x48] */
    (void)lf_sub(&fl, edi, U32((esi + 0x48u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2CCC5F: jb 0x2ccc30 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2CCC30; }
L_2CCC61: ;
    /* 2CCC61: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCC63: cmp dword ptr [esi + 0x48], ebx */
    (void)lf_sub(&fl, U32((esi + 0x48u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCC66: jbe 0x2ccc82 */
    if (CC_BE(fl)) goto L_2CCC82;
L_2CCC68: ;
    /* 2CCC68: mov eax, dword ptr [esi + 0x134] */
    eax = U32((esi + 0x134u), 0);
    /* 2CCC6E: cmp dword ptr [eax + edi*4], ebx */
    (void)lf_sub(&fl, U32((eax + edi * 4), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCC71: je 0x2ccc7c */
    if (CC_E(fl)) goto L_2CCC7C;
    /* 2CCC73: mov eax, dword ptr [eax + edi*4] */
    eax = U32((eax + edi * 4), 0);
    /* 2CCC76: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 2CCC78: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CCC79: call dword ptr [ecx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((ecx + 0x4u), 0))(P_U32(esp, 0));
    esp += 4;
L_2CCC7C: ;
    /* 2CCC7C: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2CCC7D: cmp edi, dword ptr [esi + 0x48] */
    (void)lf_sub(&fl, edi, U32((esi + 0x48u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2CCC80: jb 0x2ccc68 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2CCC68; }
L_2CCC82: ;
    /* 2CCC82: mov eax, dword ptr [esi + 0x7c] */
    eax = U32((esi + 0x7Cu), 0);
    /* 2CCC85: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCC88: je 0x2ccca5 */
    if (CC_E(fl)) goto L_2CCCA5;
    /* 2CCC8A: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2CCC8C: lea ecx, [ebp - 4] */
    ecx = (ebp + 0xFFFFFFFCu);
    /* 2CCC8F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CCC90: lea ecx, [esi + 0x8c] */
    ecx = (esi + 0x8Cu);
    /* 2CCC96: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CCC97: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CCC98: call 0x1d1d58 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D1D58)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 2CCC9D: push dword ptr [esi + 0x7c] */
    { uint32_t lf_v = U32((esi + 0x7Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CCCA0: call 0x1d1dbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1DBD)(P_U32(esp, 0));
    esp += 4;
L_2CCCA5: ;
    /* 2CCCA5: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 2CCCA8: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCCAA: mov edi, 0x648c4000 */
    edi = 0x648C4000u;
    /* 2CCCAF: je 0x2cccc0 */
    if (CC_E(fl)) goto L_2CCCC0;
    /* 2CCCB1: mov ecx, dword ptr [esi + 0x14] */
    ecx = U32((esi + 0x14u), 0);
    /* 2CCCB4: shl ecx, 0x1f */
    ecx = lf_shl(&fl, ecx, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCCB7: or ecx, edi */
    ecx = lf_logic(&fl, ecx | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCCB9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CCCBA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CCCBB: call 0x1d2cd9 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001D2CD9)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_2CCCC0: ;
    /* 2CCCC0: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* 2CCCC3: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCCC5: je 0x2cccce */
    if (CC_E(fl)) goto L_2CCCCE;
    /* 2CCCC7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CCCC8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CCCC9: call 0x1d2cd9 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001D2CD9)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_2CCCCE: ;
    /* 2CCCCE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_2CCCCF: ;
    /* 2CCCCF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2CCCD0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2CCCD1: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2CCCD2: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
