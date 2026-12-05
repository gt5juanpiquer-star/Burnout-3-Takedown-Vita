// @difftest args=s0:ptr,s1:u32,s2:ptr ret=u32 calls=fn_003010A0:ecx,s0:pop|fn_003016CD: virtuales=s1 zonas=16 cases=1500 min=150 finitos=1
/* 0x00302061 — elevado automáticamente de 87 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_003010A0(void);
extern void fn_003016CD(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_00302061(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7464);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_302061: ;
    /* 302061: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302062: mov ebp, esp */
    ebp = esp;
    /* 302064: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302065: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 302068: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302069: lea eax, [esi + 0x68] */
    eax = (esi + 0x68u);
    /* 30206C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30206D: lea ecx, [ebp + 8] */
    ecx = (ebp + 0x8u);
    /* 302070: mov edi, 0x8000ffff */
    edi = 0x8000FFFFu;
    /* 302075: call 0x3010a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_003010A0)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 30207A: test byte ptr [esi + 0x40], 4 */
    (void)lf_logic(&fl, U8((esi + 0x40u), 0) & 0x4u, 0xFFu, 0x80u);
    /* 30207E: je 0x30208d */
    if (CC_E(fl)) goto L_30208D;
    /* 302080: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302083: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302084: call 0x3016cd */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_003016CD)(P_U32(esp, 0), P_U32(esp, 4));
    /* 302089: mov edi, eax */
    edi = eax;
    /* 30208B: jmp 0x3020a7 */
    goto L_3020A7;
L_30208D: ;
    /* 30208D: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 302090: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 302093: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 302095: je 0x30209d */
    if (CC_E(fl)) goto L_30209D;
    /* 302097: mov dword ptr [ecx], 0x80004005 */
    U32((ecx), 0) = (uint32_t)(0x80004005u);
L_30209D: ;
    /* 30209D: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 3020A0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3020A2: je 0x3020a7 */
    if (CC_E(fl)) goto L_3020A7;
    /* 3020A4: and dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_3020A7: ;
    /* 3020A7: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3020AA: call dword ptr [0x36bc1c] */
    xb_pila_sp = esp - 16;
    XFN(lfn1, U32(0x0036BC1Cu, 0))(P_U32(esp, 0));
    esp += 4;
    /* 3020B0: mov eax, edi */
    eax = edi;
    /* 3020B2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3020B3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3020B4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 3020B5: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
