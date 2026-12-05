/* 0x0017B2F0 — elevado automáticamente de 213 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_0017B170(void);
extern void fn_0017B260(void);
extern void fn_0017B3D0(void);
extern void fn_0017B440(void);
extern void fn_0017BA30(void);
extern void fn_0017BC50(void);
extern void fn_0017BD20(void);
extern void fn_0017BE40(void);
extern void fn_0017BF00(void);
extern void fn_0017BF60(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_0017B2F0(uint32_t edi)
{
    XB_COV(3585);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_17B2F0: ;
    /* 17B2F0: mov eax, dword ptr [edi + 0x228] */
    eax = U32((edi + 0x228u), 0);
    /* 17B2F6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17B2F7: mov esi, dword ptr [eax + 0x204] */
    esi = U32((eax + 0x204u), 0);
    /* 17B2FD: call 0x17b260 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0017B260)(esi);
    /* 17B302: mov esi, edi */
    esi = edi;
    /* 17B304: mov dword ptr [edi + 0x198], eax */
    U32((edi + 0x198u), 0) = (uint32_t)(eax);
    /* 17B30A: call 0x17bd20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0017BD20)(esi);
    /* 17B30F: call 0x17be40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0017BE40)(esi);
    /* 17B314: call 0x17b440 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0017B440)(esi);
    /* 17B319: mov ecx, edi */
    ecx = edi;
    /* 17B31B: call 0x17ba30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0017BA30)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 17B320: call 0x17b3d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0017B3D0)(ecx);
    /* 17B325: call 0x17bc50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0017BC50)(ecx);
    /* 17B32A: mov ecx, dword ptr [edi + 0x228] */
    ecx = U32((edi + 0x228u), 0);
    /* 17B330: mov edx, dword ptr [ecx + 0xcc4] */
    edx = U32((ecx + 0xCC4u), 0);
    /* 17B336: test byte ptr [edx + 0x1015], 0x10 */
    (void)lf_logic(&fl, U8((edx + 0x1015u), 0) & 0x10u, 0xFFu, 0x80u);
    /* 17B33D: je 0x17b373 */
    if (CC_E(fl)) goto L_17B373;
    /* 17B33F: mov al, byte ptr [edi + 0x1f3] */
    SET_LO8(eax, U8((edi + 0x1F3u), 0));
    /* 17B345: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 17B347: jne 0x17b373 */
    if (CC_NE(fl)) goto L_17B373;
    /* 17B349: mov ecx, edi */
    ecx = edi;
    /* 17B34B: call 0x17b170 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_0017B170)(ecx);   /* (20-nov) devuelve la entrada nueva en EAX */
    /* 17B350: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 17B353: mov dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(0x0u);
    /* 17B359: mov dword ptr [eax + 4], 0x1b */
    U32((eax + 0x4u), 0) = (uint32_t)(0x1Bu);
    /* 17B360: mov dword ptr [eax + 8], 0 */
    U32((eax + 0x8u), 0) = (uint32_t)(0x0u);
    /* 17B367: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
    /* 17B36C: mov byte ptr [edi + 0x1f3], 1 */
    U8((edi + 0x1F3u), 0) = (uint8_t)(0x1u);
L_17B373: ;
    /* 17B373: mov al, byte ptr [edi + 0x1bd] */
    SET_LO8(eax, U8((edi + 0x1BDu), 0));
    /* 17B379: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 17B37B: je 0x17b384 */
    if (CC_E(fl)) goto L_17B384;
    /* 17B37D: mov ecx, edi */
    ecx = edi;
    /* 17B37F: call 0x17bf00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0017BF00)(ecx);
L_17B384: ;
    /* 17B384: mov al, byte ptr [edi + 0x119] */
    SET_LO8(eax, U8((edi + 0x119u), 0));
    /* 17B38A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 17B38C: je 0x17b3ac */
    if (CC_E(fl)) goto L_17B3AC;
    /* 17B38E: mov byte ptr [edi + 0x11a], 0 */
    U8((edi + 0x11Au), 0) = (uint8_t)(0x0u);
    /* 17B395: movss xmm0, dword ptr [0x60edd0] */
    xm0.u[0] = U32(0x0060EDD0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17B39D: mov ecx, edi */
    ecx = edi;
    /* 17B39F: movss dword ptr [edi + 0x124], xmm0 */
    U32((edi + 0x124u), 0) = xm0.u[0];
    /* 17B3A7: call 0x17bf60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0017BF60)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
L_17B3AC: ;
    /* 17B3AC: mov eax, dword ptr [edi + 0x228] */
    eax = U32((edi + 0x228u), 0);
    /* 17B3B2: mov ecx, dword ptr [eax + 0x204] */
    ecx = U32((eax + 0x204u), 0);
    /* 17B3B8: movaps xmm0, xmmword ptr [ecx + 0x30] */
    lf_load_ps(&xm0, (ecx + 0x30u));
    /* 17B3BC: movaps xmmword ptr [edi + 0x140], xmm0 */
    lf_store_ps((edi + 0x140u), &xm0);
    /* 17B3C3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 17B3C4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
