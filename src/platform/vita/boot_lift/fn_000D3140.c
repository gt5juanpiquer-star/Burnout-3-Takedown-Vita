/* 0x000D3140 — elevado automáticamente de 777 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_000FA8E0(void);
extern void fn_001C6C10(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000D3140(uint32_t a_s0)
{
    XB_COV(2705);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(384), esp;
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
    esp = lf_base + 384 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_D3140: ;
    /* D3140: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D3141: mov ebp, esp */
    ebp = esp;
    /* D3143: sub esp, 0x30 */
    esp = lf_sub(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* D3146: mov eax, dword ptr [0x557df4] */
    eax = U32(0x00557DF4u, 0);
    /* D314B: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* D314E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D314F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D3150: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D3151: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D3153: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* D3155: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* D3158: mov dword ptr [ebp - 0x14], edi */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(edi);
    /* D315B: movss dword ptr [ebp - 0x24], xmm0 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm0.u[0];
    /* D3160: movss dword ptr [ebp - 0x20], xmm0 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm0.u[0];
    /* D3165: jmp 0xd3170 */
    goto L_D3170;
L_D3167: ;
    /* D3167: mov edi, dword ptr [ebp - 0x14] */
    edi = U32((ebp + 0xFFFFFFECu), 0);
    /* D316A: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D316C: lea esp, [esp] */
    esp = (esp);
L_D3170: ;
    /* D3170: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* D3173: mov esi, dword ptr [edx + 0xd4] */
    esi = U32((edx + 0xD4u), 0);
    /* D3179: mov eax, edi */
    eax = edi;
    /* D317B: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D317D: mov dword ptr [ebp - 0x10], esi */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(esi);
    /* D3180: je 0xd31c7 */
    if (CC_E(fl)) goto L_D31C7;
    /* D3182: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D3183: je 0xd31aa */
    if (CC_E(fl)) goto L_D31AA;
    /* D3185: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D3186: je 0xd318d */
    if (CC_E(fl)) goto L_D318D;
    /* D3188: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* D318B: jmp 0xd31e5 */
    goto L_D31E5;
L_D318D: ;
    /* D318D: mov eax, esi */
    eax = esi;
    /* D318F: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D3190: je 0xd31a3 */
    if (CC_E(fl)) goto L_D31A3;
    /* D3192: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D3193: je 0xd319c */
    if (CC_E(fl)) goto L_D319C;
    /* D3195: mov eax, dword ptr [0x44d560] */
    eax = U32(0x0044D560u, 0);
    /* D319A: jmp 0xd31e2 */
    goto L_D31E2;
L_D319C: ;
    /* D319C: mov eax, dword ptr [0x44d5f4] */
    eax = U32(0x0044D5F4u, 0);
    /* D31A1: jmp 0xd31e2 */
    goto L_D31E2;
L_D31A3: ;
    /* D31A3: mov eax, dword ptr [0x44d5e0] */
    eax = U32(0x0044D5E0u, 0);
    /* D31A8: jmp 0xd31e2 */
    goto L_D31E2;
L_D31AA: ;
    /* D31AA: mov eax, esi */
    eax = esi;
    /* D31AC: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D31AD: je 0xd31c0 */
    if (CC_E(fl)) goto L_D31C0;
    /* D31AF: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D31B0: je 0xd31b9 */
    if (CC_E(fl)) goto L_D31B9;
    /* D31B2: mov eax, dword ptr [0x44d54c] */
    eax = U32(0x0044D54Cu, 0);
    /* D31B7: jmp 0xd31e2 */
    goto L_D31E2;
L_D31B9: ;
    /* D31B9: mov eax, dword ptr [0x44d5cc] */
    eax = U32(0x0044D5CCu, 0);
    /* D31BE: jmp 0xd31e2 */
    goto L_D31E2;
L_D31C0: ;
    /* D31C0: mov eax, dword ptr [0x44d5b8] */
    eax = U32(0x0044D5B8u, 0);
    /* D31C5: jmp 0xd31e2 */
    goto L_D31E2;
L_D31C7: ;
    /* D31C7: mov eax, esi */
    eax = esi;
    /* D31C9: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D31CA: je 0xd31dd */
    if (CC_E(fl)) goto L_D31DD;
    /* D31CC: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D31CD: je 0xd31d6 */
    if (CC_E(fl)) goto L_D31D6;
    /* D31CF: mov eax, dword ptr [0x44d538] */
    eax = U32(0x0044D538u, 0);
    /* D31D4: jmp 0xd31e2 */
    goto L_D31E2;
L_D31D6: ;
    /* D31D6: mov eax, dword ptr [0x44d5a4] */
    eax = U32(0x0044D5A4u, 0);
    /* D31DB: jmp 0xd31e2 */
    goto L_D31E2;
L_D31DD: ;
    /* D31DD: mov eax, dword ptr [0x44d590] */
    eax = U32(0x0044D590u, 0);
L_D31E2: ;
    /* D31E2: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
L_D31E5: ;
    /* D31E5: mov eax, edi */
    eax = edi;
    /* D31E7: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D31E9: je 0xd3230 */
    if (CC_E(fl)) goto L_D3230;
    /* D31EB: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D31EC: je 0xd3213 */
    if (CC_E(fl)) goto L_D3213;
    /* D31EE: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D31EF: je 0xd31f6 */
    if (CC_E(fl)) goto L_D31F6;
    /* D31F1: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* D31F4: jmp 0xd324e */
    goto L_D324E;
L_D31F6: ;
    /* D31F6: mov eax, esi */
    eax = esi;
    /* D31F8: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D31F9: je 0xd320c */
    if (CC_E(fl)) goto L_D320C;
    /* D31FB: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D31FC: je 0xd3205 */
    if (CC_E(fl)) goto L_D3205;
    /* D31FE: mov eax, dword ptr [0x44d55c] */
    eax = U32(0x0044D55Cu, 0);
    /* D3203: jmp 0xd324b */
    goto L_D324B;
L_D3205: ;
    /* D3205: mov eax, dword ptr [0x44d5f0] */
    eax = U32(0x0044D5F0u, 0);
    /* D320A: jmp 0xd324b */
    goto L_D324B;
L_D320C: ;
    /* D320C: mov eax, dword ptr [0x44d5dc] */
    eax = U32(0x0044D5DCu, 0);
    /* D3211: jmp 0xd324b */
    goto L_D324B;
L_D3213: ;
    /* D3213: mov eax, esi */
    eax = esi;
    /* D3215: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D3216: je 0xd3229 */
    if (CC_E(fl)) goto L_D3229;
    /* D3218: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D3219: je 0xd3222 */
    if (CC_E(fl)) goto L_D3222;
    /* D321B: mov eax, dword ptr [0x44d548] */
    eax = U32(0x0044D548u, 0);
    /* D3220: jmp 0xd324b */
    goto L_D324B;
L_D3222: ;
    /* D3222: mov eax, dword ptr [0x44d5c8] */
    eax = U32(0x0044D5C8u, 0);
    /* D3227: jmp 0xd324b */
    goto L_D324B;
L_D3229: ;
    /* D3229: mov eax, dword ptr [0x44d5b4] */
    eax = U32(0x0044D5B4u, 0);
    /* D322E: jmp 0xd324b */
    goto L_D324B;
L_D3230: ;
    /* D3230: mov eax, esi */
    eax = esi;
    /* D3232: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D3233: je 0xd3246 */
    if (CC_E(fl)) goto L_D3246;
    /* D3235: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D3236: je 0xd323f */
    if (CC_E(fl)) goto L_D323F;
    /* D3238: mov eax, dword ptr [0x44d534] */
    eax = U32(0x0044D534u, 0);
    /* D323D: jmp 0xd324b */
    goto L_D324B;
L_D323F: ;
    /* D323F: mov eax, dword ptr [0x44d5a0] */
    eax = U32(0x0044D5A0u, 0);
    /* D3244: jmp 0xd324b */
    goto L_D324B;
L_D3246: ;
    /* D3246: mov eax, dword ptr [0x44d58c] */
    eax = U32(0x0044D58Cu, 0);
L_D324B: ;
    /* D324B: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
L_D324E: ;
    /* D324E: mov ebx, dword ptr [0x44d530] */
    ebx = U32(0x0044D530u, 0);
    /* D3254: mov edx, dword ptr [0x44d59c] */
    edx = U32(0x0044D59Cu, 0);
    /* D325A: mov eax, edi */
    eax = edi;
    /* D325C: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D325E: mov ecx, dword ptr [0x44d588] */
    ecx = U32(0x0044D588u, 0);
    /* D3264: je 0xd32aa */
    if (CC_E(fl)) goto L_D32AA;
    /* D3266: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D3267: je 0xd328d */
    if (CC_E(fl)) goto L_D328D;
    /* D3269: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D326A: je 0xd3270 */
    if (CC_E(fl)) goto L_D3270;
    /* D326C: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* D326E: jmp 0xd32be */
    goto L_D32BE;
L_D3270: ;
    /* D3270: mov eax, esi */
    eax = esi;
    /* D3272: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D3273: je 0xd3286 */
    if (CC_E(fl)) goto L_D3286;
    /* D3275: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D3276: je 0xd327f */
    if (CC_E(fl)) goto L_D327F;
    /* D3278: mov eax, dword ptr [0x44d558] */
    eax = U32(0x0044D558u, 0);
    /* D327D: jmp 0xd32bc */
    goto L_D32BC;
L_D327F: ;
    /* D327F: mov eax, dword ptr [0x44d5ec] */
    eax = U32(0x0044D5ECu, 0);
    /* D3284: jmp 0xd32bc */
    goto L_D32BC;
L_D3286: ;
    /* D3286: mov eax, dword ptr [0x44d5d8] */
    eax = U32(0x0044D5D8u, 0);
    /* D328B: jmp 0xd32bc */
    goto L_D32BC;
L_D328D: ;
    /* D328D: mov eax, esi */
    eax = esi;
    /* D328F: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D3290: je 0xd32a3 */
    if (CC_E(fl)) goto L_D32A3;
    /* D3292: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D3293: je 0xd329c */
    if (CC_E(fl)) goto L_D329C;
    /* D3295: mov eax, dword ptr [0x44d544] */
    eax = U32(0x0044D544u, 0);
    /* D329A: jmp 0xd32bc */
    goto L_D32BC;
L_D329C: ;
    /* D329C: mov eax, dword ptr [0x44d5c4] */
    eax = U32(0x0044D5C4u, 0);
    /* D32A1: jmp 0xd32bc */
    goto L_D32BC;
L_D32A3: ;
    /* D32A3: mov eax, dword ptr [0x44d5b0] */
    eax = U32(0x0044D5B0u, 0);
    /* D32A8: jmp 0xd32bc */
    goto L_D32BC;
L_D32AA: ;
    /* D32AA: mov eax, esi */
    eax = esi;
    /* D32AC: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D32AD: je 0xd32ba */
    if (CC_E(fl)) goto L_D32BA;
    /* D32AF: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D32B0: je 0xd32b6 */
    if (CC_E(fl)) goto L_D32B6;
    /* D32B2: mov eax, ebx */
    eax = ebx;
    /* D32B4: jmp 0xd32bc */
    goto L_D32BC;
L_D32B6: ;
    /* D32B6: mov eax, edx */
    eax = edx;
    /* D32B8: jmp 0xd32bc */
    goto L_D32BC;
L_D32BA: ;
    /* D32BA: mov eax, ecx */
    eax = ecx;
L_D32BC: ;
    /* D32BC: mov esi, eax */
    esi = eax;
L_D32BE: ;
    /* D32BE: mov eax, edi */
    eax = edi;
    /* D32C0: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* D32C3: je 0xd3393 */
    if (CC_E(fl)) goto L_D3393;
    /* D32C9: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D32CA: je 0xd3339 */
    if (CC_E(fl)) goto L_D3339;
    /* D32CC: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D32CD: je 0xd32d6 */
    if (CC_E(fl)) goto L_D32D6;
    /* D32CF: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D32D1: jmp 0xd33df */
    goto L_D33DF;
L_D32D6: ;
    /* D32D6: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* D32D9: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D32DA: je 0xd331b */
    if (CC_E(fl)) goto L_D331B;
    /* D32DC: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D32DD: je 0xd32fd */
    if (CC_E(fl)) goto L_D32FD;
    /* D32DF: mov eax, dword ptr [0x44d564] */
    eax = U32(0x0044D564u, 0);
    /* D32E4: mov ebx, dword ptr [0x44d558] */
    ebx = U32(0x0044D558u, 0);
    /* D32EA: mov edx, dword ptr [0x44d55c] */
    edx = U32(0x0044D55Cu, 0);
    /* D32F0: mov ecx, dword ptr [0x44d560] */
    ecx = U32(0x0044D560u, 0);
    /* D32F6: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D32F8: jmp 0xd33d9 */
    goto L_D33D9;
L_D32FD: ;
    /* D32FD: mov eax, dword ptr [0x44d5f8] */
    eax = U32(0x0044D5F8u, 0);
    /* D3302: mov ebx, dword ptr [0x44d5ec] */
    ebx = U32(0x0044D5ECu, 0);
    /* D3308: mov edx, dword ptr [0x44d5f0] */
    edx = U32(0x0044D5F0u, 0);
    /* D330E: mov ecx, dword ptr [0x44d5f4] */
    ecx = U32(0x0044D5F4u, 0);
    /* D3314: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D3316: jmp 0xd33d9 */
    goto L_D33D9;
L_D331B: ;
    /* D331B: mov eax, dword ptr [0x44d5e4] */
    eax = U32(0x0044D5E4u, 0);
    /* D3320: mov ebx, dword ptr [0x44d5d8] */
    ebx = U32(0x0044D5D8u, 0);
    /* D3326: mov edx, dword ptr [0x44d5dc] */
    edx = U32(0x0044D5DCu, 0);
    /* D332C: mov ecx, dword ptr [0x44d5e0] */
    ecx = U32(0x0044D5E0u, 0);
    /* D3332: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D3334: jmp 0xd33d9 */
    goto L_D33D9;
L_D3339: ;
    /* D3339: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* D333C: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D333D: je 0xd3378 */
    if (CC_E(fl)) goto L_D3378;
    /* D333F: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D3340: je 0xd335d */
    if (CC_E(fl)) goto L_D335D;
    /* D3342: mov eax, dword ptr [0x44d550] */
    eax = U32(0x0044D550u, 0);
    /* D3347: mov ebx, dword ptr [0x44d544] */
    ebx = U32(0x0044D544u, 0);
    /* D334D: mov edx, dword ptr [0x44d548] */
    edx = U32(0x0044D548u, 0);
    /* D3353: mov ecx, dword ptr [0x44d54c] */
    ecx = U32(0x0044D54Cu, 0);
    /* D3359: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D335B: jmp 0xd33d9 */
    goto L_D33D9;
L_D335D: ;
    /* D335D: mov eax, dword ptr [0x44d5d0] */
    eax = U32(0x0044D5D0u, 0);
    /* D3362: mov ebx, dword ptr [0x44d5c4] */
    ebx = U32(0x0044D5C4u, 0);
    /* D3368: mov edx, dword ptr [0x44d5c8] */
    edx = U32(0x0044D5C8u, 0);
    /* D336E: mov ecx, dword ptr [0x44d5cc] */
    ecx = U32(0x0044D5CCu, 0);
    /* D3374: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D3376: jmp 0xd33d9 */
    goto L_D33D9;
L_D3378: ;
    /* D3378: mov eax, dword ptr [0x44d5bc] */
    eax = U32(0x0044D5BCu, 0);
    /* D337D: mov ebx, dword ptr [0x44d5b0] */
    ebx = U32(0x0044D5B0u, 0);
    /* D3383: mov edx, dword ptr [0x44d5b4] */
    edx = U32(0x0044D5B4u, 0);
    /* D3389: mov ecx, dword ptr [0x44d5b8] */
    ecx = U32(0x0044D5B8u, 0);
    /* D338F: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D3391: jmp 0xd33d9 */
    goto L_D33D9;
L_D3393: ;
    /* D3393: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* D3396: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D3397: je 0xd33c6 */
    if (CC_E(fl)) goto L_D33C6;
    /* D3399: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D339A: je 0xd33b1 */
    if (CC_E(fl)) goto L_D33B1;
    /* D339C: mov eax, dword ptr [0x44d53c] */
    eax = U32(0x0044D53Cu, 0);
    /* D33A1: mov edx, dword ptr [0x44d534] */
    edx = U32(0x0044D534u, 0);
    /* D33A7: mov ecx, dword ptr [0x44d538] */
    ecx = U32(0x0044D538u, 0);
    /* D33AD: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D33AF: jmp 0xd33d9 */
    goto L_D33D9;
L_D33B1: ;
    /* D33B1: mov eax, dword ptr [0x44d5a8] */
    eax = U32(0x0044D5A8u, 0);
    /* D33B6: mov ecx, dword ptr [0x44d5a4] */
    ecx = U32(0x0044D5A4u, 0);
    /* D33BC: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* D33BE: mov edx, dword ptr [0x44d5a0] */
    edx = U32(0x0044D5A0u, 0);
    /* D33C4: jmp 0xd33d9 */
    goto L_D33D9;
L_D33C6: ;
    /* D33C6: mov eax, dword ptr [0x44d594] */
    eax = U32(0x0044D594u, 0);
    /* D33CB: mov edx, dword ptr [0x44d58c] */
    edx = U32(0x0044D58Cu, 0);
    /* D33D1: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D33D3: mov ecx, dword ptr [0x44d590] */
    ecx = U32(0x0044D590u, 0);
L_D33D9: ;
    /* D33D9: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* D33DB: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D33DD: mov ebx, eax */
    ebx = eax;
L_D33DF: ;
    /* D33DF: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* D33E2: movsx eax, word ptr [eax + 8] */
    eax = SX16(U16((eax + 0x8u), 0));
    /* D33E6: mov ecx, dword ptr [ebp - 0x18] */
    ecx = U32((ebp + 0xFFFFFFE8u), 0);
    /* D33E9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D33EA: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* D33ED: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* D33F2: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* D33F7: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* D33FA: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* D33FD: mov dword ptr [edx + edi*4 + 0x34], eax */
    U32((edx + edi * 4 + 0x34u), 0) = (uint32_t)(eax);
    /* D3401: movss xmm0, dword ptr [edi*4 + 0x5715c0] */
    xm0.u[0] = U32((edi * 4 + 0x5715C0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D340A: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
    /* D340D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D340E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D340F: movss dword ptr [ebp - 0x2c], xmm0 */
    U32((ebp + 0xFFFFFFD4u), 0) = xm0.u[0];
    /* D3414: movss xmm0, dword ptr [edi*4 + 0x5715b4] */
    xm0.u[0] = U32((edi * 4 + 0x5715B4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D341D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D341E: lea esi, [ebp - 0x24] */
    esi = (ebp + 0xFFFFFFDCu);
    /* D3421: lea edi, [ebp - 0x2c] */
    edi = (ebp + 0xFFFFFFD4u);
    /* D3424: mov ecx, eax */
    ecx = eax;
    /* D3426: movss dword ptr [ebp - 0x28], xmm0 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm0.u[0];
    /* D342B: call 0xfa8e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000FA8E0)(ecx, ebx, esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* D3430: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* D3433: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D3434: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* D3437: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* D343A: jl 0xd3167 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_D3167; }
    /* D3440: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* D3441: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D3442: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D3443: mov esp, ebp */
    esp = ebp;
    /* D3445: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* D3446: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
