/* 0x001D11FC — elevado automáticamente de 395 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: CreateFileA [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1D13(void);
extern void fn_001D1D41(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn9)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001D11FC(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6)
{
    XB_COV(4259);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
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
    esp = lf_base + 256 - 32;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
L_1D11FC: ;
    /* 1D11FC: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D11FD: mov ebp, esp */
    ebp = esp;
    /* 1D11FF: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1202: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 1D1205: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D1206: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D1207: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D1208: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 1D120B: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1D120D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1D120E: je 0x1d1251 */
    if (CC_E(fl)) goto L_1D1251;
    /* 1D1210: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D1211: je 0x1d1248 */
    if (CC_E(fl)) goto L_1D1248;
    /* 1D1213: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D1214: je 0x1d1243 */
    if (CC_E(fl)) goto L_1D1243;
    /* 1D1216: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D1217: je 0x1d123a */
    if (CC_E(fl)) goto L_1D123A;
    /* 1D1219: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D121A: jne 0x1d122b */
    if (CC_NE(fl)) goto L_1D122B;
    /* 1D121C: test esi, 0x40000000 */
    (void)lf_logic(&fl, esi & 0x40000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1222: mov dword ptr [ebp + 0xc], 4 */
    U32((ebp + 0xCu), 0) = (uint32_t)(0x4u);
    /* 1D1229: jne 0x1d1258 */
    if (CC_NE(fl)) goto L_1D1258;
L_1D122B: ;
    /* 1D122B: push 0xc000000d */
    esp -= 4;
    P_U32(esp, 0) = 0xC000000Du;
    /* 1D1230: call 0x1d1d41 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D41)(P_U32(esp, 0));
    esp += 4;
    /* 1D1235: jmp 0x1d1354 */
    goto L_1D1354;
L_1D123A: ;
    /* 1D123A: mov dword ptr [ebp + 0xc], 3 */
    U32((ebp + 0xCu), 0) = (uint32_t)(0x3u);
    /* 1D1241: jmp 0x1d1258 */
    goto L_1D1258;
L_1D1243: ;
    /* 1D1243: mov dword ptr [ebp + 0xc], ebx */
    U32((ebp + 0xCu), 0) = (uint32_t)(ebx);
    /* 1D1246: jmp 0x1d1258 */
    goto L_1D1258;
L_1D1248: ;
    /* 1D1248: mov dword ptr [ebp + 0xc], 5 */
    U32((ebp + 0xCu), 0) = (uint32_t)(0x5u);
    /* 1D124F: jmp 0x1d1258 */
    goto L_1D1258;
L_1D1251: ;
    /* 1D1251: mov dword ptr [ebp + 0xc], 2 */
    U32((ebp + 0xCu), 0) = (uint32_t)(0x2u);
L_1D1258: ;
    /* 1D1258: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D1259: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 1D125C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D125D: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 1D1260: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D1261: call dword ptr [0x36bb8c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BB8Cu, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D1267: cmp word ptr [ebp - 0xc], bx */
    (void)lf_sub(&fl, U16((ebp + 0xFFFFFFF4u), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 1D126B: jbe 0x1d127d */
    if (CC_BE(fl)) goto L_1D127D;
    /* 1D126D: movzx eax, word ptr [ebp - 0xc] */
    eax = U16((ebp + 0xFFFFFFF4u), 0);
    /* 1D1271: cmp byte ptr [eax + edi - 1], 0x5c */
    (void)lf_sub(&fl, U8((eax + edi + 0xFFFFFFFFu), 0), 0x5Cu, 0xFFu, 0x80u);
    /* 1D1276: jne 0x1d127d */
    if (CC_NE(fl)) goto L_1D127D;
    /* 1D1278: mov dword ptr [ebp + 8], ebx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ebx);
    /* 1D127B: jmp 0x1d1281 */
    goto L_1D1281;
L_1D127D: ;
    /* 1D127D: and dword ptr [ebp + 8], 0 */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_1D1281: ;
    /* 1D1281: mov ecx, dword ptr [ebp + 0x1c] */
    ecx = U32((ebp + 0x1Cu), 0);
    /* 1D1284: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 1D1287: mov dword ptr [ebp - 0x1c], eax */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(eax);
    /* 1D128A: mov eax, ecx */
    eax = ecx;
    /* 1D128C: shr eax, 4 */
    eax = lf_shr(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D128F: mov edx, 0x8000000 */
    edx = 0x8000000u;
    /* 1D1294: and eax, edx */
    eax = lf_logic(&fl, eax & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1296: mov ebx, ecx */
    ebx = ecx;
    /* 1D1298: and ebx, 0x20000000 */
    ebx = lf_logic(&fl, ebx & 0x20000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D129E: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D12A0: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D12A2: mov ebx, ecx */
    ebx = ecx;
    /* 1D12A4: and ebx, edx */
    ebx = lf_logic(&fl, ebx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D12A6: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D12A8: shr eax, 8 */
    eax = lf_shr(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D12AB: mov edx, ecx */
    edx = ecx;
    /* 1D12AD: and edx, 0x10000000 */
    edx = lf_logic(&fl, edx & 0x10000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D12B3: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D12B5: shr eax, 6 */
    eax = lf_shr(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D12B8: mov edi, ecx */
    edi = ecx;
    /* 1D12BA: mov edx, ecx */
    edx = ecx;
    /* 1D12BC: shr edx, 0x19 */
    edx = lf_shr(&fl, edx, 0x19u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D12BF: and edi, 0x2000000 */
    edi = lf_logic(&fl, edi & 0x2000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D12C5: or eax, edi */
    eax = lf_logic(&fl, eax | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D12C7: not edx */
    edx = ~edx;
    /* 1D12C9: shr eax, 0xb */
    eax = lf_shr(&fl, eax, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D12CC: and edx, 0x20 */
    edx = lf_logic(&fl, edx & 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D12CF: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D12D1: test ecx, 0x4000000 */
    (void)lf_logic(&fl, ecx & 0x4000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D12D7: mov dword ptr [ebp - 0x20], 0xfffffffd */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(0xFFFFFFFDu);
    /* 1D12DE: mov dword ptr [ebp - 0x18], 0x40 */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(0x40u);
    /* 1D12E5: je 0x1d12f2 */
    if (CC_E(fl)) goto L_1D12F2;
    /* 1D12E7: or eax, 0x1000 */
    eax = lf_logic(&fl, eax | 0x1000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D12EC: or esi, 0x10000 */
    esi = lf_logic(&fl, esi | 0x10000u, 0xFFFFFFFFu, 0x80000000u);
L_1D12F2: ;
    /* 1D12F2: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D12F4: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D12F6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1D12F7: jne 0x1d12fc */
    if (CC_NE(fl)) goto L_1D12FC;
    /* 1D12F9: or eax, 0x40 */
    eax = lf_logic(&fl, eax | 0x40u, 0xFFFFFFFFu, 0x80000000u);
L_1D12FC: ;
    /* 1D12FC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D12FD: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D1300: and ecx, 0x7fa7 */
    ecx = lf_logic(&fl, ecx & 0x7FA7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1306: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D1309: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 1D130C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D130D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D130E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D130F: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 1D1312: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D1313: or esi, 0x100080 */
    esi = lf_logic(&fl, esi | 0x100080u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1319: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D131A: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 1D131D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D131E: call dword ptr [0x36bbdc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn9, U32(0x0036BBDCu, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 36;
    /* 1D1324: mov esi, eax */
    esi = eax;
    /* 1D1326: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1328: jge 0x1d1359 */
    if (CC_GE(fl)) goto L_1D1359;
    /* 1D132A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D132B: call 0x1d1d41 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D41)(P_U32(esp, 0));
    esp += 4;
    /* 1D1330: cmp esi, 0xc0000035 */
    (void)lf_sub(&fl, esi, 0xC0000035u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1336: jne 0x1d133c */
    if (CC_NE(fl)) goto L_1D133C;
    /* 1D1338: push 0x50 */
    esp -= 4;
    P_U32(esp, 0) = 0x50u;
    /* 1D133A: jmp 0x1d134f */
    goto L_1D134F;
L_1D133C: ;
    /* 1D133C: cmp esi, 0xc00000ba */
    (void)lf_sub(&fl, esi, 0xC00000BAu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1342: jne 0x1d1354 */
    if (CC_NE(fl)) goto L_1D1354;
    /* 1D1344: cmp dword ptr [ebp + 8], ebx */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1347: je 0x1d134d */
    if (CC_E(fl)) goto L_1D134D;
    /* 1D1349: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 1D134B: jmp 0x1d134f */
    goto L_1D134F;
L_1D134D: ;
    /* 1D134D: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
L_1D134F: ;
    /* 1D134F: call 0x1d1d13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D13)(P_U32(esp, 0));
    esp += 4;
L_1D1354: ;
    /* 1D1354: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1357: jmp 0x1d1381 */
    goto L_1D1381;
L_1D1359: ;
    /* 1D1359: cmp dword ptr [ebp + 0x18], 2 */
    (void)lf_sub(&fl, U32((ebp + 0x18u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D135D: jne 0x1d1365 */
    if (CC_NE(fl)) goto L_1D1365;
    /* 1D135F: cmp dword ptr [ebp - 0x10], 3 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF0u), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1363: je 0x1d1371 */
    if (CC_E(fl)) goto L_1D1371;
L_1D1365: ;
    /* 1D1365: cmp dword ptr [ebp + 0x18], 4 */
    (void)lf_sub(&fl, U32((ebp + 0x18u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1369: jne 0x1d1378 */
    if (CC_NE(fl)) goto L_1D1378;
    /* 1D136B: cmp dword ptr [ebp - 0x10], 1 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF0u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D136F: jne 0x1d1378 */
    if (CC_NE(fl)) goto L_1D1378;
L_1D1371: ;
    /* 1D1371: push 0xb7 */
    esp -= 4;
    P_U32(esp, 0) = 0xB7u;
    /* 1D1376: jmp 0x1d1379 */
    goto L_1D1379;
L_1D1378: ;
    /* 1D1378: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_1D1379: ;
    /* 1D1379: call 0x1d1d13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D13)(P_U32(esp, 0));
    esp += 4;
    /* 1D137E: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
L_1D1381: ;
    /* 1D1381: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D1382: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1D1383: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 1D1384: ret 0x1c */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
