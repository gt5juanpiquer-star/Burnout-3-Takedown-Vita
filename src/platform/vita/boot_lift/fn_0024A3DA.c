/* 0x0024A3DA — elevado automáticamente de 123 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00244455(void);
extern void fn_00245DED(void);
extern void fn_00248A5E(void);
extern void fn_0024A455(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0024A3DA(void)
{
    XB_COV(6516);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 4;
    P_U32(esp, 0) = 0;
L_24A3DA: ;
    /* 24A3DA: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 24A3DC: push 0x374b98 */
    esp -= 4;
    P_U32(esp, 0) = 0x374B98u;
    /* 24A3E1: call 0x244b34 */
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
    /* 24A3E6: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24A3E8: mov dword ptr [ebp - 0x1c], edi */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(edi);
    /* 24A3EB: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 24A3ED: call 0x248a5e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00248A5E)(P_U32(esp, 0));
    /* 24A3F2: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24A3F3: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 24A3F6: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 24A3F8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_24A3F9: ;
    /* 24A3F9: mov dword ptr [ebp - 0x20], esi */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(esi);
    /* 24A3FC: cmp esi, dword ptr [0x76bcf8] */
    (void)lf_sub(&fl, esi, U32(0x0076BCF8u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24A402: jge 0x24a443 */
    if (CC_GE(fl)) goto L_24A443;
    /* 24A404: mov eax, dword ptr [0x76bcf4] */
    eax = U32(0x0076BCF4u, 0);
    /* 24A409: mov eax, dword ptr [eax + esi*4] */
    eax = U32((eax + esi * 4), 0);
    /* 24A40C: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24A40E: je 0x24a440 */
    if (CC_E(fl)) goto L_24A440;
    /* 24A410: test byte ptr [eax + 0xc], 0x83 */
    (void)lf_logic(&fl, U8((eax + 0xCu), 0) & 0x83u, 0xFFu, 0x80u);
    /* 24A414: je 0x24a425 */
    if (CC_E(fl)) goto L_24A425;
    /* 24A416: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24A417: call 0x245ded */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00245DED)(P_U32(esp, 0));
    /* 24A41C: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24A41D: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24A420: je 0x24a425 */
    if (CC_E(fl)) goto L_24A425;
    /* 24A422: inc dword ptr [ebp - 0x1c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFE4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_24A425: ;
    /* 24A425: cmp esi, 0x14 */
    (void)lf_sub(&fl, esi, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 24A428: jl 0x24a440 */
    if (CC_L(fl)) goto L_24A440;
    /* 24A42A: mov eax, dword ptr [0x76bcf4] */
    eax = U32(0x0076BCF4u, 0);
    /* 24A42F: push dword ptr [eax + esi*4] */
    { uint32_t lf_v = U32((eax + esi * 4), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24A432: call 0x244455 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00244455)(P_U32(esp, 0));
    /* 24A437: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24A438: mov eax, dword ptr [0x76bcf4] */
    eax = U32(0x0076BCF4u, 0);
    /* 24A43D: mov dword ptr [eax + esi*4], edi */
    U32((eax + esi * 4), 0) = (uint32_t)(edi);
L_24A440: ;
    /* 24A440: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24A441: jmp 0x24a3f9 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_24A3F9; }
L_24A443: ;
    /* 24A443: or dword ptr [ebp - 4], 0xffffffff */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 24A447: call 0x24a455 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0024A455)();
    /* 24A44C: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 24A44F: call 0x244b6f */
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
    /* 24A454: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
