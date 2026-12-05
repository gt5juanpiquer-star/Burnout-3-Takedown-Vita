/* 0x00169030 — elevado automáticamente de 110 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_001672C0(void);
extern void fn_00167380(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00169030(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(3432);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_169030: ;
    /* 169030: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 169034: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 169037: je 0x169071 */
    if (CC_E(fl)) goto L_169071;
    /* 169039: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 16903A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16903B: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 16903F: je 0x169048 */
    if (CC_E(fl)) goto L_169048;
    /* 169041: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 169042: je 0x169050 */
    if (CC_E(fl)) goto L_169050;
L_169044: ;
    /* 169044: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 169045: ret 0x10 */
    goto Lret;
L_169048: ;
    /* 169048: lea eax, [esi + 0x50] */
    eax = (esi + 0x50u);
    /* 16904B: call 0x167380 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00167380)(eax);
L_169050: ;
    /* 169050: cmp dword ptr [esp + 0x10], 0xe */
    (void)lf_sub(&fl, P_U32((esp + 0x10u), 0), 0xEu, 0xFFFFFFFFu, 0x80000000u);
    /* 169055: jne 0x169044 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_169044; }
    /* 169057: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 169058: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 16905C: push 0xba38e6dc */
    esp -= 4;
    P_U32(esp, 0) = 0xBA38E6DCu;
    /* 169061: push 0x828a38a1 */
    esp -= 4;
    P_U32(esp, 0) = 0x828A38A1u;
    /* 169066: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 169067: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 16906C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 16906D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 16906E: ret 0x10 */
    goto Lret;
L_169071: ;
    /* 169071: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 169075: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 169077: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 169078: mov ebx, dword ptr [esp + 0xc] */
    ebx = P_U32((esp + 0xCu), 0);
    /* 16907C: add ebx, 0x50 */
    ebx = lf_add(&fl, ebx, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 16907F: mov ecx, ebx */
    ecx = ebx;
    /* 169081: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 169083: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 169086: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* 169089: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 16908C: mov dword ptr [ecx + 8], edx */
    U32((ecx + 0x8u), 0) = (uint32_t)(edx);
    /* 16908F: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 169092: mov dword ptr [ecx + 0xc], eax */
    U32((ecx + 0xCu), 0) = (uint32_t)(eax);
    /* 169095: call 0x1672c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001672C0)(ebx);
    /* 16909A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 16909B: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
