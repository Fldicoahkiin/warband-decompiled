// Menu_window::setup_menu()  Linux 0xedcf60

/* Menu_window::setup_menu() */

void __thiscall Menu_window::setup_menu(Menu_window *this)

{
  uint *puVar1;
  long lVar2;
  int iVar3;
  rglScrollable_widget *this_00;
  rglWidget_base *this_01;
  char cVar4;
  int iVar5;
  ulong uVar6;
  code *pcVar7;
  int iVar8;
  Menu_window *pMVar9;
  long *plVar10;
  Menu_window *pMVar11;
  long lVar12;
  long in_FS_OFFSET;
  float fVar13;
  float __x;
  float local_198;
  float local_18c;
  undefined8 local_178;
  float local_d8;
  float local_d4;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString((rglString *)&local_d8,"game_menu_width");
                    /* try { // try from 00edcfa6 to 00edcfaa has its CatchHandler @ 00edd635 */
  local_18c = (float)rglIni_file::get_float_value_with_key
                               ((rglIni_file *)game_variables_ini,(rglString *)&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  if ((!NAN(local_18c)) && (local_18c == 0.0)) {
    local_18c = 0.65;
  }
  lVar2 = game_menus + (long)*(int *)(cur_game + 0x14464) * 0x288;
  Language_Manager::get_data_text((Language_Manager *)&language_manager,(rglString *)(lVar2 + 0x98))
  ;
  Basic_game::process_text((rglString *)&local_d8,(bool *)basic_game);
                    /* try { // try from 00edd04b to 00edd04f has its CatchHandler @ 00edd630 */
  rglString::operator=((rglString *)(cur_game + 0x780),(rglString *)&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  rglString::remove_capped_parts();
  this_00 = *(rglScrollable_widget **)(this + 0x270);
                    /* try { // try from 00edd09b to 00edd193 has its CatchHandler @ 00edd63c */
  (**(code **)(*(long *)**(undefined8 **)(*(long *)(this_00 + 0x830) + 0x3b0) + 0x198))
            ((long *)**(undefined8 **)(*(long *)(this_00 + 0x830) + 0x3b0),&local_d8);
  __x = *(float *)(this_00 + 0x844) * *(float *)(this_00 + 0x844) +
        *(float *)(this_00 + 0x840) * *(float *)(this_00 + 0x840);
  fVar13 = SQRT(__x);
  if (NAN(fVar13)) {
    fVar13 = sqrtf(__x);
  }
  if (0.0 < fVar13) {
    (**(code **)(*(long *)**(undefined8 **)(*(long *)(this_00 + 0x830) + 0x3b0) + 0xf0))
              ((long *)**(undefined8 **)(*(long *)(this_00 + 0x830) + 0x3b0),this_00 + 0x840);
    local_178 = (**(code **)(*(long *)**(undefined8 **)(*(long *)(this_00 + 0x830) + 0x3b0) + 0x178)
                )();
    (**(code **)(*(long *)**(undefined8 **)(*(long *)(this_00 + 0x830) + 0x3b0) + 0xf0))
              ((long *)**(undefined8 **)(*(long *)(this_00 + 0x830) + 0x3b0),&local_178);
    *(float *)(**(long **)(*(long *)(this_00 + 0x830) + 0x3b0) + 0x2cc) =
         (local_178._4_4_ - *(float *)(this_00 + 0x2d4) * 0.63) - 0.001;
    (**(code **)(*(long *)**(undefined8 **)(*(long *)(this_00 + 0x830) + 0x3b0) + 0x178))();
  }
  rglScrollable_widget::do_updates_for_size_change(this_00);
  pMVar11 = this + 0x1a0;
  rglString::~rglString((rglString *)&local_d8);
  pMVar9 = pMVar11;
  do {
    while( true ) {
      plVar10 = *(long **)pMVar9;
      pcVar7 = *(code **)(*plVar10 + 0x1b8);
      if (pcVar7 == rglButton_base::hide) break;
      (*pcVar7)();
      plVar10 = *(long **)pMVar9;
      pcVar7 = *(code **)(*plVar10 + 0x1d0);
      if (pcVar7 == rglWidget_base::undisable) goto LAB_00edd1d5;
LAB_00edd214:
      pMVar9 = pMVar9 + 8;
      (*pcVar7)();
      if (this + 0x220 == pMVar9) goto LAB_00edd21f;
    }
    pcVar7 = *(code **)(*plVar10 + 0x1d0);
    *(uint *)((long)plVar10 + 0x1c4) = *(uint *)((long)plVar10 + 0x1c4) | 1;
    *(undefined1 *)((long)plVar10 + 0x222) = 0;
    if (pcVar7 != rglWidget_base::undisable) goto LAB_00edd214;
LAB_00edd1d5:
    pMVar9 = pMVar9 + 8;
    *(uint *)((long)plVar10 + 0x1c4) = *(uint *)((long)plVar10 + 0x1c4) & 0xfffffffd;
  } while (this + 0x220 != pMVar9);
LAB_00edd21f:
  iVar5 = *(int *)(this + 0x220);
  if ((0 < *(int *)(lVar2 + 0x278)) && (iVar5 < 0x10)) {
    lVar12 = 0;
    iVar8 = 0;
    do {
      *(undefined1 *)(cur_game + 0x164e0) = 0;
      rglString::clear((rglString *)(basic_game + 0x7eb8));
      cVar4 = Statement_block::run((Statement_block *)(lVar12 + *(long *)(lVar2 + 0x280) + 0x1c8),8)
      ;
      if (cVar4 == '\0') {
        iVar5 = *(int *)(this + 0x220);
        if (*(int *)(lVar2 + 0x278) <= iVar8 + 1) break;
      }
      else {
        pcVar7 = *(code **)(**(long **)(this + (long)*(int *)(this + 0x220) * 8 + 0x1a0) + 0x198);
        Language_Manager::get_data_text
                  ((Language_Manager *)&language_manager,
                   (rglString *)(lVar12 + *(long *)(lVar2 + 0x280) + 0x130));
        Basic_game::process_text((rglString *)&local_178,(bool *)basic_game);
                    /* try { // try from 00edd311 to 00edd315 has its CatchHandler @ 00edd637 */
        rglString::remove_capped_parts();
                    /* try { // try from 00edd32d to 00edd32f has its CatchHandler @ 00edd65d */
        (*pcVar7)(*(undefined8 *)(this + (long)*(int *)(this + 0x220) * 8 + 0x1a0),&local_d8);
        rglString::~rglString((rglString *)&local_d8);
        rglString::~rglString((rglString *)&local_178);
        if ((*(byte *)(lVar2 + 0x130) & 0x10) == 0) {
          uVar6 = (ulong)*(int *)(this + 0x220);
          pcVar7 = *(code **)(**(long **)(this + uVar6 * 8 + 0x1a0) + 0x1c0);
          if (pcVar7 != rglWidget_base::unhide) {
            (*pcVar7)();
            goto LAB_00edd356;
          }
          puVar1 = (uint *)((long)*(long **)(this + uVar6 * 8 + 0x1a0) + 0x1c4);
          *puVar1 = *puVar1 & 0xfffffffe;
        }
        else {
LAB_00edd356:
          uVar6 = (ulong)*(int *)(this + 0x220);
        }
        if (*(char *)(cur_game + 0x164e0) != '\0') {
          plVar10 = *(long **)(this + (long)(int)uVar6 * 8 + 0x1a0);
          if (*(code **)(*plVar10 + 0x1c8) == rglButton_base::disable) {
            *(undefined1 *)((long)plVar10 + 0x222) = 0;
            *(uint *)((long)plVar10 + 0x1c4) = *(uint *)((long)plVar10 + 0x1c4) | 2;
          }
          else {
            (**(code **)(*plVar10 + 0x1c8))();
            uVar6 = (ulong)*(int *)(this + 0x220);
          }
        }
        if (basic_game._32460_4_ != 0) {
          plVar10 = *(long **)(this + uVar6 * 8 + 0x1a0);
          if (*(code **)(*plVar10 + 0x10) == rglWidget_base::set_tooltip_text) {
            rglString::operator=((rglString *)(plVar10 + 0x1d),(rglString *)(basic_game + 0x7eb8));
            uVar6 = (ulong)*(uint *)(this + 0x220);
          }
          else {
            (**(code **)(*plVar10 + 0x10))(plVar10,0x40fda18);
            uVar6 = (ulong)*(uint *)(this + 0x220);
          }
        }
        iVar5 = (int)uVar6 + 1;
        *(int *)(this + (long)(int)uVar6 * 4 + 0x224) = iVar8;
        iVar3 = *(int *)(lVar2 + 0x278);
        *(int *)(this + 0x220) = iVar5;
        if (iVar3 <= iVar8 + 1) break;
      }
      iVar8 = iVar8 + 1;
      lVar12 = lVar12 + 0x318;
    } while (iVar5 < 0x10);
  }
  local_198 = (float)iVar5 * 0.04;
  if (0.24 < local_198) {
    if (iVar5 < 1) {
      plVar10 = *(long **)(*(long *)(this + 0x278) + 0x830);
      pcVar7 = *(code **)(*plVar10 + 0xf0);
      goto LAB_00edd4b2;
    }
LAB_00edd3df:
    iVar5 = 0;
    do {
      this_01 = *(rglWidget_base **)pMVar11;
      iVar5 = iVar5 + 1;
      pMVar11 = pMVar11 + 8;
      local_d8 = local_18c * 0.5 - *(float *)(this_01 + 0x1b4) * 0.5;
      local_d4 = local_198 - (float)iVar5 * 0.04;
      rglWidget_base::set_position(this_01,(rglVec2 *)&local_d8);
    } while (iVar5 < *(int *)(this + 0x220));
    local_198 = (float)*(int *)(this + 0x220) * 0.04;
  }
  else if (0 < iVar5) {
    local_198 = 0.24;
    goto LAB_00edd3df;
  }
  plVar10 = *(long **)(*(long *)(this + 0x278) + 0x830);
  local_198 = (float)(~-(uint)(0.24 < local_198) & 0x3e75c28f |
                     (uint)local_198 & -(uint)(0.24 < local_198));
  pcVar7 = *(code **)(*plVar10 + 0xf0);
LAB_00edd4b2:
  local_d8 = local_18c + 0.1;
  local_d4 = local_198;
  (*pcVar7)(plVar10,&local_d8);
  rglScrollable_widget::update_sliders(*(rglScrollable_widget **)(this + 0x278));
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

