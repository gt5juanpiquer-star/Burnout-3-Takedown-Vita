/* 0x001FD370 — elevado automáticamente de 247 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001DF270(void);
extern void fn_001FD190(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn5)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_001FD370(uint32_t eax, uint32_t ecx, uint32_t a_s0)
{
    XB_COV(5183);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1FD370: ;
    /* 1FD370: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD371: mov ebp, dword ptr [esp + 8] */
    ebp = P_U32((esp + 0x8u), 0);
    /* 1FD375: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD376: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FD378: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FD37B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD37C: mov edi, ecx */
    edi = ecx;
    /* 1FD37E: jne 0x1fd3ac */
    if (CC_NE(fl)) goto L_1FD3AC;
    /* 1FD380: mov eax, dword ptr [edi + 0x54] */
    eax = U32((edi + 0x54u), 0);
    /* 1FD383: mov dword ptr [edi + 0x44], esi */
    U32((edi + 0x44u), 0) = (uint32_t)(esi);
    /* 1FD386: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 1FD388: mov ecx, dword ptr [edi + 0x54] */
    ecx = U32((edi + 0x54u), 0);
    /* 1FD38B: mov dword ptr [ecx + 4], esi */
    U32((ecx + 0x4u), 0) = (uint32_t)(esi);
    /* 1FD38E: mov edx, dword ptr [edi + 0x54] */
    edx = U32((edi + 0x54u), 0);
    /* 1FD391: mov dword ptr [edx + 8], esi */
    U32((edx + 0x8u), 0) = (uint32_t)(esi);
    /* 1FD394: mov eax, dword ptr [edi + 0x4c] */
    eax = U32((edi + 0x4Cu), 0);
    /* 1FD397: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 1FD399: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 1FD39C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD39D: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD39E: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1FD3A0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD3A1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD3A2: call dword ptr [edi + 0x48] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn6, U32((edi + 0x48u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 1FD3A5: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FD3A8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FD3A9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FD3AA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1FD3AB: ret  */
    goto Lret;
L_1FD3AC: ;
    /* 1FD3AC: cmp dword ptr [edi + 0x58], esi */
    (void)lf_sub(&fl, U32((edi + 0x58u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FD3AF: je 0x1fd3cf */
    if (CC_E(fl)) goto L_1FD3CF;
    /* 1FD3B1: mov eax, dword ptr [edi + 0x54] */
    eax = U32((edi + 0x54u), 0);
    /* 1FD3B4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD3B5: push 0x1fd470 */
    esp -= 4;
    P_U32(esp, 0) = 0x1FD470u;
    /* 1FD3BA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD3BB: mov eax, 0xc */
    eax = 0xCu;
    /* 1FD3C0: mov dword ptr [edi + 0x58], esi */
    U32((edi + 0x58u), 0) = (uint32_t)(esi);
    /* 1FD3C3: call 0x1fd190 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001FD190)(eax, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1FD3C8: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1FD3CB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FD3CC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FD3CD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1FD3CE: ret  */
    goto Lret;
L_1FD3CF: ;
    /* 1FD3CF: mov ecx, dword ptr [edi + 0x54] */
    ecx = U32((edi + 0x54u), 0);
    /* 1FD3D2: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1FD3D4: cmp edx, dword ptr [edi + 0x50] */
    (void)lf_sub(&fl, edx, U32((edi + 0x50u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1FD3D7: jne 0x1fd3f4 */
    if (CC_NE(fl)) goto L_1FD3F4;
    /* 1FD3D9: mov ecx, dword ptr [edi + 0x4c] */
    ecx = U32((edi + 0x4Cu), 0);
    /* 1FD3DC: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 1FD3DE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD3DF: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD3E0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD3E1: mov dword ptr [edi + 0x44], esi */
    U32((edi + 0x44u), 0) = (uint32_t)(esi);
    /* 1FD3E4: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 1FD3E7: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 1FD3E9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD3EA: call dword ptr [edi + 0x48] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn5, U32((edi + 0x48u), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 1FD3ED: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FD3F0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FD3F1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FD3F2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1FD3F3: ret  */
    goto Lret;
L_1FD3F4: ;
    /* 1FD3F4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD3F5: mov dword ptr [edi + 0x58], 1 */
    U32((edi + 0x58u), 0) = (uint32_t)(0x1u);
    /* 1FD3FC: call 0x1df270 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001DF270)();
    /* 1FD401: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 1FD403: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 1FD406: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD407: call dword ptr [eax + 0x28] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((eax + 0x28u), 0))(ecx, P_U32(esp, 0));
    /* 1FD40A: mov ebx, eax */
    ebx = eax;
    /* 1FD40C: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FD40F: cmp ebx, esi */
    (void)lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FD411: jge 0x1fd43d */
    if (CC_GE(fl)) goto L_1FD43D;
    /* 1FD413: mov eax, dword ptr [edi + 0x54] */
    eax = U32((edi + 0x54u), 0);
    /* 1FD416: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 1FD418: mov ecx, dword ptr [edi + 0x54] */
    ecx = U32((edi + 0x54u), 0);
    /* 1FD41B: mov dword ptr [ecx + 4], esi */
    U32((ecx + 0x4u), 0) = (uint32_t)(esi);
    /* 1FD41E: mov edx, dword ptr [edi + 0x54] */
    edx = U32((edi + 0x54u), 0);
    /* 1FD421: mov dword ptr [edx + 8], esi */
    U32((edx + 0x8u), 0) = (uint32_t)(esi);
    /* 1FD424: mov eax, dword ptr [edi + 0x4c] */
    eax = U32((edi + 0x4Cu), 0);
    /* 1FD427: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 1FD429: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 1FD42C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD42D: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD42E: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1FD430: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD431: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD432: call dword ptr [edi + 0x48] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn6, U32((edi + 0x48u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 1FD435: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FD438: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1FD439: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FD43A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FD43B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1FD43C: ret  */
    goto Lret;
L_1FD43D: ;
    /* 1FD43D: mov dword ptr [edi + 0x5c], 4 */
    U32((edi + 0x5Cu), 0) = (uint32_t)(0x4u);
    /* 1FD444: call 0x1df270 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001DF270)();
    /* 1FD449: mov ecx, dword ptr [edi + 0x54] */
    ecx = U32((edi + 0x54u), 0);
    /* 1FD44C: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 1FD44F: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 1FD451: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FD453: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD454: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD455: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 1FD458: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD459: call dword ptr [eax + 0x20] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn4, U32((eax + 0x20u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1FD45C: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1FD45F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1FD460: mov dword ptr [edi + 0x60], eax */
    U32((edi + 0x60u), 0) = (uint32_t)(eax);
    /* 1FD463: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FD464: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FD465: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1FD466: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
