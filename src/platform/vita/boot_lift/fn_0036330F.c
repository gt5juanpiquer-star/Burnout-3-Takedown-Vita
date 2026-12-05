/* 0x0036330F — elevado automáticamente de 121 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0036364A(void);
extern void fn_00363793(void);
extern void fn_00363836(void);
extern void fn_00363842(void);
extern void fn_003656B8(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0036330F(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8681);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(304), esp;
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
    esp = lf_base + 304 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_36330F: ;
    /* 36330F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 363310: lea ebp, [esp - 0x70] */
    ebp = (esp + 0xFFFFFF90u);
    /* 363314: sub esp, 0xb4 */
    esp = lf_sub(&fl, esp, 0xB4u, 0xFFFFFFFFu, 0x80000000u);
    /* 36331A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36331B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36331C: push dword ptr [ebp + 0x7c] */
    { uint32_t lf_v = U32((ebp + 0x7Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36331F: lea ecx, [ebp - 0x44] */
    ecx = (ebp + 0xFFFFFFBCu);
    /* 363322: push dword ptr [ebp + 0x78] */
    { uint32_t lf_v = U32((ebp + 0x78u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 363325: call 0x3656b8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_003656B8)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 36332A: mov eax, 0x362e94 */
    eax = 0x362E94u;
    /* 36332F: mov esi, 0x362eac */
    esi = 0x362EACu;
    /* 363334: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 363336: mov edi, eax */
    edi = eax;
    /* 363338: jae 0x36334e */
    if (CC_AE(fl)) goto L_36334E;
L_36333A: ;
    /* 36333A: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 36333C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 36333E: je 0x363347 */
    if (CC_E(fl)) goto L_363347;
    /* 363340: lea ecx, [ebp - 0x44] */
    ecx = (ebp + 0xFFFFFFBCu);
    /* 363343: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 363344: call dword ptr [eax + 4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0x4u), 0))(P_U32(esp, 0));
    esp += 4;
L_363347: ;
    /* 363347: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 36334A: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 36334C: jb 0x36333a */
    if (CC_B(fl)) { XB_PUNTO(); goto L_36333A; }
L_36334E: ;
    /* 36334E: lea ecx, [ebp - 0x44] */
    ecx = (ebp + 0xFFFFFFBCu);
    /* 363351: call 0x36364a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0036364A)(ecx);
    /* 363356: lea eax, [ebp + 0x60] */
    eax = (ebp + 0x60u);
    /* 363359: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36335A: call 0x363836 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00363836)(P_U32(esp, 0));
    esp += 4;
    /* 36335F: movzx eax, byte ptr [ebp + 0x5d] */
    eax = U8((ebp + 0x5Du), 0);
    /* 363363: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 363364: movzx eax, byte ptr [ebp + 0x5c] */
    eax = U8((ebp + 0x5Cu), 0);
    /* 363368: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 363369: mov ecx, 0x41ac40 */
    ecx = 0x41AC40u;
    /* 36336E: call 0x363793 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00363793)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 363373: mov byte ptr [0x41ac38], 0 */
    U8(0x0041AC38u, 0) = (uint8_t)(0x0u);
    /* 36337A: call 0x363842 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00363842)();
    /* 36337F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 363380: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 363381: add ebp, 0x70 */
    ebp = lf_add(&fl, ebp, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 363384: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 363385: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
