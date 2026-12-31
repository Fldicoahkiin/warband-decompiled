// Menu_window::setup_menu()  Linux 0xedcf60

/* Menu_window::setup_menu() */

void __thiscall Menu_window::setup_menu(Menu_window *this)

{
  uint *puVar1;
  rglString *prVar2;
  int iVar3;
  rglScrollable_widget *this_00;
  long lVar4;
  rglWidget_base *this_01;
  char cVar5;
  int iVar6;
  rglString *prVar7;
  rglString *prVar8;
  ulong uVar9;
  code *pcVar10;
  int iVar11;
  Menu_window *pMVar12;
  long *plVar13;
  Menu_window *pMVar14;
  long lVar15;
  long in_FS_OFFSET;
  float fVar16;
  float __x;
  float local_198;
  float local_18c;
  bool local_179;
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
  local_179 = false;
  prVar2 = (rglString *)(game_menus + (long)*(int *)(cur_game + 0x14464) * 0x288);
  prVar7 = (rglString *)
           Language_Manager::get_data_text((Language_Manager *)&language_manager,prVar2 + 0x98);
  if (prVar7 == (rglString *)0x0) {
    prVar7 = prVar2;
  }
  Basic_game::process_text(&local_d8,(Basic_game *)basic_game,prVar7,&local_179);
                    /* try { // try from 00edd04b to 00edd04f has its CatchHandler @ 00edd630 */
  rglString::operator=((rglString *)(cur_game + 0x780),(rglString *)&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  rglString::remove_capped_parts(&local_d8,(rglString *)(cur_game + 0x780));
  this_00 = *(rglScrollable_widget **)(this + 0x270);
                    /* try { // try from 00edd09b to 00edd193 has its CatchHandler @ 00edd63c */
  (**(code **)(*(long *)**(undefined8 **)(*(long *)(this_00 + 0x830) + 0x3b0) + 0x198))
            ((long *)**(undefined8 **)(*(long *)(this_00 + 0x830) + 0x3b0),&local_d8);
  __x = *(float *)(this_00 + 0x844) * *(float *)(this_00 + 0x844) +
        *(float *)(this_00 + 0x840) * *(float *)(this_00 + 0x840);
  fVar16 = SQRT(__x);
  if (NAN(fVar16)) {
    fVar16 = sqrtf(__x);
  }
  if (0.0 < fVar16) {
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
  pMVar14 = this + 0x1a0;
  rglString::~rglString((rglString *)&local_d8);
  pMVar12 = pMVar14;
  do {
    while( true ) {
      plVar13 = *(long **)pMVar12;
      pcVar10 = *(code **)(*plVar13 + 0x1b8);
      if (pcVar10 != rglButton_base::hide) break;
      pcVar10 = *(code **)(*plVar13 + 0x1d0);
      *(uint *)((long)plVar13 + 0x1c4) = *(uint *)((long)plVar13 + 0x1c4) | 1;
      *(undefined1 *)((long)plVar13 + 0x222) = 0;
      if (pcVar10 == rglWidget_base::undisable) goto LAB_00edd1d5;
LAB_00edd214:
      pMVar12 = pMVar12 + 8;
      (*pcVar10)();
      if (this + 0x220 == pMVar12) goto LAB_00edd21f;
    }
    (*pcVar10)();
    plVar13 = *(long **)pMVar12;
    pcVar10 = *(code **)(*plVar13 + 0x1d0);
    if (pcVar10 != rglWidget_base::undisable) goto LAB_00edd214;
LAB_00edd1d5:
    pMVar12 = pMVar12 + 8;
    *(uint *)((long)plVar13 + 0x1c4) = *(uint *)((long)plVar13 + 0x1c4) & 0xfffffffd;
  } while (this + 0x220 != pMVar12);
LAB_00edd21f:
  iVar6 = *(int *)(this + 0x220);
  if ((0 < *(int *)(prVar2 + 0x278)) && (iVar6 < 0x10)) {
    lVar15 = 0;
    iVar11 = 0;
    do {
      *(undefined1 *)(cur_game + 0x164e0) = 0;
      rglString::clear((rglString *)(basic_game + 0x7eb8));
      cVar5 = Statement_block::run
                        ((Statement_block *)(lVar15 + *(long *)(prVar2 + 0x280) + 0x1c8),8);
      if (cVar5 == '\0') {
        iVar6 = *(int *)(this + 0x220);
        if (*(int *)(prVar2 + 0x278) <= iVar11 + 1) break;
      }
      else {
        lVar4 = *(long *)(prVar2 + 0x280);
        pcVar10 = *(code **)(**(long **)(this + (long)*(int *)(this + 0x220) * 8 + 0x1a0) + 0x198);
        local_179 = false;
        prVar8 = (rglString *)
                 Language_Manager::get_data_text
                           ((Language_Manager *)&language_manager,
                            (rglString *)(lVar15 + lVar4) + 0x130);
        prVar7 = (rglString *)(lVar15 + lVar4);
        if (prVar8 != (rglString *)0x0) {
          prVar7 = prVar8;
        }
        Basic_game::process_text(&local_178,(Basic_game *)basic_game,prVar7,&local_179);
                    /* try { // try from 00edd311 to 00edd315 has its CatchHandler @ 00edd637 */
        rglString::remove_capped_parts(&local_d8,(rglString *)&local_178);
                    /* try { // try from 00edd32d to 00edd32f has its CatchHandler @ 00edd65d */
        (*pcVar10)(*(undefined8 *)(this + (long)*(int *)(this + 0x220) * 8 + 0x1a0),&local_d8);
        rglString::~rglString((rglString *)&local_d8);
        rglString::~rglString((rglString *)&local_178);
        if (((byte)prVar2[0x130] & 0x10) == 0) {
          uVar9 = (ulong)*(int *)(this + 0x220);
          pcVar10 = *(code **)(**(long **)(this + uVar9 * 8 + 0x1a0) + 0x1c0);
          if (pcVar10 != rglWidget_base::unhide) {
            (*pcVar10)();
            goto LAB_00edd356;
          }
          puVar1 = (uint *)((long)*(long **)(this + uVar9 * 8 + 0x1a0) + 0x1c4);
          *puVar1 = *puVar1 & 0xfffffffe;
        }
        else {
LAB_00edd356:
          uVar9 = (ulong)*(int *)(this + 0x220);
        }
        if (*(char *)(cur_game + 0x164e0) != '\0') {
          plVar13 = *(long **)(this + (long)(int)uVar9 * 8 + 0x1a0);
          if (*(code **)(*plVar13 + 0x1c8) == rglButton_base::disable) {
            *(undefined1 *)((long)plVar13 + 0x222) = 0;
            *(uint *)((long)plVar13 + 0x1c4) = *(uint *)((long)plVar13 + 0x1c4) | 2;
          }
          else {
            (**(code **)(*plVar13 + 0x1c8))();
            uVar9 = (ulong)*(int *)(this + 0x220);
          }
        }
        if (basic_game._32460_4_ != 0) {
          plVar13 = *(long **)(this + uVar9 * 8 + 0x1a0);
          if (*(code **)(*plVar13 + 0x10) == rglWidget_base::set_tooltip_text) {
            rglString::operator=((rglString *)(plVar13 + 0x1d),(rglString *)(basic_game + 0x7eb8));
            uVar9 = (ulong)*(uint *)(this + 0x220);
          }
          else {
            (**(code **)(*plVar13 + 0x10))(plVar13,0x40fda18);
            uVar9 = (ulong)*(uint *)(this + 0x220);
          }
        }
        iVar6 = (int)uVar9 + 1;
        *(int *)(this + (long)(int)uVar9 * 4 + 0x224) = iVar11;
        iVar3 = *(int *)(prVar2 + 0x278);
        *(int *)(this + 0x220) = iVar6;
        if (iVar3 <= iVar11 + 1) break;
      }
      iVar11 = iVar11 + 1;
      lVar15 = lVar15 + 0x318;
    } while (iVar6 < 0x10);
  }
  local_198 = (float)iVar6 * 0.04;
  if (0.24 < local_198) {
    if (iVar6 < 1) {
      plVar13 = *(long **)(*(long *)(this + 0x278) + 0x830);
      pcVar10 = *(code **)(*plVar13 + 0xf0);
      goto LAB_00edd4b2;
    }
LAB_00edd3df:
    iVar6 = 0;
    do {
      this_01 = *(rglWidget_base **)pMVar14;
      iVar6 = iVar6 + 1;
      pMVar14 = pMVar14 + 8;
      local_d8 = local_18c * 0.5 - *(float *)(this_01 + 0x1b4) * 0.5;
      local_d4 = local_198 - (float)iVar6 * 0.04;
      rglWidget_base::set_position(this_01,(rglVec2 *)&local_d8);
    } while (iVar6 < *(int *)(this + 0x220));
    local_198 = (float)*(int *)(this + 0x220) * 0.04;
  }
  else if (0 < iVar6) {
    local_198 = 0.24;
    goto LAB_00edd3df;
  }
  plVar13 = *(long **)(*(long *)(this + 0x278) + 0x830);
  local_198 = (float)(~-(uint)(0.24 < local_198) & 0x3e75c28f |
                     (uint)local_198 & -(uint)(0.24 < local_198));
  pcVar10 = *(code **)(*plVar13 + 0xf0);
LAB_00edd4b2:
  local_d8 = local_18c + 0.1;
  local_d4 = local_198;
  (*pcVar10)(plVar13,&local_d8);
  rglScrollable_widget::update_sliders(*(rglScrollable_widget **)(this + 0x278));
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

