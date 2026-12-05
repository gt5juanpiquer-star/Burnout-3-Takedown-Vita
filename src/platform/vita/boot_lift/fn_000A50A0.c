/* 0x000A50A0 — elevado automáticamente de 1411 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000178A0(void);
extern void fn_00017920(void);
extern void fn_00017960(void);
extern void fn_000179A0(void);
extern void fn_00017AA0(void);
extern void fn_000A5640(void);
extern void fn_000CC140(void);
extern void fn_000CC160(void);
extern void fn_000CC1E0(void);
extern void fn_000CD030(void);
extern void fn_000CD690(void);
extern void fn_000D4AF0(void);
extern void fn_000D5ED0(void);
extern void fn_000FEBD0(void);
extern void fn_00141350(void);
extern void fn_001BC450(void);
extern void fn_001BC510(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000A50A0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13, uint32_t a_s14, uint32_t a_s15, uint32_t a_s16, uint32_t a_s17, uint32_t a_s18, uint32_t a_s19, uint32_t a_s20, uint32_t a_s21, uint32_t a_s22, uint32_t a_s23, uint32_t a_s24, uint32_t a_s25, uint32_t a_s26, uint32_t a_s27, uint32_t a_s28, uint32_t a_s29, uint32_t a_s30, uint32_t a_s31, uint32_t a_s32, uint32_t a_s33, uint32_t a_s34, uint32_t a_s35, uint32_t a_s36, uint32_t a_s37, uint32_t a_s38, uint32_t a_s39, uint32_t a_s40, uint32_t a_s41, uint32_t a_s42, uint32_t a_s43, uint32_t a_s44, uint32_t a_s45, uint32_t a_s46, uint32_t a_s47, uint32_t a_s48, uint32_t a_s49, uint32_t a_s50, uint32_t a_s51, uint32_t a_s52, uint32_t a_s53, uint32_t a_s54, uint32_t a_s55, uint32_t a_s56, uint32_t a_s57, uint32_t a_s58, uint32_t a_s59, uint32_t a_s60, uint32_t a_s61, uint32_t a_s62, uint32_t a_s63, uint32_t a_s64, uint32_t a_s65, uint32_t a_s66, uint32_t a_s67, uint32_t a_s68, uint32_t a_s69, uint32_t a_s70, uint32_t a_s71, uint32_t a_s72, uint32_t a_s73, uint32_t a_s74, uint32_t a_s75, uint32_t a_s76, uint32_t a_s77, uint32_t a_s78, uint32_t a_s79, uint32_t a_s80, uint32_t a_s81, uint32_t a_s82, uint32_t a_s83, uint32_t a_s84, uint32_t a_s85, uint32_t a_s86, uint32_t a_s87, uint32_t a_s88, uint32_t a_s89, uint32_t a_s90, uint32_t a_s91, uint32_t a_s92, uint32_t a_s93, uint32_t a_s94, uint32_t a_s95, uint32_t a_s96, uint32_t a_s97, uint32_t a_s98, uint32_t a_s99, uint32_t a_s100, uint32_t a_s101, uint32_t a_s102, uint32_t a_s103, uint32_t a_s104, uint32_t a_s105, uint32_t a_s106, uint32_t a_s107, uint32_t a_s108, uint32_t a_s109, uint32_t a_s110, uint32_t a_s111, uint32_t a_s112, uint32_t a_s113, uint32_t a_s114, uint32_t a_s115, uint32_t a_s116, uint32_t a_s117, uint32_t a_s118, uint32_t a_s119, uint32_t a_s120, uint32_t a_s121, uint32_t a_s122, uint32_t a_s123, uint32_t a_s124, uint32_t a_s125, uint32_t a_s126, uint32_t a_s127, uint32_t a_s128, uint32_t a_s129, uint32_t a_s130, uint32_t a_s131, uint32_t a_s132, uint32_t a_s133, uint32_t a_s134, uint32_t a_s135, uint32_t a_s136, uint32_t a_s137, uint32_t a_s138, uint32_t a_s139, uint32_t a_s140, uint32_t a_s141, uint32_t a_s142, uint32_t a_s143, uint32_t a_s144, uint32_t a_s145, uint32_t a_s146, uint32_t a_s147, uint32_t a_s148, uint32_t a_s149, uint32_t a_s150, uint32_t a_s151, uint32_t a_s152, uint32_t a_s153, uint32_t a_s154, uint32_t a_s155, uint32_t a_s156, uint32_t a_s157, uint32_t a_s158, uint32_t a_s159, uint32_t a_s160, uint32_t a_s161, uint32_t a_s162, uint32_t a_s163, uint32_t a_s164, uint32_t a_s165, uint32_t a_s166, uint32_t a_s167, uint32_t a_s168, uint32_t a_s169, uint32_t a_s170, uint32_t a_s171, uint32_t a_s172, uint32_t a_s173, uint32_t a_s174, uint32_t a_s175, uint32_t a_s176, uint32_t a_s177, uint32_t a_s178, uint32_t a_s179, uint32_t a_s180, uint32_t a_s181, uint32_t a_s182, uint32_t a_s183, uint32_t a_s184, uint32_t a_s185, uint32_t a_s186, uint32_t a_s187, uint32_t a_s188, uint32_t a_s189, uint32_t a_s190, uint32_t a_s191, uint32_t a_s192, uint32_t a_s193, uint32_t a_s194, uint32_t a_s195, uint32_t a_s196, uint32_t a_s197, uint32_t a_s198, uint32_t a_s199, uint32_t a_s200, uint32_t a_s201, uint32_t a_s202, uint32_t a_s203, uint32_t a_s204, uint32_t a_s205, uint32_t a_s206, uint32_t a_s207, uint32_t a_s208, uint32_t a_s209, uint32_t a_s210, uint32_t a_s211, uint32_t a_s212, uint32_t a_s213, uint32_t a_s214, uint32_t a_s215, uint32_t a_s216, uint32_t a_s217, uint32_t a_s218, uint32_t a_s219, uint32_t a_s220, uint32_t a_s221, uint32_t a_s222, uint32_t a_s223, uint32_t a_s224, uint32_t a_s225, uint32_t a_s226, uint32_t a_s227, uint32_t a_s228, uint32_t a_s229, uint32_t a_s230, uint32_t a_s231, uint32_t a_s232, uint32_t a_s233, uint32_t a_s234, uint32_t a_s235, uint32_t a_s236, uint32_t a_s237, uint32_t a_s238, uint32_t a_s239, uint32_t a_s240, uint32_t a_s241, uint32_t a_s242, uint32_t a_s243, uint32_t a_s244, uint32_t a_s245, uint32_t a_s246, uint32_t a_s247, uint32_t a_s248, uint32_t a_s249, uint32_t a_s250, uint32_t a_s251, uint32_t a_s252, uint32_t a_s253, uint32_t a_s254, uint32_t a_s255, uint32_t a_s256, uint32_t a_s257, uint32_t a_s258, uint32_t a_s259, uint32_t a_s260, uint32_t a_s261, uint32_t a_s262, uint32_t a_s263, uint32_t a_s264, uint32_t a_s265, uint32_t a_s266, uint32_t a_s267, uint32_t a_s268, uint32_t a_s269, uint32_t a_s270, uint32_t a_s271, uint32_t a_s272, uint32_t a_s273, uint32_t a_s274, uint32_t a_s275, uint32_t a_s276, uint32_t a_s277, uint32_t a_s278, uint32_t a_s279, uint32_t a_s280, uint32_t a_s281, uint32_t a_s282, uint32_t a_s283, uint32_t a_s284, uint32_t a_s285, uint32_t a_s286, uint32_t a_s287, uint32_t a_s288, uint32_t a_s289, uint32_t a_s290, uint32_t a_s291, uint32_t a_s292, uint32_t a_s293, uint32_t a_s294, uint32_t a_s295, uint32_t a_s296, uint32_t a_s297, uint32_t a_s298, uint32_t a_s299, uint32_t a_s300, uint32_t a_s301, uint32_t a_s302, uint32_t a_s303, uint32_t a_s304, uint32_t a_s305, uint32_t a_s306, uint32_t a_s307, uint32_t a_s308, uint32_t a_s309, uint32_t a_s310, uint32_t a_s311, uint32_t a_s312, uint32_t a_s313, uint32_t a_s314, uint32_t a_s315, uint32_t a_s316, uint32_t a_s317, uint32_t a_s318, uint32_t a_s319, uint32_t a_s320, uint32_t a_s321, uint32_t a_s322, uint32_t a_s323, uint32_t a_s324, uint32_t a_s325, uint32_t a_s326, uint32_t a_s327, uint32_t a_s328, uint32_t a_s329, uint32_t a_s330, uint32_t a_s331, uint32_t a_s332, uint32_t a_s333, uint32_t a_s334, uint32_t a_s335, uint32_t a_s336, uint32_t a_s337, uint32_t a_s338, uint32_t a_s339, uint32_t a_s340, uint32_t a_s341, uint32_t a_s342, uint32_t a_s343, uint32_t a_s344, uint32_t a_s345, uint32_t a_s346, uint32_t a_s347, uint32_t a_s348, uint32_t a_s349, uint32_t a_s350, uint32_t a_s351, uint32_t a_s352, uint32_t a_s353, uint32_t a_s354, uint32_t a_s355, uint32_t a_s356, uint32_t a_s357, uint32_t a_s358, uint32_t a_s359, uint32_t a_s360, uint32_t a_s361, uint32_t a_s362, uint32_t a_s363, uint32_t a_s364, uint32_t a_s365, uint32_t a_s366, uint32_t a_s367, uint32_t a_s368, uint32_t a_s369, uint32_t a_s370, uint32_t a_s371, uint32_t a_s372, uint32_t a_s373, uint32_t a_s374, uint32_t a_s375, uint32_t a_s376, uint32_t a_s377, uint32_t a_s378, uint32_t a_s379, uint32_t a_s380, uint32_t a_s381, uint32_t a_s382, uint32_t a_s383, uint32_t a_s384, uint32_t a_s385, uint32_t a_s386, uint32_t a_s387, uint32_t a_s388, uint32_t a_s389, uint32_t a_s390, uint32_t a_s391, uint32_t a_s392, uint32_t a_s393, uint32_t a_s394, uint32_t a_s395, uint32_t a_s396, uint32_t a_s397, uint32_t a_s398, uint32_t a_s399, uint32_t a_s400, uint32_t a_s401, uint32_t a_s402, uint32_t a_s403, uint32_t a_s404, uint32_t a_s405, uint32_t a_s406, uint32_t a_s407, uint32_t a_s408, uint32_t a_s409, uint32_t a_s410, uint32_t a_s411, uint32_t a_s412, uint32_t a_s413, uint32_t a_s414, uint32_t a_s415, uint32_t a_s416, uint32_t a_s417, uint32_t a_s418, uint32_t a_s419, uint32_t a_s420, uint32_t a_s421, uint32_t a_s422, uint32_t a_s423, uint32_t a_s424, uint32_t a_s425, uint32_t a_s426, uint32_t a_s427, uint32_t a_s428, uint32_t a_s429, uint32_t a_s430, uint32_t a_s431, uint32_t a_s432, uint32_t a_s433, uint32_t a_s434, uint32_t a_s435, uint32_t a_s436, uint32_t a_s437, uint32_t a_s438, uint32_t a_s439, uint32_t a_s440, uint32_t a_s441, uint32_t a_s442, uint32_t a_s443, uint32_t a_s444, uint32_t a_s445, uint32_t a_s446, uint32_t a_s447, uint32_t a_s448, uint32_t a_s449, uint32_t a_s450, uint32_t a_s451, uint32_t a_s452, uint32_t a_s453, uint32_t a_s454, uint32_t a_s455, uint32_t a_s456, uint32_t a_s457, uint32_t a_s458, uint32_t a_s459, uint32_t a_s460, uint32_t a_s461, uint32_t a_s462, uint32_t a_s463, uint32_t a_s464, uint32_t a_s465, uint32_t a_s466, uint32_t a_s467, uint32_t a_s468, uint32_t a_s469, uint32_t a_s470, uint32_t a_s471, uint32_t a_s472, uint32_t a_s473, uint32_t a_s474, uint32_t a_s475, uint32_t a_s476, uint32_t a_s477, uint32_t a_s478, uint32_t a_s479, uint32_t a_s480, uint32_t a_s481, uint32_t a_s482, uint32_t a_s483, uint32_t a_s484, uint32_t a_s485, uint32_t a_s486, uint32_t a_s487, uint32_t a_s488, uint32_t a_s489, uint32_t a_s490, uint32_t a_s491, uint32_t a_s492, uint32_t a_s493, uint32_t a_s494, uint32_t a_s495, uint32_t a_s496, uint32_t a_s497, uint32_t a_s498, uint32_t a_s499, uint32_t a_s500, uint32_t a_s501, uint32_t a_s502, uint32_t a_s503, uint32_t a_s504, uint32_t a_s505, uint32_t a_s506, uint32_t a_s507, uint32_t a_s508, uint32_t a_s509, uint32_t a_s510, uint32_t a_s511, uint32_t a_s512, uint32_t a_s513, uint32_t a_s514, uint32_t a_s515, uint32_t a_s516, uint32_t a_s517, uint32_t a_s518, uint32_t a_s519, uint32_t a_s520, uint32_t a_s521, uint32_t a_s522, uint32_t a_s523, uint32_t a_s524, uint32_t a_s525, uint32_t a_s526, uint32_t a_s527, uint32_t a_s528, uint32_t a_s529, uint32_t a_s530, uint32_t a_s531, uint32_t a_s532, uint32_t a_s533, uint32_t a_s534, uint32_t a_s535, uint32_t a_s536, uint32_t a_s537, uint32_t a_s538, uint32_t a_s539, uint32_t a_s540, uint32_t a_s541, uint32_t a_s542, uint32_t a_s543, uint32_t a_s544, uint32_t a_s545, uint32_t a_s546, uint32_t a_s547, uint32_t a_s548, uint32_t a_s549, uint32_t a_s550, uint32_t a_s551, uint32_t a_s552, uint32_t a_s553, uint32_t a_s554, uint32_t a_s555, uint32_t a_s556, uint32_t a_s557, uint32_t a_s558, uint32_t a_s559, uint32_t a_s560, uint32_t a_s561, uint32_t a_s562, uint32_t a_s563, uint32_t a_s564, uint32_t a_s565, uint32_t a_s566, uint32_t a_s567, uint32_t a_s568, uint32_t a_s569, uint32_t a_s570, uint32_t a_s571, uint32_t a_s572, uint32_t a_s573, uint32_t a_s574, uint32_t a_s575, uint32_t a_s576, uint32_t a_s577, uint32_t a_s578, uint32_t a_s579, uint32_t a_s580, uint32_t a_s581, uint32_t a_s582, uint32_t a_s583, uint32_t a_s584, uint32_t a_s585, uint32_t a_s586, uint32_t a_s587, uint32_t a_s588, uint32_t a_s589, uint32_t a_s590, uint32_t a_s591, uint32_t a_s592, uint32_t a_s593, uint32_t a_s594, uint32_t a_s595, uint32_t a_s596, uint32_t a_s597, uint32_t a_s598, uint32_t a_s599, uint32_t a_s600, uint32_t a_s601, uint32_t a_s602, uint32_t a_s603, uint32_t a_s604, uint32_t a_s605, uint32_t a_s606, uint32_t a_s607, uint32_t a_s608, uint32_t a_s609, uint32_t a_s610, uint32_t a_s611, uint32_t a_s612, uint32_t a_s613, uint32_t a_s614, uint32_t a_s615, uint32_t a_s616, uint32_t a_s617, uint32_t a_s618, uint32_t a_s619, uint32_t a_s620, uint32_t a_s621, uint32_t a_s622, uint32_t a_s623, uint32_t a_s624, uint32_t a_s625, uint32_t a_s626, uint32_t a_s627, uint32_t a_s628, uint32_t a_s629, uint32_t a_s630, uint32_t a_s631, uint32_t a_s632, uint32_t a_s633, uint32_t a_s634, uint32_t a_s635, uint32_t a_s636, uint32_t a_s637, uint32_t a_s638, uint32_t a_s639, uint32_t a_s640, uint32_t a_s641, uint32_t a_s642, uint32_t a_s643, uint32_t a_s644, uint32_t a_s645, uint32_t a_s646, uint32_t a_s647, uint32_t a_s648, uint32_t a_s649, uint32_t a_s650, uint32_t a_s651, uint32_t a_s652, uint32_t a_s653, uint32_t a_s654, uint32_t a_s655, uint32_t a_s656, uint32_t a_s657, uint32_t a_s658, uint32_t a_s659, uint32_t a_s660, uint32_t a_s661, uint32_t a_s662, uint32_t a_s663, uint32_t a_s664, uint32_t a_s665, uint32_t a_s666, uint32_t a_s667, uint32_t a_s668, uint32_t a_s669, uint32_t a_s670, uint32_t a_s671, uint32_t a_s672, uint32_t a_s673, uint32_t a_s674, uint32_t a_s675, uint32_t a_s676, uint32_t a_s677, uint32_t a_s678, uint32_t a_s679, uint32_t a_s680, uint32_t a_s681, uint32_t a_s682, uint32_t a_s683, uint32_t a_s684, uint32_t a_s685, uint32_t a_s686, uint32_t a_s687, uint32_t a_s688, uint32_t a_s689, uint32_t a_s690, uint32_t a_s691, uint32_t a_s692, uint32_t a_s693, uint32_t a_s694, uint32_t a_s695, uint32_t a_s696, uint32_t a_s697, uint32_t a_s698, uint32_t a_s699, uint32_t a_s700, uint32_t a_s701, uint32_t a_s702, uint32_t a_s703, uint32_t a_s704, uint32_t a_s705, uint32_t a_s706, uint32_t a_s707, uint32_t a_s708, uint32_t a_s709, uint32_t a_s710, uint32_t a_s711, uint32_t a_s712, uint32_t a_s713, uint32_t a_s714, uint32_t a_s715, uint32_t a_s716, uint32_t a_s717, uint32_t a_s718, uint32_t a_s719, uint32_t a_s720, uint32_t a_s721, uint32_t a_s722, uint32_t a_s723, uint32_t a_s724, uint32_t a_s725, uint32_t a_s726, uint32_t a_s727, uint32_t a_s728, uint32_t a_s729, uint32_t a_s730, uint32_t a_s731, uint32_t a_s732, uint32_t a_s733, uint32_t a_s734, uint32_t a_s735, uint32_t a_s736, uint32_t a_s737, uint32_t a_s738, uint32_t a_s739, uint32_t a_s740, uint32_t a_s741, uint32_t a_s742, uint32_t a_s743, uint32_t a_s744, uint32_t a_s745, uint32_t a_s746, uint32_t a_s747, uint32_t a_s748, uint32_t a_s749, uint32_t a_s750, uint32_t a_s751, uint32_t a_s752, uint32_t a_s753, uint32_t a_s754, uint32_t a_s755, uint32_t a_s756, uint32_t a_s757, uint32_t a_s758, uint32_t a_s759, uint32_t a_s760, uint32_t a_s761, uint32_t a_s762, uint32_t a_s763, uint32_t a_s764, uint32_t a_s765, uint32_t a_s766, uint32_t a_s767, uint32_t a_s768, uint32_t a_s769, uint32_t a_s770, uint32_t a_s771, uint32_t a_s772, uint32_t a_s773, uint32_t a_s774, uint32_t a_s775, uint32_t a_s776, uint32_t a_s777, uint32_t a_s778, uint32_t a_s779, uint32_t a_s780, uint32_t a_s781, uint32_t a_s782, uint32_t a_s783, uint32_t a_s784, uint32_t a_s785, uint32_t a_s786, uint32_t a_s787, uint32_t a_s788, uint32_t a_s789, uint32_t a_s790, uint32_t a_s791, uint32_t a_s792, uint32_t a_s793, uint32_t a_s794, uint32_t a_s795, uint32_t a_s796, uint32_t a_s797, uint32_t a_s798, uint32_t a_s799, uint32_t a_s800, uint32_t a_s801, uint32_t a_s802, uint32_t a_s803, uint32_t a_s804, uint32_t a_s805, uint32_t a_s806, uint32_t a_s807, uint32_t a_s808, uint32_t a_s809, uint32_t a_s810, uint32_t a_s811, uint32_t a_s812, uint32_t a_s813, uint32_t a_s814, uint32_t a_s815, uint32_t a_s816, uint32_t a_s817, uint32_t a_s818, uint32_t a_s819, uint32_t a_s820, uint32_t a_s821, uint32_t a_s822, uint32_t a_s823, uint32_t a_s824, uint32_t a_s825, uint32_t a_s826, uint32_t a_s827, uint32_t a_s828, uint32_t a_s829, uint32_t a_s830, uint32_t a_s831, uint32_t a_s832, uint32_t a_s833, uint32_t a_s834, uint32_t a_s835, uint32_t a_s836, uint32_t a_s837, uint32_t a_s838, uint32_t a_s839, uint32_t a_s840, uint32_t a_s841, uint32_t a_s842, uint32_t a_s843, uint32_t a_s844, uint32_t a_s845, uint32_t a_s846, uint32_t a_s847, uint32_t a_s848, uint32_t a_s849, uint32_t a_s850, uint32_t a_s851, uint32_t a_s852, uint32_t a_s853, uint32_t a_s854, uint32_t a_s855, uint32_t a_s856, uint32_t a_s857, uint32_t a_s858, uint32_t a_s859, uint32_t a_s860, uint32_t a_s861, uint32_t a_s862, uint32_t a_s863, uint32_t a_s864, uint32_t a_s865, uint32_t a_s866, uint32_t a_s867, uint32_t a_s868, uint32_t a_s869, uint32_t a_s870, uint32_t a_s871, uint32_t a_s872, uint32_t a_s873, uint32_t a_s874, uint32_t a_s875, uint32_t a_s876, uint32_t a_s877, uint32_t a_s878, uint32_t a_s879, uint32_t a_s880, uint32_t a_s881, uint32_t a_s882, uint32_t a_s883, uint32_t a_s884, uint32_t a_s885, uint32_t a_s886, uint32_t a_s887, uint32_t a_s888, uint32_t a_s889, uint32_t a_s890, uint32_t a_s891, uint32_t a_s892, uint32_t a_s893, uint32_t a_s894, uint32_t a_s895, uint32_t a_s896, uint32_t a_s897, uint32_t a_s898, uint32_t a_s899, uint32_t a_s900, uint32_t a_s901, uint32_t a_s902, uint32_t a_s903, uint32_t a_s904, uint32_t a_s905, uint32_t a_s906, uint32_t a_s907, uint32_t a_s908, uint32_t a_s909, uint32_t a_s910, uint32_t a_s911, uint32_t a_s912, uint32_t a_s913, uint32_t a_s914, uint32_t a_s915, uint32_t a_s916, uint32_t a_s917, uint32_t a_s918, uint32_t a_s919, uint32_t a_s920, uint32_t a_s921, uint32_t a_s922, uint32_t a_s923, uint32_t a_s924, uint32_t a_s925, uint32_t a_s926, uint32_t a_s927, uint32_t a_s928, uint32_t a_s929, uint32_t a_s930, uint32_t a_s931, uint32_t a_s932, uint32_t a_s933, uint32_t a_s934, uint32_t a_s935, uint32_t a_s936, uint32_t a_s937, uint32_t a_s938, uint32_t a_s939, uint32_t a_s940, uint32_t a_s941, uint32_t a_s942, uint32_t a_s943, uint32_t a_s944, uint32_t a_s945, uint32_t a_s946, uint32_t a_s947, uint32_t a_s948, uint32_t a_s949, uint32_t a_s950, uint32_t a_s951, uint32_t a_s952, uint32_t a_s953, uint32_t a_s954, uint32_t a_s955, uint32_t a_s956, uint32_t a_s957, uint32_t a_s958, uint32_t a_s959, uint32_t a_s960, uint32_t a_s961, uint32_t a_s962, uint32_t a_s963, uint32_t a_s964, uint32_t a_s965, uint32_t a_s966, uint32_t a_s967, uint32_t a_s968, uint32_t a_s969, uint32_t a_s970, uint32_t a_s971, uint32_t a_s972, uint32_t a_s973, uint32_t a_s974, uint32_t a_s975, uint32_t a_s976, uint32_t a_s977, uint32_t a_s978, uint32_t a_s979, uint32_t a_s980, uint32_t a_s981, uint32_t a_s982, uint32_t a_s983, uint32_t a_s984, uint32_t a_s985, uint32_t a_s986, uint32_t a_s987, uint32_t a_s988, uint32_t a_s989, uint32_t a_s990, uint32_t a_s991, uint32_t a_s992, uint32_t a_s993, uint32_t a_s994, uint32_t a_s995, uint32_t a_s996, uint32_t a_s997, uint32_t a_s998, uint32_t a_s999, uint32_t a_s1000, uint32_t a_s1001, uint32_t a_s1002, uint32_t a_s1003, uint32_t a_s1004, uint32_t a_s1005, uint32_t a_s1006, uint32_t a_s1007, uint32_t a_s1008, uint32_t a_s1009, uint32_t a_s1010, uint32_t a_s1011, uint32_t a_s1012, uint32_t a_s1013, uint32_t a_s1014, uint32_t a_s1015, uint32_t a_s1016, uint32_t a_s1017, uint32_t a_s1018, uint32_t a_s1019, uint32_t a_s1020, uint32_t a_s1021, uint32_t a_s1022, uint32_t a_s1023, uint32_t a_s1024, uint32_t a_s1025, uint32_t a_s1026, uint32_t a_s1027, uint32_t a_s1028, uint32_t a_s1029, uint32_t a_s1030, uint32_t a_s1031, uint32_t a_s1032, uint32_t a_s1033, uint32_t a_s1034, uint32_t a_s1035, uint32_t a_s1036, uint32_t a_s1037, uint32_t a_s1038, uint32_t a_s1039, uint32_t a_s1040, uint32_t a_s1041, uint32_t a_s1042, uint32_t a_s1043, uint32_t a_s1044, uint32_t a_s1045, uint32_t a_s1046, uint32_t a_s1047, uint32_t a_s1048, uint32_t a_s1049, uint32_t a_s1050, uint32_t a_s1051, uint32_t a_s1052, uint32_t a_s1053, uint32_t a_s1054, uint32_t a_s1055, uint32_t a_s1056, uint32_t a_s1057, uint32_t a_s1058, uint32_t a_s1059, uint32_t a_s1060, uint32_t a_s1061, uint32_t a_s1062, uint32_t a_s1063, uint32_t a_s1064, uint32_t a_s1065, uint32_t a_s1066, uint32_t a_s1067, uint32_t a_s1068, uint32_t a_s1069, uint32_t a_s1070, uint32_t a_s1071, uint32_t a_s1072, uint32_t a_s1073, uint32_t a_s1074, uint32_t a_s1075, uint32_t a_s1076, uint32_t a_s1077, uint32_t a_s1078, uint32_t a_s1079, uint32_t a_s1080, uint32_t a_s1081, uint32_t a_s1082, uint32_t a_s1083, uint32_t a_s1084, uint32_t a_s1085, uint32_t a_s1086, uint32_t a_s1087, uint32_t a_s1088, uint32_t a_s1089, uint32_t a_s1090, uint32_t a_s1091, uint32_t a_s1092, uint32_t a_s1093, uint32_t a_s1094, uint32_t a_s1095, uint32_t a_s1096, uint32_t a_s1097, uint32_t a_s1098, uint32_t a_s1099, uint32_t a_s1100, uint32_t a_s1101, uint32_t a_s1102, uint32_t a_s1103, uint32_t a_s1104, uint32_t a_s1105, uint32_t a_s1106, uint32_t a_s1107, uint32_t a_s1108, uint32_t a_s1109, uint32_t a_s1110, uint32_t a_s1111, uint32_t a_s1112, uint32_t a_s1113, uint32_t a_s1114, uint32_t a_s1115, uint32_t a_s1116, uint32_t a_s1117, uint32_t a_s1118, uint32_t a_s1119, uint32_t a_s1120, uint32_t a_s1121, uint32_t a_s1122, uint32_t a_s1123, uint32_t a_s1124, uint32_t a_s1125, uint32_t a_s1126, uint32_t a_s1127, uint32_t a_s1128, uint32_t a_s1129, uint32_t a_s1130, uint32_t a_s1131, uint32_t a_s1132, uint32_t a_s1133, uint32_t a_s1134, uint32_t a_s1135, uint32_t a_s1136, uint32_t a_s1137, uint32_t a_s1138, uint32_t a_s1139, uint32_t a_s1140, uint32_t a_s1141, uint32_t a_s1142, uint32_t a_s1143, uint32_t a_s1144, uint32_t a_s1145, uint32_t a_s1146, uint32_t a_s1147, uint32_t a_s1148, uint32_t a_s1149, uint32_t a_s1150, uint32_t a_s1151, uint32_t a_s1152, uint32_t a_s1153, uint32_t a_s1154, uint32_t a_s1155, uint32_t a_s1156, uint32_t a_s1157, uint32_t a_s1158, uint32_t a_s1159, uint32_t a_s1160, uint32_t a_s1161, uint32_t a_s1162, uint32_t a_s1163, uint32_t a_s1164, uint32_t a_s1165, uint32_t a_s1166, uint32_t a_s1167, uint32_t a_s1168, uint32_t a_s1169, uint32_t a_s1170, uint32_t a_s1171, uint32_t a_s1172, uint32_t a_s1173, uint32_t a_s1174, uint32_t a_s1175, uint32_t a_s1176, uint32_t a_s1177, uint32_t a_s1178, uint32_t a_s1179, uint32_t a_s1180, uint32_t a_s1181, uint32_t a_s1182, uint32_t a_s1183, uint32_t a_s1184, uint32_t a_s1185, uint32_t a_s1186, uint32_t a_s1187, uint32_t a_s1188, uint32_t a_s1189, uint32_t a_s1190, uint32_t a_s1191, uint32_t a_s1192, uint32_t a_s1193, uint32_t a_s1194, uint32_t a_s1195, uint32_t a_s1196, uint32_t a_s1197, uint32_t a_s1198, uint32_t a_s1199, uint32_t a_s1200, uint32_t a_s1201, uint32_t a_s1202, uint32_t a_s1203, uint32_t a_s1204, uint32_t a_s1205, uint32_t a_s1206, uint32_t a_s1207, uint32_t a_s1208, uint32_t a_s1209, uint32_t a_s1210, uint32_t a_s1211, uint32_t a_s1212, uint32_t a_s1213, uint32_t a_s1214, uint32_t a_s1215, uint32_t a_s1216, uint32_t a_s1217, uint32_t a_s1218, uint32_t a_s1219, uint32_t a_s1220, uint32_t a_s1221, uint32_t a_s1222, uint32_t a_s1223, uint32_t a_s1224, uint32_t a_s1225, uint32_t a_s1226, uint32_t a_s1227, uint32_t a_s1228, uint32_t a_s1229, uint32_t a_s1230, uint32_t a_s1231, uint32_t a_s1232, uint32_t a_s1233, uint32_t a_s1234, uint32_t a_s1235, uint32_t a_s1236, uint32_t a_s1237, uint32_t a_s1238, uint32_t a_s1239, uint32_t a_s1240, uint32_t a_s1241, uint32_t a_s1242, uint32_t a_s1243, uint32_t a_s1244, uint32_t a_s1245, uint32_t a_s1246, uint32_t a_s1247, uint32_t a_s1248, uint32_t a_s1249, uint32_t a_s1250, uint32_t a_s1251, uint32_t a_s1252, uint32_t a_s1253, uint32_t a_s1254, uint32_t a_s1255, uint32_t a_s1256, uint32_t a_s1257, uint32_t a_s1258, uint32_t a_s1259, uint32_t a_s1260, uint32_t a_s1261, uint32_t a_s1262, uint32_t a_s1263, uint32_t a_s1264, uint32_t a_s1265, uint32_t a_s1266, uint32_t a_s1267, uint32_t a_s1268, uint32_t a_s1269, uint32_t a_s1270, uint32_t a_s1271, uint32_t a_s1272, uint32_t a_s1273, uint32_t a_s1274, uint32_t a_s1275, uint32_t a_s1276, uint32_t a_s1277, uint32_t a_s1278, uint32_t a_s1279, uint32_t a_s1280, uint32_t a_s1281, uint32_t a_s1282, uint32_t a_s1283, uint32_t a_s1284, uint32_t a_s1285, uint32_t a_s1286, uint32_t a_s1287, uint32_t a_s1288, uint32_t a_s1289, uint32_t a_s1290, uint32_t a_s1291, uint32_t a_s1292, uint32_t a_s1293, uint32_t a_s1294, uint32_t a_s1295, uint32_t a_s1296, uint32_t a_s1297, uint32_t a_s1298, uint32_t a_s1299, uint32_t a_s1300, uint32_t a_s1301, uint32_t a_s1302, uint32_t a_s1303, uint32_t a_s1304, uint32_t a_s1305, uint32_t a_s1306, uint32_t a_s1307, uint32_t a_s1308, uint32_t a_s1309, uint32_t a_s1310, uint32_t a_s1311, uint32_t a_s1312, uint32_t a_s1313, uint32_t a_s1314, uint32_t a_s1315, uint32_t a_s1316, uint32_t a_s1317, uint32_t a_s1318, uint32_t a_s1319, uint32_t a_s1320, uint32_t a_s1321, uint32_t a_s1322, uint32_t a_s1323, uint32_t a_s1324, uint32_t a_s1325, uint32_t a_s1326, uint32_t a_s1327, uint32_t a_s1328, uint32_t a_s1329, uint32_t a_s1330, uint32_t a_s1331, uint32_t a_s1332, uint32_t a_s1333, uint32_t a_s1334, uint32_t a_s1335, uint32_t a_s1336, uint32_t a_s1337, uint32_t a_s1338, uint32_t a_s1339, uint32_t a_s1340, uint32_t a_s1341, uint32_t a_s1342, uint32_t a_s1343, uint32_t a_s1344, uint32_t a_s1345, uint32_t a_s1346, uint32_t a_s1347, uint32_t a_s1348, uint32_t a_s1349, uint32_t a_s1350, uint32_t a_s1351, uint32_t a_s1352, uint32_t a_s1353, uint32_t a_s1354, uint32_t a_s1355, uint32_t a_s1356, uint32_t a_s1357, uint32_t a_s1358, uint32_t a_s1359, uint32_t a_s1360, uint32_t a_s1361, uint32_t a_s1362, uint32_t a_s1363, uint32_t a_s1364, uint32_t a_s1365, uint32_t a_s1366, uint32_t a_s1367, uint32_t a_s1368, uint32_t a_s1369, uint32_t a_s1370, uint32_t a_s1371, uint32_t a_s1372, uint32_t a_s1373, uint32_t a_s1374, uint32_t a_s1375, uint32_t a_s1376, uint32_t a_s1377, uint32_t a_s1378, uint32_t a_s1379, uint32_t a_s1380, uint32_t a_s1381, uint32_t a_s1382, uint32_t a_s1383, uint32_t a_s1384, uint32_t a_s1385, uint32_t a_s1386, uint32_t a_s1387, uint32_t a_s1388, uint32_t a_s1389, uint32_t a_s1390, uint32_t a_s1391, uint32_t a_s1392, uint32_t a_s1393, uint32_t a_s1394, uint32_t a_s1395, uint32_t a_s1396, uint32_t a_s1397, uint32_t a_s1398, uint32_t a_s1399, uint32_t a_s1400, uint32_t a_s1401, uint32_t a_s1402, uint32_t a_s1403, uint32_t a_s1404, uint32_t a_s1405, uint32_t a_s1406, uint32_t a_s1407, uint32_t a_s1408, uint32_t a_s1409, uint32_t a_s1410, uint32_t a_s1411, uint32_t a_s1412, uint32_t a_s1413, uint32_t a_s1414, uint32_t a_s1415, uint32_t a_s1416, uint32_t a_s1417, uint32_t a_s1418, uint32_t a_s1419, uint32_t a_s1420, uint32_t a_s1421, uint32_t a_s1422, uint32_t a_s1423, uint32_t a_s1424, uint32_t a_s1425, uint32_t a_s1426, uint32_t a_s1427, uint32_t a_s1428, uint32_t a_s1429, uint32_t a_s1430, uint32_t a_s1431, uint32_t a_s1432, uint32_t a_s1433, uint32_t a_s1434, uint32_t a_s1435, uint32_t a_s1436, uint32_t a_s1437, uint32_t a_s1438, uint32_t a_s1439, uint32_t a_s1440, uint32_t a_s1441, uint32_t a_s1442, uint32_t a_s1443, uint32_t a_s1444, uint32_t a_s1445, uint32_t a_s1446, uint32_t a_s1447, uint32_t a_s1448, uint32_t a_s1449, uint32_t a_s1450, uint32_t a_s1451, uint32_t a_s1452, uint32_t a_s1453, uint32_t a_s1454, uint32_t a_s1455, uint32_t a_s1456, uint32_t a_s1457, uint32_t a_s1458, uint32_t a_s1459, uint32_t a_s1460, uint32_t a_s1461, uint32_t a_s1462, uint32_t a_s1463, uint32_t a_s1464, uint32_t a_s1465, uint32_t a_s1466, uint32_t a_s1467, uint32_t a_s1468, uint32_t a_s1469, uint32_t a_s1470, uint32_t a_s1471, uint32_t a_s1472, uint32_t a_s1473, uint32_t a_s1474, uint32_t a_s1475, uint32_t a_s1476, uint32_t a_s1477, uint32_t a_s1478, uint32_t a_s1479, uint32_t a_s1480, uint32_t a_s1481, uint32_t a_s1482, uint32_t a_s1483, uint32_t a_s1484, uint32_t a_s1485, uint32_t a_s1486, uint32_t a_s1487, uint32_t a_s1488, uint32_t a_s1489, uint32_t a_s1490, uint32_t a_s1491, uint32_t a_s1492, uint32_t a_s1493, uint32_t a_s1494, uint32_t a_s1495, uint32_t a_s1496, uint32_t a_s1497, uint32_t a_s1498, uint32_t a_s1499, uint32_t a_s1500, uint32_t a_s1501, uint32_t a_s1502, uint32_t a_s1503, uint32_t a_s1504, uint32_t a_s1505, uint32_t a_s1506, uint32_t a_s1507, uint32_t a_s1508, uint32_t a_s1509)
{
    XB_COV(2331);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(6352), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 6352 - 6044;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
    P_U32(esp, 44) = a_s10;
    P_U32(esp, 48) = a_s11;
    P_U32(esp, 52) = a_s12;
    P_U32(esp, 56) = a_s13;
    P_U32(esp, 60) = a_s14;
    P_U32(esp, 64) = a_s15;
    P_U32(esp, 68) = a_s16;
    P_U32(esp, 72) = a_s17;
    P_U32(esp, 76) = a_s18;
    P_U32(esp, 80) = a_s19;
    P_U32(esp, 84) = a_s20;
    P_U32(esp, 88) = a_s21;
    P_U32(esp, 92) = a_s22;
    P_U32(esp, 96) = a_s23;
    P_U32(esp, 100) = a_s24;
    P_U32(esp, 104) = a_s25;
    P_U32(esp, 108) = a_s26;
    P_U32(esp, 112) = a_s27;
    P_U32(esp, 116) = a_s28;
    P_U32(esp, 120) = a_s29;
    P_U32(esp, 124) = a_s30;
    P_U32(esp, 128) = a_s31;
    P_U32(esp, 132) = a_s32;
    P_U32(esp, 136) = a_s33;
    P_U32(esp, 140) = a_s34;
    P_U32(esp, 144) = a_s35;
    P_U32(esp, 148) = a_s36;
    P_U32(esp, 152) = a_s37;
    P_U32(esp, 156) = a_s38;
    P_U32(esp, 160) = a_s39;
    P_U32(esp, 164) = a_s40;
    P_U32(esp, 168) = a_s41;
    P_U32(esp, 172) = a_s42;
    P_U32(esp, 176) = a_s43;
    P_U32(esp, 180) = a_s44;
    P_U32(esp, 184) = a_s45;
    P_U32(esp, 188) = a_s46;
    P_U32(esp, 192) = a_s47;
    P_U32(esp, 196) = a_s48;
    P_U32(esp, 200) = a_s49;
    P_U32(esp, 204) = a_s50;
    P_U32(esp, 208) = a_s51;
    P_U32(esp, 212) = a_s52;
    P_U32(esp, 216) = a_s53;
    P_U32(esp, 220) = a_s54;
    P_U32(esp, 224) = a_s55;
    P_U32(esp, 228) = a_s56;
    P_U32(esp, 232) = a_s57;
    P_U32(esp, 236) = a_s58;
    P_U32(esp, 240) = a_s59;
    P_U32(esp, 244) = a_s60;
    P_U32(esp, 248) = a_s61;
    P_U32(esp, 252) = a_s62;
    P_U32(esp, 256) = a_s63;
    P_U32(esp, 260) = a_s64;
    P_U32(esp, 264) = a_s65;
    P_U32(esp, 268) = a_s66;
    P_U32(esp, 272) = a_s67;
    P_U32(esp, 276) = a_s68;
    P_U32(esp, 280) = a_s69;
    P_U32(esp, 284) = a_s70;
    P_U32(esp, 288) = a_s71;
    P_U32(esp, 292) = a_s72;
    P_U32(esp, 296) = a_s73;
    P_U32(esp, 300) = a_s74;
    P_U32(esp, 304) = a_s75;
    P_U32(esp, 308) = a_s76;
    P_U32(esp, 312) = a_s77;
    P_U32(esp, 316) = a_s78;
    P_U32(esp, 320) = a_s79;
    P_U32(esp, 324) = a_s80;
    P_U32(esp, 328) = a_s81;
    P_U32(esp, 332) = a_s82;
    P_U32(esp, 336) = a_s83;
    P_U32(esp, 340) = a_s84;
    P_U32(esp, 344) = a_s85;
    P_U32(esp, 348) = a_s86;
    P_U32(esp, 352) = a_s87;
    P_U32(esp, 356) = a_s88;
    P_U32(esp, 360) = a_s89;
    P_U32(esp, 364) = a_s90;
    P_U32(esp, 368) = a_s91;
    P_U32(esp, 372) = a_s92;
    P_U32(esp, 376) = a_s93;
    P_U32(esp, 380) = a_s94;
    P_U32(esp, 384) = a_s95;
    P_U32(esp, 388) = a_s96;
    P_U32(esp, 392) = a_s97;
    P_U32(esp, 396) = a_s98;
    P_U32(esp, 400) = a_s99;
    P_U32(esp, 404) = a_s100;
    P_U32(esp, 408) = a_s101;
    P_U32(esp, 412) = a_s102;
    P_U32(esp, 416) = a_s103;
    P_U32(esp, 420) = a_s104;
    P_U32(esp, 424) = a_s105;
    P_U32(esp, 428) = a_s106;
    P_U32(esp, 432) = a_s107;
    P_U32(esp, 436) = a_s108;
    P_U32(esp, 440) = a_s109;
    P_U32(esp, 444) = a_s110;
    P_U32(esp, 448) = a_s111;
    P_U32(esp, 452) = a_s112;
    P_U32(esp, 456) = a_s113;
    P_U32(esp, 460) = a_s114;
    P_U32(esp, 464) = a_s115;
    P_U32(esp, 468) = a_s116;
    P_U32(esp, 472) = a_s117;
    P_U32(esp, 476) = a_s118;
    P_U32(esp, 480) = a_s119;
    P_U32(esp, 484) = a_s120;
    P_U32(esp, 488) = a_s121;
    P_U32(esp, 492) = a_s122;
    P_U32(esp, 496) = a_s123;
    P_U32(esp, 500) = a_s124;
    P_U32(esp, 504) = a_s125;
    P_U32(esp, 508) = a_s126;
    P_U32(esp, 512) = a_s127;
    P_U32(esp, 516) = a_s128;
    P_U32(esp, 520) = a_s129;
    P_U32(esp, 524) = a_s130;
    P_U32(esp, 528) = a_s131;
    P_U32(esp, 532) = a_s132;
    P_U32(esp, 536) = a_s133;
    P_U32(esp, 540) = a_s134;
    P_U32(esp, 544) = a_s135;
    P_U32(esp, 548) = a_s136;
    P_U32(esp, 552) = a_s137;
    P_U32(esp, 556) = a_s138;
    P_U32(esp, 560) = a_s139;
    P_U32(esp, 564) = a_s140;
    P_U32(esp, 568) = a_s141;
    P_U32(esp, 572) = a_s142;
    P_U32(esp, 576) = a_s143;
    P_U32(esp, 580) = a_s144;
    P_U32(esp, 584) = a_s145;
    P_U32(esp, 588) = a_s146;
    P_U32(esp, 592) = a_s147;
    P_U32(esp, 596) = a_s148;
    P_U32(esp, 600) = a_s149;
    P_U32(esp, 604) = a_s150;
    P_U32(esp, 608) = a_s151;
    P_U32(esp, 612) = a_s152;
    P_U32(esp, 616) = a_s153;
    P_U32(esp, 620) = a_s154;
    P_U32(esp, 624) = a_s155;
    P_U32(esp, 628) = a_s156;
    P_U32(esp, 632) = a_s157;
    P_U32(esp, 636) = a_s158;
    P_U32(esp, 640) = a_s159;
    P_U32(esp, 644) = a_s160;
    P_U32(esp, 648) = a_s161;
    P_U32(esp, 652) = a_s162;
    P_U32(esp, 656) = a_s163;
    P_U32(esp, 660) = a_s164;
    P_U32(esp, 664) = a_s165;
    P_U32(esp, 668) = a_s166;
    P_U32(esp, 672) = a_s167;
    P_U32(esp, 676) = a_s168;
    P_U32(esp, 680) = a_s169;
    P_U32(esp, 684) = a_s170;
    P_U32(esp, 688) = a_s171;
    P_U32(esp, 692) = a_s172;
    P_U32(esp, 696) = a_s173;
    P_U32(esp, 700) = a_s174;
    P_U32(esp, 704) = a_s175;
    P_U32(esp, 708) = a_s176;
    P_U32(esp, 712) = a_s177;
    P_U32(esp, 716) = a_s178;
    P_U32(esp, 720) = a_s179;
    P_U32(esp, 724) = a_s180;
    P_U32(esp, 728) = a_s181;
    P_U32(esp, 732) = a_s182;
    P_U32(esp, 736) = a_s183;
    P_U32(esp, 740) = a_s184;
    P_U32(esp, 744) = a_s185;
    P_U32(esp, 748) = a_s186;
    P_U32(esp, 752) = a_s187;
    P_U32(esp, 756) = a_s188;
    P_U32(esp, 760) = a_s189;
    P_U32(esp, 764) = a_s190;
    P_U32(esp, 768) = a_s191;
    P_U32(esp, 772) = a_s192;
    P_U32(esp, 776) = a_s193;
    P_U32(esp, 780) = a_s194;
    P_U32(esp, 784) = a_s195;
    P_U32(esp, 788) = a_s196;
    P_U32(esp, 792) = a_s197;
    P_U32(esp, 796) = a_s198;
    P_U32(esp, 800) = a_s199;
    P_U32(esp, 804) = a_s200;
    P_U32(esp, 808) = a_s201;
    P_U32(esp, 812) = a_s202;
    P_U32(esp, 816) = a_s203;
    P_U32(esp, 820) = a_s204;
    P_U32(esp, 824) = a_s205;
    P_U32(esp, 828) = a_s206;
    P_U32(esp, 832) = a_s207;
    P_U32(esp, 836) = a_s208;
    P_U32(esp, 840) = a_s209;
    P_U32(esp, 844) = a_s210;
    P_U32(esp, 848) = a_s211;
    P_U32(esp, 852) = a_s212;
    P_U32(esp, 856) = a_s213;
    P_U32(esp, 860) = a_s214;
    P_U32(esp, 864) = a_s215;
    P_U32(esp, 868) = a_s216;
    P_U32(esp, 872) = a_s217;
    P_U32(esp, 876) = a_s218;
    P_U32(esp, 880) = a_s219;
    P_U32(esp, 884) = a_s220;
    P_U32(esp, 888) = a_s221;
    P_U32(esp, 892) = a_s222;
    P_U32(esp, 896) = a_s223;
    P_U32(esp, 900) = a_s224;
    P_U32(esp, 904) = a_s225;
    P_U32(esp, 908) = a_s226;
    P_U32(esp, 912) = a_s227;
    P_U32(esp, 916) = a_s228;
    P_U32(esp, 920) = a_s229;
    P_U32(esp, 924) = a_s230;
    P_U32(esp, 928) = a_s231;
    P_U32(esp, 932) = a_s232;
    P_U32(esp, 936) = a_s233;
    P_U32(esp, 940) = a_s234;
    P_U32(esp, 944) = a_s235;
    P_U32(esp, 948) = a_s236;
    P_U32(esp, 952) = a_s237;
    P_U32(esp, 956) = a_s238;
    P_U32(esp, 960) = a_s239;
    P_U32(esp, 964) = a_s240;
    P_U32(esp, 968) = a_s241;
    P_U32(esp, 972) = a_s242;
    P_U32(esp, 976) = a_s243;
    P_U32(esp, 980) = a_s244;
    P_U32(esp, 984) = a_s245;
    P_U32(esp, 988) = a_s246;
    P_U32(esp, 992) = a_s247;
    P_U32(esp, 996) = a_s248;
    P_U32(esp, 1000) = a_s249;
    P_U32(esp, 1004) = a_s250;
    P_U32(esp, 1008) = a_s251;
    P_U32(esp, 1012) = a_s252;
    P_U32(esp, 1016) = a_s253;
    P_U32(esp, 1020) = a_s254;
    P_U32(esp, 1024) = a_s255;
    P_U32(esp, 1028) = a_s256;
    P_U32(esp, 1032) = a_s257;
    P_U32(esp, 1036) = a_s258;
    P_U32(esp, 1040) = a_s259;
    P_U32(esp, 1044) = a_s260;
    P_U32(esp, 1048) = a_s261;
    P_U32(esp, 1052) = a_s262;
    P_U32(esp, 1056) = a_s263;
    P_U32(esp, 1060) = a_s264;
    P_U32(esp, 1064) = a_s265;
    P_U32(esp, 1068) = a_s266;
    P_U32(esp, 1072) = a_s267;
    P_U32(esp, 1076) = a_s268;
    P_U32(esp, 1080) = a_s269;
    P_U32(esp, 1084) = a_s270;
    P_U32(esp, 1088) = a_s271;
    P_U32(esp, 1092) = a_s272;
    P_U32(esp, 1096) = a_s273;
    P_U32(esp, 1100) = a_s274;
    P_U32(esp, 1104) = a_s275;
    P_U32(esp, 1108) = a_s276;
    P_U32(esp, 1112) = a_s277;
    P_U32(esp, 1116) = a_s278;
    P_U32(esp, 1120) = a_s279;
    P_U32(esp, 1124) = a_s280;
    P_U32(esp, 1128) = a_s281;
    P_U32(esp, 1132) = a_s282;
    P_U32(esp, 1136) = a_s283;
    P_U32(esp, 1140) = a_s284;
    P_U32(esp, 1144) = a_s285;
    P_U32(esp, 1148) = a_s286;
    P_U32(esp, 1152) = a_s287;
    P_U32(esp, 1156) = a_s288;
    P_U32(esp, 1160) = a_s289;
    P_U32(esp, 1164) = a_s290;
    P_U32(esp, 1168) = a_s291;
    P_U32(esp, 1172) = a_s292;
    P_U32(esp, 1176) = a_s293;
    P_U32(esp, 1180) = a_s294;
    P_U32(esp, 1184) = a_s295;
    P_U32(esp, 1188) = a_s296;
    P_U32(esp, 1192) = a_s297;
    P_U32(esp, 1196) = a_s298;
    P_U32(esp, 1200) = a_s299;
    P_U32(esp, 1204) = a_s300;
    P_U32(esp, 1208) = a_s301;
    P_U32(esp, 1212) = a_s302;
    P_U32(esp, 1216) = a_s303;
    P_U32(esp, 1220) = a_s304;
    P_U32(esp, 1224) = a_s305;
    P_U32(esp, 1228) = a_s306;
    P_U32(esp, 1232) = a_s307;
    P_U32(esp, 1236) = a_s308;
    P_U32(esp, 1240) = a_s309;
    P_U32(esp, 1244) = a_s310;
    P_U32(esp, 1248) = a_s311;
    P_U32(esp, 1252) = a_s312;
    P_U32(esp, 1256) = a_s313;
    P_U32(esp, 1260) = a_s314;
    P_U32(esp, 1264) = a_s315;
    P_U32(esp, 1268) = a_s316;
    P_U32(esp, 1272) = a_s317;
    P_U32(esp, 1276) = a_s318;
    P_U32(esp, 1280) = a_s319;
    P_U32(esp, 1284) = a_s320;
    P_U32(esp, 1288) = a_s321;
    P_U32(esp, 1292) = a_s322;
    P_U32(esp, 1296) = a_s323;
    P_U32(esp, 1300) = a_s324;
    P_U32(esp, 1304) = a_s325;
    P_U32(esp, 1308) = a_s326;
    P_U32(esp, 1312) = a_s327;
    P_U32(esp, 1316) = a_s328;
    P_U32(esp, 1320) = a_s329;
    P_U32(esp, 1324) = a_s330;
    P_U32(esp, 1328) = a_s331;
    P_U32(esp, 1332) = a_s332;
    P_U32(esp, 1336) = a_s333;
    P_U32(esp, 1340) = a_s334;
    P_U32(esp, 1344) = a_s335;
    P_U32(esp, 1348) = a_s336;
    P_U32(esp, 1352) = a_s337;
    P_U32(esp, 1356) = a_s338;
    P_U32(esp, 1360) = a_s339;
    P_U32(esp, 1364) = a_s340;
    P_U32(esp, 1368) = a_s341;
    P_U32(esp, 1372) = a_s342;
    P_U32(esp, 1376) = a_s343;
    P_U32(esp, 1380) = a_s344;
    P_U32(esp, 1384) = a_s345;
    P_U32(esp, 1388) = a_s346;
    P_U32(esp, 1392) = a_s347;
    P_U32(esp, 1396) = a_s348;
    P_U32(esp, 1400) = a_s349;
    P_U32(esp, 1404) = a_s350;
    P_U32(esp, 1408) = a_s351;
    P_U32(esp, 1412) = a_s352;
    P_U32(esp, 1416) = a_s353;
    P_U32(esp, 1420) = a_s354;
    P_U32(esp, 1424) = a_s355;
    P_U32(esp, 1428) = a_s356;
    P_U32(esp, 1432) = a_s357;
    P_U32(esp, 1436) = a_s358;
    P_U32(esp, 1440) = a_s359;
    P_U32(esp, 1444) = a_s360;
    P_U32(esp, 1448) = a_s361;
    P_U32(esp, 1452) = a_s362;
    P_U32(esp, 1456) = a_s363;
    P_U32(esp, 1460) = a_s364;
    P_U32(esp, 1464) = a_s365;
    P_U32(esp, 1468) = a_s366;
    P_U32(esp, 1472) = a_s367;
    P_U32(esp, 1476) = a_s368;
    P_U32(esp, 1480) = a_s369;
    P_U32(esp, 1484) = a_s370;
    P_U32(esp, 1488) = a_s371;
    P_U32(esp, 1492) = a_s372;
    P_U32(esp, 1496) = a_s373;
    P_U32(esp, 1500) = a_s374;
    P_U32(esp, 1504) = a_s375;
    P_U32(esp, 1508) = a_s376;
    P_U32(esp, 1512) = a_s377;
    P_U32(esp, 1516) = a_s378;
    P_U32(esp, 1520) = a_s379;
    P_U32(esp, 1524) = a_s380;
    P_U32(esp, 1528) = a_s381;
    P_U32(esp, 1532) = a_s382;
    P_U32(esp, 1536) = a_s383;
    P_U32(esp, 1540) = a_s384;
    P_U32(esp, 1544) = a_s385;
    P_U32(esp, 1548) = a_s386;
    P_U32(esp, 1552) = a_s387;
    P_U32(esp, 1556) = a_s388;
    P_U32(esp, 1560) = a_s389;
    P_U32(esp, 1564) = a_s390;
    P_U32(esp, 1568) = a_s391;
    P_U32(esp, 1572) = a_s392;
    P_U32(esp, 1576) = a_s393;
    P_U32(esp, 1580) = a_s394;
    P_U32(esp, 1584) = a_s395;
    P_U32(esp, 1588) = a_s396;
    P_U32(esp, 1592) = a_s397;
    P_U32(esp, 1596) = a_s398;
    P_U32(esp, 1600) = a_s399;
    P_U32(esp, 1604) = a_s400;
    P_U32(esp, 1608) = a_s401;
    P_U32(esp, 1612) = a_s402;
    P_U32(esp, 1616) = a_s403;
    P_U32(esp, 1620) = a_s404;
    P_U32(esp, 1624) = a_s405;
    P_U32(esp, 1628) = a_s406;
    P_U32(esp, 1632) = a_s407;
    P_U32(esp, 1636) = a_s408;
    P_U32(esp, 1640) = a_s409;
    P_U32(esp, 1644) = a_s410;
    P_U32(esp, 1648) = a_s411;
    P_U32(esp, 1652) = a_s412;
    P_U32(esp, 1656) = a_s413;
    P_U32(esp, 1660) = a_s414;
    P_U32(esp, 1664) = a_s415;
    P_U32(esp, 1668) = a_s416;
    P_U32(esp, 1672) = a_s417;
    P_U32(esp, 1676) = a_s418;
    P_U32(esp, 1680) = a_s419;
    P_U32(esp, 1684) = a_s420;
    P_U32(esp, 1688) = a_s421;
    P_U32(esp, 1692) = a_s422;
    P_U32(esp, 1696) = a_s423;
    P_U32(esp, 1700) = a_s424;
    P_U32(esp, 1704) = a_s425;
    P_U32(esp, 1708) = a_s426;
    P_U32(esp, 1712) = a_s427;
    P_U32(esp, 1716) = a_s428;
    P_U32(esp, 1720) = a_s429;
    P_U32(esp, 1724) = a_s430;
    P_U32(esp, 1728) = a_s431;
    P_U32(esp, 1732) = a_s432;
    P_U32(esp, 1736) = a_s433;
    P_U32(esp, 1740) = a_s434;
    P_U32(esp, 1744) = a_s435;
    P_U32(esp, 1748) = a_s436;
    P_U32(esp, 1752) = a_s437;
    P_U32(esp, 1756) = a_s438;
    P_U32(esp, 1760) = a_s439;
    P_U32(esp, 1764) = a_s440;
    P_U32(esp, 1768) = a_s441;
    P_U32(esp, 1772) = a_s442;
    P_U32(esp, 1776) = a_s443;
    P_U32(esp, 1780) = a_s444;
    P_U32(esp, 1784) = a_s445;
    P_U32(esp, 1788) = a_s446;
    P_U32(esp, 1792) = a_s447;
    P_U32(esp, 1796) = a_s448;
    P_U32(esp, 1800) = a_s449;
    P_U32(esp, 1804) = a_s450;
    P_U32(esp, 1808) = a_s451;
    P_U32(esp, 1812) = a_s452;
    P_U32(esp, 1816) = a_s453;
    P_U32(esp, 1820) = a_s454;
    P_U32(esp, 1824) = a_s455;
    P_U32(esp, 1828) = a_s456;
    P_U32(esp, 1832) = a_s457;
    P_U32(esp, 1836) = a_s458;
    P_U32(esp, 1840) = a_s459;
    P_U32(esp, 1844) = a_s460;
    P_U32(esp, 1848) = a_s461;
    P_U32(esp, 1852) = a_s462;
    P_U32(esp, 1856) = a_s463;
    P_U32(esp, 1860) = a_s464;
    P_U32(esp, 1864) = a_s465;
    P_U32(esp, 1868) = a_s466;
    P_U32(esp, 1872) = a_s467;
    P_U32(esp, 1876) = a_s468;
    P_U32(esp, 1880) = a_s469;
    P_U32(esp, 1884) = a_s470;
    P_U32(esp, 1888) = a_s471;
    P_U32(esp, 1892) = a_s472;
    P_U32(esp, 1896) = a_s473;
    P_U32(esp, 1900) = a_s474;
    P_U32(esp, 1904) = a_s475;
    P_U32(esp, 1908) = a_s476;
    P_U32(esp, 1912) = a_s477;
    P_U32(esp, 1916) = a_s478;
    P_U32(esp, 1920) = a_s479;
    P_U32(esp, 1924) = a_s480;
    P_U32(esp, 1928) = a_s481;
    P_U32(esp, 1932) = a_s482;
    P_U32(esp, 1936) = a_s483;
    P_U32(esp, 1940) = a_s484;
    P_U32(esp, 1944) = a_s485;
    P_U32(esp, 1948) = a_s486;
    P_U32(esp, 1952) = a_s487;
    P_U32(esp, 1956) = a_s488;
    P_U32(esp, 1960) = a_s489;
    P_U32(esp, 1964) = a_s490;
    P_U32(esp, 1968) = a_s491;
    P_U32(esp, 1972) = a_s492;
    P_U32(esp, 1976) = a_s493;
    P_U32(esp, 1980) = a_s494;
    P_U32(esp, 1984) = a_s495;
    P_U32(esp, 1988) = a_s496;
    P_U32(esp, 1992) = a_s497;
    P_U32(esp, 1996) = a_s498;
    P_U32(esp, 2000) = a_s499;
    P_U32(esp, 2004) = a_s500;
    P_U32(esp, 2008) = a_s501;
    P_U32(esp, 2012) = a_s502;
    P_U32(esp, 2016) = a_s503;
    P_U32(esp, 2020) = a_s504;
    P_U32(esp, 2024) = a_s505;
    P_U32(esp, 2028) = a_s506;
    P_U32(esp, 2032) = a_s507;
    P_U32(esp, 2036) = a_s508;
    P_U32(esp, 2040) = a_s509;
    P_U32(esp, 2044) = a_s510;
    P_U32(esp, 2048) = a_s511;
    P_U32(esp, 2052) = a_s512;
    P_U32(esp, 2056) = a_s513;
    P_U32(esp, 2060) = a_s514;
    P_U32(esp, 2064) = a_s515;
    P_U32(esp, 2068) = a_s516;
    P_U32(esp, 2072) = a_s517;
    P_U32(esp, 2076) = a_s518;
    P_U32(esp, 2080) = a_s519;
    P_U32(esp, 2084) = a_s520;
    P_U32(esp, 2088) = a_s521;
    P_U32(esp, 2092) = a_s522;
    P_U32(esp, 2096) = a_s523;
    P_U32(esp, 2100) = a_s524;
    P_U32(esp, 2104) = a_s525;
    P_U32(esp, 2108) = a_s526;
    P_U32(esp, 2112) = a_s527;
    P_U32(esp, 2116) = a_s528;
    P_U32(esp, 2120) = a_s529;
    P_U32(esp, 2124) = a_s530;
    P_U32(esp, 2128) = a_s531;
    P_U32(esp, 2132) = a_s532;
    P_U32(esp, 2136) = a_s533;
    P_U32(esp, 2140) = a_s534;
    P_U32(esp, 2144) = a_s535;
    P_U32(esp, 2148) = a_s536;
    P_U32(esp, 2152) = a_s537;
    P_U32(esp, 2156) = a_s538;
    P_U32(esp, 2160) = a_s539;
    P_U32(esp, 2164) = a_s540;
    P_U32(esp, 2168) = a_s541;
    P_U32(esp, 2172) = a_s542;
    P_U32(esp, 2176) = a_s543;
    P_U32(esp, 2180) = a_s544;
    P_U32(esp, 2184) = a_s545;
    P_U32(esp, 2188) = a_s546;
    P_U32(esp, 2192) = a_s547;
    P_U32(esp, 2196) = a_s548;
    P_U32(esp, 2200) = a_s549;
    P_U32(esp, 2204) = a_s550;
    P_U32(esp, 2208) = a_s551;
    P_U32(esp, 2212) = a_s552;
    P_U32(esp, 2216) = a_s553;
    P_U32(esp, 2220) = a_s554;
    P_U32(esp, 2224) = a_s555;
    P_U32(esp, 2228) = a_s556;
    P_U32(esp, 2232) = a_s557;
    P_U32(esp, 2236) = a_s558;
    P_U32(esp, 2240) = a_s559;
    P_U32(esp, 2244) = a_s560;
    P_U32(esp, 2248) = a_s561;
    P_U32(esp, 2252) = a_s562;
    P_U32(esp, 2256) = a_s563;
    P_U32(esp, 2260) = a_s564;
    P_U32(esp, 2264) = a_s565;
    P_U32(esp, 2268) = a_s566;
    P_U32(esp, 2272) = a_s567;
    P_U32(esp, 2276) = a_s568;
    P_U32(esp, 2280) = a_s569;
    P_U32(esp, 2284) = a_s570;
    P_U32(esp, 2288) = a_s571;
    P_U32(esp, 2292) = a_s572;
    P_U32(esp, 2296) = a_s573;
    P_U32(esp, 2300) = a_s574;
    P_U32(esp, 2304) = a_s575;
    P_U32(esp, 2308) = a_s576;
    P_U32(esp, 2312) = a_s577;
    P_U32(esp, 2316) = a_s578;
    P_U32(esp, 2320) = a_s579;
    P_U32(esp, 2324) = a_s580;
    P_U32(esp, 2328) = a_s581;
    P_U32(esp, 2332) = a_s582;
    P_U32(esp, 2336) = a_s583;
    P_U32(esp, 2340) = a_s584;
    P_U32(esp, 2344) = a_s585;
    P_U32(esp, 2348) = a_s586;
    P_U32(esp, 2352) = a_s587;
    P_U32(esp, 2356) = a_s588;
    P_U32(esp, 2360) = a_s589;
    P_U32(esp, 2364) = a_s590;
    P_U32(esp, 2368) = a_s591;
    P_U32(esp, 2372) = a_s592;
    P_U32(esp, 2376) = a_s593;
    P_U32(esp, 2380) = a_s594;
    P_U32(esp, 2384) = a_s595;
    P_U32(esp, 2388) = a_s596;
    P_U32(esp, 2392) = a_s597;
    P_U32(esp, 2396) = a_s598;
    P_U32(esp, 2400) = a_s599;
    P_U32(esp, 2404) = a_s600;
    P_U32(esp, 2408) = a_s601;
    P_U32(esp, 2412) = a_s602;
    P_U32(esp, 2416) = a_s603;
    P_U32(esp, 2420) = a_s604;
    P_U32(esp, 2424) = a_s605;
    P_U32(esp, 2428) = a_s606;
    P_U32(esp, 2432) = a_s607;
    P_U32(esp, 2436) = a_s608;
    P_U32(esp, 2440) = a_s609;
    P_U32(esp, 2444) = a_s610;
    P_U32(esp, 2448) = a_s611;
    P_U32(esp, 2452) = a_s612;
    P_U32(esp, 2456) = a_s613;
    P_U32(esp, 2460) = a_s614;
    P_U32(esp, 2464) = a_s615;
    P_U32(esp, 2468) = a_s616;
    P_U32(esp, 2472) = a_s617;
    P_U32(esp, 2476) = a_s618;
    P_U32(esp, 2480) = a_s619;
    P_U32(esp, 2484) = a_s620;
    P_U32(esp, 2488) = a_s621;
    P_U32(esp, 2492) = a_s622;
    P_U32(esp, 2496) = a_s623;
    P_U32(esp, 2500) = a_s624;
    P_U32(esp, 2504) = a_s625;
    P_U32(esp, 2508) = a_s626;
    P_U32(esp, 2512) = a_s627;
    P_U32(esp, 2516) = a_s628;
    P_U32(esp, 2520) = a_s629;
    P_U32(esp, 2524) = a_s630;
    P_U32(esp, 2528) = a_s631;
    P_U32(esp, 2532) = a_s632;
    P_U32(esp, 2536) = a_s633;
    P_U32(esp, 2540) = a_s634;
    P_U32(esp, 2544) = a_s635;
    P_U32(esp, 2548) = a_s636;
    P_U32(esp, 2552) = a_s637;
    P_U32(esp, 2556) = a_s638;
    P_U32(esp, 2560) = a_s639;
    P_U32(esp, 2564) = a_s640;
    P_U32(esp, 2568) = a_s641;
    P_U32(esp, 2572) = a_s642;
    P_U32(esp, 2576) = a_s643;
    P_U32(esp, 2580) = a_s644;
    P_U32(esp, 2584) = a_s645;
    P_U32(esp, 2588) = a_s646;
    P_U32(esp, 2592) = a_s647;
    P_U32(esp, 2596) = a_s648;
    P_U32(esp, 2600) = a_s649;
    P_U32(esp, 2604) = a_s650;
    P_U32(esp, 2608) = a_s651;
    P_U32(esp, 2612) = a_s652;
    P_U32(esp, 2616) = a_s653;
    P_U32(esp, 2620) = a_s654;
    P_U32(esp, 2624) = a_s655;
    P_U32(esp, 2628) = a_s656;
    P_U32(esp, 2632) = a_s657;
    P_U32(esp, 2636) = a_s658;
    P_U32(esp, 2640) = a_s659;
    P_U32(esp, 2644) = a_s660;
    P_U32(esp, 2648) = a_s661;
    P_U32(esp, 2652) = a_s662;
    P_U32(esp, 2656) = a_s663;
    P_U32(esp, 2660) = a_s664;
    P_U32(esp, 2664) = a_s665;
    P_U32(esp, 2668) = a_s666;
    P_U32(esp, 2672) = a_s667;
    P_U32(esp, 2676) = a_s668;
    P_U32(esp, 2680) = a_s669;
    P_U32(esp, 2684) = a_s670;
    P_U32(esp, 2688) = a_s671;
    P_U32(esp, 2692) = a_s672;
    P_U32(esp, 2696) = a_s673;
    P_U32(esp, 2700) = a_s674;
    P_U32(esp, 2704) = a_s675;
    P_U32(esp, 2708) = a_s676;
    P_U32(esp, 2712) = a_s677;
    P_U32(esp, 2716) = a_s678;
    P_U32(esp, 2720) = a_s679;
    P_U32(esp, 2724) = a_s680;
    P_U32(esp, 2728) = a_s681;
    P_U32(esp, 2732) = a_s682;
    P_U32(esp, 2736) = a_s683;
    P_U32(esp, 2740) = a_s684;
    P_U32(esp, 2744) = a_s685;
    P_U32(esp, 2748) = a_s686;
    P_U32(esp, 2752) = a_s687;
    P_U32(esp, 2756) = a_s688;
    P_U32(esp, 2760) = a_s689;
    P_U32(esp, 2764) = a_s690;
    P_U32(esp, 2768) = a_s691;
    P_U32(esp, 2772) = a_s692;
    P_U32(esp, 2776) = a_s693;
    P_U32(esp, 2780) = a_s694;
    P_U32(esp, 2784) = a_s695;
    P_U32(esp, 2788) = a_s696;
    P_U32(esp, 2792) = a_s697;
    P_U32(esp, 2796) = a_s698;
    P_U32(esp, 2800) = a_s699;
    P_U32(esp, 2804) = a_s700;
    P_U32(esp, 2808) = a_s701;
    P_U32(esp, 2812) = a_s702;
    P_U32(esp, 2816) = a_s703;
    P_U32(esp, 2820) = a_s704;
    P_U32(esp, 2824) = a_s705;
    P_U32(esp, 2828) = a_s706;
    P_U32(esp, 2832) = a_s707;
    P_U32(esp, 2836) = a_s708;
    P_U32(esp, 2840) = a_s709;
    P_U32(esp, 2844) = a_s710;
    P_U32(esp, 2848) = a_s711;
    P_U32(esp, 2852) = a_s712;
    P_U32(esp, 2856) = a_s713;
    P_U32(esp, 2860) = a_s714;
    P_U32(esp, 2864) = a_s715;
    P_U32(esp, 2868) = a_s716;
    P_U32(esp, 2872) = a_s717;
    P_U32(esp, 2876) = a_s718;
    P_U32(esp, 2880) = a_s719;
    P_U32(esp, 2884) = a_s720;
    P_U32(esp, 2888) = a_s721;
    P_U32(esp, 2892) = a_s722;
    P_U32(esp, 2896) = a_s723;
    P_U32(esp, 2900) = a_s724;
    P_U32(esp, 2904) = a_s725;
    P_U32(esp, 2908) = a_s726;
    P_U32(esp, 2912) = a_s727;
    P_U32(esp, 2916) = a_s728;
    P_U32(esp, 2920) = a_s729;
    P_U32(esp, 2924) = a_s730;
    P_U32(esp, 2928) = a_s731;
    P_U32(esp, 2932) = a_s732;
    P_U32(esp, 2936) = a_s733;
    P_U32(esp, 2940) = a_s734;
    P_U32(esp, 2944) = a_s735;
    P_U32(esp, 2948) = a_s736;
    P_U32(esp, 2952) = a_s737;
    P_U32(esp, 2956) = a_s738;
    P_U32(esp, 2960) = a_s739;
    P_U32(esp, 2964) = a_s740;
    P_U32(esp, 2968) = a_s741;
    P_U32(esp, 2972) = a_s742;
    P_U32(esp, 2976) = a_s743;
    P_U32(esp, 2980) = a_s744;
    P_U32(esp, 2984) = a_s745;
    P_U32(esp, 2988) = a_s746;
    P_U32(esp, 2992) = a_s747;
    P_U32(esp, 2996) = a_s748;
    P_U32(esp, 3000) = a_s749;
    P_U32(esp, 3004) = a_s750;
    P_U32(esp, 3008) = a_s751;
    P_U32(esp, 3012) = a_s752;
    P_U32(esp, 3016) = a_s753;
    P_U32(esp, 3020) = a_s754;
    P_U32(esp, 3024) = a_s755;
    P_U32(esp, 3028) = a_s756;
    P_U32(esp, 3032) = a_s757;
    P_U32(esp, 3036) = a_s758;
    P_U32(esp, 3040) = a_s759;
    P_U32(esp, 3044) = a_s760;
    P_U32(esp, 3048) = a_s761;
    P_U32(esp, 3052) = a_s762;
    P_U32(esp, 3056) = a_s763;
    P_U32(esp, 3060) = a_s764;
    P_U32(esp, 3064) = a_s765;
    P_U32(esp, 3068) = a_s766;
    P_U32(esp, 3072) = a_s767;
    P_U32(esp, 3076) = a_s768;
    P_U32(esp, 3080) = a_s769;
    P_U32(esp, 3084) = a_s770;
    P_U32(esp, 3088) = a_s771;
    P_U32(esp, 3092) = a_s772;
    P_U32(esp, 3096) = a_s773;
    P_U32(esp, 3100) = a_s774;
    P_U32(esp, 3104) = a_s775;
    P_U32(esp, 3108) = a_s776;
    P_U32(esp, 3112) = a_s777;
    P_U32(esp, 3116) = a_s778;
    P_U32(esp, 3120) = a_s779;
    P_U32(esp, 3124) = a_s780;
    P_U32(esp, 3128) = a_s781;
    P_U32(esp, 3132) = a_s782;
    P_U32(esp, 3136) = a_s783;
    P_U32(esp, 3140) = a_s784;
    P_U32(esp, 3144) = a_s785;
    P_U32(esp, 3148) = a_s786;
    P_U32(esp, 3152) = a_s787;
    P_U32(esp, 3156) = a_s788;
    P_U32(esp, 3160) = a_s789;
    P_U32(esp, 3164) = a_s790;
    P_U32(esp, 3168) = a_s791;
    P_U32(esp, 3172) = a_s792;
    P_U32(esp, 3176) = a_s793;
    P_U32(esp, 3180) = a_s794;
    P_U32(esp, 3184) = a_s795;
    P_U32(esp, 3188) = a_s796;
    P_U32(esp, 3192) = a_s797;
    P_U32(esp, 3196) = a_s798;
    P_U32(esp, 3200) = a_s799;
    P_U32(esp, 3204) = a_s800;
    P_U32(esp, 3208) = a_s801;
    P_U32(esp, 3212) = a_s802;
    P_U32(esp, 3216) = a_s803;
    P_U32(esp, 3220) = a_s804;
    P_U32(esp, 3224) = a_s805;
    P_U32(esp, 3228) = a_s806;
    P_U32(esp, 3232) = a_s807;
    P_U32(esp, 3236) = a_s808;
    P_U32(esp, 3240) = a_s809;
    P_U32(esp, 3244) = a_s810;
    P_U32(esp, 3248) = a_s811;
    P_U32(esp, 3252) = a_s812;
    P_U32(esp, 3256) = a_s813;
    P_U32(esp, 3260) = a_s814;
    P_U32(esp, 3264) = a_s815;
    P_U32(esp, 3268) = a_s816;
    P_U32(esp, 3272) = a_s817;
    P_U32(esp, 3276) = a_s818;
    P_U32(esp, 3280) = a_s819;
    P_U32(esp, 3284) = a_s820;
    P_U32(esp, 3288) = a_s821;
    P_U32(esp, 3292) = a_s822;
    P_U32(esp, 3296) = a_s823;
    P_U32(esp, 3300) = a_s824;
    P_U32(esp, 3304) = a_s825;
    P_U32(esp, 3308) = a_s826;
    P_U32(esp, 3312) = a_s827;
    P_U32(esp, 3316) = a_s828;
    P_U32(esp, 3320) = a_s829;
    P_U32(esp, 3324) = a_s830;
    P_U32(esp, 3328) = a_s831;
    P_U32(esp, 3332) = a_s832;
    P_U32(esp, 3336) = a_s833;
    P_U32(esp, 3340) = a_s834;
    P_U32(esp, 3344) = a_s835;
    P_U32(esp, 3348) = a_s836;
    P_U32(esp, 3352) = a_s837;
    P_U32(esp, 3356) = a_s838;
    P_U32(esp, 3360) = a_s839;
    P_U32(esp, 3364) = a_s840;
    P_U32(esp, 3368) = a_s841;
    P_U32(esp, 3372) = a_s842;
    P_U32(esp, 3376) = a_s843;
    P_U32(esp, 3380) = a_s844;
    P_U32(esp, 3384) = a_s845;
    P_U32(esp, 3388) = a_s846;
    P_U32(esp, 3392) = a_s847;
    P_U32(esp, 3396) = a_s848;
    P_U32(esp, 3400) = a_s849;
    P_U32(esp, 3404) = a_s850;
    P_U32(esp, 3408) = a_s851;
    P_U32(esp, 3412) = a_s852;
    P_U32(esp, 3416) = a_s853;
    P_U32(esp, 3420) = a_s854;
    P_U32(esp, 3424) = a_s855;
    P_U32(esp, 3428) = a_s856;
    P_U32(esp, 3432) = a_s857;
    P_U32(esp, 3436) = a_s858;
    P_U32(esp, 3440) = a_s859;
    P_U32(esp, 3444) = a_s860;
    P_U32(esp, 3448) = a_s861;
    P_U32(esp, 3452) = a_s862;
    P_U32(esp, 3456) = a_s863;
    P_U32(esp, 3460) = a_s864;
    P_U32(esp, 3464) = a_s865;
    P_U32(esp, 3468) = a_s866;
    P_U32(esp, 3472) = a_s867;
    P_U32(esp, 3476) = a_s868;
    P_U32(esp, 3480) = a_s869;
    P_U32(esp, 3484) = a_s870;
    P_U32(esp, 3488) = a_s871;
    P_U32(esp, 3492) = a_s872;
    P_U32(esp, 3496) = a_s873;
    P_U32(esp, 3500) = a_s874;
    P_U32(esp, 3504) = a_s875;
    P_U32(esp, 3508) = a_s876;
    P_U32(esp, 3512) = a_s877;
    P_U32(esp, 3516) = a_s878;
    P_U32(esp, 3520) = a_s879;
    P_U32(esp, 3524) = a_s880;
    P_U32(esp, 3528) = a_s881;
    P_U32(esp, 3532) = a_s882;
    P_U32(esp, 3536) = a_s883;
    P_U32(esp, 3540) = a_s884;
    P_U32(esp, 3544) = a_s885;
    P_U32(esp, 3548) = a_s886;
    P_U32(esp, 3552) = a_s887;
    P_U32(esp, 3556) = a_s888;
    P_U32(esp, 3560) = a_s889;
    P_U32(esp, 3564) = a_s890;
    P_U32(esp, 3568) = a_s891;
    P_U32(esp, 3572) = a_s892;
    P_U32(esp, 3576) = a_s893;
    P_U32(esp, 3580) = a_s894;
    P_U32(esp, 3584) = a_s895;
    P_U32(esp, 3588) = a_s896;
    P_U32(esp, 3592) = a_s897;
    P_U32(esp, 3596) = a_s898;
    P_U32(esp, 3600) = a_s899;
    P_U32(esp, 3604) = a_s900;
    P_U32(esp, 3608) = a_s901;
    P_U32(esp, 3612) = a_s902;
    P_U32(esp, 3616) = a_s903;
    P_U32(esp, 3620) = a_s904;
    P_U32(esp, 3624) = a_s905;
    P_U32(esp, 3628) = a_s906;
    P_U32(esp, 3632) = a_s907;
    P_U32(esp, 3636) = a_s908;
    P_U32(esp, 3640) = a_s909;
    P_U32(esp, 3644) = a_s910;
    P_U32(esp, 3648) = a_s911;
    P_U32(esp, 3652) = a_s912;
    P_U32(esp, 3656) = a_s913;
    P_U32(esp, 3660) = a_s914;
    P_U32(esp, 3664) = a_s915;
    P_U32(esp, 3668) = a_s916;
    P_U32(esp, 3672) = a_s917;
    P_U32(esp, 3676) = a_s918;
    P_U32(esp, 3680) = a_s919;
    P_U32(esp, 3684) = a_s920;
    P_U32(esp, 3688) = a_s921;
    P_U32(esp, 3692) = a_s922;
    P_U32(esp, 3696) = a_s923;
    P_U32(esp, 3700) = a_s924;
    P_U32(esp, 3704) = a_s925;
    P_U32(esp, 3708) = a_s926;
    P_U32(esp, 3712) = a_s927;
    P_U32(esp, 3716) = a_s928;
    P_U32(esp, 3720) = a_s929;
    P_U32(esp, 3724) = a_s930;
    P_U32(esp, 3728) = a_s931;
    P_U32(esp, 3732) = a_s932;
    P_U32(esp, 3736) = a_s933;
    P_U32(esp, 3740) = a_s934;
    P_U32(esp, 3744) = a_s935;
    P_U32(esp, 3748) = a_s936;
    P_U32(esp, 3752) = a_s937;
    P_U32(esp, 3756) = a_s938;
    P_U32(esp, 3760) = a_s939;
    P_U32(esp, 3764) = a_s940;
    P_U32(esp, 3768) = a_s941;
    P_U32(esp, 3772) = a_s942;
    P_U32(esp, 3776) = a_s943;
    P_U32(esp, 3780) = a_s944;
    P_U32(esp, 3784) = a_s945;
    P_U32(esp, 3788) = a_s946;
    P_U32(esp, 3792) = a_s947;
    P_U32(esp, 3796) = a_s948;
    P_U32(esp, 3800) = a_s949;
    P_U32(esp, 3804) = a_s950;
    P_U32(esp, 3808) = a_s951;
    P_U32(esp, 3812) = a_s952;
    P_U32(esp, 3816) = a_s953;
    P_U32(esp, 3820) = a_s954;
    P_U32(esp, 3824) = a_s955;
    P_U32(esp, 3828) = a_s956;
    P_U32(esp, 3832) = a_s957;
    P_U32(esp, 3836) = a_s958;
    P_U32(esp, 3840) = a_s959;
    P_U32(esp, 3844) = a_s960;
    P_U32(esp, 3848) = a_s961;
    P_U32(esp, 3852) = a_s962;
    P_U32(esp, 3856) = a_s963;
    P_U32(esp, 3860) = a_s964;
    P_U32(esp, 3864) = a_s965;
    P_U32(esp, 3868) = a_s966;
    P_U32(esp, 3872) = a_s967;
    P_U32(esp, 3876) = a_s968;
    P_U32(esp, 3880) = a_s969;
    P_U32(esp, 3884) = a_s970;
    P_U32(esp, 3888) = a_s971;
    P_U32(esp, 3892) = a_s972;
    P_U32(esp, 3896) = a_s973;
    P_U32(esp, 3900) = a_s974;
    P_U32(esp, 3904) = a_s975;
    P_U32(esp, 3908) = a_s976;
    P_U32(esp, 3912) = a_s977;
    P_U32(esp, 3916) = a_s978;
    P_U32(esp, 3920) = a_s979;
    P_U32(esp, 3924) = a_s980;
    P_U32(esp, 3928) = a_s981;
    P_U32(esp, 3932) = a_s982;
    P_U32(esp, 3936) = a_s983;
    P_U32(esp, 3940) = a_s984;
    P_U32(esp, 3944) = a_s985;
    P_U32(esp, 3948) = a_s986;
    P_U32(esp, 3952) = a_s987;
    P_U32(esp, 3956) = a_s988;
    P_U32(esp, 3960) = a_s989;
    P_U32(esp, 3964) = a_s990;
    P_U32(esp, 3968) = a_s991;
    P_U32(esp, 3972) = a_s992;
    P_U32(esp, 3976) = a_s993;
    P_U32(esp, 3980) = a_s994;
    P_U32(esp, 3984) = a_s995;
    P_U32(esp, 3988) = a_s996;
    P_U32(esp, 3992) = a_s997;
    P_U32(esp, 3996) = a_s998;
    P_U32(esp, 4000) = a_s999;
    P_U32(esp, 4004) = a_s1000;
    P_U32(esp, 4008) = a_s1001;
    P_U32(esp, 4012) = a_s1002;
    P_U32(esp, 4016) = a_s1003;
    P_U32(esp, 4020) = a_s1004;
    P_U32(esp, 4024) = a_s1005;
    P_U32(esp, 4028) = a_s1006;
    P_U32(esp, 4032) = a_s1007;
    P_U32(esp, 4036) = a_s1008;
    P_U32(esp, 4040) = a_s1009;
    P_U32(esp, 4044) = a_s1010;
    P_U32(esp, 4048) = a_s1011;
    P_U32(esp, 4052) = a_s1012;
    P_U32(esp, 4056) = a_s1013;
    P_U32(esp, 4060) = a_s1014;
    P_U32(esp, 4064) = a_s1015;
    P_U32(esp, 4068) = a_s1016;
    P_U32(esp, 4072) = a_s1017;
    P_U32(esp, 4076) = a_s1018;
    P_U32(esp, 4080) = a_s1019;
    P_U32(esp, 4084) = a_s1020;
    P_U32(esp, 4088) = a_s1021;
    P_U32(esp, 4092) = a_s1022;
    P_U32(esp, 4096) = a_s1023;
    P_U32(esp, 4100) = a_s1024;
    P_U32(esp, 4104) = a_s1025;
    P_U32(esp, 4108) = a_s1026;
    P_U32(esp, 4112) = a_s1027;
    P_U32(esp, 4116) = a_s1028;
    P_U32(esp, 4120) = a_s1029;
    P_U32(esp, 4124) = a_s1030;
    P_U32(esp, 4128) = a_s1031;
    P_U32(esp, 4132) = a_s1032;
    P_U32(esp, 4136) = a_s1033;
    P_U32(esp, 4140) = a_s1034;
    P_U32(esp, 4144) = a_s1035;
    P_U32(esp, 4148) = a_s1036;
    P_U32(esp, 4152) = a_s1037;
    P_U32(esp, 4156) = a_s1038;
    P_U32(esp, 4160) = a_s1039;
    P_U32(esp, 4164) = a_s1040;
    P_U32(esp, 4168) = a_s1041;
    P_U32(esp, 4172) = a_s1042;
    P_U32(esp, 4176) = a_s1043;
    P_U32(esp, 4180) = a_s1044;
    P_U32(esp, 4184) = a_s1045;
    P_U32(esp, 4188) = a_s1046;
    P_U32(esp, 4192) = a_s1047;
    P_U32(esp, 4196) = a_s1048;
    P_U32(esp, 4200) = a_s1049;
    P_U32(esp, 4204) = a_s1050;
    P_U32(esp, 4208) = a_s1051;
    P_U32(esp, 4212) = a_s1052;
    P_U32(esp, 4216) = a_s1053;
    P_U32(esp, 4220) = a_s1054;
    P_U32(esp, 4224) = a_s1055;
    P_U32(esp, 4228) = a_s1056;
    P_U32(esp, 4232) = a_s1057;
    P_U32(esp, 4236) = a_s1058;
    P_U32(esp, 4240) = a_s1059;
    P_U32(esp, 4244) = a_s1060;
    P_U32(esp, 4248) = a_s1061;
    P_U32(esp, 4252) = a_s1062;
    P_U32(esp, 4256) = a_s1063;
    P_U32(esp, 4260) = a_s1064;
    P_U32(esp, 4264) = a_s1065;
    P_U32(esp, 4268) = a_s1066;
    P_U32(esp, 4272) = a_s1067;
    P_U32(esp, 4276) = a_s1068;
    P_U32(esp, 4280) = a_s1069;
    P_U32(esp, 4284) = a_s1070;
    P_U32(esp, 4288) = a_s1071;
    P_U32(esp, 4292) = a_s1072;
    P_U32(esp, 4296) = a_s1073;
    P_U32(esp, 4300) = a_s1074;
    P_U32(esp, 4304) = a_s1075;
    P_U32(esp, 4308) = a_s1076;
    P_U32(esp, 4312) = a_s1077;
    P_U32(esp, 4316) = a_s1078;
    P_U32(esp, 4320) = a_s1079;
    P_U32(esp, 4324) = a_s1080;
    P_U32(esp, 4328) = a_s1081;
    P_U32(esp, 4332) = a_s1082;
    P_U32(esp, 4336) = a_s1083;
    P_U32(esp, 4340) = a_s1084;
    P_U32(esp, 4344) = a_s1085;
    P_U32(esp, 4348) = a_s1086;
    P_U32(esp, 4352) = a_s1087;
    P_U32(esp, 4356) = a_s1088;
    P_U32(esp, 4360) = a_s1089;
    P_U32(esp, 4364) = a_s1090;
    P_U32(esp, 4368) = a_s1091;
    P_U32(esp, 4372) = a_s1092;
    P_U32(esp, 4376) = a_s1093;
    P_U32(esp, 4380) = a_s1094;
    P_U32(esp, 4384) = a_s1095;
    P_U32(esp, 4388) = a_s1096;
    P_U32(esp, 4392) = a_s1097;
    P_U32(esp, 4396) = a_s1098;
    P_U32(esp, 4400) = a_s1099;
    P_U32(esp, 4404) = a_s1100;
    P_U32(esp, 4408) = a_s1101;
    P_U32(esp, 4412) = a_s1102;
    P_U32(esp, 4416) = a_s1103;
    P_U32(esp, 4420) = a_s1104;
    P_U32(esp, 4424) = a_s1105;
    P_U32(esp, 4428) = a_s1106;
    P_U32(esp, 4432) = a_s1107;
    P_U32(esp, 4436) = a_s1108;
    P_U32(esp, 4440) = a_s1109;
    P_U32(esp, 4444) = a_s1110;
    P_U32(esp, 4448) = a_s1111;
    P_U32(esp, 4452) = a_s1112;
    P_U32(esp, 4456) = a_s1113;
    P_U32(esp, 4460) = a_s1114;
    P_U32(esp, 4464) = a_s1115;
    P_U32(esp, 4468) = a_s1116;
    P_U32(esp, 4472) = a_s1117;
    P_U32(esp, 4476) = a_s1118;
    P_U32(esp, 4480) = a_s1119;
    P_U32(esp, 4484) = a_s1120;
    P_U32(esp, 4488) = a_s1121;
    P_U32(esp, 4492) = a_s1122;
    P_U32(esp, 4496) = a_s1123;
    P_U32(esp, 4500) = a_s1124;
    P_U32(esp, 4504) = a_s1125;
    P_U32(esp, 4508) = a_s1126;
    P_U32(esp, 4512) = a_s1127;
    P_U32(esp, 4516) = a_s1128;
    P_U32(esp, 4520) = a_s1129;
    P_U32(esp, 4524) = a_s1130;
    P_U32(esp, 4528) = a_s1131;
    P_U32(esp, 4532) = a_s1132;
    P_U32(esp, 4536) = a_s1133;
    P_U32(esp, 4540) = a_s1134;
    P_U32(esp, 4544) = a_s1135;
    P_U32(esp, 4548) = a_s1136;
    P_U32(esp, 4552) = a_s1137;
    P_U32(esp, 4556) = a_s1138;
    P_U32(esp, 4560) = a_s1139;
    P_U32(esp, 4564) = a_s1140;
    P_U32(esp, 4568) = a_s1141;
    P_U32(esp, 4572) = a_s1142;
    P_U32(esp, 4576) = a_s1143;
    P_U32(esp, 4580) = a_s1144;
    P_U32(esp, 4584) = a_s1145;
    P_U32(esp, 4588) = a_s1146;
    P_U32(esp, 4592) = a_s1147;
    P_U32(esp, 4596) = a_s1148;
    P_U32(esp, 4600) = a_s1149;
    P_U32(esp, 4604) = a_s1150;
    P_U32(esp, 4608) = a_s1151;
    P_U32(esp, 4612) = a_s1152;
    P_U32(esp, 4616) = a_s1153;
    P_U32(esp, 4620) = a_s1154;
    P_U32(esp, 4624) = a_s1155;
    P_U32(esp, 4628) = a_s1156;
    P_U32(esp, 4632) = a_s1157;
    P_U32(esp, 4636) = a_s1158;
    P_U32(esp, 4640) = a_s1159;
    P_U32(esp, 4644) = a_s1160;
    P_U32(esp, 4648) = a_s1161;
    P_U32(esp, 4652) = a_s1162;
    P_U32(esp, 4656) = a_s1163;
    P_U32(esp, 4660) = a_s1164;
    P_U32(esp, 4664) = a_s1165;
    P_U32(esp, 4668) = a_s1166;
    P_U32(esp, 4672) = a_s1167;
    P_U32(esp, 4676) = a_s1168;
    P_U32(esp, 4680) = a_s1169;
    P_U32(esp, 4684) = a_s1170;
    P_U32(esp, 4688) = a_s1171;
    P_U32(esp, 4692) = a_s1172;
    P_U32(esp, 4696) = a_s1173;
    P_U32(esp, 4700) = a_s1174;
    P_U32(esp, 4704) = a_s1175;
    P_U32(esp, 4708) = a_s1176;
    P_U32(esp, 4712) = a_s1177;
    P_U32(esp, 4716) = a_s1178;
    P_U32(esp, 4720) = a_s1179;
    P_U32(esp, 4724) = a_s1180;
    P_U32(esp, 4728) = a_s1181;
    P_U32(esp, 4732) = a_s1182;
    P_U32(esp, 4736) = a_s1183;
    P_U32(esp, 4740) = a_s1184;
    P_U32(esp, 4744) = a_s1185;
    P_U32(esp, 4748) = a_s1186;
    P_U32(esp, 4752) = a_s1187;
    P_U32(esp, 4756) = a_s1188;
    P_U32(esp, 4760) = a_s1189;
    P_U32(esp, 4764) = a_s1190;
    P_U32(esp, 4768) = a_s1191;
    P_U32(esp, 4772) = a_s1192;
    P_U32(esp, 4776) = a_s1193;
    P_U32(esp, 4780) = a_s1194;
    P_U32(esp, 4784) = a_s1195;
    P_U32(esp, 4788) = a_s1196;
    P_U32(esp, 4792) = a_s1197;
    P_U32(esp, 4796) = a_s1198;
    P_U32(esp, 4800) = a_s1199;
    P_U32(esp, 4804) = a_s1200;
    P_U32(esp, 4808) = a_s1201;
    P_U32(esp, 4812) = a_s1202;
    P_U32(esp, 4816) = a_s1203;
    P_U32(esp, 4820) = a_s1204;
    P_U32(esp, 4824) = a_s1205;
    P_U32(esp, 4828) = a_s1206;
    P_U32(esp, 4832) = a_s1207;
    P_U32(esp, 4836) = a_s1208;
    P_U32(esp, 4840) = a_s1209;
    P_U32(esp, 4844) = a_s1210;
    P_U32(esp, 4848) = a_s1211;
    P_U32(esp, 4852) = a_s1212;
    P_U32(esp, 4856) = a_s1213;
    P_U32(esp, 4860) = a_s1214;
    P_U32(esp, 4864) = a_s1215;
    P_U32(esp, 4868) = a_s1216;
    P_U32(esp, 4872) = a_s1217;
    P_U32(esp, 4876) = a_s1218;
    P_U32(esp, 4880) = a_s1219;
    P_U32(esp, 4884) = a_s1220;
    P_U32(esp, 4888) = a_s1221;
    P_U32(esp, 4892) = a_s1222;
    P_U32(esp, 4896) = a_s1223;
    P_U32(esp, 4900) = a_s1224;
    P_U32(esp, 4904) = a_s1225;
    P_U32(esp, 4908) = a_s1226;
    P_U32(esp, 4912) = a_s1227;
    P_U32(esp, 4916) = a_s1228;
    P_U32(esp, 4920) = a_s1229;
    P_U32(esp, 4924) = a_s1230;
    P_U32(esp, 4928) = a_s1231;
    P_U32(esp, 4932) = a_s1232;
    P_U32(esp, 4936) = a_s1233;
    P_U32(esp, 4940) = a_s1234;
    P_U32(esp, 4944) = a_s1235;
    P_U32(esp, 4948) = a_s1236;
    P_U32(esp, 4952) = a_s1237;
    P_U32(esp, 4956) = a_s1238;
    P_U32(esp, 4960) = a_s1239;
    P_U32(esp, 4964) = a_s1240;
    P_U32(esp, 4968) = a_s1241;
    P_U32(esp, 4972) = a_s1242;
    P_U32(esp, 4976) = a_s1243;
    P_U32(esp, 4980) = a_s1244;
    P_U32(esp, 4984) = a_s1245;
    P_U32(esp, 4988) = a_s1246;
    P_U32(esp, 4992) = a_s1247;
    P_U32(esp, 4996) = a_s1248;
    P_U32(esp, 5000) = a_s1249;
    P_U32(esp, 5004) = a_s1250;
    P_U32(esp, 5008) = a_s1251;
    P_U32(esp, 5012) = a_s1252;
    P_U32(esp, 5016) = a_s1253;
    P_U32(esp, 5020) = a_s1254;
    P_U32(esp, 5024) = a_s1255;
    P_U32(esp, 5028) = a_s1256;
    P_U32(esp, 5032) = a_s1257;
    P_U32(esp, 5036) = a_s1258;
    P_U32(esp, 5040) = a_s1259;
    P_U32(esp, 5044) = a_s1260;
    P_U32(esp, 5048) = a_s1261;
    P_U32(esp, 5052) = a_s1262;
    P_U32(esp, 5056) = a_s1263;
    P_U32(esp, 5060) = a_s1264;
    P_U32(esp, 5064) = a_s1265;
    P_U32(esp, 5068) = a_s1266;
    P_U32(esp, 5072) = a_s1267;
    P_U32(esp, 5076) = a_s1268;
    P_U32(esp, 5080) = a_s1269;
    P_U32(esp, 5084) = a_s1270;
    P_U32(esp, 5088) = a_s1271;
    P_U32(esp, 5092) = a_s1272;
    P_U32(esp, 5096) = a_s1273;
    P_U32(esp, 5100) = a_s1274;
    P_U32(esp, 5104) = a_s1275;
    P_U32(esp, 5108) = a_s1276;
    P_U32(esp, 5112) = a_s1277;
    P_U32(esp, 5116) = a_s1278;
    P_U32(esp, 5120) = a_s1279;
    P_U32(esp, 5124) = a_s1280;
    P_U32(esp, 5128) = a_s1281;
    P_U32(esp, 5132) = a_s1282;
    P_U32(esp, 5136) = a_s1283;
    P_U32(esp, 5140) = a_s1284;
    P_U32(esp, 5144) = a_s1285;
    P_U32(esp, 5148) = a_s1286;
    P_U32(esp, 5152) = a_s1287;
    P_U32(esp, 5156) = a_s1288;
    P_U32(esp, 5160) = a_s1289;
    P_U32(esp, 5164) = a_s1290;
    P_U32(esp, 5168) = a_s1291;
    P_U32(esp, 5172) = a_s1292;
    P_U32(esp, 5176) = a_s1293;
    P_U32(esp, 5180) = a_s1294;
    P_U32(esp, 5184) = a_s1295;
    P_U32(esp, 5188) = a_s1296;
    P_U32(esp, 5192) = a_s1297;
    P_U32(esp, 5196) = a_s1298;
    P_U32(esp, 5200) = a_s1299;
    P_U32(esp, 5204) = a_s1300;
    P_U32(esp, 5208) = a_s1301;
    P_U32(esp, 5212) = a_s1302;
    P_U32(esp, 5216) = a_s1303;
    P_U32(esp, 5220) = a_s1304;
    P_U32(esp, 5224) = a_s1305;
    P_U32(esp, 5228) = a_s1306;
    P_U32(esp, 5232) = a_s1307;
    P_U32(esp, 5236) = a_s1308;
    P_U32(esp, 5240) = a_s1309;
    P_U32(esp, 5244) = a_s1310;
    P_U32(esp, 5248) = a_s1311;
    P_U32(esp, 5252) = a_s1312;
    P_U32(esp, 5256) = a_s1313;
    P_U32(esp, 5260) = a_s1314;
    P_U32(esp, 5264) = a_s1315;
    P_U32(esp, 5268) = a_s1316;
    P_U32(esp, 5272) = a_s1317;
    P_U32(esp, 5276) = a_s1318;
    P_U32(esp, 5280) = a_s1319;
    P_U32(esp, 5284) = a_s1320;
    P_U32(esp, 5288) = a_s1321;
    P_U32(esp, 5292) = a_s1322;
    P_U32(esp, 5296) = a_s1323;
    P_U32(esp, 5300) = a_s1324;
    P_U32(esp, 5304) = a_s1325;
    P_U32(esp, 5308) = a_s1326;
    P_U32(esp, 5312) = a_s1327;
    P_U32(esp, 5316) = a_s1328;
    P_U32(esp, 5320) = a_s1329;
    P_U32(esp, 5324) = a_s1330;
    P_U32(esp, 5328) = a_s1331;
    P_U32(esp, 5332) = a_s1332;
    P_U32(esp, 5336) = a_s1333;
    P_U32(esp, 5340) = a_s1334;
    P_U32(esp, 5344) = a_s1335;
    P_U32(esp, 5348) = a_s1336;
    P_U32(esp, 5352) = a_s1337;
    P_U32(esp, 5356) = a_s1338;
    P_U32(esp, 5360) = a_s1339;
    P_U32(esp, 5364) = a_s1340;
    P_U32(esp, 5368) = a_s1341;
    P_U32(esp, 5372) = a_s1342;
    P_U32(esp, 5376) = a_s1343;
    P_U32(esp, 5380) = a_s1344;
    P_U32(esp, 5384) = a_s1345;
    P_U32(esp, 5388) = a_s1346;
    P_U32(esp, 5392) = a_s1347;
    P_U32(esp, 5396) = a_s1348;
    P_U32(esp, 5400) = a_s1349;
    P_U32(esp, 5404) = a_s1350;
    P_U32(esp, 5408) = a_s1351;
    P_U32(esp, 5412) = a_s1352;
    P_U32(esp, 5416) = a_s1353;
    P_U32(esp, 5420) = a_s1354;
    P_U32(esp, 5424) = a_s1355;
    P_U32(esp, 5428) = a_s1356;
    P_U32(esp, 5432) = a_s1357;
    P_U32(esp, 5436) = a_s1358;
    P_U32(esp, 5440) = a_s1359;
    P_U32(esp, 5444) = a_s1360;
    P_U32(esp, 5448) = a_s1361;
    P_U32(esp, 5452) = a_s1362;
    P_U32(esp, 5456) = a_s1363;
    P_U32(esp, 5460) = a_s1364;
    P_U32(esp, 5464) = a_s1365;
    P_U32(esp, 5468) = a_s1366;
    P_U32(esp, 5472) = a_s1367;
    P_U32(esp, 5476) = a_s1368;
    P_U32(esp, 5480) = a_s1369;
    P_U32(esp, 5484) = a_s1370;
    P_U32(esp, 5488) = a_s1371;
    P_U32(esp, 5492) = a_s1372;
    P_U32(esp, 5496) = a_s1373;
    P_U32(esp, 5500) = a_s1374;
    P_U32(esp, 5504) = a_s1375;
    P_U32(esp, 5508) = a_s1376;
    P_U32(esp, 5512) = a_s1377;
    P_U32(esp, 5516) = a_s1378;
    P_U32(esp, 5520) = a_s1379;
    P_U32(esp, 5524) = a_s1380;
    P_U32(esp, 5528) = a_s1381;
    P_U32(esp, 5532) = a_s1382;
    P_U32(esp, 5536) = a_s1383;
    P_U32(esp, 5540) = a_s1384;
    P_U32(esp, 5544) = a_s1385;
    P_U32(esp, 5548) = a_s1386;
    P_U32(esp, 5552) = a_s1387;
    P_U32(esp, 5556) = a_s1388;
    P_U32(esp, 5560) = a_s1389;
    P_U32(esp, 5564) = a_s1390;
    P_U32(esp, 5568) = a_s1391;
    P_U32(esp, 5572) = a_s1392;
    P_U32(esp, 5576) = a_s1393;
    P_U32(esp, 5580) = a_s1394;
    P_U32(esp, 5584) = a_s1395;
    P_U32(esp, 5588) = a_s1396;
    P_U32(esp, 5592) = a_s1397;
    P_U32(esp, 5596) = a_s1398;
    P_U32(esp, 5600) = a_s1399;
    P_U32(esp, 5604) = a_s1400;
    P_U32(esp, 5608) = a_s1401;
    P_U32(esp, 5612) = a_s1402;
    P_U32(esp, 5616) = a_s1403;
    P_U32(esp, 5620) = a_s1404;
    P_U32(esp, 5624) = a_s1405;
    P_U32(esp, 5628) = a_s1406;
    P_U32(esp, 5632) = a_s1407;
    P_U32(esp, 5636) = a_s1408;
    P_U32(esp, 5640) = a_s1409;
    P_U32(esp, 5644) = a_s1410;
    P_U32(esp, 5648) = a_s1411;
    P_U32(esp, 5652) = a_s1412;
    P_U32(esp, 5656) = a_s1413;
    P_U32(esp, 5660) = a_s1414;
    P_U32(esp, 5664) = a_s1415;
    P_U32(esp, 5668) = a_s1416;
    P_U32(esp, 5672) = a_s1417;
    P_U32(esp, 5676) = a_s1418;
    P_U32(esp, 5680) = a_s1419;
    P_U32(esp, 5684) = a_s1420;
    P_U32(esp, 5688) = a_s1421;
    P_U32(esp, 5692) = a_s1422;
    P_U32(esp, 5696) = a_s1423;
    P_U32(esp, 5700) = a_s1424;
    P_U32(esp, 5704) = a_s1425;
    P_U32(esp, 5708) = a_s1426;
    P_U32(esp, 5712) = a_s1427;
    P_U32(esp, 5716) = a_s1428;
    P_U32(esp, 5720) = a_s1429;
    P_U32(esp, 5724) = a_s1430;
    P_U32(esp, 5728) = a_s1431;
    P_U32(esp, 5732) = a_s1432;
    P_U32(esp, 5736) = a_s1433;
    P_U32(esp, 5740) = a_s1434;
    P_U32(esp, 5744) = a_s1435;
    P_U32(esp, 5748) = a_s1436;
    P_U32(esp, 5752) = a_s1437;
    P_U32(esp, 5756) = a_s1438;
    P_U32(esp, 5760) = a_s1439;
    P_U32(esp, 5764) = a_s1440;
    P_U32(esp, 5768) = a_s1441;
    P_U32(esp, 5772) = a_s1442;
    P_U32(esp, 5776) = a_s1443;
    P_U32(esp, 5780) = a_s1444;
    P_U32(esp, 5784) = a_s1445;
    P_U32(esp, 5788) = a_s1446;
    P_U32(esp, 5792) = a_s1447;
    P_U32(esp, 5796) = a_s1448;
    P_U32(esp, 5800) = a_s1449;
    P_U32(esp, 5804) = a_s1450;
    P_U32(esp, 5808) = a_s1451;
    P_U32(esp, 5812) = a_s1452;
    P_U32(esp, 5816) = a_s1453;
    P_U32(esp, 5820) = a_s1454;
    P_U32(esp, 5824) = a_s1455;
    P_U32(esp, 5828) = a_s1456;
    P_U32(esp, 5832) = a_s1457;
    P_U32(esp, 5836) = a_s1458;
    P_U32(esp, 5840) = a_s1459;
    P_U32(esp, 5844) = a_s1460;
    P_U32(esp, 5848) = a_s1461;
    P_U32(esp, 5852) = a_s1462;
    P_U32(esp, 5856) = a_s1463;
    P_U32(esp, 5860) = a_s1464;
    P_U32(esp, 5864) = a_s1465;
    P_U32(esp, 5868) = a_s1466;
    P_U32(esp, 5872) = a_s1467;
    P_U32(esp, 5876) = a_s1468;
    P_U32(esp, 5880) = a_s1469;
    P_U32(esp, 5884) = a_s1470;
    P_U32(esp, 5888) = a_s1471;
    P_U32(esp, 5892) = a_s1472;
    P_U32(esp, 5896) = a_s1473;
    P_U32(esp, 5900) = a_s1474;
    P_U32(esp, 5904) = a_s1475;
    P_U32(esp, 5908) = a_s1476;
    P_U32(esp, 5912) = a_s1477;
    P_U32(esp, 5916) = a_s1478;
    P_U32(esp, 5920) = a_s1479;
    P_U32(esp, 5924) = a_s1480;
    P_U32(esp, 5928) = a_s1481;
    P_U32(esp, 5932) = a_s1482;
    P_U32(esp, 5936) = a_s1483;
    P_U32(esp, 5940) = a_s1484;
    P_U32(esp, 5944) = a_s1485;
    P_U32(esp, 5948) = a_s1486;
    P_U32(esp, 5952) = a_s1487;
    P_U32(esp, 5956) = a_s1488;
    P_U32(esp, 5960) = a_s1489;
    P_U32(esp, 5964) = a_s1490;
    P_U32(esp, 5968) = a_s1491;
    P_U32(esp, 5972) = a_s1492;
    P_U32(esp, 5976) = a_s1493;
    P_U32(esp, 5980) = a_s1494;
    P_U32(esp, 5984) = a_s1495;
    P_U32(esp, 5988) = a_s1496;
    P_U32(esp, 5992) = a_s1497;
    P_U32(esp, 5996) = a_s1498;
    P_U32(esp, 6000) = a_s1499;
    P_U32(esp, 6004) = a_s1500;
    P_U32(esp, 6008) = a_s1501;
    P_U32(esp, 6012) = a_s1502;
    P_U32(esp, 6016) = a_s1503;
    P_U32(esp, 6020) = a_s1504;
    P_U32(esp, 6024) = a_s1505;
    P_U32(esp, 6028) = a_s1506;
    P_U32(esp, 6032) = a_s1507;
    P_U32(esp, 6036) = a_s1508;
    P_U32(esp, 6040) = a_s1509;
L_A50A0: ;
    /* A50A0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A50A1: mov ebp, esp */
    ebp = esp;
    /* A50A3: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* A50A6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A50A7: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A50A8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A50A9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A50AA: mov ebp, ecx */
    ebp = ecx;
    /* A50AC: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* A50B3: jne 0xa561b */
    if (CC_NE(fl)) goto L_A561B;
    /* A50B9: movsx eax, byte ptr [ebp + 0x178c] */
    eax = SX8(U8((ebp + 0x178Cu), 0));
    /* A50C0: mov edi, 3 */
    edi = 0x3u;
    /* A50C5: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* A50C7: ja 0xa561b */
    if (CC_A(fl)) goto L_A561B;
    /* A50CD: jmp dword ptr [eax*4 + 0xa5624] */
    switch (eax) {
    case 0: goto L_A50D4;
    case 1: goto L_A514C;
    case 2: goto L_A53FC;
    case 3: goto L_A5543;
    default: goto Lret;
    }
L_A50D4: ;
    /* A50D4: mov eax, dword ptr [0x57c0ac] */
    eax = U32(0x0057C0ACu, 0);
    /* A50D9: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A50DE: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0xCu), 0))(ecx);
    /* A50E1: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A50E3: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A50E5: je 0xa561b */
    if (CC_E(fl)) goto L_A561B;
    /* A50EB: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A50EC: je 0xa5112 */
    if (CC_E(fl)) goto L_A5112;
    /* A50EE: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A50EF: jne 0xa561b */
    if (CC_NE(fl)) goto L_A561B;
    /* A50F5: mov ecx, dword ptr [ebp + 4] */
    ecx = U32((ebp + 0x4u), 0);
    /* A50F8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A50F9: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A50FE: mov byte ptr [ebp + 0x178c], 2 */
    U8((ebp + 0x178Cu), 0) = (uint8_t)(0x2u);
    /* A5105: call 0x1bc510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001BC510)(ecx, P_U32(esp, 0));
    esp += 4;
    /* A510A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A510B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A510C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A510D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A510E: mov esp, ebp */
    esp = ebp;
    /* A5110: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A5111: ret  */
    goto Lret;
L_A5112: ;
    /* A5112: mov byte ptr [ebp + 0x178c], 3 */
    U8((ebp + 0x178Cu), 0) = (uint8_t)(0x3u);
    /* A5119: cmp byte ptr [0x55116a], bl */
    (void)lf_sub(&fl, U8(0x0055116Au, 0), LO8(ebx), 0xFFu, 0x80u);
    /* A511F: je 0xa512b */
    if (CC_E(fl)) goto L_A512B;
    /* A5121: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* A5126: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
L_A512B: ;
    /* A512B: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* A5131: mov byte ptr [0x57c0c2], bl */
    U8(0x0057C0C2u, 0) = (uint8_t)(LO8(ebx));
    /* A5137: mov byte ptr [0x57c0c0], bl */
    U8(0x0057C0C0u, 0) = (uint8_t)(LO8(ebx));
    /* A513D: mov byte ptr [0x57c0c1], 1 */
    U8(0x0057C0C1u, 0) = (uint8_t)(0x1u);
    /* A5144: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* A5147: jmp 0xa54e9 */
    goto L_A54E9;
L_A514C: ;
    /* A514C: mov eax, dword ptr [0x57c0ac] */
    eax = U32(0x0057C0ACu, 0);
    /* A5151: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A5156: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0xCu), 0))(ecx);
    /* A5159: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A515A: mov ebx, 0 */
    ebx = 0x0u;
    /* A515F: je 0xa51d0 */
    if (CC_E(fl)) goto L_A51D0;
    /* A5161: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A5162: jne 0xa5257 */
    if (CC_NE(fl)) goto L_A5257;
    /* A5168: cmp dword ptr [ebp + 0x1780], ebx */
    (void)lf_sub(&fl, U32((ebp + 0x1780u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A516E: jne 0xa5257 */
    if (CC_NE(fl)) goto L_A5257;
    /* A5174: mov byte ptr [ebp + 0x178c], 3 */
    U8((ebp + 0x178Cu), 0) = (uint8_t)(0x3u);
    /* A517B: cmp byte ptr [0x55116a], bl */
    (void)lf_sub(&fl, U8(0x0055116Au, 0), LO8(ebx), 0xFFu, 0x80u);
    /* A5181: je 0xa518d */
    if (CC_E(fl)) goto L_A518D;
    /* A5183: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* A5188: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
L_A518D: ;
    /* A518D: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* A5193: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* A5196: mov esi, dword ptr [0x3ec070] */
    esi = U32(0x003EC070u, 0);
    /* A519C: mov edi, dword ptr [eax + 0x1d0] */
    edi = U32((eax + 0x1D0u), 0);
    /* A51A2: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* A51A4: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A51A6: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A51A9: jg 0xa51b5 */
    if (CC_G(fl)) goto L_A51B5;
    /* A51AB: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* A51B2: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_A51B5: ;
    /* A51B5: mov esi, dword ptr [0x3ec074] */
    esi = U32(0x003EC074u, 0);
    /* A51BB: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A51BE: jg 0xa51ca */
    if (CC_G(fl)) goto L_A51CA;
    /* A51C0: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* A51C7: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_A51CA: ;
    /* A51CA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A51CB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A51CC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A51CD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A51CE: jmp 0xa5249 */
    goto L_A5249;
L_A51D0: ;
    /* A51D0: mov byte ptr [ebp + 0x178c], 3 */
    U8((ebp + 0x178Cu), 0) = (uint8_t)(0x3u);
    /* A51D7: cmp byte ptr [0x55116a], bl */
    (void)lf_sub(&fl, U8(0x0055116Au, 0), LO8(ebx), 0xFFu, 0x80u);
    /* A51DD: je 0xa51e9 */
    if (CC_E(fl)) goto L_A51E9;
    /* A51DF: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* A51E4: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
L_A51E9: ;
    /* A51E9: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* A51EF: mov eax, dword ptr [0x57c0c4] */
    eax = U32(0x0057C0C4u, 0);
    /* A51F4: mov byte ptr [0x57c0c2], bl */
    U8(0x0057C0C2u, 0) = (uint8_t)(LO8(ebx));
    /* A51FA: mov byte ptr [0x57c0c0], bl */
    U8(0x0057C0C0u, 0) = (uint8_t)(LO8(ebx));
    /* A5200: mov byte ptr [0x57c0c1], 1 */
    U8(0x0057C0C1u, 0) = (uint8_t)(0x1u);
    /* A5207: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* A520A: push 0x572d30 */
    esp -= 4;
    P_U32(esp, 0) = 0x572D30u;
    /* A520F: call 0xfebd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000FEBD0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* A5214: mov edi, dword ptr [0x3ec070] */
    edi = U32(0x003EC070u, 0);
    /* A521A: mov eax, dword ptr [ecx + eax*4] */
    eax = U32((ecx + eax * 4), 0);
    /* A521D: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* A521F: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* A5221: cmp edi, 0xa */
    (void)lf_sub(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A5224: jg 0xa5230 */
    if (CC_G(fl)) goto L_A5230;
    /* A5226: mov esi, dword ptr [edi*4 + 0x3ec020] */
    esi = U32((edi * 4 + 0x3EC020u), 0);
    /* A522D: mov esi, dword ptr [ecx + esi*4] */
    esi = U32((ecx + esi * 4), 0);
L_A5230: ;
    /* A5230: mov edi, dword ptr [0x3ec074] */
    edi = U32(0x003EC074u, 0);
    /* A5236: cmp edi, 0xa */
    (void)lf_sub(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A5239: jg 0xa5245 */
    if (CC_G(fl)) goto L_A5245;
    /* A523B: mov edx, dword ptr [edi*4 + 0x3ec020] */
    edx = U32((edi * 4 + 0x3EC020u), 0);
    /* A5242: mov edx, dword ptr [ecx + edx*4] */
    edx = U32((ecx + edx * 4), 0);
L_A5245: ;
    /* A5245: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A5246: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A5247: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A5248: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
L_A5249: ;
    /* A5249: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* A524E: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A5250: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* A5252: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
L_A5257: ;
    /* A5257: cmp byte ptr [0x55116a], bl */
    (void)lf_sub(&fl, U8(0x0055116Au, 0), LO8(ebx), 0xFFu, 0x80u);
    /* A525D: je 0xa5280 */
    if (CC_E(fl)) goto L_A5280;
    /* A525F: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* A5261: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A5262: mov edi, 0x551160 */
    edi = 0x551160u;
    /* A5267: call 0xcd690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CD690)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* A526C: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* A526F: jne 0xa5280 */
    if (CC_NE(fl)) goto L_A5280;
    /* A5271: mov dword ptr [0x557e28], 3 */
    U32(0x00557E28u, 0) = (uint32_t)(0x3u);
    /* A527B: jmp 0xa556d */
    goto L_A556D;
L_A5280: ;
    /* A5280: cmp dword ptr [ebp + 0x1780], ebx */
    (void)lf_sub(&fl, U32((ebp + 0x1780u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A5286: jle 0xa530d */
    if (CC_LE(fl)) goto L_A530D;
    /* A528C: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A528E: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* A5293: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* A5298: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A529A: je 0xa530d */
    if (CC_E(fl)) goto L_A530D;
    /* A529C: movzx eax, word ptr [ebp + 0x177c] */
    eax = U16((ebp + 0x177Cu), 0);
    /* A52A3: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* A52A6: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A52A9: mov eax, dword ptr [eax + ebp + 8] */
    eax = U32((eax + ebp + 0x8u), 0);
    /* A52AD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A52AE: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A52B3: mov dword ptr [ebp + 4], eax */
    U32((ebp + 0x4u), 0) = (uint32_t)(eax);
    /* A52B6: call 0x1bc510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001BC510)(ecx, P_U32(esp, 0));
    esp += 4;
    /* A52BB: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* A52C0: mov byte ptr [ebp + 0x178c], 2 */
    U8((ebp + 0x178Cu), 0) = (uint8_t)(0x2u);
    /* A52C7: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
L_A52CC: ;
    /* A52CC: mov eax, dword ptr [ebp + 0x1788] */
    eax = U32((ebp + 0x1788u), 0);
    /* A52D2: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A52D4: je 0xa561b */
    if (CC_E(fl)) goto L_A561B;
    /* A52DA: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A52DB: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A52DD: mov dword ptr [ebp + 0x1788], eax */
    U32((ebp + 0x1788u), 0) = (uint32_t)(eax);
    /* A52E3: jne 0xa561b */
    if (CC_NE(fl)) goto L_A561B;
    /* A52E9: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A52EA: push 0xa4fb0 */
    esp -= 4;
    P_U32(esp, 0) = 0xA4FB0u;
    /* A52EF: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A52F4: mov dword ptr [ebp + 0x1784], ebx */
    U32((ebp + 0x1784u), 0) = (uint32_t)(ebx);
    /* A52FA: mov dword ptr [ebp + 0x1788], ebx */
    U32((ebp + 0x1788u), 0) = (uint32_t)(ebx);
    /* A5300: call 0x1bc450 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001BC450)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* A5305: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A5306: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A5307: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A5308: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A5309: mov esp, ebp */
    esp = ebp;
    /* A530B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A530C: ret  */
    goto Lret;
L_A530D: ;
    /* A530D: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A530F: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* A5314: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* A5319: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A531B: je 0xa532c */
    if (CC_E(fl)) goto L_A532C;
    /* A531D: mov dword ptr [0x557e28], 3 */
    U32(0x00557E28u, 0) = (uint32_t)(0x3u);
    /* A5327: jmp 0xa556d */
    goto L_A556D;
L_A532C: ;
    /* A532C: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A532E: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* A5333: call 0x17960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017960)(LO8(eax), edx);
    /* A5338: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A533A: je 0xa534b */
    if (CC_E(fl)) goto L_A534B;
    /* A533C: lea ecx, [ebp + 0x177c] */
    ecx = (ebp + 0x177Cu);
    /* A5342: call 0xcc140 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CC140)(ecx);
    /* A5347: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A5349: jne 0xa536a */
    if (CC_NE(fl)) goto L_A536A;
L_A534B: ;
    /* A534B: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A534D: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* A5352: call 0x179a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    /* A5357: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A5359: je 0xa5379 */
    if (CC_E(fl)) goto L_A5379;
    /* A535B: lea eax, [ebp + 0x177c] */
    eax = (ebp + 0x177Cu);
    /* A5361: call 0xcc160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CC160)(eax);
    /* A5366: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A5368: je 0xa5379 */
    if (CC_E(fl)) goto L_A5379;
L_A536A: ;
    /* A536A: mov esi, ebp */
    esi = ebp;
    /* A536C: call 0xa5640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A5640)(esi);
    /* A5371: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A5372: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A5373: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A5374: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A5375: mov esp, ebp */
    esp = ebp;
    /* A5377: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A5378: ret  */
    goto Lret;
L_A5379: ;
    /* A5379: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A537B: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* A5380: call 0x17aa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017AA0)(edx);
    /* A5385: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A5387: je 0xa52cc */
    if (CC_E(fl)) { XB_PUNTO(); goto L_A52CC; }
    /* A538D: cmp byte ptr [0x411941], bl */
    (void)lf_sub(&fl, U8(0x00411941u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* A5393: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A539B: mov dword ptr [0x557e28], 0x24 */
    U32(0x00557E28u, 0) = (uint32_t)(0x24u);
    /* A53A5: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* A53AB: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* A53B3: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* A53BD: jne 0xa561b */
    if (CC_NE(fl)) goto L_A561B;
    /* A53C3: cmp byte ptr [0x411930], bl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* A53C9: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* A53D0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A53D1: je 0xa548d */
    if (CC_E(fl)) goto L_A548D;
    /* A53D7: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* A53D9: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* A53DE: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* A53E3: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* A53E8: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* A53ED: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* A53EF: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* A53F4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A53F5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A53F6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A53F7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A53F8: mov esp, ebp */
    esp = ebp;
    /* A53FA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A53FB: ret  */
    goto Lret;
L_A53FC: ;
    /* A53FC: mov edx, dword ptr [0x57c0ac] */
    edx = U32(0x0057C0ACu, 0);
    /* A5402: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A5407: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xCu), 0))(ecx);
    /* A540A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A540B: je 0xa54b1 */
    if (CC_E(fl)) goto L_A54B1;
    /* A5411: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A5412: jne 0xa561b */
    if (CC_NE(fl)) goto L_A561B;
    /* A5418: movsx eax, byte ptr [0x4af104] */
    eax = SX8(U8(0x004AF104u, 0));
    /* A541F: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A5427: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A5429: mov dword ptr [0x557e2c], eax */
    U32(0x00557E2Cu, 0) = (uint32_t)(eax);
    /* A542E: cmp byte ptr [0x411941], bl */
    (void)lf_sub(&fl, U8(0x00411941u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* A5434: mov dword ptr [0x557e28], 1 */
    U32(0x00557E28u, 0) = (uint32_t)(0x1u);
    /* A543E: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* A5444: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* A544C: mov dword ptr [0x557e24], edi */
    U32(0x00557E24u, 0) = (uint32_t)(edi);
    /* A5452: jne 0xa561b */
    if (CC_NE(fl)) goto L_A561B;
    /* A5458: cmp byte ptr [0x411930], bl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* A545E: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* A5465: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A5466: je 0xa548d */
    if (CC_E(fl)) goto L_A548D;
    /* A5468: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* A546A: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* A546F: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* A5474: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* A5479: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* A547E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* A5480: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* A5485: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A5486: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A5487: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A5488: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A5489: mov esp, ebp */
    esp = ebp;
    /* A548B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A548C: ret  */
    goto Lret;
L_A548D: ;
    /* A548D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A548E: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* A5493: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* A5498: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* A549D: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* A54A2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* A54A4: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* A54A9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A54AA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A54AB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A54AC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A54AD: mov esp, ebp */
    esp = ebp;
    /* A54AF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A54B0: ret  */
    goto Lret;
L_A54B1: ;
    /* A54B1: mov byte ptr [ebp + 0x178c], 3 */
    U8((ebp + 0x178Cu), 0) = (uint8_t)(0x3u);
    /* A54B8: mov al, byte ptr [0x55116a] */
    SET_LO8(eax, U8(0x0055116Au, 0));
    /* A54BD: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A54BF: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* A54C1: je 0xa54cd */
    if (CC_E(fl)) goto L_A54CD;
    /* A54C3: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* A54C8: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
L_A54CD: ;
    /* A54CD: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* A54D3: mov byte ptr [0x57c0c2], bl */
    U8(0x0057C0C2u, 0) = (uint8_t)(LO8(ebx));
    /* A54D9: mov byte ptr [0x57c0c0], bl */
    U8(0x0057C0C0u, 0) = (uint8_t)(LO8(ebx));
    /* A54DF: mov byte ptr [0x57c0c1], 1 */
    U8(0x0057C0C1u, 0) = (uint8_t)(0x1u);
    /* A54E6: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
L_A54E9: ;
    /* A54E9: mov eax, dword ptr [0x57c0c4] */
    eax = U32(0x0057C0C4u, 0);
    /* A54EE: push 0x572d30 */
    esp -= 4;
    P_U32(esp, 0) = 0x572D30u;
    /* A54F3: call 0xfebd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000FEBD0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* A54F8: mov edi, dword ptr [0x3ec070] */
    edi = U32(0x003EC070u, 0);
    /* A54FE: mov eax, dword ptr [ecx + eax*4] */
    eax = U32((ecx + eax * 4), 0);
    /* A5501: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* A5503: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* A5505: cmp edi, 0xa */
    (void)lf_sub(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A5508: jg 0xa5514 */
    if (CC_G(fl)) goto L_A5514;
    /* A550A: mov esi, dword ptr [edi*4 + 0x3ec020] */
    esi = U32((edi * 4 + 0x3EC020u), 0);
    /* A5511: mov esi, dword ptr [ecx + esi*4] */
    esi = U32((ecx + esi * 4), 0);
L_A5514: ;
    /* A5514: mov edi, dword ptr [0x3ec074] */
    edi = U32(0x003EC074u, 0);
    /* A551A: cmp edi, 0xa */
    (void)lf_sub(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A551D: jg 0xa5529 */
    if (CC_G(fl)) goto L_A5529;
    /* A551F: mov edx, dword ptr [edi*4 + 0x3ec020] */
    edx = U32((edi * 4 + 0x3EC020u), 0);
    /* A5526: mov edx, dword ptr [ecx + edx*4] */
    edx = U32((ecx + edx * 4), 0);
L_A5529: ;
    /* A5529: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A552A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A552B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A552C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A552D: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* A552F: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A5531: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* A5536: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* A553B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A553C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A553D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A553E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A553F: mov esp, ebp */
    esp = ebp;
    /* A5541: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A5542: ret  */
    goto Lret;
L_A5543: ;
    /* A5543: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A5545: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* A554A: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* A554F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A5551: je 0xa561b */
    if (CC_E(fl)) goto L_A561B;
    /* A5557: mov eax, dword ptr [ebp + 0x1780] */
    eax = U32((ebp + 0x1780u), 0);
    /* A555D: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A555F: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A5561: jne 0xa55f8 */
    if (CC_NE(fl)) goto L_A55F8;
    /* A5567: mov dword ptr [0x557e28], edi */
    U32(0x00557E28u, 0) = (uint32_t)(edi);
L_A556D: ;
    /* A556D: cmp byte ptr [0x411942], bl */
    (void)lf_sub(&fl, U8(0x00411942u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* A5573: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A557B: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* A5581: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* A5589: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* A5593: jne 0xa561b */
    if (CC_NE(fl)) goto L_A561B;
    /* A5599: cmp byte ptr [0x411930], bl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* A559F: mov byte ptr [0x411942], 1 */
    U8(0x00411942u, 0) = (uint8_t)(0x1u);
    /* A55A6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A55A7: je 0xa55d1 */
    if (CC_E(fl)) goto L_A55D1;
    /* A55A9: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* A55AE: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* A55B0: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* A55B5: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* A55BA: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* A55BF: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* A55C4: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* A55C9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A55CA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A55CB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A55CC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A55CD: mov esp, ebp */
    esp = ebp;
    /* A55CF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A55D0: ret  */
    goto Lret;
L_A55D1: ;
    /* A55D1: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* A55D6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A55D7: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* A55DC: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* A55E1: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* A55E6: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* A55EB: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* A55F0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A55F1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A55F2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A55F3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A55F4: mov esp, ebp */
    esp = ebp;
    /* A55F6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A55F7: ret  */
    goto Lret;
L_A55F8: ;
    /* A55F8: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* A55FD: mov byte ptr [ebp + 0x178c], 1 */
    U8((ebp + 0x178Cu), 0) = (uint8_t)(0x1u);
    /* A5604: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
    /* A5609: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A560A: push 0x145 */
    esp -= 4;
    P_U32(esp, 0) = 0x145u;
    /* A560F: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* A5614: mov edx, edi */
    edx = edi;
    /* A5616: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_A561B: ;
    /* A561B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A561C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A561D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A561E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A561F: mov esp, ebp */
    esp = ebp;
    /* A5621: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A5622: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
