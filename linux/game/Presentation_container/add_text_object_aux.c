// Presentation_container::add_text_object_aux(rglString const&, int)  Linux 0x1060770

/* Presentation_container::add_text_object_aux(rglString const&, int) */

int __thiscall
Presentation_container::add_text_object_aux
          (Presentation_container *this,rglString *param_1,int param_2)

{
  rglString *this_00;
  rglString *this_01;
  rglString *this_02;
  rglString *this_03;
  rglString *this_04;
  rglString *this_05;
  code *pcVar1;
  long *plVar2;
  undefined8 uVar3;
  uint uVar4;
  rglWidget_base *prVar5;
  rglWidget_base *this_06;
  long lVar6;
  undefined8 *puVar7;
  long in_FS_OFFSET;
  rglString *local_440;
  rglWidget_base *local_408;
  rglWidget_base *local_400;
  rglString local_3f8 [160];
  rglString local_358 [160];
  rglString local_2b8 [160];
  rglString local_218 [160];
  rglString local_178 [160];
  undefined4 local_d8;
  undefined4 local_d4;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  prVar5 = ::operator_new(0x318);
                    /* try { // try from 010607ad to 010607b1 has its CatchHandler @ 01061561 */
  rglWidget_base::rglWidget_base(prVar5);
  local_d8 = 0;
  local_d4 = 0;
  local_408 = prVar5;
  rglWidget_base::set_position(prVar5,(rglVec2 *)&local_d8);
  pcVar1 = *(code **)(*(long *)local_408 + 0x110);
  uVar4 = (-(uint)((param_2 & 0x8000U) == 0) & 0x100) + 0x200 | param_2 & 0x3b81cU;
  local_400 = (rglWidget_base *)CONCAT44(local_400._4_4_,uVar4);
  if (pcVar1 == rglWidget_base::set_text_flags) {
    *(uint *)(local_408 + 0x2dc) = uVar4;
    (**(code **)(*(long *)local_408 + 0x178))();
  }
  else {
    (*pcVar1)(local_408,&local_400);
  }
  local_d8 = 0x3f666666;
  local_d4 = 0x3f400000;
  (**(code **)(*(long *)local_408 + 0xf0))(local_408,&local_d8);
  (**(code **)(*(long *)local_408 + 0x198))(local_408,param_1);
  if ((param_2 & 0x22000U) == 0) {
    puVar7 = *(undefined8 **)(this + 8);
    if (puVar7 == *(undefined8 **)(this + 0x10)) {
      std::vector<rglWidget_base*,std::allocator<rglWidget_base*>>::
      _M_emplace_back_aux<rglWidget_base*>
                ((vector<rglWidget_base*,std::allocator<rglWidget_base*>> *)this,&local_408);
      lVar6 = *(long *)(this + 8);
    }
    else {
      lVar6 = 0;
      if (puVar7 != (undefined8 *)0x0) {
        *puVar7 = local_408;
        lVar6 = *(long *)(this + 8);
      }
      lVar6 = lVar6 + 8;
      *(long *)(this + 8) = lVar6;
    }
  }
  else {
    prVar5 = ::operator_new(0x6c0);
                    /* try { // try from 01060887 to 0106088b has its CatchHandler @ 0106144d */
    rglWidget_base::rglWidget_base(prVar5);
    this_00 = (rglString *)(prVar5 + 0x318);
    *(undefined ***)prVar5 = &PTR__rglScrollbar_widget_01417748;
                    /* try { // try from 010608a2 to 010608a6 has its CatchHandler @ 010614b3 */
    rglString::rglString(this_00);
    this_01 = (rglString *)(prVar5 + 0x3b0);
                    /* try { // try from 010608b6 to 010608ba has its CatchHandler @ 010614ae */
    rglString::rglString(this_01);
    this_02 = (rglString *)(prVar5 + 0x448);
                    /* try { // try from 010608ca to 010608ce has its CatchHandler @ 010614a9 */
    rglString::rglString(this_02);
    this_03 = (rglString *)(prVar5 + 0x4e0);
                    /* try { // try from 010608de to 010608e2 has its CatchHandler @ 010614a4 */
    rglString::rglString(this_03);
    this_04 = (rglString *)(prVar5 + 0x578);
                    /* try { // try from 010608f2 to 010608f6 has its CatchHandler @ 0106149f */
    rglString::rglString(this_04);
    this_05 = (rglString *)(prVar5 + 0x610);
                    /* try { // try from 01060906 to 0106090a has its CatchHandler @ 01061452 */
    rglString::rglString(this_05);
    *(undefined4 *)(prVar5 + 0x314) = 0;
    *(undefined4 *)(prVar5 + 0x6a8) = 0;
    *(undefined4 *)(prVar5 + 0x6ac) = 0x3dcccccd;
    *(undefined4 *)(prVar5 + 0x6b0) = 0xbf800000;
    *(undefined4 *)(prVar5 + 0x304) = 0x3f800000;
    *(undefined4 *)(prVar5 + 0x6b4) = 0;
    *(undefined4 *)(prVar5 + 0x6b8) = 0;
    if ((param_2 & 0x2000U) == 0) {
      rglString::rglString((rglString *)&local_d8,"mp_imgame_scrollbutton_down");
                    /* try { // try from 01060980 to 01060984 has its CatchHandler @ 0106155c */
      rglString::rglString(local_178,"mp_imgame_scrollbutton_mid");
                    /* try { // try from 0106099a to 0106099e has its CatchHandler @ 01061509 */
      rglString::rglString(local_218,"mp_imgame_scrollbutton_up");
                    /* try { // try from 010609af to 010609b3 has its CatchHandler @ 01061557 */
      rglString::rglString(local_2b8,"mp_imgame_scrollrail_bottom");
                    /* try { // try from 010609c4 to 010609c8 has its CatchHandler @ 010614b8 */
      rglString::rglString(local_358,"mp_imgame_scrollrail_mid");
                    /* try { // try from 010609d6 to 010609da has its CatchHandler @ 010614bd */
      rglString::rglString(local_3f8,"mp_imgame_scrollrail_up");
      *(undefined4 *)(prVar5 + 0x314) = 0x3e000000;
                    /* try { // try from 010609ed to 01060a39 has its CatchHandler @ 010614c2 */
      rglString::operator=(this_00,local_3f8);
      rglString::operator=(this_01,local_358);
      rglString::operator=(this_02,local_2b8);
      rglString::operator=(this_03,local_218);
      rglString::operator=(this_04,local_178);
      rglString::operator=(this_05,(rglString *)&local_d8);
    }
    else {
      rglString::rglString((rglString *)&local_d8,"scrollbar_new_dark");
                    /* try { // try from 01061312 to 01061316 has its CatchHandler @ 01061593 */
      rglString::rglString(local_178,"scrollbar_new_mid");
                    /* try { // try from 0106132c to 01061330 has its CatchHandler @ 0106157d */
      rglString::rglString(local_218,"scrollbar_new_light");
                    /* try { // try from 01061341 to 01061345 has its CatchHandler @ 01061566 */
      rglString::rglString(local_2b8,"slidebar_new_dark");
                    /* try { // try from 01061356 to 0106135a has its CatchHandler @ 01061584 */
      rglString::rglString(local_358,"slidebar_new_mid");
                    /* try { // try from 01061368 to 0106136c has its CatchHandler @ 01061589 */
      rglString::rglString(local_3f8,"slidebar_new_light");
      *(undefined4 *)(prVar5 + 0x314) = 0x3e96a162;
                    /* try { // try from 0106137f to 010613cb has its CatchHandler @ 0106158e */
      rglString::operator=(this_00,local_3f8);
      rglString::operator=(this_01,local_358);
      rglString::operator=(this_02,local_2b8);
      rglString::operator=(this_03,local_218);
      rglString::operator=(this_04,local_178);
      rglString::operator=(this_05,(rglString *)&local_d8);
    }
    local_440 = local_218;
    rglString::~rglString(local_3f8);
    rglString::~rglString(local_358);
    rglString::~rglString(local_2b8);
    rglString::~rglString(local_440);
    rglString::~rglString(local_178);
    rglString::~rglString((rglString *)&local_d8);
    *(undefined4 *)(prVar5 + 0x6a8) = 1;
    local_d8 = 0;
    local_d4 = 0;
    rglWidget_base::set_position(prVar5,(rglVec2 *)&local_d8);
    (**(code **)(**(long **)(this + 0x38) + 0x1e8))(*(long **)(this + 0x38),prVar5);
    rglString::rglString(local_178,"_s");
                    /* try { // try from 01060ad4 to 01060ad8 has its CatchHandler @ 01061504 */
    rglString::operator+((rglString *)&local_d8,(rglString *)(*(long *)(this + 0x38) + 0x318));
                    /* try { // try from 01060ade to 01060ae2 has its CatchHandler @ 01061595 */
    this_06 = ::operator_new(0x848);
                    /* try { // try from 01060ae9 to 01060aed has its CatchHandler @ 0106159a */
    rglWidget_base::rglWidget_base(this_06);
    *(undefined ***)this_06 = &PTR__rglContainer_widget_01418130;
                    /* try { // try from 01060b00 to 01060b04 has its CatchHandler @ 0106159f */
    rglString::rglString((rglString *)(this_06 + 0x318));
    *(undefined8 *)(this_06 + 0x3b0) = 0;
    *(undefined8 *)(this_06 + 0x3b8) = 0;
    *(undefined8 *)(this_06 + 0x3c0) = 0;
                    /* try { // try from 01060b31 to 01060b35 has its CatchHandler @ 010615d2 */
    rglString::operator=((rglString *)(this_06 + 0x318),(rglString *)&local_d8);
    *(undefined4 *)(this_06 + 0x3c8) = 0;
    *(undefined ***)this_06 = &PTR__rglScrollable_widget_01417940;
    *(undefined8 *)(this_06 + 0x3f0) = 0;
    *(undefined8 *)(this_06 + 0x3f8) = 0;
    *(undefined8 *)(this_06 + 0x400) = 0;
    *(undefined4 *)(this_06 + 0x450) = 0;
    *(undefined4 *)(this_06 + 0x454) = 0;
    *(undefined4 *)(this_06 + 0x458) = 0;
    *(undefined4 *)(this_06 + 0x45c) = 0;
    *(undefined4 *)(this_06 + 0x460) = 0;
    *(undefined4 *)(this_06 + 0x464) = 0x3f800000;
    *(undefined4 *)(this_06 + 0x468) = 0xffffffff;
    *(undefined4 *)(this_06 + 0x46c) = 0;
    *(undefined4 *)(this_06 + 0x470) = 0;
    *(undefined4 *)(this_06 + 0x474) = 0;
    *(undefined4 *)(this_06 + 0x478) = 0;
    *(undefined4 *)(this_06 + 0x47c) = 0;
    *(undefined4 *)(this_06 + 0x480) = 0x3f800000;
    *(undefined4 *)(this_06 + 0x484) = 0xffffffff;
    *(undefined4 *)(this_06 + 0x550) = 0x3f800000;
    *(undefined4 *)(this_06 + 0x554) = 0;
    *(undefined4 *)(this_06 + 0x558) = 0;
    *(undefined4 *)(this_06 + 0x560) = 0;
    *(undefined4 *)(this_06 + 0x564) = 0x3f800000;
    *(undefined4 *)(this_06 + 0x568) = 0;
    *(undefined4 *)(this_06 + 0x570) = 0;
    *(undefined4 *)(this_06 + 0x574) = 0;
    *(undefined4 *)(this_06 + 0x578) = 0x3f800000;
    *(undefined4 *)(this_06 + 0x580) = 0;
    *(undefined4 *)(this_06 + 0x584) = 0;
    *(undefined4 *)(this_06 + 0x588) = 0;
    this_06[0x488] = (rglWidget_base)0x1;
    this_06[0x489] = (rglWidget_base)0x0;
    *(undefined4 *)(this_06 + 0x590) = 0xbf800000;
    *(undefined4 *)(this_06 + 0x594) = 0x3f800000;
    *(undefined4 *)(this_06 + 0x59c) = 0xbf800000;
    *(undefined4 *)(this_06 + 0x598) = 0x3f800000;
    *(undefined4 *)(this_06 + 0x5a0) = 0x3f800000;
    *(undefined4 *)(this_06 + 0x5a4) = 0x447a0000;
    rglCamera::compute_clip_planes((rglCamera *)(this_06 + 0x488));
    *(undefined4 *)(this_06 + 0x5cc) = 0x3f800000;
    *(undefined4 *)(this_06 + 0x5d0) = 0x3f800000;
    *(undefined4 *)(this_06 + 0x5d4) = 0x3f800000;
    *(undefined4 *)(this_06 + 0x5d8) = 0x3f800000;
    *(undefined8 *)(this_06 + 0x5f8) = 0;
    *(undefined8 *)(this_06 + 0x600) = 0;
    *(undefined8 *)(this_06 + 0x5dc) = *(undefined8 *)(this_06 + 0x5cc);
    *(undefined8 *)(this_06 + 0x608) = 0;
    *(undefined8 *)(this_06 + 0x5e4) = *(undefined8 *)(this_06 + 0x5d4);
    *(undefined8 *)(this_06 + 0x628) = 0;
    *(undefined8 *)(this_06 + 0x630) = 0;
    *(undefined8 *)(this_06 + 0x638) = 0;
    *(undefined8 *)(this_06 + 0x648) = 0;
    *(undefined8 *)(this_06 + 0x650) = 0;
    *(undefined8 *)(this_06 + 0x658) = 0;
    *(undefined4 *)(this_06 + 0x614) = 1;
    *(undefined8 *)(this_06 + 0x410) = 0;
    *(undefined8 *)(this_06 + 0x438) = 0;
    this_06[0x5b1] = (rglWidget_base)0x0;
    *(undefined4 *)(this_06 + 0x5bc) = 0;
    *(undefined4 *)(this_06 + 0x5c0) = 0;
    *(undefined4 *)(this_06 + 0x5c4) = 0;
    *(undefined4 *)(this_06 + 0x5c8) = 0;
    this_06[0x5b0] = (rglWidget_base)0x0;
    this_06[0x5b2] = (rglWidget_base)0x0;
    this_06[0x5b3] = (rglWidget_base)0x0;
    *(undefined4 *)(this_06 + 0x5b4) = 0;
    *(undefined4 *)(this_06 + 0x5f0) = 0;
    *(undefined8 *)(this_06 + 0x418) = 0;
    *(undefined8 *)(this_06 + 0x640) = 0;
    *(undefined4 *)(this_06 + 0x5ec) = 0;
    this_06[0x5b8] = (rglWidget_base)0x0;
    *(undefined8 *)(this_06 + 0x620) = 0;
    this_06[0x611] = (rglWidget_base)0x0;
    this_06[0x5b9] = (rglWidget_base)0x0;
    this_06[0x5ba] = (rglWidget_base)0x0;
    this_06[0x618] = (rglWidget_base)0x1;
    this_06[0x619] = (rglWidget_base)0x1;
    *(undefined8 *)(this_06 + 0x408) = 0;
    this_06[0x610] = (rglWidget_base)0x0;
    *(undefined8 *)(this_06 + 0x668) = 0;
    *(undefined4 *)(this_06 + 0x420) = 0xffffffff;
    this_06[0x430] = (rglWidget_base)0x0;
    this_06[0x431] = (rglWidget_base)0x0;
    *(undefined8 *)(this_06 + 0x3d0) = 0;
    *(undefined8 *)(this_06 + 0x3d8) = 0;
    *(undefined8 *)(this_06 + 0x3e0) = 0;
    *(undefined8 *)(this_06 + 1000) = 0;
    *(undefined4 *)(this_06 + 0x440) = 0;
    *(undefined4 *)(this_06 + 0x444) = 0;
    *(undefined8 *)(this_06 + 0x448) = 0;
    *(undefined4 *)(this_06 + 0x660) = 0;
    *(undefined4 *)(this_06 + 0x7b8) = 0x3f800000;
    *(undefined4 *)(this_06 + 0x7bc) = 0;
    *(undefined4 *)(this_06 + 0x7c0) = 0;
    *(undefined4 *)(this_06 + 0x7c8) = 0;
    *(undefined4 *)(this_06 + 0x7cc) = 0x3f800000;
    *(undefined4 *)(this_06 + 2000) = 0;
    *(undefined4 *)(this_06 + 0x7d8) = 0;
    *(undefined4 *)(this_06 + 0x7dc) = 0;
    *(undefined4 *)(this_06 + 0x7e0) = 0x3f800000;
    *(undefined4 *)(this_06 + 0x7e8) = 0;
    *(undefined4 *)(this_06 + 0x7ec) = 0;
    *(undefined4 *)(this_06 + 0x7f0) = 0;
    this_06[0x6f0] = (rglWidget_base)0x1;
    this_06[0x6f1] = (rglWidget_base)0x0;
    *(undefined4 *)(this_06 + 0x7f8) = 0xbf800000;
    *(undefined4 *)(this_06 + 0x7fc) = 0x3f800000;
    *(undefined4 *)(this_06 + 0x804) = 0xbf800000;
    *(undefined4 *)(this_06 + 0x800) = 0x3f800000;
    *(undefined4 *)(this_06 + 0x808) = 0x3f800000;
    *(undefined4 *)(this_06 + 0x80c) = 0x447a0000;
    rglCamera::compute_clip_planes((rglCamera *)(this_06 + 0x6f0));
    *(undefined8 *)(this_06 + 0x818) = 0;
    *(undefined8 *)(this_06 + 0x820) = 0;
    *(undefined8 *)(this_06 + 0x830) = 0;
    *(undefined4 *)(this_06 + 0x828) = 0;
    *(undefined4 *)(this_06 + 0x82c) = 0;
    *(undefined4 *)(this_06 + 0x838) = 0;
    *(undefined4 *)(this_06 + 0x83c) = 0;
    *(undefined4 *)(this_06 + 0x840) = 0;
    *(undefined4 *)(this_06 + 0x844) = 0;
    rglString::~rglString((rglString *)&local_d8);
    rglString::~rglString(local_178);
    *(rglWidget_base **)(this_06 + 0x820) = prVar5;
    rglString::rglString(local_178,"_t_c");
                    /* try { // try from 01061085 to 01061089 has its CatchHandler @ 010615d7 */
    rglString::operator+((rglString *)&local_d8,(rglString *)(*(long *)(this + 0x38) + 0x318));
                    /* try { // try from 0106108f to 01061093 has its CatchHandler @ 010615dc */
    prVar5 = ::operator_new(0x3d0);
                    /* try { // try from 0106109a to 0106109e has its CatchHandler @ 010615de */
    rglWidget_base::rglWidget_base(prVar5);
    *(undefined ***)prVar5 = &PTR__rglContainer_widget_01418130;
                    /* try { // try from 010610b0 to 010610b4 has its CatchHandler @ 0106157f */
    rglString::rglString((rglString *)(prVar5 + 0x318));
    *(undefined8 *)(prVar5 + 0x3b0) = 0;
    *(undefined8 *)(prVar5 + 0x3b8) = 0;
    *(undefined8 *)(prVar5 + 0x3c0) = 0;
                    /* try { // try from 010610e1 to 010610e5 has its CatchHandler @ 01061578 */
    rglString::operator=((rglString *)(prVar5 + 0x318),(rglString *)&local_d8);
    *(undefined4 *)(prVar5 + 0x3c8) = 0;
    rglString::~rglString((rglString *)&local_d8);
    rglString::~rglString(local_178);
    plVar2 = *(long **)(prVar5 + 0x2e8);
    *(undefined4 *)(prVar5 + 0x1ac) = 0;
    *(undefined4 *)(prVar5 + 0x1b0) = 0;
    if (plVar2 == (long *)0x0) {
      *(undefined8 *)(prVar5 + 0x1a4) = *(undefined8 *)(prVar5 + 0x1ac);
    }
    else {
      (**(code **)(*plVar2 + 0xe0))(plVar2,prVar5);
    }
    lVar6 = *(long *)prVar5;
    if (*(code **)(lVar6 + 0xe8) == rglContainer_widget::update_children) {
      puVar7 = *(undefined8 **)(prVar5 + 0x3b0);
      if (puVar7 != *(undefined8 **)(prVar5 + 0x3b8)) {
        do {
          uVar3 = *puVar7;
          puVar7 = puVar7 + 1;
          (**(code **)(lVar6 + 0xe0))(prVar5,uVar3);
          lVar6 = *(long *)prVar5;
        } while (*(undefined8 **)(prVar5 + 0x3b8) != puVar7);
      }
    }
    else {
      (**(code **)(lVar6 + 0xe8))(prVar5);
      lVar6 = *(long *)prVar5;
    }
    (**(code **)(lVar6 + 0xf0))(prVar5,local_408 + 0x1b4);
    (**(code **)(*(long *)prVar5 + 0x1e8))(prVar5,local_408);
    *(rglWidget_base **)(this_06 + 0x830) = prVar5;
    (**(code **)(*(long *)this_06 + 0x1e8))(this_06,prVar5);
    plVar2 = *(long **)(this_06 + 0x2e8);
    *(undefined4 *)(this_06 + 0x1ac) = 0;
    *(undefined4 *)(this_06 + 0x1b0) = 0;
    if (plVar2 == (long *)0x0) {
      *(undefined8 *)(this_06 + 0x1a4) = *(undefined8 *)(this_06 + 0x1ac);
    }
    else {
      (**(code **)(*plVar2 + 0xe0))(plVar2,this_06);
    }
    lVar6 = *(long *)this_06;
    if (*(code **)(lVar6 + 0xe8) == rglContainer_widget::update_children) {
      puVar7 = *(undefined8 **)(this_06 + 0x3b0);
      if (*(undefined8 **)(this_06 + 0x3b8) != puVar7) {
        while( true ) {
          uVar3 = *puVar7;
          puVar7 = puVar7 + 1;
          (**(code **)(lVar6 + 0xe0))(this_06,uVar3);
          if (*(undefined8 **)(this_06 + 0x3b8) == puVar7) break;
          lVar6 = *(long *)this_06;
        }
      }
    }
    else {
      (**(code **)(lVar6 + 0xe8))(this_06);
    }
    local_d8 = *(undefined4 *)(local_408 + 0x1b4);
    local_d4 = 0x3dcccccd;
    rglScrollable_widget::presentation_set_scroll_area_size
              ((rglScrollable_widget *)this_06,(rglVec2 *)&local_d8);
    local_400 = this_06;
    std::vector<rglWidget_base*,std::allocator<rglWidget_base*>>::emplace_back<rglWidget_base*>
              ((vector<rglWidget_base*,std::allocator<rglWidget_base*>> *)this,&local_400);
    lVar6 = *(long *)(this + 8);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return (int)(lVar6 - *(long *)this >> 3) + -1;
}

