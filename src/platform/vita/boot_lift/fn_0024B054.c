/* 0x0024B054 — elevado automáticamente de 207 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D2921(void);
extern void fn_00244455(void);
extern void fn_00244CBA(void);
extern void fn_00248A5E(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0024B054(void)
{
    XB_COV(6540);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 4;
    P_U32(esp, 0) = 0;
L_24B054: ;
    /* 24B054: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 24B056: push 0x374c48 */
    esp -= 4;
    P_U32(esp, 0) = 0x374C48u;
    /* 24B05B: call 0x244b34 */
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
    /* 24B060: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 24B062: call 0x248a5e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00248A5E)(P_U32(esp, 0));
    /* 24B067: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24B068: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24B06A: mov dword ptr [ebp - 4], esi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(esi);
    /* 24B06D: mov eax, dword ptr [0x41d878] */
    eax = U32(0x0041D878u, 0);
    /* 24B072: mov dword ptr [ebp - 0x1c], eax */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(eax);
    /* 24B075: mov dword ptr [0x41d954], esi */
    U32(0x0041D954u, 0) = (uint32_t)(esi);
    /* 24B07B: or edi, 0xffffffff */
    edi = lf_logic(&fl, edi | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24B07E: mov dword ptr [0x3c6d34], edi */
    U32(0x003C6D34u, 0) = (uint32_t)(edi);
    /* 24B084: mov dword ptr [0x3c6d28], edi */
    U32(0x003C6D28u, 0) = (uint32_t)(edi);
    /* 24B08A: mov eax, dword ptr [0x41d958] */
    eax = U32(0x0041D958u, 0);
    /* 24B08F: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24B091: je 0x24b0a0 */
    if (CC_E(fl)) goto L_24B0A0;
    /* 24B093: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B094: call 0x244455 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00244455)(P_U32(esp, 0));
    /* 24B099: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24B09A: mov dword ptr [0x41d958], esi */
    U32(0x0041D958u, 0) = (uint32_t)(esi);
L_24B0A0: ;
    /* 24B0A0: push 0x41d8a8 */
    esp -= 4;
    P_U32(esp, 0) = 0x41D8A8u;
    /* 24B0A5: call 0x1d2921 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_001D2921)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 4;
    /* 24B0AA: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24B0AC: je 0x24b111 */
    if (CC_E(fl)) goto L_24B111;
    /* 24B0AE: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24B0B0: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24B0B1: mov dword ptr [0x41d954], ecx */
    U32(0x0041D954u, 0) = (uint32_t)(ecx);
    /* 24B0B7: mov eax, dword ptr [0x41d8a8] */
    eax = U32(0x0041D8A8u, 0);
    /* 24B0BC: imul eax, eax, 0x3c */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x3Cu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 24B0BF: mov dword ptr [0x3c6c90], eax */
    U32(0x003C6C90u, 0) = (uint32_t)(eax);
    /* 24B0C4: cmp word ptr [0x41d8ee], si */
    (void)lf_sub(&fl, U16(0x0041D8EEu, 0), LO16(esi), 0xFFFFu, 0x8000u);
    /* 24B0CB: je 0x24b0dd */
    if (CC_E(fl)) goto L_24B0DD;
    /* 24B0CD: mov edx, dword ptr [0x41d8fc] */
    edx = U32(0x0041D8FCu, 0);
    /* 24B0D3: imul edx, edx, 0x3c */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x3Cu; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 24B0D6: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24B0D8: mov dword ptr [0x3c6c90], eax */
    U32(0x003C6C90u, 0) = (uint32_t)(eax);
L_24B0DD: ;
    /* 24B0DD: cmp word ptr [0x41d942], si */
    (void)lf_sub(&fl, U16(0x0041D942u, 0), LO16(esi), 0xFFFFu, 0x8000u);
    /* 24B0E4: je 0x24b105 */
    if (CC_E(fl)) goto L_24B105;
    /* 24B0E6: mov eax, dword ptr [0x41d950] */
    eax = U32(0x0041D950u, 0);
    /* 24B0EB: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24B0ED: je 0x24b105 */
    if (CC_E(fl)) goto L_24B105;
    /* 24B0EF: mov dword ptr [0x3c6c94], ecx */
    U32(0x003C6C94u, 0) = (uint32_t)(ecx);
    /* 24B0F5: sub eax, dword ptr [0x41d8fc] */
    eax = lf_sub(&fl, eax, U32(0x0041D8FCu, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24B0FB: imul eax, eax, 0x3c */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x3Cu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 24B0FE: mov dword ptr [0x3c6c98], eax */
    U32(0x003C6C98u, 0) = (uint32_t)(eax);
    /* 24B103: jmp 0x24b111 */
    goto L_24B111;
L_24B105: ;
    /* 24B105: mov dword ptr [0x3c6c94], esi */
    U32(0x003C6C94u, 0) = (uint32_t)(esi);
    /* 24B10B: mov dword ptr [0x3c6c98], esi */
    U32(0x003C6C98u, 0) = (uint32_t)(esi);
L_24B111: ;
    /* 24B111: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B112: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 24B115: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B116: call 0x244cba */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00244CBA)(P_U32(esp, 0), P_U32(esp, 4));
    /* 24B11B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24B11C: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24B11D: call 0x244b6f */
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
    /* 24B122: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
