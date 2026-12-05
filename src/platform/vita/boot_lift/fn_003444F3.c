/* 0x003444F3 — elevado automáticamente de 140 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0033E312(void);
extern void fn_003415EE(void);
extern void fn_003441ED(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_003444F3(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8299);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_3444F3: ;
    /* 3444F3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3444F4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3444F5: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 3444F9: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3444FB: mov ebx, ecx */
    ebx = ecx;
    /* 3444FD: je 0x34457a */
    if (CC_E(fl)) goto L_34457A;
    /* 3444FF: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 344502: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 344504: je 0x34450c */
    if (CC_E(fl)) goto L_34450C;
    /* 344506: call dword ptr [0x36bbf4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BBF4u, 0))(ecx, edx);
L_34450C: ;
    /* 34450C: mov ecx, dword ptr [esi + 0x48] */
    ecx = U32((esi + 0x48u), 0);
    /* 34450F: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 344511: mov eax, dword ptr [esi + 0x4c] */
    eax = U32((esi + 0x4Cu), 0);
    /* 344514: jbe 0x344548 */
    if (CC_BE(fl)) goto L_344548;
    /* 344516: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344517: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344518: lea edi, [eax + 0x94] */
    edi = (eax + 0x94u);
    /* 34451E: mov ebp, ecx */
    ebp = ecx;
L_344520: ;
    /* 344520: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 344522: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 344524: je 0x34453d */
    if (CC_E(fl)) goto L_34453D;
    /* 344526: dec dword ptr [eax + 0x128] */
    { uint32_t lf_c = fl.cf;
      U32((eax + 0x128u), 0) = (uint32_t)(lf_dec(&fl, U32((eax + 0x128u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 34452C: jne 0x34453d */
    if (CC_NE(fl)) goto L_34453D;
    /* 34452E: test byte ptr [eax], 0x10 */
    (void)lf_logic(&fl, U8((eax), 0) & 0x10u, 0xFFu, 0x80u);
    /* 344531: jne 0x34453d */
    if (CC_NE(fl)) goto L_34453D;
    /* 344533: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 344535: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344536: mov ecx, ebx */
    ecx = ebx;
    /* 344538: call 0x33e312 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_0033E312)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_34453D: ;
    /* 34453D: add edi, 0xac */
    edi = lf_add(&fl, edi, 0xACu, 0xFFFFFFFFu, 0x80000000u);
    /* 344543: dec ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_dec(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 344544: jne 0x344520 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_344520; }
    /* 344546: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 344547: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_344548: ;
    /* 344548: push dword ptr [esi + 0x3c] */
    { uint32_t lf_v = U32((esi + 0x3Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34454B: mov ecx, ebx */
    ecx = ebx;
    /* 34454D: call 0x3441ed */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_003441ED)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 344552: push dword ptr [esi + 0x40] */
    { uint32_t lf_v = U32((esi + 0x40u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344555: mov ecx, ebx */
    ecx = ebx;
    /* 344557: call 0x3441ed */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_003441ED)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 34455C: push dword ptr [esi + 0x44] */
    { uint32_t lf_v = U32((esi + 0x44u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34455F: mov ecx, ebx */
    ecx = ebx;
    /* 344561: call 0x3441ed */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_003441ED)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 344566: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 344568: lea eax, [esi + 0x24] */
    eax = (esi + 0x24u);
    /* 34456B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34456C: mov ecx, ebx */
    ecx = ebx;
    /* 34456E: call 0x3415ee */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003415EE)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 344573: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344574: call dword ptr [0x36bcc8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BCC8u, 0))(P_U32(esp, 0));
    esp += 4;
L_34457A: ;
    /* 34457A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34457B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 34457C: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
