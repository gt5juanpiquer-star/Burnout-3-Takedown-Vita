/* 0x00134200 — elevado automáticamente de 2119 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001AF320(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00134200(uint32_t eax)
{
    XB_COV(3148);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(592), esp;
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
    esp = lf_base + 592 - 4;
    P_U32(esp, 0) = 0;
L_134200: ;
    /* 134200: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134201: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134202: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 134208: mov esi, eax */
    esi = eax;
    /* 13420A: lea eax, [esi + 0xb8] */
    eax = (esi + 0xB8u);
    /* 134210: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 134213: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134214: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 134219: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13421B: je 0x134225 */
    if (CC_E(fl)) goto L_134225;
    /* 13421D: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 13421F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134220: mov ecx, edi */
    ecx = edi;
    /* 134222: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_134225: ;
    /* 134225: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 13422B: lea eax, [esi + 0xbc] */
    eax = (esi + 0xBCu);
    /* 134231: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 134234: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134235: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 13423A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13423C: je 0x134246 */
    if (CC_E(fl)) goto L_134246;
    /* 13423E: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 134240: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134241: mov ecx, edi */
    ecx = edi;
    /* 134243: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_134246: ;
    /* 134246: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 13424C: lea eax, [esi + 0xc8] */
    eax = (esi + 0xC8u);
    /* 134252: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 134255: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134256: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 13425B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13425D: je 0x134267 */
    if (CC_E(fl)) goto L_134267;
    /* 13425F: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 134261: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134262: mov ecx, edi */
    ecx = edi;
    /* 134264: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_134267: ;
    /* 134267: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 13426D: lea eax, [esi + 0xc0] */
    eax = (esi + 0xC0u);
    /* 134273: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 134276: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134277: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 13427C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13427E: je 0x134288 */
    if (CC_E(fl)) goto L_134288;
    /* 134280: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 134282: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134283: mov ecx, edi */
    ecx = edi;
    /* 134285: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_134288: ;
    /* 134288: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 13428E: lea eax, [esi + 0xc4] */
    eax = (esi + 0xC4u);
    /* 134294: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 134297: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134298: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 13429D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13429F: je 0x1342a9 */
    if (CC_E(fl)) goto L_1342A9;
    /* 1342A1: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 1342A3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1342A4: mov ecx, edi */
    ecx = edi;
    /* 1342A6: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_1342A9: ;
    /* 1342A9: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 1342AF: lea eax, [esi + 0xd8] */
    eax = (esi + 0xD8u);
    /* 1342B5: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1342B8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1342B9: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 1342BE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1342C0: je 0x1342ca */
    if (CC_E(fl)) goto L_1342CA;
    /* 1342C2: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 1342C4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1342C5: mov ecx, edi */
    ecx = edi;
    /* 1342C7: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_1342CA: ;
    /* 1342CA: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 1342D0: lea eax, [esi + 0xd4] */
    eax = (esi + 0xD4u);
    /* 1342D6: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1342D9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1342DA: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 1342DF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1342E1: je 0x1342eb */
    if (CC_E(fl)) goto L_1342EB;
    /* 1342E3: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 1342E5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1342E6: mov ecx, edi */
    ecx = edi;
    /* 1342E8: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_1342EB: ;
    /* 1342EB: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 1342F1: lea eax, [esi + 0xcc] */
    eax = (esi + 0xCCu);
    /* 1342F7: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1342FA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1342FB: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 134300: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 134302: je 0x13430c */
    if (CC_E(fl)) goto L_13430C;
    /* 134304: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 134306: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134307: mov ecx, edi */
    ecx = edi;
    /* 134309: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_13430C: ;
    /* 13430C: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 134312: lea eax, [esi + 0xd0] */
    eax = (esi + 0xD0u);
    /* 134318: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 13431B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13431C: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 134321: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 134323: je 0x13432d */
    if (CC_E(fl)) goto L_13432D;
    /* 134325: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 134327: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134328: mov ecx, edi */
    ecx = edi;
    /* 13432A: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_13432D: ;
    /* 13432D: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 134333: lea eax, [esi + 0x138] */
    eax = (esi + 0x138u);
    /* 134339: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 13433C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13433D: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 134342: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 134344: je 0x13434e */
    if (CC_E(fl)) goto L_13434E;
    /* 134346: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 134348: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134349: mov ecx, edi */
    ecx = edi;
    /* 13434B: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_13434E: ;
    /* 13434E: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 134354: lea eax, [esi + 0x13c] */
    eax = (esi + 0x13Cu);
    /* 13435A: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 13435D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13435E: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 134363: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 134365: je 0x13436f */
    if (CC_E(fl)) goto L_13436F;
    /* 134367: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 134369: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13436A: mov ecx, edi */
    ecx = edi;
    /* 13436C: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_13436F: ;
    /* 13436F: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 134375: lea eax, [esi + 0x140] */
    eax = (esi + 0x140u);
    /* 13437B: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 13437E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13437F: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 134384: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 134386: je 0x134390 */
    if (CC_E(fl)) goto L_134390;
    /* 134388: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 13438A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13438B: mov ecx, edi */
    ecx = edi;
    /* 13438D: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_134390: ;
    /* 134390: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 134396: lea eax, [esi + 0x144] */
    eax = (esi + 0x144u);
    /* 13439C: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 13439F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1343A0: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 1343A5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1343A7: je 0x1343b1 */
    if (CC_E(fl)) goto L_1343B1;
    /* 1343A9: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 1343AB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1343AC: mov ecx, edi */
    ecx = edi;
    /* 1343AE: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_1343B1: ;
    /* 1343B1: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 1343B7: lea eax, [esi + 0x17c] */
    eax = (esi + 0x17Cu);
    /* 1343BD: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1343C0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1343C1: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 1343C6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1343C8: je 0x1343d2 */
    if (CC_E(fl)) goto L_1343D2;
    /* 1343CA: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 1343CC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1343CD: mov ecx, edi */
    ecx = edi;
    /* 1343CF: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_1343D2: ;
    /* 1343D2: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 1343D8: lea eax, [esi + 0x180] */
    eax = (esi + 0x180u);
    /* 1343DE: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1343E1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1343E2: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 1343E7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1343E9: je 0x1343f3 */
    if (CC_E(fl)) goto L_1343F3;
    /* 1343EB: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 1343ED: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1343EE: mov ecx, edi */
    ecx = edi;
    /* 1343F0: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_1343F3: ;
    /* 1343F3: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 1343F9: lea eax, [esi + 0x184] */
    eax = (esi + 0x184u);
    /* 1343FF: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 134402: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134403: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 134408: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13440A: je 0x134414 */
    if (CC_E(fl)) goto L_134414;
    /* 13440C: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 13440E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13440F: mov ecx, edi */
    ecx = edi;
    /* 134411: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_134414: ;
    /* 134414: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 13441A: lea eax, [esi + 0x188] */
    eax = (esi + 0x188u);
    /* 134420: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 134423: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134424: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 134429: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13442B: je 0x134435 */
    if (CC_E(fl)) goto L_134435;
    /* 13442D: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 13442F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134430: mov ecx, edi */
    ecx = edi;
    /* 134432: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_134435: ;
    /* 134435: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 13443B: lea eax, [esi + 0x130] */
    eax = (esi + 0x130u);
    /* 134441: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 134444: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134445: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 13444A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13444C: je 0x134456 */
    if (CC_E(fl)) goto L_134456;
    /* 13444E: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 134450: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134451: mov ecx, edi */
    ecx = edi;
    /* 134453: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_134456: ;
    /* 134456: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 13445C: lea eax, [esi + 0x134] */
    eax = (esi + 0x134u);
    /* 134462: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 134465: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134466: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 13446B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13446D: je 0x134477 */
    if (CC_E(fl)) goto L_134477;
    /* 13446F: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 134471: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134472: mov ecx, edi */
    ecx = edi;
    /* 134474: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_134477: ;
    /* 134477: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 13447D: lea eax, [esi + 0x178] */
    eax = (esi + 0x178u);
    /* 134483: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 134486: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134487: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 13448C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13448E: je 0x134498 */
    if (CC_E(fl)) goto L_134498;
    /* 134490: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 134492: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134493: mov ecx, edi */
    ecx = edi;
    /* 134495: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_134498: ;
    /* 134498: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 13449E: lea eax, [esi + 0x18c] */
    eax = (esi + 0x18Cu);
    /* 1344A4: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1344A7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1344A8: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 1344AD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1344AF: je 0x1344b9 */
    if (CC_E(fl)) goto L_1344B9;
    /* 1344B1: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 1344B3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1344B4: mov ecx, edi */
    ecx = edi;
    /* 1344B6: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_1344B9: ;
    /* 1344B9: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 1344BF: lea eax, [esi + 0x15c] */
    eax = (esi + 0x15Cu);
    /* 1344C5: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1344C8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1344C9: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 1344CE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1344D0: je 0x1344da */
    if (CC_E(fl)) goto L_1344DA;
    /* 1344D2: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 1344D4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1344D5: mov ecx, edi */
    ecx = edi;
    /* 1344D7: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_1344DA: ;
    /* 1344DA: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 1344E0: lea eax, [esi + 0x19c] */
    eax = (esi + 0x19Cu);
    /* 1344E6: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1344E9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1344EA: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 1344EF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1344F1: je 0x1344fb */
    if (CC_E(fl)) goto L_1344FB;
    /* 1344F3: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 1344F5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1344F6: mov ecx, edi */
    ecx = edi;
    /* 1344F8: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_1344FB: ;
    /* 1344FB: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 134501: lea eax, [esi + 0x1a4] */
    eax = (esi + 0x1A4u);
    /* 134507: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 13450A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13450B: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 134510: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 134512: je 0x13451c */
    if (CC_E(fl)) goto L_13451C;
    /* 134514: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 134516: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134517: mov ecx, edi */
    ecx = edi;
    /* 134519: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_13451C: ;
    /* 13451C: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 134522: lea eax, [esi + 0x1b4] */
    eax = (esi + 0x1B4u);
    /* 134528: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 13452B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13452C: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 134531: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 134533: je 0x13453d */
    if (CC_E(fl)) goto L_13453D;
    /* 134535: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 134537: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134538: mov ecx, edi */
    ecx = edi;
    /* 13453A: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_13453D: ;
    /* 13453D: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 134543: lea eax, [esi + 0x1b0] */
    eax = (esi + 0x1B0u);
    /* 134549: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 13454C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13454D: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 134552: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 134554: je 0x13455e */
    if (CC_E(fl)) goto L_13455E;
    /* 134556: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 134558: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134559: mov ecx, edi */
    ecx = edi;
    /* 13455B: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_13455E: ;
    /* 13455E: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 134564: lea eax, [esi + 0x11c] */
    eax = (esi + 0x11Cu);
    /* 13456A: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 13456D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13456E: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 134573: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 134575: je 0x13457f */
    if (CC_E(fl)) goto L_13457F;
    /* 134577: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 134579: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13457A: mov ecx, edi */
    ecx = edi;
    /* 13457C: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_13457F: ;
    /* 13457F: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 134585: lea eax, [esi + 0x120] */
    eax = (esi + 0x120u);
    /* 13458B: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 13458E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13458F: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 134594: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 134596: je 0x1345a0 */
    if (CC_E(fl)) goto L_1345A0;
    /* 134598: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 13459A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13459B: mov ecx, edi */
    ecx = edi;
    /* 13459D: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_1345A0: ;
    /* 1345A0: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 1345A6: lea eax, [esi + 0x124] */
    eax = (esi + 0x124u);
    /* 1345AC: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1345AF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1345B0: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 1345B5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1345B7: je 0x1345c1 */
    if (CC_E(fl)) goto L_1345C1;
    /* 1345B9: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 1345BB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1345BC: mov ecx, edi */
    ecx = edi;
    /* 1345BE: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_1345C1: ;
    /* 1345C1: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 1345C7: lea eax, [esi + 0x104] */
    eax = (esi + 0x104u);
    /* 1345CD: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1345D0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1345D1: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 1345D6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1345D8: je 0x1345e2 */
    if (CC_E(fl)) goto L_1345E2;
    /* 1345DA: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 1345DC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1345DD: mov ecx, edi */
    ecx = edi;
    /* 1345DF: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_1345E2: ;
    /* 1345E2: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 1345E8: lea eax, [esi + 0x118] */
    eax = (esi + 0x118u);
    /* 1345EE: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1345F1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1345F2: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 1345F7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1345F9: je 0x134603 */
    if (CC_E(fl)) goto L_134603;
    /* 1345FB: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 1345FD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1345FE: mov ecx, edi */
    ecx = edi;
    /* 134600: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_134603: ;
    /* 134603: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 134609: lea eax, [esi + 0x10c] */
    eax = (esi + 0x10Cu);
    /* 13460F: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 134612: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134613: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 134618: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13461A: je 0x134624 */
    if (CC_E(fl)) goto L_134624;
    /* 13461C: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 13461E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13461F: mov ecx, edi */
    ecx = edi;
    /* 134621: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_134624: ;
    /* 134624: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 13462A: lea eax, [esi + 0x108] */
    eax = (esi + 0x108u);
    /* 134630: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 134633: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134634: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 134639: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13463B: je 0x134645 */
    if (CC_E(fl)) goto L_134645;
    /* 13463D: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 13463F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134640: mov ecx, edi */
    ecx = edi;
    /* 134642: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_134645: ;
    /* 134645: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 13464B: lea eax, [esi + 0xe0] */
    eax = (esi + 0xE0u);
    /* 134651: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 134654: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134655: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 13465A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13465C: je 0x134666 */
    if (CC_E(fl)) goto L_134666;
    /* 13465E: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 134660: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134661: mov ecx, edi */
    ecx = edi;
    /* 134663: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_134666: ;
    /* 134666: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 13466C: lea eax, [esi + 0xe4] */
    eax = (esi + 0xE4u);
    /* 134672: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 134675: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134676: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 13467B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13467D: je 0x134687 */
    if (CC_E(fl)) goto L_134687;
    /* 13467F: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 134681: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134682: mov ecx, edi */
    ecx = edi;
    /* 134684: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_134687: ;
    /* 134687: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 13468D: lea eax, [esi + 0xe8] */
    eax = (esi + 0xE8u);
    /* 134693: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 134696: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134697: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 13469C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13469E: je 0x1346a8 */
    if (CC_E(fl)) goto L_1346A8;
    /* 1346A0: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 1346A2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1346A3: mov ecx, edi */
    ecx = edi;
    /* 1346A5: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_1346A8: ;
    /* 1346A8: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 1346AE: lea eax, [esi + 0xec] */
    eax = (esi + 0xECu);
    /* 1346B4: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1346B7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1346B8: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 1346BD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1346BF: je 0x1346c9 */
    if (CC_E(fl)) goto L_1346C9;
    /* 1346C1: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 1346C3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1346C4: mov ecx, edi */
    ecx = edi;
    /* 1346C6: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_1346C9: ;
    /* 1346C9: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 1346CF: lea eax, [esi + 0xf0] */
    eax = (esi + 0xF0u);
    /* 1346D5: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1346D8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1346D9: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 1346DE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1346E0: je 0x1346ea */
    if (CC_E(fl)) goto L_1346EA;
    /* 1346E2: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 1346E4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1346E5: mov ecx, edi */
    ecx = edi;
    /* 1346E7: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_1346EA: ;
    /* 1346EA: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 1346F0: lea eax, [esi + 0xf4] */
    eax = (esi + 0xF4u);
    /* 1346F6: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1346F9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1346FA: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 1346FF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 134701: je 0x13470b */
    if (CC_E(fl)) goto L_13470B;
    /* 134703: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 134705: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134706: mov ecx, edi */
    ecx = edi;
    /* 134708: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_13470B: ;
    /* 13470B: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 134711: lea eax, [esi + 0xf8] */
    eax = (esi + 0xF8u);
    /* 134717: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 13471A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13471B: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 134720: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 134722: je 0x13472c */
    if (CC_E(fl)) goto L_13472C;
    /* 134724: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 134726: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134727: mov ecx, edi */
    ecx = edi;
    /* 134729: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_13472C: ;
    /* 13472C: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 134732: lea eax, [esi + 0xfc] */
    eax = (esi + 0xFCu);
    /* 134738: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 13473B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13473C: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 134741: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 134743: je 0x13474d */
    if (CC_E(fl)) goto L_13474D;
    /* 134745: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 134747: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134748: mov ecx, edi */
    ecx = edi;
    /* 13474A: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_13474D: ;
    /* 13474D: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 134753: lea eax, [esi + 0x100] */
    eax = (esi + 0x100u);
    /* 134759: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 13475C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13475D: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 134762: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 134764: je 0x13476e */
    if (CC_E(fl)) goto L_13476E;
    /* 134766: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 134768: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134769: mov ecx, edi */
    ecx = edi;
    /* 13476B: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_13476E: ;
    /* 13476E: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 134774: lea eax, [esi + 0x128] */
    eax = (esi + 0x128u);
    /* 13477A: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 13477D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13477E: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 134783: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 134785: je 0x13478f */
    if (CC_E(fl)) goto L_13478F;
    /* 134787: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 134789: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13478A: mov ecx, edi */
    ecx = edi;
    /* 13478C: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_13478F: ;
    /* 13478F: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 134795: lea eax, [esi + 0x12c] */
    eax = (esi + 0x12Cu);
    /* 13479B: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 13479E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13479F: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 1347A4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1347A6: je 0x1347b0 */
    if (CC_E(fl)) goto L_1347B0;
    /* 1347A8: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 1347AA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1347AB: mov ecx, edi */
    ecx = edi;
    /* 1347AD: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_1347B0: ;
    /* 1347B0: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 1347B6: lea eax, [esi + 0x148] */
    eax = (esi + 0x148u);
    /* 1347BC: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1347BF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1347C0: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 1347C5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1347C7: je 0x1347d1 */
    if (CC_E(fl)) goto L_1347D1;
    /* 1347C9: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 1347CB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1347CC: mov ecx, edi */
    ecx = edi;
    /* 1347CE: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_1347D1: ;
    /* 1347D1: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 1347D7: lea eax, [esi + 0x14c] */
    eax = (esi + 0x14Cu);
    /* 1347DD: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1347E0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1347E1: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 1347E6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1347E8: je 0x1347f2 */
    if (CC_E(fl)) goto L_1347F2;
    /* 1347EA: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 1347EC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1347ED: mov ecx, edi */
    ecx = edi;
    /* 1347EF: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_1347F2: ;
    /* 1347F2: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 1347F8: lea eax, [esi + 0x150] */
    eax = (esi + 0x150u);
    /* 1347FE: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 134801: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134802: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 134807: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 134809: je 0x134813 */
    if (CC_E(fl)) goto L_134813;
    /* 13480B: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 13480D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13480E: mov ecx, edi */
    ecx = edi;
    /* 134810: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_134813: ;
    /* 134813: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 134819: lea eax, [esi + 0x154] */
    eax = (esi + 0x154u);
    /* 13481F: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 134822: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134823: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 134828: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13482A: je 0x134834 */
    if (CC_E(fl)) goto L_134834;
    /* 13482C: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 13482E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13482F: mov ecx, edi */
    ecx = edi;
    /* 134831: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_134834: ;
    /* 134834: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 13483A: lea eax, [esi + 0x158] */
    eax = (esi + 0x158u);
    /* 134840: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 134843: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134844: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 134849: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13484B: je 0x134855 */
    if (CC_E(fl)) goto L_134855;
    /* 13484D: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 13484F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134850: mov ecx, edi */
    ecx = edi;
    /* 134852: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_134855: ;
    /* 134855: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 13485B: lea eax, [esi + 0x190] */
    eax = (esi + 0x190u);
    /* 134861: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 134864: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134865: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 13486A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13486C: je 0x134876 */
    if (CC_E(fl)) goto L_134876;
    /* 13486E: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 134870: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134871: mov ecx, edi */
    ecx = edi;
    /* 134873: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_134876: ;
    /* 134876: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 13487C: lea eax, [esi + 0x160] */
    eax = (esi + 0x160u);
    /* 134882: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 134885: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134886: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 13488B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13488D: je 0x134897 */
    if (CC_E(fl)) goto L_134897;
    /* 13488F: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 134891: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134892: mov ecx, edi */
    ecx = edi;
    /* 134894: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_134897: ;
    /* 134897: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 13489D: lea eax, [esi + 0x164] */
    eax = (esi + 0x164u);
    /* 1348A3: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1348A6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1348A7: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 1348AC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1348AE: je 0x1348b8 */
    if (CC_E(fl)) goto L_1348B8;
    /* 1348B0: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 1348B2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1348B3: mov ecx, edi */
    ecx = edi;
    /* 1348B5: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_1348B8: ;
    /* 1348B8: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 1348BE: lea eax, [esi + 0x168] */
    eax = (esi + 0x168u);
    /* 1348C4: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1348C7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1348C8: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 1348CD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1348CF: je 0x1348d9 */
    if (CC_E(fl)) goto L_1348D9;
    /* 1348D1: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 1348D3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1348D4: mov ecx, edi */
    ecx = edi;
    /* 1348D6: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_1348D9: ;
    /* 1348D9: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 1348DF: lea eax, [esi + 0x16c] */
    eax = (esi + 0x16Cu);
    /* 1348E5: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1348E8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1348E9: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 1348EE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1348F0: je 0x1348fa */
    if (CC_E(fl)) goto L_1348FA;
    /* 1348F2: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 1348F4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1348F5: mov ecx, edi */
    ecx = edi;
    /* 1348F7: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_1348FA: ;
    /* 1348FA: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 134900: lea eax, [esi + 0x170] */
    eax = (esi + 0x170u);
    /* 134906: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 134909: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13490A: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 13490F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 134911: je 0x13491b */
    if (CC_E(fl)) goto L_13491B;
    /* 134913: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 134915: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134916: mov ecx, edi */
    ecx = edi;
    /* 134918: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_13491B: ;
    /* 13491B: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 134921: lea eax, [esi + 0x174] */
    eax = (esi + 0x174u);
    /* 134927: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 13492A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13492B: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 134930: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 134932: je 0x13493c */
    if (CC_E(fl)) goto L_13493C;
    /* 134934: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 134936: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134937: mov ecx, edi */
    ecx = edi;
    /* 134939: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_13493C: ;
    /* 13493C: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 134942: lea eax, [esi + 0x194] */
    eax = (esi + 0x194u);
    /* 134948: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 13494B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13494C: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 134951: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 134953: je 0x13495d */
    if (CC_E(fl)) goto L_13495D;
    /* 134955: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 134957: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134958: mov ecx, edi */
    ecx = edi;
    /* 13495A: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_13495D: ;
    /* 13495D: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 134963: lea eax, [esi + 0x198] */
    eax = (esi + 0x198u);
    /* 134969: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 13496C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13496D: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 134972: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 134974: je 0x13497e */
    if (CC_E(fl)) goto L_13497E;
    /* 134976: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 134978: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134979: mov ecx, edi */
    ecx = edi;
    /* 13497B: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_13497E: ;
    /* 13497E: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 134984: lea eax, [esi + 0x1a0] */
    eax = (esi + 0x1A0u);
    /* 13498A: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 13498D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13498E: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 134993: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 134995: je 0x13499f */
    if (CC_E(fl)) goto L_13499F;
    /* 134997: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 134999: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13499A: mov ecx, edi */
    ecx = edi;
    /* 13499C: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_13499F: ;
    /* 13499F: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 1349A5: lea eax, [esi + 0x1bc] */
    eax = (esi + 0x1BCu);
    /* 1349AB: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1349AE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1349AF: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 1349B4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1349B6: je 0x1349c0 */
    if (CC_E(fl)) goto L_1349C0;
    /* 1349B8: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 1349BA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1349BB: mov ecx, edi */
    ecx = edi;
    /* 1349BD: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_1349C0: ;
    /* 1349C0: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 1349C6: lea eax, [esi + 0x1c0] */
    eax = (esi + 0x1C0u);
    /* 1349CC: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1349CF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1349D0: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 1349D5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1349D7: je 0x1349e1 */
    if (CC_E(fl)) goto L_1349E1;
    /* 1349D9: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 1349DB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1349DC: mov ecx, edi */
    ecx = edi;
    /* 1349DE: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_1349E1: ;
    /* 1349E1: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 1349E7: lea eax, [esi + 0x1c4] */
    eax = (esi + 0x1C4u);
    /* 1349ED: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1349F0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1349F1: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 1349F6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1349F8: je 0x134a02 */
    if (CC_E(fl)) goto L_134A02;
    /* 1349FA: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 1349FC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1349FD: mov ecx, edi */
    ecx = edi;
    /* 1349FF: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_134A02: ;
    /* 134A02: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 134A08: lea eax, [esi + 0x1c8] */
    eax = (esi + 0x1C8u);
    /* 134A0E: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 134A11: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134A12: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 134A17: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 134A19: je 0x134a23 */
    if (CC_E(fl)) goto L_134A23;
    /* 134A1B: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 134A1D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134A1E: mov ecx, edi */
    ecx = edi;
    /* 134A20: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_134A23: ;
    /* 134A23: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 134A29: add esi, 0x1cc */
    esi = lf_add(&fl, esi, 0x1CCu, 0xFFFFFFFFu, 0x80000000u);
    /* 134A2F: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 134A32: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134A33: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 134A38: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 134A3A: je 0x134a44 */
    if (CC_E(fl)) goto L_134A44;
    /* 134A3C: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 134A3E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134A3F: mov ecx, edi */
    ecx = edi;
    /* 134A41: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_134A44: ;
    /* 134A44: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 134A45: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 134A46: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
