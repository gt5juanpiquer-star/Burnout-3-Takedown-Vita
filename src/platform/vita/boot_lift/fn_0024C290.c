/* 0x0024C290 — elevado automáticamente de 356 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __alloc_osfhnd [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024454D(void);
extern void fn_00244CBA(void);
extern void fn_002489BE(void);
extern void fn_00248A5E(void);
extern void fn_0024B9D6(void);
extern void fn_0024C1CE(void);
extern void fn_0024C369(void);
extern void fn_0024C403(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0024C290(void)
{
    XB_COV(6590);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 4;
    P_U32(esp, 0) = 0;
L_24C290: ;
    /* 24C290: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 24C292: push 0x375018 */
    esp -= 4;
    P_U32(esp, 0) = 0x375018u;
    /* 24C297: call 0x244b34 */
    /* inline de 0x244B34 (CRT: prólogo/epílogo SEH) */
    esp -= 4; P_U32(esp, 0) = 0;
        /* 244B34: push 0x244b88 */
    esp -= 4;
    P_U32(esp, 0) = 0x244B88u;
        /* 244B39: mov eax, dword ptr fs:[0] */
    eax = U32(0x00002000u, 0);
        /* 244B3F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
        /* 244B40: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
        /* 244B44: mov dword ptr [esp + 0x10], ebp */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebp);
        /* 244B48: lea ebp, [esp + 0x10] */
    ebp = (esp + 0x10u);
        /* 244B4C: sub esp, eax */
    esp = lf_sub(&fl, esp, eax, 0xFFFFFFFFu, 0x80000000u);
        /* 244B4E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
        /* 244B4F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
        /* 244B50: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
        /* 244B51: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
        /* 244B54: mov dword ptr [ebp - 0x18], esp */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(esp);
        /* 244B57: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
        /* 244B58: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
        /* 244B5B: mov dword ptr [ebp - 4], 0xffffffff */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0xFFFFFFFFu);
        /* 244B62: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
        /* 244B65: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
        /* 244B68: mov dword ptr fs:[0], eax */
    U32(0x00002000u, 0) = (uint32_t)(eax);
        /* 244B6E: ret  */
    esp += 4;
    /* 24C29C: or dword ptr [ebp - 0x1c], 0xffffffff */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFE4u), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 24C2A0: push 0xb */
    esp -= 4;
    P_U32(esp, 0) = 0xBu;
    /* 24C2A2: call 0x2489be */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002489BE)(P_U32(esp, 0));
    /* 24C2A7: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24C2A8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24C2AA: je 0x24c331 */
    if (CC_E(fl)) goto L_24C331;
    /* 24C2B0: push 0xb */
    esp -= 4;
    P_U32(esp, 0) = 0xBu;
    /* 24C2B2: call 0x248a5e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00248A5E)(P_U32(esp, 0));
    /* 24C2B7: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24C2B8: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24C2BA: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
L_24C2BD: ;
    /* 24C2BD: mov dword ptr [ebp - 0x24], edi */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(edi);
    /* 24C2C0: cmp edi, 0x40 */
    (void)lf_sub(&fl, edi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 24C2C3: jge 0x24c3f1 */
    if (CC_GE(fl)) goto L_24C3F1;
    /* 24C2C9: mov esi, dword ptr [edi*4 + 0x76bbe0] */
    esi = U32((edi * 4 + 0x76BBE0u), 0);
    /* 24C2D0: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24C2D2: je 0x24c39a */
    if (CC_E(fl)) goto L_24C39A;
L_24C2D8: ;
    /* 24C2D8: mov dword ptr [ebp - 0x20], esi */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(esi);
    /* 24C2DB: mov eax, dword ptr [edi*4 + 0x76bbe0] */
    eax = U32((edi * 4 + 0x76BBE0u), 0);
    /* 24C2E2: add eax, 0x500 */
    eax = lf_add(&fl, eax, 0x500u, 0xFFFFFFFFu, 0x80000000u);
    /* 24C2E7: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24C2E9: jae 0x24c38e */
    if (CC_AE(fl)) goto L_24C38E;
    /* 24C2EF: test byte ptr [esi + 4], 1 */
    (void)lf_logic(&fl, U8((esi + 0x4u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 24C2F3: jne 0x24c35b */
    if (CC_NE(fl)) goto L_24C35B;
    /* 24C2F5: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24C2F7: cmp dword ptr [esi + 8], ebx */
    (void)lf_sub(&fl, U32((esi + 0x8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24C2FA: jne 0x24c344 */
    if (CC_NE(fl)) goto L_24C344;
    /* 24C2FC: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 24C2FE: call 0x248a5e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00248A5E)(P_U32(esp, 0));
    /* 24C303: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24C304: mov dword ptr [ebp - 4], 1 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x1u);
    /* 24C30B: cmp dword ptr [esi + 8], ebx */
    (void)lf_sub(&fl, U32((esi + 0x8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24C30E: jne 0x24c33c */
    if (CC_NE(fl)) goto L_24C33C;
    /* 24C310: push 0xfa0 */
    esp -= 4;
    P_U32(esp, 0) = 0xFA0u;
    /* 24C315: lea eax, [esi + 0xc] */
    eax = (esi + 0xCu);
    /* 24C318: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C319: call 0x24b9d6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024B9D6)(P_U32(esp, 0), P_U32(esp, 4));
    /* 24C31E: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24C31F: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24C320: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24C322: jne 0x24c339 */
    if (CC_NE(fl)) goto L_24C339;
    /* 24C324: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 24C326: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 24C329: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C32A: call 0x244cba */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00244CBA)(P_U32(esp, 0), P_U32(esp, 4));
    /* 24C32F: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24C330: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_24C331: ;
    /* 24C331: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24C334: jmp 0x24c3fd */
    goto L_24C3FD;
L_24C339: ;
    /* 24C339: inc dword ptr [esi + 8] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x8u), 0) = (uint32_t)(lf_inc(&fl, U32((esi + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_24C33C: ;
    /* 24C33C: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 24C33F: call 0x24c369 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0024C369)();
L_24C344: ;
    /* 24C344: lea ebx, [esi + 0xc] */
    ebx = (esi + 0xCu);
    /* 24C347: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C348: call dword ptr [0x36bc20] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC20u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 24C34E: test byte ptr [esi + 4], 1 */
    (void)lf_logic(&fl, U8((esi + 0x4u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 24C352: je 0x24c372 */
    if (CC_E(fl)) goto L_24C372;
    /* 24C354: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C355: call dword ptr [0x36bc1c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC1Cu, 0))(P_U32(esp, 0));
    esp += 4;
L_24C35B: ;
    /* 24C35B: add esi, 0x28 */
    esi = lf_add(&fl, esi, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 24C35E: jmp 0x24c2d8 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_24C2D8; }
L_24C372: ;
    /* 24C372: or dword ptr [esi], 0xffffffff */
    U32((esi), 0) = (uint32_t)(lf_logic(&fl, U32((esi), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 24C375: mov eax, esi */
    eax = esi;
    /* 24C377: sub eax, dword ptr [edi*4 + 0x76bbe0] */
    eax = lf_sub(&fl, eax, U32((edi * 4 + 0x76BBE0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24C37E: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 24C37F: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 24C381: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24C382: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 24C384: mov ecx, edi */
    ecx = edi;
    /* 24C386: shl ecx, 5 */
    ecx = lf_shl(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 24C389: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24C38B: mov dword ptr [ebp - 0x1c], eax */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(eax);
L_24C38E: ;
    /* 24C38E: cmp dword ptr [ebp - 0x1c], -1 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFE4u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24C392: jne 0x24c3f1 */
    if (CC_NE(fl)) goto L_24C3F1;
    /* 24C394: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24C395: jmp 0x24c2bd */
    XB_PUNTO();
    { XB_PUNTO(); goto L_24C2BD; }
L_24C39A: ;
    /* 24C39A: mov esi, 0x500 */
    esi = 0x500u;
    /* 24C39F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C3A0: call 0x24454d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024454D)(P_U32(esp, 0));
    /* 24C3A5: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24C3A6: mov dword ptr [ebp - 0x20], eax */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(eax);
    /* 24C3A9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24C3AB: je 0x24c3f1 */
    if (CC_E(fl)) goto L_24C3F1;
    /* 24C3AD: lea ecx, [edi*4 + 0x76bbe0] */
    ecx = (edi * 4 + 0x76BBE0u);
    /* 24C3B4: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 24C3B6: add dword ptr [0x76bbc0], 0x20 */
    U32(0x0076BBC0u, 0) = (uint32_t)(lf_add(&fl, U32(0x0076BBC0u, 0), 0x20u, 0xFFFFFFFFu, 0x80000000u));
L_24C3BD: ;
    /* 24C3BD: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 24C3BF: add edx, esi */
    edx = lf_add(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24C3C1: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24C3C3: jae 0x24c3dc */
    if (CC_AE(fl)) goto L_24C3DC;
    /* 24C3C5: mov byte ptr [eax + 4], 0 */
    U8((eax + 0x4u), 0) = (uint8_t)(0x0u);
    /* 24C3C9: or dword ptr [eax], 0xffffffff */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 24C3CC: mov byte ptr [eax + 5], 0xa */
    U8((eax + 0x5u), 0) = (uint8_t)(0xAu);
    /* 24C3D0: and dword ptr [eax + 8], 0 */
    U32((eax + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 24C3D4: add eax, 0x28 */
    eax = lf_add(&fl, eax, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 24C3D7: mov dword ptr [ebp - 0x20], eax */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(eax);
    /* 24C3DA: jmp 0x24c3bd */
    XB_PUNTO();
    { XB_PUNTO(); goto L_24C3BD; }
L_24C3DC: ;
    /* 24C3DC: shl edi, 5 */
    edi = lf_shl(&fl, edi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 24C3DF: mov dword ptr [ebp - 0x1c], edi */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(edi);
    /* 24C3E2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C3E3: call 0x24c1ce */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024C1CE)(P_U32(esp, 0));
    /* 24C3E8: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24C3E9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24C3EB: jne 0x24c3f1 */
    if (CC_NE(fl)) goto L_24C3F1;
    /* 24C3ED: or dword ptr [ebp - 0x1c], 0xffffffff */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFE4u), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
L_24C3F1: ;
    /* 24C3F1: or dword ptr [ebp - 4], 0xffffffff */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 24C3F5: call 0x24c403 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0024C403)();
    /* 24C3FA: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
L_24C3FD: ;
    /* 24C3FD: call 0x244b6f */
    /* inline de 0x244B6F (CRT: prólogo/epílogo SEH) */
    esp -= 4; P_U32(esp, 0) = 0;
        /* 244B6F: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
        /* 244B72: mov dword ptr fs:[0], ecx */
    U32(0x00002000u, 0) = (uint32_t)(ecx);
        /* 244B79: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
        /* 244B7A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
        /* 244B7B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
        /* 244B7C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
        /* 244B7D: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
        /* 244B7E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
        /* 244B7F: ret  */
    esp += 4;
    /* 24C402: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
