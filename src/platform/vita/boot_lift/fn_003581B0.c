/* 0x003581B0 — elevado automáticamente de 497 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
void d3d_rec_etapas(uint32_t fl);
#include "decomp/lift.h"
extern void fn_00351C80(void);
extern void fn_00352150(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_f)(float);

uint32_t fn_003581B0(uint32_t a_s0, uint32_t a_s1)
{
    d3d_rec_etapas(a_s1);      /* estado propio (d3d_propio.c) */
    XB_COV(8621);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 144 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_3581B0: ;
    /* 3581B0: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 3581B3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3581B4: mov ebx, dword ptr [esp + 0x1c] */
    ebx = P_U32((esp + 0x1Cu), 0);
    /* 3581B8: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3581B9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3581BA: mov ecx, 0x41b14 */
    ecx = 0x41B14u;
    /* 3581BF: add ebx, 0x774 */
    ebx = lf_add(&fl, ebx, 0x774u, 0xFFFFFFFFu, 0x80000000u);
    /* 3581C5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3581C6: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 3581CA: mov dword ptr [esp + 0x18], ebx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebx);
    /* 3581CE: mov esi, 0x35d83c */
    esi = 0x35D83Cu;
    /* 3581D3: mov dword ptr [esp + 0x20], 4 */
    P_U32((esp + 0x20u), 0) = (uint32_t)(0x4u);
    /* 3581DB: jmp 0x3581e0 */
    goto L_3581E0;
L_3581E0: ;
    /* 3581E0: test byte ptr [esp + 0x2c], 1 */
    (void)lf_logic(&fl, P_U8((esp + 0x2Cu), 0) & 0x1u, 0xFFu, 0x80u);
    /* 3581E5: je 0x35836a */
    if (CC_E(fl)) goto L_35836A;
    /* 3581EB: mov ebp, dword ptr [esi + 4] */
    ebp = U32((esi + 0x4u), 0);
    /* 3581EE: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 3581F0: mov eax, dword ptr [esi + 0x6c] */
    eax = U32((esi + 0x6Cu), 0);
    /* 3581F3: shl ebp, 8 */
    ebp = lf_shl(&fl, ebp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 3581F6: or ebp, edx */
    ebp = lf_logic(&fl, ebp | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3581F8: mov edx, dword ptr [esi - 4] */
    edx = U32((esi + 0xFFFFFFFCu), 0);
    /* 3581FB: and eax, 0xffff */
    eax = lf_logic(&fl, eax & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 358200: mov edi, dword ptr [eax*4 + 0x360080] */
    edi = U32((eax * 4 + 0x360080u), 0);
    /* 358207: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* 35820A: shl ebp, 8 */
    ebp = lf_shl(&fl, ebp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 35820D: or ebp, edi */
    ebp = lf_logic(&fl, ebp | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 35820F: mov edi, dword ptr [esi + 0x18] */
    edi = U32((esi + 0x18u), 0);
    /* 358212: shl edi, 0x1a */
    edi = lf_shl(&fl, edi, 0x1Au, 0xFFFFFFFFu, 0x80000000u);
    /* 358215: or edi, eax */
    edi = lf_logic(&fl, edi | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 358217: mov eax, dword ptr [ebx + 0x814] */
    eax = U32((ebx + 0x814u), 0);
    /* 35821D: or ebp, edx */
    ebp = lf_logic(&fl, ebp | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 35821F: or edi, dword ptr [esi + 0x20] */
    edi = lf_logic(&fl, edi | U32((esi + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 358222: or edi, 0x3ffc0 */
    edi = lf_logic(&fl, edi | 0x3FFC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 358228: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 35822A: je 0x358232 */
    if (CC_E(fl)) goto L_358232;
    /* 35822C: or edi, 0x40000000 */
    edi = lf_logic(&fl, edi | 0x40000000u, 0xFFFFFFFFu, 0x80000000u);
L_358232: ;
    /* 358232: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 358235: cmp edx, 3 */
    (void)lf_sub(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 358238: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 35823B: mov eax, 0x2000 */
    eax = 0x2000u;
    /* 358240: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 358244: jae 0x35824e */
    if (CC_AE(fl)) goto L_35824E;
    /* 358246: cmp ecx, 3 */
    (void)lf_sub(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 358249: jb 0x35829b */
    if (CC_B(fl)) goto L_35829B;
    /* 35824B: cmp edx, 3 */
    (void)lf_sub(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
L_35824E: ;
    /* 35824E: ja 0x358279 */
    if (CC_A(fl)) goto L_358279;
    /* 358250: cmp ecx, 3 */
    (void)lf_sub(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 358253: ja 0x358279 */
    if (CC_A(fl)) goto L_358279;
    /* 358255: mov eax, dword ptr [esi + 0x1c] */
    eax = U32((esi + 0x1Cu), 0);
    /* 358258: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 35825A: jne 0x35826a */
    if (CC_NE(fl)) goto L_35826A;
    /* 35825C: mov edx, 1 */
    edx = 0x1u;
    /* 358261: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 358264: mov ecx, edx */
    ecx = edx;
    /* 358266: or edi, eax */
    edi = lf_logic(&fl, edi | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 358268: jmp 0x35829b */
    goto L_35829B;
L_35826A: ;
    /* 35826A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35826B: mov edx, 2 */
    edx = 0x2u;
    /* 358270: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 358273: mov ecx, edx */
    ecx = edx;
    /* 358275: or edi, eax */
    edi = lf_logic(&fl, edi | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 358277: jmp 0x35829b */
    goto L_35829B;
L_358279: ;
    /* 358279: cmp edx, 5 */
    (void)lf_sub(&fl, edx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 35827C: je 0x358283 */
    if (CC_E(fl)) goto L_358283;
    /* 35827E: cmp ecx, 5 */
    (void)lf_sub(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 358281: jne 0x358288 */
    if (CC_NE(fl)) goto L_358288;
L_358283: ;
    /* 358283: mov eax, 0x4000 */
    eax = 0x4000u;
L_358288: ;
    /* 358288: or eax, 0x70000 */
    eax = lf_logic(&fl, eax | 0x70000u, 0xFFFFFFFFu, 0x80000000u);
    /* 35828D: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 358291: mov edx, 2 */
    edx = 0x2u;
    /* 358296: mov ecx, 4 */
    ecx = 0x4u;
L_35829B: ;
    /* 35829B: mov eax, edi */
    eax = edi;
    /* 35829D: or eax, 0x40000000 */
    eax = lf_logic(&fl, eax | 0x40000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 3582A2: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
    /* 3582A4: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 3582A7: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 3582AB: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 3582AF: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 3582B3: fadd dword ptr [eax + 0x968] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((eax + 0x968u), 0))));
    /* 3582B9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3582BA: fmul dword ptr [0x3b1cc4] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1CC4u, 0))));
    /* 3582C0: fadd dword ptr [0x3b1a44] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 3582C6: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 3582C9: call 0x352150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f)fn_00352150)(P_F32(esp, 0));
    esp += 4;
    /* 3582CE: cmp eax, 0xfffff000 */
    (void)lf_sub(&fl, eax, 0xFFFFF000u, 0xFFFFFFFFu, 0x80000000u);
    /* 3582D3: jge 0x3582dc */
    if (CC_GE(fl)) goto L_3582DC;
    /* 3582D5: mov eax, 0xfffff000 */
    eax = 0xFFFFF000u;
    /* 3582DA: jmp 0x3582e8 */
    goto L_3582E8;
L_3582DC: ;
    /* 3582DC: cmp eax, 0xfff */
    (void)lf_sub(&fl, eax, 0xFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3582E1: jle 0x3582e8 */
    if (CC_LE(fl)) goto L_3582E8;
    /* 3582E3: mov eax, 0xfff */
    eax = 0xFFFu;
L_3582E8: ;
    /* 3582E8: cmp dword ptr [esi + 0x2c], 0x19 */
    (void)lf_sub(&fl, U32((esi + 0x2Cu), 0), 0x19u, 0xFFFFFFFFu, 0x80000000u);
    /* 3582EC: jb 0x3582f8 */
    if (CC_B(fl)) goto L_3582F8;
    /* 3582EE: mov dword ptr [esp + 0x10], 0xc0000000 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0xC0000000u);
    /* 3582F6: jmp 0x3582ff */
    goto L_3582FF;
L_3582F8: ;
    /* 3582F8: mov ebx, dword ptr [esi + 0x24] */
    ebx = U32((esi + 0x24u), 0);
    /* 3582FB: mov dword ptr [esp + 0x10], ebx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebx);
L_3582FF: ;
    /* 3582FF: mov ebx, dword ptr [esi + 0x10] */
    ebx = U32((esi + 0x10u), 0);
    /* 358302: lea edx, [edx + edx*2] */
    edx = (edx + edx * 2);
    /* 358305: add ebx, edx */
    ebx = lf_add(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 358307: mov edx, dword ptr [ebx*4 + 0x35c10c] */
    edx = U32((ebx * 4 + 0x35C10Cu), 0);
    /* 35830E: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* 358312: and eax, 0x1fff */
    eax = lf_logic(&fl, eax & 0x1FFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 358317: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 358319: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 35831D: shl ecx, 0x18 */
    ecx = lf_shl(&fl, ecx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 358320: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 358322: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 358324: mov ebx, dword ptr [esp + 0x28] */
    ebx = P_U32((esp + 0x28u), 0);
    /* 358328: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 35832B: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 35832D: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 358331: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 358333: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 358335: jb 0x358345 */
    if (CC_B(fl)) goto L_358345;
    /* 358337: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 35833C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35833D: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 35833F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 358340: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_358345: ;
    /* 358345: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 358349: lea edx, [ecx + 0x3fff4] */
    edx = (ecx + 0x3FFF4u);
    /* 35834F: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 358351: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 358355: mov dword ptr [eax + 4], ebp */
    U32((eax + 0x4u), 0) = (uint32_t)(ebp);
    /* 358358: mov dword ptr [eax + 8], edi */
    U32((eax + 0x8u), 0) = (uint32_t)(edi);
    /* 35835B: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* 35835E: mov dword ptr [eax + 0x10], edx */
    U32((eax + 0x10u), 0) = (uint32_t)(edx);
    /* 358361: add eax, 0x14 */
    eax = lf_add(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 358364: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
    /* 358366: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
L_35836A: ;
    /* 35836A: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* 35836E: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 358372: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 358375: add ecx, 0x40 */
    ecx = lf_add(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 358378: shr edx, 1 */
    edx = lf_shr(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 35837A: add esi, 0x80 */
    esi = lf_add(&fl, esi, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 358380: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 358381: mov dword ptr [esp + 0x18], ebx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebx);
    /* 358385: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 358389: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* 35838D: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 358391: jne 0x3581e0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3581E0; }
    /* 358397: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 358398: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 358399: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 35839A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 35839B: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 35839E: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
