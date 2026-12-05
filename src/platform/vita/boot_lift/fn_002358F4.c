/* 0x002358F4 — elevado automáticamente de 1232 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00235134(void);
extern void fn_002353A4(void);
extern void fn_00236544(void);
extern void fn_00236A24(void);
extern void fn_00236AA4(void);
extern void fn_002372D0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_002358F4(void)
{
    XB_COV(6237);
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
L_2358F4: ;
    /* 2358F4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2358F5: mov ebx, esp */
    ebx = esp;
    /* 2358F7: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2358FA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2358FB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2358FC: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2358FD: sub esp, 0x74 */
    esp = lf_sub(&fl, esp, 0x74u, 0xFFFFFFFFu, 0x80000000u);
    /* 235900: mov esi, dword ptr [ebx + 0xc] */
    esi = U32((ebx + 0xCu), 0);
    /* 235903: mov edi, dword ptr [esi*4 + 0x3c637c] */
    edi = U32((esi * 4 + 0x3C637Cu), 0);
    /* 23590A: sub esi, edi */
    esi = lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 23590C: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 23590F: jle 0x2359a3 */
    if (CC_LE(fl)) goto L_2359A3;
    /* 235915: mov eax, dword ptr [esi*4 + 0x3c637c] */
    eax = U32((esi * 4 + 0x3C637Cu), 0);
    /* 23591C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 23591E: jne 0x23596e */
    if (CC_NE(fl)) goto L_23596E;
    /* 235920: mov dword ptr [esp], esi */
    U32((esp), 0) = (uint32_t)(esi);
    /* 235923: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* 235926: mov edx, dword ptr [ebx + 0x14] */
    edx = U32((ebx + 0x14u), 0);
    /* 235929: mov dword ptr [esp + 4], eax */
    P_U32((esp + 0x4u), 0) = (uint32_t)(eax);
    /* 23592D: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 235931: call 0x2353a4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002353A4)();
    /* 235936: mov edx, dword ptr [ebx + 8] */
    edx = U32((ebx + 0x8u), 0);
    /* 235939: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 23593B: mov dword ptr [edx + 0x24], eax */
    U32((edx + 0x24u), 0) = (uint32_t)(eax);
    /* 23593E: je 0x235dce */
    if (CC_E(fl)) goto L_235DCE;
    /* 235944: mov dword ptr [esp], 0xa */
    U32((esp), 0) = (uint32_t)(0xAu);
    /* 23594B: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* 23594E: mov edx, dword ptr [ebx + 0x14] */
    edx = U32((ebx + 0x14u), 0);
    /* 235951: mov dword ptr [esp + 4], eax */
    P_U32((esp + 0x4u), 0) = (uint32_t)(eax);
    /* 235955: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 235959: call 0x236544 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00236544)();
    /* 23595E: mov edx, dword ptr [ebx + 8] */
    edx = U32((ebx + 0x8u), 0);
    /* 235961: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 235963: mov dword ptr [edx + 0x20], eax */
    U32((edx + 0x20u), 0) = (uint32_t)(eax);
    /* 235966: je 0x235dce */
    if (CC_E(fl)) goto L_235DCE;
    /* 23596C: jmp 0x2359c7 */
    goto L_2359C7;
L_23596E: ;
    /* 23596E: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 235971: mov edx, dword ptr [ebx + 0x10] */
    edx = U32((ebx + 0x10u), 0);
    /* 235974: mov ebp, dword ptr [ebx + 0x14] */
    ebp = U32((ebx + 0x14u), 0);
    /* 235977: mov dword ptr [esp], eax */
    U32((esp), 0) = (uint32_t)(eax);
    /* 23597A: mov eax, dword ptr [ebx + 0x18] */
    eax = U32((ebx + 0x18u), 0);
    /* 23597D: lea eax, [eax + 1] */
    eax = (eax + 0x1u);
    /* 235980: mov dword ptr [esp + 4], esi */
    P_U32((esp + 0x4u), 0) = (uint32_t)(esi);
    /* 235984: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 235988: mov dword ptr [esp + 0xc], ebp */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ebp);
    /* 23598C: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 235990: call 0x2358f4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002358F4)();
    /* 235995: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 235997: je 0x2359c7 */
    if (CC_E(fl)) goto L_2359C7;
    /* 235999: add esp, 0x74 */
    esp = lf_add(&fl, esp, 0x74u, 0xFFFFFFFFu, 0x80000000u);
    /* 23599C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 23599D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 23599E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 23599F: mov esp, ebx */
    esp = ebx;
    /* 2359A1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2359A2: ret  */
    goto Lret;
L_2359A3: ;
    /* 2359A3: mov dword ptr [esp], esi */
    U32((esp), 0) = (uint32_t)(esi);
    /* 2359A6: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* 2359A9: mov edx, dword ptr [ebx + 0x14] */
    edx = U32((ebx + 0x14u), 0);
    /* 2359AC: mov dword ptr [esp + 4], eax */
    P_U32((esp + 0x4u), 0) = (uint32_t)(eax);
    /* 2359B0: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 2359B4: call 0x236544 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00236544)();
    /* 2359B9: mov edx, dword ptr [ebx + 8] */
    edx = U32((ebx + 0x8u), 0);
    /* 2359BC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2359BE: mov dword ptr [edx + 0x20], eax */
    U32((edx + 0x20u), 0) = (uint32_t)(eax);
    /* 2359C1: je 0x235dce */
    if (CC_E(fl)) goto L_235DCE;
L_2359C7: ;
    /* 2359C7: mov dword ptr [esp], edi */
    U32((esp), 0) = (uint32_t)(edi);
    /* 2359CA: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* 2359CD: mov edx, dword ptr [ebx + 0x14] */
    edx = U32((ebx + 0x14u), 0);
    /* 2359D0: mov dword ptr [esp + 4], eax */
    P_U32((esp + 0x4u), 0) = (uint32_t)(eax);
    /* 2359D4: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 2359D8: call 0x236544 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00236544)();
    /* 2359DD: mov ebp, dword ptr [ebx + 0x18] */
    ebp = U32((ebx + 0x18u), 0);
    /* 2359E0: mov edx, dword ptr [ebx + 8] */
    edx = U32((ebx + 0x8u), 0);
    /* 2359E3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2359E5: mov dword ptr [edx + ebp*4 + 0x34], eax */
    U32((edx + ebp * 4 + 0x34u), 0) = (uint32_t)(eax);
    /* 2359E9: je 0x235dce */
    if (CC_E(fl)) goto L_235DCE;
    /* 2359EF: mov ebp, 1 */
    ebp = 0x1u;
    /* 2359F4: mov ecx, dword ptr [ebx + 0xc] */
    ecx = U32((ebx + 0xCu), 0);
    /* 2359F7: mov eax, 1 */
    eax = 0x1u;
    /* 2359FC: shl ebp, cl */
    ebp = lf_shl(&fl, ebp, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 2359FE: mov ecx, esi */
    ecx = esi;
    /* 235A00: mov edx, 1 */
    edx = 0x1u;
    /* 235A05: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 235A07: mov ecx, edi */
    ecx = edi;
    /* 235A09: mov dword ptr [esp + 0x3c], eax */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(eax);
    /* 235A0D: lea esi, [ebp + ebp] */
    esi = (ebp + ebp);
    /* 235A11: add esi, esi */
    esi = lf_add(&fl, esi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 235A13: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 235A15: add esi, esi */
    esi = lf_add(&fl, esi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 235A17: mov dword ptr [esp + 0x40], edx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(edx);
    /* 235A1B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 235A1C: call 0x236a24 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00236A24)(P_U32(esp, 0));
    esp += 4;
    /* 235A21: mov esi, eax */
    esi = eax;
    /* 235A23: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 235A25: je 0x235dce */
    if (CC_E(fl)) goto L_235DCE;
    /* 235A2B: mov eax, dword ptr [ebx + 0x18] */
    eax = U32((ebx + 0x18u), 0);
    /* 235A2E: mov edx, dword ptr [ebx + 8] */
    edx = U32((ebx + 0x8u), 0);
    /* 235A31: mov dword ptr [edx + eax*4 + 0x40], esi */
    U32((edx + eax * 4 + 0x40u), 0) = (uint32_t)(esi);
    /* 235A35: mov edx, dword ptr [esp + 0x40] */
    edx = P_U32((esp + 0x40u), 0);
    /* 235A39: shl edx, 5 */
    edx = lf_shl(&fl, edx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 235A3C: mov dword ptr [esp + 0x4c], edx */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(edx);
    /* 235A40: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 235A41: call 0x236a24 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00236A24)(P_U32(esp, 0));
    esp += 4;
    /* 235A46: mov dword ptr [esp + 0x50], eax */
    P_U32((esp + 0x50u), 0) = (uint32_t)(eax);
    /* 235A4A: mov edx, eax */
    edx = eax;
    /* 235A4C: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 235A4E: je 0x235dce */
    if (CC_E(fl)) goto L_235DCE;
    /* 235A54: mov dword ptr [esp], edi */
    U32((esp), 0) = (uint32_t)(edi);
    /* 235A57: call 0x235134 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00235134)();
    /* 235A5C: mov dword ptr [esp + 0x54], eax */
    P_U32((esp + 0x54u), 0) = (uint32_t)(eax);
    /* 235A60: mov edx, eax */
    edx = eax;
    /* 235A62: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 235A64: je 0x235dc4 */
    if (CC_E(fl)) goto L_235DC4;
    /* 235A6A: mov edi, 1 */
    edi = 0x1u;
    /* 235A6F: mov ecx, dword ptr [ebx + 0x14] */
    ecx = U32((ebx + 0x14u), 0);
    /* 235A72: sub ecx, dword ptr [ebx + 0xc] */
    ecx = lf_sub(&fl, ecx, U32((ebx + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 235A75: shl edi, cl */
    edi = lf_shl(&fl, edi, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 235A77: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 235A79: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* 235A7D: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 235A7F: jle 0x235d3a */
    if (CC_LE(fl)) goto L_235D3A;
    /* 235A85: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* 235A89: lea eax, [ecx + ecx] */
    eax = (ecx + ecx);
    /* 235A8C: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 235A8E: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 235A90: add edi, edi */
    edi = lf_add(&fl, edi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 235A92: add edi, edi */
    edi = lf_add(&fl, edi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 235A94: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 235A98: lea eax, [ecx + ecx] */
    eax = (ecx + ecx);
    /* 235A9B: lea ecx, [ecx + ecx*2] */
    ecx = (ecx + ecx * 2);
    /* 235A9E: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 235AA2: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 235AA6: mov ecx, ebp */
    ecx = ebp;
    /* 235AA8: sar ecx, 1 */
    ecx = lf_sar(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 235AAA: shr ecx, 0x1e */
    ecx = lf_shr(&fl, ecx, 0x1Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 235AAD: add ecx, ebp */
    ecx = lf_add(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 235AAF: sar ecx, 2 */
    ecx = lf_sar(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 235AB2: mov dword ptr [esp + 0x44], ecx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(ecx);
    /* 235AB6: mov ecx, ebp */
    ecx = ebp;
    /* 235AB8: add ecx, 0x80000000 */
    ecx = lf_add(&fl, ecx, 0x80000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 235ABE: adc ecx, 0x80000000 */
    ecx = lf_adc(&fl, ecx, 0x80000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 235AC4: sar ecx, 1 */
    ecx = lf_sar(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 235AC6: mov dword ptr [esp + 0x34], ecx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ecx);
    /* 235ACA: lea ecx, [ebp + ebp*2] */
    ecx = (ebp + ebp * 2);
    /* 235ACE: mov eax, ecx */
    eax = ecx;
    /* 235AD0: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 235AD2: shr eax, 0x1e */
    eax = lf_shr(&fl, eax, 0x1Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 235AD5: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 235AD7: sar eax, 2 */
    eax = lf_sar(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 235ADA: mov dword ptr [esp + 0x38], eax */
    P_U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* 235ADE: mov dword ptr [esp + 0x5c], esi */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(esi);
    /* 235AE2: mov dword ptr [esp + 0x64], edi */
    P_U32((esp + 0x64u), 0) = (uint32_t)(edi);
    /* 235AE6: mov dword ptr [esp + 0x24], ebp */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ebp);
L_235AEA: ;
    /* 235AEA: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 235AEC: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 235AEE: mov dword ptr [esp + 0x48], edx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(edx);
L_235AF2: ;
    /* 235AF2: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 235AF4: mov eax, dword ptr [esp + 0x40] */
    eax = P_U32((esp + 0x40u), 0);
    /* 235AF8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 235AFA: jle 0x235db8 */
    if (CC_LE(fl)) goto L_235DB8;
    /* 235B00: mov eax, dword ptr [esp + 0x50] */
    eax = P_U32((esp + 0x50u), 0);
    /* 235B04: lea edi, [eax + ebp] */
    edi = (eax + ebp);
    /* 235B07: mov edx, dword ptr [esp + 0x48] */
    edx = P_U32((esp + 0x48u), 0);
    /* 235B0B: imul edx, ecx */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)ecx; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 235B0E: mov eax, esi */
    eax = esi;
    /* 235B10: imul eax, ecx */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)ecx; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 235B13: mov dword ptr [esp + 0x6c], edi */
    P_U32((esp + 0x6Cu), 0) = (uint32_t)(edi);
    /* 235B17: mov dword ptr [esp + 0x58], ebp */
    P_U32((esp + 0x58u), 0) = (uint32_t)(ebp);
    /* 235B1B: mov dword ptr [esp + 0x60], esi */
    P_U32((esp + 0x60u), 0) = (uint32_t)(esi);
    /* 235B1F: nop  */
    /* 235B20: lea esi, [esi] */
    esi = (esi);
L_235B24: ;
    /* 235B24: lea ebp, [edx + eax] */
    ebp = (edx + eax);
    /* 235B27: mov esi, dword ptr [esp + 0x44] */
    esi = P_U32((esp + 0x44u), 0);
    /* 235B2B: cmp ebp, esi */
    (void)lf_sub(&fl, ebp, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 235B2D: mov dword ptr [esp + 0x70], ebp */
    P_U32((esp + 0x70u), 0) = (uint32_t)(ebp);
    /* 235B31: jge 0x235b74 */
    if (CC_GE(fl)) goto L_235B74;
    /* 235B33: mov edi, esi */
    edi = esi;
    /* 235B35: mov esi, ebp */
    esi = ebp;
    /* 235B37: sub edi, esi */
    edi = lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 235B39: mov ebp, dword ptr [ebx + 0x10] */
    ebp = U32((ebx + 0x10u), 0);
    /* 235B3C: imul edi, dword ptr [esp + 0x64] */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)P_U32((esp + 0x64u), 0); uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 235B41: mov edi, dword ptr [edi + ebp] */
    edi = U32((edi + ebp), 0);
    /* 235B44: mov ebp, dword ptr [esp + 0x6c] */
    ebp = P_U32((esp + 0x6Cu), 0);
    /* 235B48: imul esi, dword ptr [esp + 0x64] */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)P_U32((esp + 0x64u), 0); uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 235B4D: mov dword ptr [ebp + ecx*8], edi */
    U32((ebp + ecx * 8), 0) = (uint32_t)(edi);
    /* 235B51: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 235B54: mov edi, dword ptr [ebx + 0x10] */
    edi = U32((ebx + 0x10u), 0);
    /* 235B57: subss xmm0, dword ptr [esi + edi] */
    xm0.f[0] = xm0.f[0] - F32((esi + edi), 0);
    /* 235B5C: movss dword ptr [ebp + ecx*8 + 4], xmm0 */
    U32((ebp + ecx * 8 + 0x4u), 0) = xm0.u[0];
    /* 235B62: jmp 0x235c54 */
    goto L_235C54;
L_235B74: ;
    /* 235B74: mov esi, dword ptr [esp + 0x34] */
    esi = P_U32((esp + 0x34u), 0);
    /* 235B78: cmp ebp, esi */
    (void)lf_sub(&fl, ebp, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 235B7A: jge 0x235bc4 */
    if (CC_GE(fl)) goto L_235BC4;
    /* 235B7C: mov esi, ebp */
    esi = ebp;
    /* 235B7E: mov edi, dword ptr [ebx + 0x10] */
    edi = U32((ebx + 0x10u), 0);
    /* 235B81: sub esi, dword ptr [esp + 0x44] */
    esi = lf_sub(&fl, esi, P_U32((esp + 0x44u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 235B85: neg ebp */
    ebp = lf_neg(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 235B87: imul esi, dword ptr [esp + 0x64] */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)P_U32((esp + 0x64u), 0); uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 235B8C: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 235B8F: subss xmm0, dword ptr [esi + edi] */
    xm0.f[0] = xm0.f[0] - F32((esi + edi), 0);
    /* 235B94: mov edi, dword ptr [esp + 0x6c] */
    edi = P_U32((esp + 0x6Cu), 0);
    /* 235B98: movss dword ptr [edi + ecx*8], xmm0 */
    U32((edi + ecx * 8), 0) = xm0.u[0];
    /* 235B9D: mov esi, dword ptr [ebx + 0x10] */
    esi = U32((ebx + 0x10u), 0);
    /* 235BA0: add ebp, dword ptr [esp + 0x34] */
    ebp = lf_add(&fl, ebp, P_U32((esp + 0x34u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 235BA4: imul ebp, dword ptr [esp + 0x64] */
    { int64_t lf_t = (int64_t)(int32_t)ebp * (int64_t)(int32_t)P_U32((esp + 0x64u), 0); uint32_t lf_r = (uint32_t)lf_t; ebp = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 235BA9: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 235BAC: subss xmm1, dword ptr [ebp + esi] */
    xm1.f[0] = xm1.f[0] - F32((ebp + esi), 0);
    /* 235BB2: movss dword ptr [edi + ecx*8 + 4], xmm1 */
    U32((edi + ecx * 8 + 0x4u), 0) = xm1.u[0];
    /* 235BB8: jmp 0x235c54 */
    goto L_235C54;
L_235BC4: ;
    /* 235BC4: lea ebp, [ecx + ecx] */
    ebp = (ecx + ecx);
    /* 235BC7: mov edi, dword ptr [esp + 0x38] */
    edi = P_U32((esp + 0x38u), 0);
    /* 235BCB: mov esi, dword ptr [esp + 0x70] */
    esi = P_U32((esp + 0x70u), 0);
    /* 235BCF: mov dword ptr [esp + 0x68], ebp */
    P_U32((esp + 0x68u), 0) = (uint32_t)(ebp);
    /* 235BD3: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 235BD5: jge 0x235c14 */
    if (CC_GE(fl)) goto L_235C14;
    /* 235BD7: sub edi, esi */
    edi = lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 235BD9: mov ebp, dword ptr [ebx + 0x10] */
    ebp = U32((ebx + 0x10u), 0);
    /* 235BDC: imul edi, dword ptr [esp + 0x64] */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)P_U32((esp + 0x64u), 0); uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 235BE1: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 235BE4: subss xmm0, dword ptr [edi + ebp] */
    xm0.f[0] = xm0.f[0] - F32((edi + ebp), 0);
    /* 235BE9: mov ebp, dword ptr [esp + 0x68] */
    ebp = P_U32((esp + 0x68u), 0);
    /* 235BED: mov edi, dword ptr [esp + 0x6c] */
    edi = P_U32((esp + 0x6Cu), 0);
    /* 235BF1: movss dword ptr [edi + ebp*4], xmm0 */
    U32((edi + ebp * 4), 0) = xm0.u[0];
    /* 235BF6: sub esi, dword ptr [esp + 0x34] */
    esi = lf_sub(&fl, esi, P_U32((esp + 0x34u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 235BFA: mov edi, dword ptr [ebx + 0x10] */
    edi = U32((ebx + 0x10u), 0);
    /* 235BFD: imul esi, dword ptr [esp + 0x64] */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)P_U32((esp + 0x64u), 0); uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 235C02: mov esi, dword ptr [esi + edi] */
    esi = U32((esi + edi), 0);
    /* 235C05: mov edi, dword ptr [esp + 0x6c] */
    edi = P_U32((esp + 0x6Cu), 0);
    /* 235C09: mov dword ptr [edi + ebp*4 + 4], esi */
    U32((edi + ebp * 4 + 0x4u), 0) = (uint32_t)(esi);
    /* 235C0D: jmp 0x235c54 */
    goto L_235C54;
L_235C14: ;
    /* 235C14: mov ebp, esi */
    ebp = esi;
    /* 235C16: mov esi, dword ptr [ebx + 0x10] */
    esi = U32((ebx + 0x10u), 0);
    /* 235C19: sub ebp, dword ptr [esp + 0x38] */
    ebp = lf_sub(&fl, ebp, P_U32((esp + 0x38u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 235C1D: imul ebp, dword ptr [esp + 0x64] */
    { int64_t lf_t = (int64_t)(int32_t)ebp * (int64_t)(int32_t)P_U32((esp + 0x64u), 0); uint32_t lf_r = (uint32_t)lf_t; ebp = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 235C22: mov edi, dword ptr [ebp + esi] */
    edi = U32((ebp + esi), 0);
    /* 235C26: mov esi, dword ptr [esp + 0x68] */
    esi = P_U32((esp + 0x68u), 0);
    /* 235C2A: mov ebp, dword ptr [esp + 0x6c] */
    ebp = P_U32((esp + 0x6Cu), 0);
    /* 235C2E: mov dword ptr [ebp + esi*4], edi */
    U32((ebp + esi * 4), 0) = (uint32_t)(edi);
    /* 235C32: mov ebp, dword ptr [esp + 0x70] */
    ebp = P_U32((esp + 0x70u), 0);
    /* 235C36: neg ebp */
    ebp = lf_neg(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 235C38: add ebp, dword ptr [esp + 0x24] */
    ebp = lf_add(&fl, ebp, P_U32((esp + 0x24u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 235C3C: mov esi, dword ptr [ebx + 0x10] */
    esi = U32((ebx + 0x10u), 0);
    /* 235C3F: mov edi, dword ptr [esp + 0x68] */
    edi = P_U32((esp + 0x68u), 0);
    /* 235C43: imul ebp, dword ptr [esp + 0x64] */
    { int64_t lf_t = (int64_t)(int32_t)ebp * (int64_t)(int32_t)P_U32((esp + 0x64u), 0); uint32_t lf_r = (uint32_t)lf_t; ebp = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 235C48: mov ebp, dword ptr [ebp + esi] */
    ebp = U32((ebp + esi), 0);
    /* 235C4C: mov esi, dword ptr [esp + 0x6c] */
    esi = P_U32((esp + 0x6Cu), 0);
    /* 235C50: mov dword ptr [esi + edi*4 + 4], ebp */
    U32((esi + edi * 4 + 0x4u), 0) = (uint32_t)(ebp);
L_235C54: ;
    /* 235C54: add edx, dword ptr [esp + 0x48] */
    edx = lf_add(&fl, edx, P_U32((esp + 0x48u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 235C58: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 235C59: mov ebp, dword ptr [esp + 0x40] */
    ebp = P_U32((esp + 0x40u), 0);
    /* 235C5D: add eax, dword ptr [esp + 0x60] */
    eax = lf_add(&fl, eax, P_U32((esp + 0x60u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 235C61: cmp ecx, ebp */
    (void)lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 235C63: jl 0x235b24 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_235B24; }
    /* 235C69: mov edi, dword ptr [esp + 0x6c] */
    edi = P_U32((esp + 0x6Cu), 0);
    /* 235C6D: mov ebp, dword ptr [esp + 0x58] */
    ebp = P_U32((esp + 0x58u), 0);
    /* 235C71: mov esi, dword ptr [esp + 0x60] */
    esi = P_U32((esp + 0x60u), 0);
L_235C75: ;
    /* 235C75: mov dword ptr [esp], edi */
    U32((esp), 0) = (uint32_t)(edi);
    /* 235C78: mov edx, dword ptr [esp + 0x40] */
    edx = P_U32((esp + 0x40u), 0);
    /* 235C7C: mov eax, dword ptr [esp + 0x54] */
    eax = P_U32((esp + 0x54u), 0);
    /* 235C80: mov dword ptr [esp + 4], edx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(edx);
    /* 235C84: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 235C88: call 0x2372d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002372D0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 235C8D: add ebp, dword ptr [esp + 0x30] */
    ebp = lf_add(&fl, ebp, P_U32((esp + 0x30u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 235C91: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 235C92: cmp esi, 4 */
    (void)lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 235C95: jl 0x235af2 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_235AF2; }
    /* 235C9B: mov edx, dword ptr [esp + 0x48] */
    edx = P_U32((esp + 0x48u), 0);
    /* 235C9F: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 235CA1: mov eax, dword ptr [esp + 0x40] */
    eax = P_U32((esp + 0x40u), 0);
    /* 235CA5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 235CA7: jle 0x235d27 */
    if (CC_LE(fl)) goto L_235D27;
    /* 235CAD: lea eax, [ecx + eax] */
    eax = (ecx + eax);
    /* 235CB0: mov ebp, dword ptr [esp + 0x2c] */
    ebp = P_U32((esp + 0x2Cu), 0);
    /* 235CB4: lea edi, [ecx + ebp] */
    edi = (ecx + ebp);
    /* 235CB7: mov ebp, dword ptr [esp + 0x28] */
    ebp = P_U32((esp + 0x28u), 0);
    /* 235CBB: lea ebp, [ecx + ebp] */
    ebp = (ecx + ebp);
    /* 235CBE: mov esi, dword ptr [esp + 0x50] */
    esi = P_U32((esp + 0x50u), 0);
    /* 235CC2: lea eax, [esi + eax*8] */
    eax = (esi + eax * 8);
    /* 235CC5: lea edi, [esi + edi*8] */
    edi = (esi + edi * 8);
    /* 235CC8: lea ebp, [esi + ebp*8] */
    ebp = (esi + ebp * 8);
    /* 235CCB: mov dword ptr [esp + 0x48], edx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(edx);
    /* 235CCF: mov edx, dword ptr [esp + 0x5c] */
    edx = P_U32((esp + 0x5Cu), 0);
    /* 235CD3: nop  */
L_235CD4: ;
    /* 235CD4: mov esi, dword ptr [esp + 0x50] */
    esi = P_U32((esp + 0x50u), 0);
    /* 235CD8: mov esi, dword ptr [esi + ecx*8] */
    esi = U32((esi + ecx * 8), 0);
    /* 235CDB: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
    /* 235CDD: mov esi, dword ptr [esp + 0x50] */
    esi = P_U32((esp + 0x50u), 0);
    /* 235CE1: mov esi, dword ptr [esi + ecx*8 + 4] */
    esi = U32((esi + ecx * 8 + 0x4u), 0);
    /* 235CE5: mov dword ptr [edx + 4], esi */
    U32((edx + 0x4u), 0) = (uint32_t)(esi);
    /* 235CE8: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 235CEA: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 235CEB: mov dword ptr [edx + 8], esi */
    U32((edx + 0x8u), 0) = (uint32_t)(esi);
    /* 235CEE: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* 235CF1: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 235CF4: mov dword ptr [edx + 0xc], esi */
    U32((edx + 0xCu), 0) = (uint32_t)(esi);
    /* 235CF7: mov esi, dword ptr [edi] */
    esi = U32((edi), 0);
    /* 235CF9: mov dword ptr [edx + 0x10], esi */
    U32((edx + 0x10u), 0) = (uint32_t)(esi);
    /* 235CFC: mov esi, dword ptr [edi + 4] */
    esi = U32((edi + 0x4u), 0);
    /* 235CFF: add edi, 8 */
    edi = lf_add(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 235D02: mov dword ptr [edx + 0x14], esi */
    U32((edx + 0x14u), 0) = (uint32_t)(esi);
    /* 235D05: mov esi, dword ptr [ebp] */
    esi = U32((ebp), 0);
    /* 235D08: mov dword ptr [edx + 0x18], esi */
    U32((edx + 0x18u), 0) = (uint32_t)(esi);
    /* 235D0B: mov esi, dword ptr [ebp + 4] */
    esi = U32((ebp + 0x4u), 0);
    /* 235D0E: add ebp, 8 */
    ebp = lf_add(&fl, ebp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 235D11: mov dword ptr [edx + 0x1c], esi */
    U32((edx + 0x1Cu), 0) = (uint32_t)(esi);
    /* 235D14: add edx, 0x20 */
    edx = lf_add(&fl, edx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 235D17: mov esi, dword ptr [esp + 0x40] */
    esi = P_U32((esp + 0x40u), 0);
    /* 235D1B: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 235D1D: jl 0x235cd4 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_235CD4; }
    /* 235D1F: mov dword ptr [esp + 0x5c], edx */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(edx);
    /* 235D23: mov edx, dword ptr [esp + 0x48] */
    edx = P_U32((esp + 0x48u), 0);
L_235D27: ;
    /* 235D27: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 235D2A: mov eax, dword ptr [esp + 0x3c] */
    eax = P_U32((esp + 0x3Cu), 0);
    /* 235D2E: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 235D30: jl 0x235aea */
    if (CC_L(fl)) { XB_PUNTO(); goto L_235AEA; }
    /* 235D36: mov ebp, dword ptr [esp + 0x24] */
    ebp = P_U32((esp + 0x24u), 0);
L_235D3A: ;
    /* 235D3A: mov edx, dword ptr [ebx + 0x18] */
    edx = U32((ebx + 0x18u), 0);
    /* 235D3D: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 235D40: mov edi, dword ptr [eax + edx*4 + 0x40] */
    edi = U32((eax + edx * 4 + 0x40u), 0);
    /* 235D44: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 235D46: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 235D48: jle 0x235d86 */
    if (CC_LE(fl)) goto L_235D86;
    /* 235D4A: mov dword ptr [esp + 0x24], ebp */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ebp);
    /* 235D4E: lea esi, [esi] */
    esi = (esi);
L_235D54: ;
    /* 235D54: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 235D57: mov edx, dword ptr [edi + 0xc] */
    edx = U32((edi + 0xCu), 0);
    /* 235D5A: mov ecx, dword ptr [edi + 0x14] */
    ecx = U32((edi + 0x14u), 0);
    /* 235D5D: mov ebp, dword ptr [edi + 8] */
    ebp = U32((edi + 0x8u), 0);
    /* 235D60: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 235D63: mov dword ptr [edi + 4], ebp */
    U32((edi + 0x4u), 0) = (uint32_t)(ebp);
    /* 235D66: mov ebp, dword ptr [edi + 0x10] */
    ebp = U32((edi + 0x10u), 0);
    /* 235D69: mov dword ptr [edi + 8], ebp */
    U32((edi + 0x8u), 0) = (uint32_t)(ebp);
    /* 235D6C: mov ebp, dword ptr [edi + 0x18] */
    ebp = U32((edi + 0x18u), 0);
    /* 235D6F: mov dword ptr [edi + 0xc], ebp */
    U32((edi + 0xCu), 0) = (uint32_t)(ebp);
    /* 235D72: mov ebp, dword ptr [esp + 0x24] */
    ebp = P_U32((esp + 0x24u), 0);
    /* 235D76: mov dword ptr [edi + 0x10], eax */
    U32((edi + 0x10u), 0) = (uint32_t)(eax);
    /* 235D79: mov dword ptr [edi + 0x14], edx */
    U32((edi + 0x14u), 0) = (uint32_t)(edx);
    /* 235D7C: mov dword ptr [edi + 0x18], ecx */
    U32((edi + 0x18u), 0) = (uint32_t)(ecx);
    /* 235D7F: add edi, 0x20 */
    edi = lf_add(&fl, edi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 235D82: cmp esi, ebp */
    (void)lf_sub(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 235D84: jl 0x235d54 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_235D54; }
L_235D86: ;
    /* 235D86: mov eax, dword ptr [esp + 0x4c] */
    eax = P_U32((esp + 0x4Cu), 0);
    /* 235D8A: mov edx, dword ptr [ebx + 8] */
    edx = U32((ebx + 0x8u), 0);
    /* 235D8D: cmp eax, dword ptr [edx + 0x18] */
    (void)lf_sub(&fl, eax, U32((edx + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 235D90: jbe 0x235d98 */
    if (CC_BE(fl)) goto L_235D98;
    /* 235D92: mov edx, dword ptr [ebx + 8] */
    edx = U32((ebx + 0x8u), 0);
    /* 235D95: mov dword ptr [edx + 0x18], eax */
    U32((edx + 0x18u), 0) = (uint32_t)(eax);
L_235D98: ;
    /* 235D98: mov eax, dword ptr [esp + 0x50] */
    eax = P_U32((esp + 0x50u), 0);
    /* 235D9C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 235D9D: call 0x236aa4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00236AA4)(P_U32(esp, 0));
    esp += 4;
    /* 235DA2: mov eax, dword ptr [esp + 0x54] */
    eax = P_U32((esp + 0x54u), 0);
    /* 235DA6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 235DA7: call 0x236aa4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00236AA4)(P_U32(esp, 0));
    esp += 4;
    /* 235DAC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 235DAE: add esp, 0x74 */
    esp = lf_add(&fl, esp, 0x74u, 0xFFFFFFFFu, 0x80000000u);
    /* 235DB1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 235DB2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 235DB3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 235DB4: mov esp, ebx */
    esp = ebx;
    /* 235DB6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 235DB7: ret  */
    goto Lret;
L_235DB8: ;
    /* 235DB8: mov eax, dword ptr [esp + 0x50] */
    eax = P_U32((esp + 0x50u), 0);
    /* 235DBC: lea edi, [eax + ebp] */
    edi = (eax + ebp);
    /* 235DBF: jmp 0x235c75 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_235C75; }
L_235DC4: ;
    /* 235DC4: mov eax, dword ptr [esp + 0x50] */
    eax = P_U32((esp + 0x50u), 0);
    /* 235DC8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 235DC9: call 0x236aa4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00236AA4)(P_U32(esp, 0));
    esp += 4;
L_235DCE: ;
    /* 235DCE: mov eax, 0xfffffff7 */
    eax = 0xFFFFFFF7u;
    /* 235DD3: add esp, 0x74 */
    esp = lf_add(&fl, esp, 0x74u, 0xFFFFFFFFu, 0x80000000u);
    /* 235DD6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 235DD7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 235DD8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 235DD9: mov esp, ebx */
    esp = ebx;
    /* 235DDB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
