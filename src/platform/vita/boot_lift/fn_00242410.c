/* 0x00242410 — elevado automáticamente de 179 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024E434(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00242410(uint32_t eax, uint32_t edi)
{
    XB_COV(6293);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_242410: ;
    /* 242410: mov ecx, dword ptr [edi + 0x64] */
    ecx = U32((edi + 0x64u), 0);
    /* 242413: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 242416: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 242418: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 242419: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24241A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24241B: je 0x2424bc */
    if (CC_E(fl)) goto L_2424BC;
    /* 242421: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 242423: mov dword ptr [edi + 0x64], eax */
    U32((edi + 0x64u), 0) = (uint32_t)(eax);
    /* 242426: je 0x242439 */
    if (CC_E(fl)) goto L_242439;
    /* 242428: mov eax, dword ptr [edi + 0x68] */
    eax = U32((edi + 0x68u), 0);
    /* 24242B: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 24242F: mov dword ptr [esp + 0x10], 4 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x4u);
    /* 242437: jmp 0x242448 */
    goto L_242448;
L_242439: ;
    /* 242439: mov ecx, dword ptr [edi + 0x68] */
    ecx = U32((edi + 0x68u), 0);
    /* 24243C: mov dword ptr [esp + 0xc], 4 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x4u);
    /* 242444: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
L_242448: ;
    /* 242448: mov eax, dword ptr [edi + 0x14] */
    eax = U32((edi + 0x14u), 0);
    /* 24244B: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 24244D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24244F: jle 0x2424bc */
    if (CC_LE(fl)) goto L_2424BC;
    /* 242451: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_242453: ;
    /* 242453: mov eax, dword ptr [edi + 0x18] */
    eax = U32((edi + 0x18u), 0);
    /* 242456: mov ecx, dword ptr [eax + ebx + 0x20] */
    ecx = U32((eax + ebx + 0x20u), 0);
    /* 24245A: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24245C: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 24245F: jne 0x2424ae */
    if (CC_NE(fl)) goto L_2424AE;
    /* 242461: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 242465: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 242467: lea esi, [eax + 0x10] */
    esi = (eax + 0x10u);
    /* 24246A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24246B: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 24246E: mov eax, esi */
    eax = esi;
    /* 242470: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 242472: mov ecx, esp */
    ecx = esp;
    /* 242474: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 242476: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 242479: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 24247C: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* 24247F: mov dword ptr [ecx + 8], eax */
    U32((ecx + 0x8u), 0) = (uint32_t)(eax);
    /* 242482: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 242484: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 242485: call 0x24e434 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0024E434)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 24;
    /* 24248A: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 24248E: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 242490: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 242492: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 242493: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 242496: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 242499: mov eax, esp */
    eax = esp;
    /* 24249B: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 24249D: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 2424A0: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 2424A3: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 2424A5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2424A6: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 2424A9: call 0x24e434 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0024E434)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 24;
L_2424AE: ;
    /* 2424AE: mov eax, dword ptr [edi + 0x14] */
    eax = U32((edi + 0x14u), 0);
    /* 2424B1: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2424B2: add ebx, 0x8c */
    ebx = lf_add(&fl, ebx, 0x8Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2424B8: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2424BA: jl 0x242453 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_242453; }
L_2424BC: ;
    /* 2424BC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2424BD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2424BE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2424BF: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2424C2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
