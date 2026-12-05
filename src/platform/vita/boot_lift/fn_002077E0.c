// @difftest args=s0:ptr,s1:u32,s2:u32,s3:ptr,s4:u32,s5:ptr ret=u32 calls=fn_001B9430:s0|fn_001FE630:s0,s1|fn_001FF180:s0,s1,s2|fn_002070E0:eax,s0,s1,s2,s3,s4|fn_00207230:s0,s1,s2 campos=a0+0x8:ptr zonas=16 cases=1500 min=150 finitos=1
/* 0x002077E0 — elevado automáticamente de 816 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern uint32_t fn_001FF180();
extern uint32_t fn_002070E0(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4);
extern uint32_t fn_00207230(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2);
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002077E0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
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
    esp = lf_base + 224 - 28;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
    U32(esp, 12) = a_s2;
    U32(esp, 16) = a_s3;
    U32(esp, 20) = a_s4;
    U32(esp, 24) = a_s5;
L_2077E0: ;
    /* 2077E0: mov eax, dword ptr [esp + 0x18] */
    eax = U32((esp + 0x18u), 0);
    /* 2077E4: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2077E7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2077E9: jne 0x2077f3 */
    if (CC_NE(fl)) goto L_2077F3;
    /* 2077EB: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 2077EF: mov dword ptr [esp + 0x34], eax */
    U32((esp + 0x34u), 0) = (uint32_t)(eax);
L_2077F3: ;
    /* 2077F3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2077F4: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2077F5: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2077F6: mov esi, dword ptr [esp + 0x2c] */
    esi = U32((esp + 0x2Cu), 0);
    /* 2077FA: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 2077FD: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2077FE: push 0x36df88 */
    esp -= 4;
    U32(esp, 0) = 0x36DF88u;
    /* 207803: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 207804: call 0x1fe630 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FE630)(U32(esp, 0), U32(esp, 4));
    /* 207809: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20780C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20780E: jne 0x207ab3 */
    if (CC_NE(fl)) goto L_207AB3;
    /* 207814: mov edx, dword ptr [esp + 0x3c] */
    edx = U32((esp + 0x3Cu), 0);
    /* 207818: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 20781B: push 0x36df78 */
    esp -= 4;
    U32(esp, 0) = 0x36DF78u;
    /* 207820: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 207821: call 0x1fe630 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FE630)(U32(esp, 0), U32(esp, 4));
    /* 207826: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 207829: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20782B: jne 0x207ab3 */
    if (CC_NE(fl)) goto L_207AB3;
    /* 207831: movzx ecx, byte ptr [esi + 0xd] */
    ecx = U8((esi + 0xDu), 0);
    /* 207835: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 207838: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 20783A: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 20783C: mov edi, eax */
    edi = eax;
    /* 20783E: lea ecx, [edi + edi] */
    ecx = (edi + edi);
    /* 207841: mov eax, 0x24924925 */
    eax = 0x24924925u;
    /* 207846: mul ecx */
    { uint64_t lf_t = (uint64_t)eax * (uint64_t)ecx; eax = (uint32_t)lf_t; edx = (uint32_t)(lf_t >> 32); fl.cf = fl.of = (edx != 0); }
    /* 207848: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 20784A: shr ecx, 1 */
    ecx = lf_shr(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 20784C: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 20784E: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 207851: add ecx, 0xf */
    ecx = lf_add(&fl, ecx, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 207854: and ecx, 0xfffffff0 */
    ecx = lf_logic(&fl, ecx & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 207857: mov ebx, ecx */
    ebx = ecx;
    /* 207859: mov ecx, dword ptr [esp + 0x38] */
    ecx = U32((esp + 0x38u), 0);
    /* 20785D: add ecx, ecx */
    ecx = lf_add(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20785F: mov eax, 0x24924925 */
    eax = 0x24924925u;
    /* 207864: mul ecx */
    { uint64_t lf_t = (uint64_t)eax * (uint64_t)ecx; eax = (uint32_t)lf_t; edx = (uint32_t)(lf_t >> 32); fl.cf = fl.of = (edx != 0); }
    /* 207866: mov eax, dword ptr [esp + 0x40] */
    eax = U32((esp + 0x40u), 0);
    /* 20786A: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 20786C: shr ecx, 1 */
    ecx = lf_shr(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 20786E: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 207870: mov edx, dword ptr [esp + 0x44] */
    edx = U32((esp + 0x44u), 0);
    /* 207874: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 207877: add ecx, 0xf */
    ecx = lf_add(&fl, ecx, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 20787A: and ecx, 0xfffffff0 */
    ecx = lf_logic(&fl, ecx & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 20787D: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 20787F: movzx ebp, byte ptr [esi + 0xd] */
    ebp = U8((esi + 0xDu), 0);
    /* 207883: imul ebp, ebx */
    { int64_t lf_t = (int64_t)(int32_t)ebp * (int64_t)(int32_t)ebx; uint32_t lf_r = (uint32_t)lf_t; ebp = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 207886: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 207888: mov dword ptr [esp + 0x20], edi */
    U32((esp + 0x20u), 0) = (uint32_t)(edi);
    /* 20788C: mov dword ptr [esp + 0x24], ebp */
    U32((esp + 0x24u), 0) = (uint32_t)(ebp);
    /* 207890: je 0x207b05 */
    if (CC_E(fl)) goto L_207B05;
    /* 207896: mov eax, dword ptr [esp + 0x3c] */
    eax = U32((esp + 0x3Cu), 0);
    /* 20789A: cmp byte ptr [eax + 0xd], 1 */
    (void)lf_sub(&fl, U8((eax + 0xDu), 0), 0x1u, 0xFFu, 0x80u);
    /* 20789E: jbe 0x207949 */
    if (CC_BE(fl)) goto L_207949;
    /* 2078A4: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 2078A7: push 0x10806 */
    esp -= 4;
    U32(esp, 0) = 0x10806u;
    /* 2078AC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2078AD: push 1 */
    esp -= 4;
    U32(esp, 0) = 0x1u;
    /* 2078AF: call 0x1ff180 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001FF180)(U32(esp, 0), U32(esp, 4), U32(esp, 8));
    /* 2078B4: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2078B7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2078B9: mov dword ptr [esp + 0x10], eax */
    U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 2078BD: jne 0x2078c7 */
    if (CC_NE(fl)) goto L_2078C7;
    /* 2078BF: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2078C0: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2078C1: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2078C2: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2078C3: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2078C6: ret  */
    goto Lret;
L_2078C7: ;
    /* 2078C7: mov cl, byte ptr [esi + 0xd] */
    SET_LO8(ecx, U8((esi + 0xDu), 0));
    /* 2078CA: and edi, 0xfffffffe */
    edi = lf_logic(&fl, edi & 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 2078CD: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 2078CF: mov dword ptr [esp + 0x20], edi */
    U32((esp + 0x20u), 0) = (uint32_t)(edi);
    /* 2078D3: mov dword ptr [esp + 0x30], 0 */
    U32((esp + 0x30u), 0) = (uint32_t)(0x0u);
    /* 2078DB: jbe 0x207951 */
    if (CC_BE(fl)) goto L_207951;
    /* 2078DD: mov ecx, dword ptr [esp + 0x34] */
    ecx = U32((esp + 0x34u), 0);
    /* 2078E1: mov dword ptr [esp + 0x14], eax */
    U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 2078E5: mov dword ptr [esp + 0x1c], ecx */
    U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 2078E9: lea esp, [esp] */
    esp = (esp);
L_2078F0: ;
    /* 2078F0: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2078F2: mov edx, dword ptr [esp + 0x14] */
    edx = U32((esp + 0x14u), 0);
    /* 2078F6: mov dword ptr [esp + 0x18], edi */
    U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* 2078FA: je 0x20791d */
    if (CC_E(fl)) goto L_20791D;
    /* 2078FC: lea esp, [esp] */
    esp = (esp);
L_207900: ;
    /* 207900: mov ax, word ptr [ecx] */
    SET_LO16(eax, U16((ecx), 0));
    /* 207903: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 207906: movzx eax, byte ptr [esi + 0xd] */
    eax = U8((esi + 0xDu), 0);
    /* 20790A: lea ecx, [ecx + eax*2] */
    ecx = (ecx + eax * 2);
    /* 20790D: mov eax, dword ptr [esp + 0x18] */
    eax = U32((esp + 0x18u), 0);
    /* 207911: add edx, 2 */
    edx = lf_add(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 207914: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 207917: mov dword ptr [esp + 0x18], eax */
    U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 20791B: jne 0x207900 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_207900; }
L_20791D: ;
    /* 20791D: mov edx, dword ptr [esp + 0x14] */
    edx = U32((esp + 0x14u), 0);
    /* 207921: mov eax, dword ptr [esp + 0x30] */
    eax = U32((esp + 0x30u), 0);
    /* 207925: mov ecx, dword ptr [esp + 0x1c] */
    ecx = U32((esp + 0x1Cu), 0);
    /* 207929: add edx, edi */
    edx = lf_add(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 20792B: mov dword ptr [esp + 0x14], edx */
    U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 20792F: movzx edx, byte ptr [esi + 0xd] */
    edx = U8((esi + 0xDu), 0);
    /* 207933: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 207934: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 207937: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 207939: mov dword ptr [esp + 0x30], eax */
    U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 20793D: mov dword ptr [esp + 0x1c], ecx */
    U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 207941: jb 0x2078f0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2078F0; }
    /* 207943: mov eax, dword ptr [esp + 0x10] */
    eax = U32((esp + 0x10u), 0);
    /* 207947: jmp 0x207951 */
    goto L_207951;
L_207949: ;
    /* 207949: mov eax, dword ptr [esp + 0x34] */
    eax = U32((esp + 0x34u), 0);
    /* 20794D: mov dword ptr [esp + 0x10], eax */
    U32((esp + 0x10u), 0) = (uint32_t)(eax);
L_207951: ;
    /* 207951: mov cl, byte ptr [esi + 0xd] */
    SET_LO8(ecx, U8((esi + 0xDu), 0));
    /* 207954: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 207956: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 207958: mov dword ptr [esp + 0x30], edx */
    U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* 20795C: jbe 0x2079ea */
    if (CC_BE(fl)) goto L_2079EA;
    /* 207962: mov ecx, dword ptr [esp + 0x38] */
    ecx = U32((esp + 0x38u), 0);
    /* 207966: sub edi, ecx */
    edi = lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 207968: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20796A: mov dword ptr [esp + 0x18], edi */
    U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* 20796E: mov dword ptr [esp + 0x14], edx */
    U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 207972: mov dword ptr [esp + 0x1c], eax */
    U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
L_207976: ;
    /* 207976: mov eax, dword ptr [esp + 0x44] */
    eax = U32((esp + 0x44u), 0);
    /* 20797A: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 20797C: mov ecx, dword ptr [esp + 0x14] */
    ecx = U32((esp + 0x14u), 0);
    /* 207980: mov eax, dword ptr [esp + 0x40] */
    eax = U32((esp + 0x40u), 0);
    /* 207984: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 207986: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 207988: mov ecx, ebx */
    ecx = ebx;
    /* 20798A: mov ebp, ecx */
    ebp = ecx;
    /* 20798C: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 20798F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 207991: mov edi, edx */
    edi = edx;
    /* 207993: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 207995: mov ecx, ebp */
    ecx = ebp;
    /* 207997: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 20799A: rep stosb byte ptr es:[edi], al */
    while (ecx) { U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 20799C: mov eax, dword ptr [esp + 0x44] */
    eax = U32((esp + 0x44u), 0);
    /* 2079A0: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 2079A2: mov eax, dword ptr [esp + 0x18] */
    eax = U32((esp + 0x18u), 0);
    /* 2079A6: mov ecx, ebx */
    ecx = ebx;
    /* 2079A8: sub ecx, edi */
    ecx = lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2079AA: mov edi, dword ptr [esp + 0x1c] */
    edi = U32((esp + 0x1Cu), 0);
    /* 2079AE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2079AF: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 2079B1: push 1 */
    esp -= 4;
    U32(esp, 0) = 0x1u;
    /* 2079B3: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2079B4: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2079B5: call 0x2070e0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u)fn_002070E0)(eax, U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16));
    /* 2079BA: mov ecx, dword ptr [esp + 0x28] */
    ecx = U32((esp + 0x28u), 0);
    /* 2079BE: mov eax, dword ptr [esp + 0x44] */
    eax = U32((esp + 0x44u), 0);
    /* 2079C2: mov ebp, dword ptr [esp + 0x34] */
    ebp = U32((esp + 0x34u), 0);
    /* 2079C6: add ecx, ebx */
    ecx = lf_add(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2079C8: mov dword ptr [esp + 0x28], ecx */
    U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 2079CC: movzx ecx, byte ptr [esi + 0xd] */
    ecx = U8((esi + 0xDu), 0);
    /* 2079D0: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 2079D3: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2079D4: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2079D6: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2079D8: mov dword ptr [esp + 0x30], eax */
    U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 2079DC: mov dword ptr [esp + 0x1c], edi */
    U32((esp + 0x1Cu), 0) = (uint32_t)(edi);
    /* 2079E0: jb 0x207976 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_207976; }
    /* 2079E2: mov ebp, dword ptr [esp + 0x24] */
    ebp = U32((esp + 0x24u), 0);
    /* 2079E6: mov eax, dword ptr [esp + 0x10] */
    eax = U32((esp + 0x10u), 0);
L_2079EA: ;
    /* 2079EA: mov edx, dword ptr [esp + 0x3c] */
    edx = U32((esp + 0x3Cu), 0);
    /* 2079EE: mov cl, byte ptr [edx + 0xd] */
    SET_LO8(ecx, U8((edx + 0xDu), 0));
    /* 2079F1: cmp cl, 1 */
    (void)lf_sub(&fl, LO8(ecx), 0x1u, 0xFFu, 0x80u);
    /* 2079F4: jbe 0x207b05 */
    if (CC_BE(fl)) goto L_207B05;
    /* 2079FA: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 2079FC: mov dword ptr [esp + 0x30], 0 */
    U32((esp + 0x30u), 0) = (uint32_t)(0x0u);
    /* 207A04: jbe 0x207a81 */
    if (CC_BE(fl)) goto L_207A81;
    /* 207A06: mov ecx, dword ptr [esp + 0x40] */
    ecx = U32((esp + 0x40u), 0);
    /* 207A0A: mov edx, eax */
    edx = eax;
    /* 207A0C: mov dword ptr [esp + 0x20], edx */
    U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 207A10: mov dword ptr [esp + 0x44], ecx */
    U32((esp + 0x44u), 0) = (uint32_t)(ecx);
L_207A14: ;
    /* 207A14: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 207A16: mov esi, ebx */
    esi = ebx;
    /* 207A18: je 0x207a57 */
    if (CC_E(fl)) goto L_207A57;
    /* 207A1A: lea ebx, [ebx] */
    ebx = (ebx);
L_207A20: ;
    /* 207A20: mov eax, ecx */
    eax = ecx;
    /* 207A22: mov ebp, dword ptr [eax] */
    ebp = U32((eax), 0);
    /* 207A24: mov edi, edx */
    edi = edx;
    /* 207A26: mov dword ptr [edi], ebp */
    U32((edi), 0) = (uint32_t)(ebp);
    /* 207A28: mov ebp, dword ptr [eax + 4] */
    ebp = U32((eax + 0x4u), 0);
    /* 207A2B: mov dword ptr [edi + 4], ebp */
    U32((edi + 0x4u), 0) = (uint32_t)(ebp);
    /* 207A2E: mov ebp, dword ptr [eax + 8] */
    ebp = U32((eax + 0x8u), 0);
    /* 207A31: mov dword ptr [edi + 8], ebp */
    U32((edi + 0x8u), 0) = (uint32_t)(ebp);
    /* 207A34: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 207A37: mov dword ptr [edi + 0xc], eax */
    U32((edi + 0xCu), 0) = (uint32_t)(eax);
    /* 207A3A: mov eax, dword ptr [esp + 0x3c] */
    eax = U32((esp + 0x3Cu), 0);
    /* 207A3E: movzx eax, byte ptr [eax + 0xd] */
    eax = U8((eax + 0xDu), 0);
    /* 207A42: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 207A45: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 207A48: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 207A4A: sub esi, 0x10 */
    esi = lf_sub(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 207A4D: jne 0x207a20 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_207A20; }
    /* 207A4F: mov eax, dword ptr [esp + 0x10] */
    eax = U32((esp + 0x10u), 0);
    /* 207A53: mov ebp, dword ptr [esp + 0x24] */
    ebp = U32((esp + 0x24u), 0);
L_207A57: ;
    /* 207A57: mov edi, dword ptr [esp + 0x3c] */
    edi = U32((esp + 0x3Cu), 0);
    /* 207A5B: mov esi, dword ptr [esp + 0x30] */
    esi = U32((esp + 0x30u), 0);
    /* 207A5F: mov ecx, dword ptr [esp + 0x44] */
    ecx = U32((esp + 0x44u), 0);
    /* 207A63: mov edx, dword ptr [esp + 0x20] */
    edx = U32((esp + 0x20u), 0);
    /* 207A67: movzx edi, byte ptr [edi + 0xd] */
    edi = U8((edi + 0xDu), 0);
    /* 207A6B: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 207A6C: add ecx, ebx */
    ecx = lf_add(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 207A6E: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 207A71: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 207A73: mov dword ptr [esp + 0x30], esi */
    U32((esp + 0x30u), 0) = (uint32_t)(esi);
    /* 207A77: mov dword ptr [esp + 0x44], ecx */
    U32((esp + 0x44u), 0) = (uint32_t)(ecx);
    /* 207A7B: mov dword ptr [esp + 0x20], edx */
    U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 207A7F: jb 0x207a14 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_207A14; }
L_207A81: ;
    /* 207A81: mov ecx, dword ptr [esp + 0x3c] */
    ecx = U32((esp + 0x3Cu), 0);
    /* 207A85: movzx ecx, byte ptr [ecx + 0xd] */
    ecx = U8((ecx + 0xDu), 0);
    /* 207A89: mov edi, dword ptr [esp + 0x40] */
    edi = U32((esp + 0x40u), 0);
    /* 207A8D: imul ecx, ebx */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)ebx; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 207A90: mov edx, ecx */
    edx = ecx;
    /* 207A92: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 207A95: mov esi, eax */
    esi = eax;
    /* 207A97: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 207A99: mov ecx, edx */
    ecx = edx;
    /* 207A9B: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 207A9E: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 207A9F: rep movsb byte ptr es:[edi], byte ptr [esi] */
    while (ecx) { U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 207AA1: call 0x1b9430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B9430)(U32(esp, 0));
    /* 207AA6: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 207AA9: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 207AAA: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 207AAB: mov eax, ebp */
    eax = ebp;
    /* 207AAD: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 207AAE: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 207AAF: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 207AB2: ret  */
    goto Lret;
L_207AB3: ;
    /* 207AB3: mov eax, dword ptr [esp + 0x38] */
    eax = U32((esp + 0x38u), 0);
    /* 207AB7: mov ecx, dword ptr [esp + 0x44] */
    ecx = U32((esp + 0x44u), 0);
    /* 207ABB: imul eax, eax, 7 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x7u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 207ABE: mov edx, dword ptr [esp + 0x40] */
    edx = U32((esp + 0x40u), 0);
    /* 207AC2: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 207AC4: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 207AC6: mov ebp, dword ptr [esi + 8] */
    ebp = U32((esi + 0x8u), 0);
    /* 207AC9: imul ebp, ebp, 7 */
    { int64_t lf_t = (int64_t)(int32_t)ebp * (int64_t)(int32_t)0x7u; uint32_t lf_r = (uint32_t)lf_t; ebp = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 207ACC: shr ebp, 1 */
    ebp = lf_shr(&fl, ebp, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 207ACE: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 207AD0: je 0x207b05 */
    if (CC_E(fl)) goto L_207B05;
    /* 207AD2: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 207AD4: mov ecx, ebp */
    ecx = ebp;
    /* 207AD6: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 207AD8: mov ebx, ecx */
    ebx = ecx;
    /* 207ADA: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 207ADD: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 207ADF: mov edi, edx */
    edi = edx;
    /* 207AE1: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 207AE3: mov ecx, ebx */
    ecx = ebx;
    /* 207AE5: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 207AE8: rep stosb byte ptr es:[edi], al */
    while (ecx) { U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 207AEA: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 207AED: mov ecx, dword ptr [esp + 0x34] */
    ecx = U32((esp + 0x34u), 0);
    /* 207AF1: shr eax, 4 */
    eax = lf_shr(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 207AF4: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 207AF5: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 207AF6: mov edx, dword ptr [esp + 0x40] */
    edx = U32((esp + 0x40u), 0);
    /* 207AFA: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 207AFC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 207AFD: call 0x207230 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00207230)(U32(esp, 0), U32(esp, 4), U32(esp, 8));
    /* 207B02: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_207B05: ;
    /* 207B05: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 207B06: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 207B07: mov eax, ebp */
    eax = ebp;
    /* 207B09: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 207B0A: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 207B0B: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 207B0E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
