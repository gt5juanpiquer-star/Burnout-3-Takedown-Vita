/* 0x000B43A0 — elevado automáticamente de 590 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000B43A0(void)
{
    XB_COV(2458);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_B43A0: ;
    /* B43A0: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* B43A3: lea ecx, [esp] */
    ecx = (esp);
    /* B43A6: mov eax, 0x4aeae4 */
    eax = 0x4AEAE4u;
    /* B43AB: mov edx, 4 */
    edx = 0x4u;
L_B43B0: ;
    /* B43B0: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* B43B2: add eax, 0x188 */
    eax = lf_add(&fl, eax, 0x188u, 0xFFFFFFFFu, 0x80000000u);
    /* B43B7: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B43BA: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B43BB: jne 0xb43b0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_B43B0; }
    /* B43BD: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* B43BF: nop  */
L_B43C0: ;
    /* B43C0: movsx eax, cl */
    eax = SX8(LO8(ecx));
    /* B43C3: mov eax, dword ptr [esp + eax*4] */
    eax = U32((esp + eax * 4), 0);
    /* B43C6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B43C8: je 0xb43dd */
    if (CC_E(fl)) goto L_B43DD;
    /* B43CA: cmp word ptr [eax + 0x124], 0 */
    (void)lf_sub(&fl, U16((eax + 0x124u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* B43D2: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* B43D5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B43D7: jne 0xb45a6 */
    if (CC_NE(fl)) goto L_B45A6;
L_B43DD: ;
    /* B43DD: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* B43DF: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* B43E2: jl 0xb43c0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_B43C0; }
    /* B43E4: lea ecx, [esp] */
    ecx = (esp);
    /* B43E7: mov eax, 0x4aeae4 */
    eax = 0x4AEAE4u;
    /* B43EC: mov edx, 4 */
    edx = 0x4u;
L_B43F1: ;
    /* B43F1: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* B43F3: add eax, 0x188 */
    eax = lf_add(&fl, eax, 0x188u, 0xFFFFFFFFu, 0x80000000u);
    /* B43F8: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B43FB: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B43FC: jne 0xb43f1 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_B43F1; }
    /* B43FE: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
L_B4400: ;
    /* B4400: movsx edx, cl */
    edx = SX8(LO8(ecx));
    /* B4403: mov eax, dword ptr [esp + edx*4] */
    eax = U32((esp + edx * 4), 0);
    /* B4406: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B4408: je 0xb441d */
    if (CC_E(fl)) goto L_B441D;
    /* B440A: cmp word ptr [eax + 0x130], 0 */
    (void)lf_sub(&fl, U16((eax + 0x130u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* B4412: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* B4415: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B4417: jne 0xb45af */
    if (CC_NE(fl)) goto L_B45AF;
L_B441D: ;
    /* B441D: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* B441F: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* B4422: jl 0xb4400 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_B4400; }
    /* B4424: lea ecx, [esp] */
    ecx = (esp);
    /* B4427: mov eax, 0x4aeae4 */
    eax = 0x4AEAE4u;
    /* B442C: mov edx, 4 */
    edx = 0x4u;
L_B4431: ;
    /* B4431: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* B4433: add eax, 0x188 */
    eax = lf_add(&fl, eax, 0x188u, 0xFFFFFFFFu, 0x80000000u);
    /* B4438: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B443B: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B443C: jne 0xb4431 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_B4431; }
    /* B443E: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
L_B4440: ;
    /* B4440: movsx eax, cl */
    eax = SX8(LO8(ecx));
    /* B4443: mov eax, dword ptr [esp + eax*4] */
    eax = U32((esp + eax * 4), 0);
    /* B4446: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B4448: je 0xb445d */
    if (CC_E(fl)) goto L_B445D;
    /* B444A: cmp word ptr [eax + 0x13c], 0 */
    (void)lf_sub(&fl, U16((eax + 0x13Cu), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* B4452: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* B4455: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B4457: jne 0xb45b8 */
    if (CC_NE(fl)) goto L_B45B8;
L_B445D: ;
    /* B445D: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* B445F: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* B4462: jl 0xb4440 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_B4440; }
    /* B4464: lea ecx, [esp] */
    ecx = (esp);
    /* B4467: mov eax, 0x4aeae4 */
    eax = 0x4AEAE4u;
    /* B446C: mov edx, 4 */
    edx = 0x4u;
L_B4471: ;
    /* B4471: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* B4473: add eax, 0x188 */
    eax = lf_add(&fl, eax, 0x188u, 0xFFFFFFFFu, 0x80000000u);
    /* B4478: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B447B: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B447C: jne 0xb4471 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_B4471; }
    /* B447E: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
L_B4480: ;
    /* B4480: movsx edx, cl */
    edx = SX8(LO8(ecx));
    /* B4483: mov eax, dword ptr [esp + edx*4] */
    eax = U32((esp + edx * 4), 0);
    /* B4486: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B4488: je 0xb449d */
    if (CC_E(fl)) goto L_B449D;
    /* B448A: cmp word ptr [eax + 0x148], 0 */
    (void)lf_sub(&fl, U16((eax + 0x148u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* B4492: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* B4495: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B4497: jne 0xb45c1 */
    if (CC_NE(fl)) goto L_B45C1;
L_B449D: ;
    /* B449D: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* B449F: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* B44A2: jl 0xb4480 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_B4480; }
    /* B44A4: lea ecx, [esp] */
    ecx = (esp);
    /* B44A7: mov eax, 0x4aeae4 */
    eax = 0x4AEAE4u;
    /* B44AC: mov edx, 4 */
    edx = 0x4u;
L_B44B1: ;
    /* B44B1: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* B44B3: add eax, 0x188 */
    eax = lf_add(&fl, eax, 0x188u, 0xFFFFFFFFu, 0x80000000u);
    /* B44B8: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B44BB: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B44BC: jne 0xb44b1 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_B44B1; }
    /* B44BE: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
L_B44C0: ;
    /* B44C0: movsx eax, cl */
    eax = SX8(LO8(ecx));
    /* B44C3: mov eax, dword ptr [esp + eax*4] */
    eax = U32((esp + eax * 4), 0);
    /* B44C6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B44C8: je 0xb44dd */
    if (CC_E(fl)) goto L_B44DD;
    /* B44CA: cmp word ptr [eax + 0x154], 0 */
    (void)lf_sub(&fl, U16((eax + 0x154u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* B44D2: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* B44D5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B44D7: jne 0xb45ca */
    if (CC_NE(fl)) goto L_B45CA;
L_B44DD: ;
    /* B44DD: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* B44DF: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* B44E2: jl 0xb44c0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_B44C0; }
    /* B44E4: lea ecx, [esp] */
    ecx = (esp);
    /* B44E7: mov eax, 0x4aeae4 */
    eax = 0x4AEAE4u;
    /* B44EC: mov edx, 4 */
    edx = 0x4u;
L_B44F1: ;
    /* B44F1: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* B44F3: add eax, 0x188 */
    eax = lf_add(&fl, eax, 0x188u, 0xFFFFFFFFu, 0x80000000u);
    /* B44F8: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B44FB: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B44FC: jne 0xb44f1 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_B44F1; }
    /* B44FE: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
L_B4500: ;
    /* B4500: movsx edx, cl */
    edx = SX8(LO8(ecx));
    /* B4503: mov eax, dword ptr [esp + edx*4] */
    eax = U32((esp + edx * 4), 0);
    /* B4506: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B4508: je 0xb451d */
    if (CC_E(fl)) goto L_B451D;
    /* B450A: cmp word ptr [eax + 0x160], 0 */
    (void)lf_sub(&fl, U16((eax + 0x160u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* B4512: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* B4515: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B4517: jne 0xb45d3 */
    if (CC_NE(fl)) goto L_B45D3;
L_B451D: ;
    /* B451D: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* B451F: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* B4522: jl 0xb4500 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_B4500; }
    /* B4524: lea ecx, [esp] */
    ecx = (esp);
    /* B4527: mov eax, 0x4aeae4 */
    eax = 0x4AEAE4u;
    /* B452C: mov edx, 4 */
    edx = 0x4u;
L_B4531: ;
    /* B4531: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* B4533: add eax, 0x188 */
    eax = lf_add(&fl, eax, 0x188u, 0xFFFFFFFFu, 0x80000000u);
    /* B4538: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B453B: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B453C: jne 0xb4531 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_B4531; }
    /* B453E: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
L_B4540: ;
    /* B4540: movsx eax, cl */
    eax = SX8(LO8(ecx));
    /* B4543: mov eax, dword ptr [esp + eax*4] */
    eax = U32((esp + eax * 4), 0);
    /* B4546: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B4548: je 0xb455d */
    if (CC_E(fl)) goto L_B455D;
    /* B454A: cmp word ptr [eax + 0x16c], 0 */
    (void)lf_sub(&fl, U16((eax + 0x16Cu), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* B4552: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* B4555: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B4557: jne 0xb45dc */
    if (CC_NE(fl)) goto L_B45DC;
L_B455D: ;
    /* B455D: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* B455F: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* B4562: jl 0xb4540 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_B4540; }
    /* B4564: lea ecx, [esp] */
    ecx = (esp);
    /* B4567: mov eax, 0x4aeae4 */
    eax = 0x4AEAE4u;
    /* B456C: mov edx, 4 */
    edx = 0x4u;
L_B4571: ;
    /* B4571: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* B4573: add eax, 0x188 */
    eax = lf_add(&fl, eax, 0x188u, 0xFFFFFFFFu, 0x80000000u);
    /* B4578: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B457B: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B457C: jne 0xb4571 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_B4571; }
    /* B457E: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
L_B4580: ;
    /* B4580: movsx edx, cl */
    edx = SX8(LO8(ecx));
    /* B4583: mov eax, dword ptr [esp + edx*4] */
    eax = U32((esp + edx * 4), 0);
    /* B4586: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B4588: je 0xb4599 */
    if (CC_E(fl)) goto L_B4599;
    /* B458A: cmp word ptr [eax + 0x178], 0 */
    (void)lf_sub(&fl, U16((eax + 0x178u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* B4592: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* B4595: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B4597: jne 0xb45e5 */
    if (CC_NE(fl)) goto L_B45E5;
L_B4599: ;
    /* B4599: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* B459B: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* B459E: jl 0xb4580 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_B4580; }
    /* B45A0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* B45A2: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* B45A5: ret  */
    goto Lret;
L_B45A6: ;
    /* B45A6: mov eax, 1 */
    eax = 0x1u;
    /* B45AB: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* B45AE: ret  */
    goto Lret;
L_B45AF: ;
    /* B45AF: mov eax, 2 */
    eax = 0x2u;
    /* B45B4: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* B45B7: ret  */
    goto Lret;
L_B45B8: ;
    /* B45B8: mov eax, 3 */
    eax = 0x3u;
    /* B45BD: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* B45C0: ret  */
    goto Lret;
L_B45C1: ;
    /* B45C1: mov eax, 4 */
    eax = 0x4u;
    /* B45C6: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* B45C9: ret  */
    goto Lret;
L_B45CA: ;
    /* B45CA: mov eax, 9 */
    eax = 0x9u;
    /* B45CF: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* B45D2: ret  */
    goto Lret;
L_B45D3: ;
    /* B45D3: mov eax, 0xa */
    eax = 0xAu;
    /* B45D8: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* B45DB: ret  */
    goto Lret;
L_B45DC: ;
    /* B45DC: mov eax, 5 */
    eax = 0x5u;
    /* B45E1: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* B45E4: ret  */
    goto Lret;
L_B45E5: ;
    /* B45E5: mov eax, 6 */
    eax = 0x6u;
    /* B45EA: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* B45ED: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
