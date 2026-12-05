/* 0x000318A0 — elevado automáticamente de 355 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | 12 | `add r5.xyz, c[108], -r4` | **`c108` is the eye position** — `FUN_00031690` uploads `0x004D67D0..` to hw slot `0x6C` | || `+0x38..+0x44` are the glass rasters `FUN_00031690` republishes into the draw */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0034FBE0(void);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_000318A0(uint32_t edi)
{
    XB_COV(1490);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_318A0: ;
    /* 318A0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 318A1: mov ebp, esp */
    ebp = esp;
    /* 318A3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 318A6: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 318A9: mov eax, dword ptr [0x4d6b90] */
    eax = U32(0x004D6B90u, 0);
    /* 318AE: mov ecx, dword ptr [0x4d6b94] */
    ecx = U32(0x004D6B94u, 0);
    /* 318B4: mov edx, dword ptr [0x4d6b98] */
    edx = U32(0x004D6B98u, 0);
    /* 318BA: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 318BE: mov eax, dword ptr [0x4d6b9c] */
    eax = U32(0x004D6B9Cu, 0);
    /* 318C3: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 318C7: mov eax, dword ptr [0x75e02c] */
    eax = U32(0x0075E02Cu, 0);
    /* 318CC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 318CD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 318CF: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 318D4: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 318D8: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 318DC: mov esi, 1 */
    esi = 0x1u;
    /* 318E1: jne 0x318fa */
    if (CC_NE(fl)) goto L_318FA;
    /* 318E3: mov dword ptr [eax*4 + 0x75e1e0], 0x3b */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Bu);
    /* 318EE: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 318EF: mov dword ptr [0x75e02c], esi */
    U32(0x0075E02Cu, 0) = (uint32_t)(esi);
    /* 318F5: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_318FA: ;
    /* 318FA: mov ecx, dword ptr [0x75e030] */
    ecx = U32(0x0075E030u, 0);
    /* 31900: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 31902: mov dword ptr [0x75d94c], 0 */
    U32(0x0075D94Cu, 0) = (uint32_t)(0x0u);
    /* 3190C: jne 0x31925 */
    if (CC_NE(fl)) goto L_31925;
    /* 3190E: mov dword ptr [eax*4 + 0x75e1e0], 0x3c */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Cu);
    /* 31919: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3191A: mov dword ptr [0x75e030], esi */
    U32(0x0075E030u, 0) = (uint32_t)(esi);
    /* 31920: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_31925: ;
    /* 31925: mov ecx, dword ptr [0x75e040] */
    ecx = U32(0x0075E040u, 0);
    /* 3192B: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3192D: mov dword ptr [0x75d950], 0 */
    U32(0x0075D950u, 0) = (uint32_t)(0x0u);
    /* 31937: jne 0x31950 */
    if (CC_NE(fl)) goto L_31950;
    /* 31939: mov dword ptr [eax*4 + 0x75e1e0], 0x40 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x40u);
    /* 31944: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31945: mov dword ptr [0x75e040], esi */
    U32(0x0075E040u, 0) = (uint32_t)(esi);
    /* 3194B: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_31950: ;
    /* 31950: mov ecx, dword ptr [0x4d6fc0] */
    ecx = U32(0x004D6FC0u, 0);
    /* 31956: mov dword ptr [0x75df34], ecx */
    U32(0x0075DF34u, 0) = (uint32_t)(ecx);
    /* 3195C: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 31960: mov ecx, 0x6c */
    ecx = 0x6Cu;
    /* 31965: mov dword ptr [0x75d960], esi */
    U32(0x0075D960u, 0) = (uint32_t)(esi);
    /* 3196B: call 0x34fbe0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_0034FBE0)(ecx, edx);
    /* 31970: mov eax, dword ptr [0x75dd24] */
    eax = U32(0x0075DD24u, 0);
    /* 31975: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31977: jne 0x31999 */
    if (CC_NE(fl)) goto L_31999;
    /* 31979: mov eax, dword ptr [0x75dd04] */
    eax = U32(0x0075DD04u, 0);
    /* 3197E: mov edx, eax */
    edx = eax;
    /* 31980: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 31983: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31984: mov dword ptr [0x75dd24], esi */
    U32(0x0075DD24u, 0) = (uint32_t)(esi);
    /* 3198A: mov dword ptr [edx + 0x75d664], 0 */
    U32((edx + 0x75D664u), 0) = (uint32_t)(0x0u);
    /* 31994: mov dword ptr [0x75dd04], eax */
    U32(0x0075DD04u, 0) = (uint32_t)(eax);
L_31999: ;
    /* 31999: mov ecx, dword ptr [0x75dd34] */
    ecx = U32(0x0075DD34u, 0);
    /* 3199F: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 319A1: mov eax, 3 */
    eax = 0x3u;
    /* 319A6: mov dword ptr [0x75db04], eax */
    U32(0x0075DB04u, 0) = (uint32_t)(eax);
    /* 319AB: jne 0x319cb */
    if (CC_NE(fl)) goto L_319CB;
    /* 319AD: mov ecx, dword ptr [0x75dd04] */
    ecx = U32(0x0075DD04u, 0);
    /* 319B3: mov edx, ecx */
    edx = ecx;
    /* 319B5: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 319B8: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 319B9: mov dword ptr [0x75dd34], esi */
    U32(0x0075DD34u, 0) = (uint32_t)(esi);
    /* 319BF: mov dword ptr [edx + 0x75d664], esi */
    U32((edx + 0x75D664u), 0) = (uint32_t)(esi);
    /* 319C5: mov dword ptr [0x75dd04], ecx */
    U32(0x0075DD04u, 0) = (uint32_t)(ecx);
L_319CB: ;
    /* 319CB: mov dword ptr [0x75db14], eax */
    U32(0x0075DB14u, 0) = (uint32_t)(eax);
    /* 319D0: mov eax, dword ptr [0x4d6574] */
    eax = U32(0x004D6574u, 0);
    /* 319D5: mov dword ptr [edi + 0x338], eax */
    U32((edi + 0x338u), 0) = (uint32_t)(eax);
    /* 319DB: mov ecx, dword ptr [0x4d6568] */
    ecx = U32(0x004D6568u, 0);
    /* 319E1: mov dword ptr [edi + 0x33c], ecx */
    U32((edi + 0x33Cu), 0) = (uint32_t)(ecx);
    /* 319E7: mov edx, dword ptr [0x4d656c] */
    edx = U32(0x004D656Cu, 0);
    /* 319ED: mov dword ptr [edi + 0x340], edx */
    U32((edi + 0x340u), 0) = (uint32_t)(edx);
    /* 319F3: mov eax, dword ptr [0x4d6570] */
    eax = U32(0x004D6570u, 0);
    /* 319F8: mov dword ptr [edi + 0x344], eax */
    U32((edi + 0x344u), 0) = (uint32_t)(eax);
    /* 319FE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 319FF: mov esp, ebp */
    esp = ebp;
    /* 31A01: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 31A02: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
