/* 0x002F88D1 — elevado automáticamente de 121 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002F42E0(void);
extern void fn_002F886E(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_002F88D1(uint32_t ecx)
{
    XB_COV(7194);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_2F88D1: ;
    /* 2F88D1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F88D2: mov ebp, esp */
    ebp = esp;
    /* 2F88D4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F88D5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F88D6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F88D7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F88D8: mov esi, ecx */
    esi = ecx;
    /* 2F88DA: call 0x2f886e */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_002F886E)(ecx);
    /* 2F88DF: lea ebx, [esi + 0x488] */
    ebx = (esi + 0x488u);
    /* 2F88E5: mov dword ptr [ebp - 4], 3 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x3u);
L_2F88EC: ;
    /* 2F88EC: mov edi, dword ptr [ebx] */
    edi = U32((ebx), 0);
    /* 2F88EE: jmp 0x2f8910 */
    goto L_2F8910;
L_2F88F0: ;
    /* 2F88F0: lea ecx, [edi - 0x4c] */
    ecx = (edi + 0xFFFFFFB4u);
    /* 2F88F3: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 2F88F5: call dword ptr [eax + 0x18] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0x18u), 0))(ecx);
    /* 2F88F8: add dword ptr [esi + 0x84], 1 */
    U32((esi + 0x84u), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0x84u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F88FF: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 2F8901: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8903: mov edi, eax */
    edi = eax;
    /* 2F8905: jne 0x2f8909 */
    if (CC_NE(fl)) goto L_2F8909;
    /* 2F8907: mov edi, dword ptr [ebx] */
    edi = U32((ebx), 0);
L_2F8909: ;
    /* 2F8909: sub dword ptr [esi + 0x84], 1 */
    U32((esi + 0x84u), 0) = (uint32_t)(lf_sub(&fl, U32((esi + 0x84u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u));
L_2F8910: ;
    /* 2F8910: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8912: jne 0x2f88f0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2F88F0; }
    /* 2F8914: add ebx, 8 */
    ebx = lf_add(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8917: dec dword ptr [ebp - 4] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2F891A: jne 0x2f88ec */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2F88EC; }
    /* 2F891C: lea edi, [esi + 0x4a0] */
    edi = (esi + 0x4A0u);
L_2F8922: ;
    /* 2F8922: push dword ptr [edi] */
    { uint32_t lf_v = U32((edi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8924: add dword ptr [esi + 0x84], 1 */
    U32((esi + 0x84u), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0x84u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F892B: call 0x2f42e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F42E0)(P_U32(esp, 0));
    esp += 4;
    /* 2F8930: sub dword ptr [esi + 0x84], 1 */
    U32((esi + 0x84u), 0) = (uint32_t)(lf_sub(&fl, U32((esi + 0x84u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F8937: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8939: je 0x2f8945 */
    if (CC_E(fl)) goto L_2F8945;
    /* 2F893B: lea ecx, [eax - 0x54] */
    ecx = (eax + 0xFFFFFFACu);
    /* 2F893E: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 2F8940: call dword ptr [eax + 0x18] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0x18u), 0))(ecx);
    /* 2F8943: jmp 0x2f8922 */
    XB_PUNTO();
    goto L_2F8922;
L_2F8945: ;
    /* 2F8945: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2F8946: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F8947: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2F8948: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2F8949: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
