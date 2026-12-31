// Party_window::update_member_button_positions(int, int, Party const*, int)  Linux 0xef81f0

/* Party_window::update_member_button_positions(int, int, Party const*, int) */

void __thiscall
Party_window::update_member_button_positions
          (Party_window *this,int param_1,int param_2,Party *param_3,int param_4)

{
  long lVar1;
  rglWidget_base *this_00;
  long *plVar2;
  long *plVar3;
  undefined8 uVar4;
  int iVar5;
  undefined8 *puVar6;
  long lVar7;
  Party_window *pPVar8;
  long in_FS_OFFSET;
  float fVar9;
  float fVar10;
  float local_e8;
  undefined4 local_d8;
  float local_d4;
  long local_40;
  
  lVar7 = (long)param_2;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString((rglString *)&local_d8,"party_b_member_h");
                    /* try { // try from 00ef8239 to 00ef823d has its CatchHandler @ 00ef8459 */
  fVar9 = (float)rglIni_file::get_float_value_with_key
                           ((rglIni_file *)game_variables_ini,(rglString *)&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  fVar10 = *(float *)(this + lVar7 * 4 + 0x42a0);
  local_e8 = (float)param_4 * fVar9;
  if ((local_e8 < fVar10) && (local_e8 = fVar9 * 0.2 + local_e8, fVar10 <= local_e8)) {
    local_e8 = fVar10;
  }
  if (0 < param_4) {
    iVar5 = 0;
    pPVar8 = this + (lVar7 + (long)param_1 * 2) * 0x1000 + 0x2a0;
    do {
      this_00 = *(rglWidget_base **)pPVar8;
      iVar5 = iVar5 + 1;
      pPVar8 = pPVar8 + 8;
      local_d8 = *(undefined4 *)(this_00 + 0x1ac);
      local_d4 = local_e8 - (float)iVar5 * fVar9;
      rglWidget_base::set_position(this_00,(rglVec2 *)&local_d8);
    } while (param_4 != iVar5);
  }
  lVar1 = lVar7 + (long)param_1 * 2;
  plVar2 = *(long **)(this + lVar1 * 8 + 0x280);
  local_d8 = *(undefined4 *)((long)plVar2 + 0x1b4);
  local_d4 = local_e8;
  (**(code **)(*plVar2 + 0xf0))(plVar2,&local_d8);
  fVar10 = *(float *)(this + lVar7 * 4 + 0x42a0);
  if (local_e8 <= *(float *)(this + lVar7 * 4 + 0x42a0)) {
    fVar10 = local_e8;
  }
  plVar2 = *(long **)(this + lVar1 * 8 + 0x260);
  local_d8 = *(undefined4 *)((long)plVar2 + 0x1b4);
  local_d4 = fVar10;
  (**(code **)(*plVar2 + 0xf0))(plVar2,&local_d8);
  plVar2 = *(long **)(this + lVar1 * 8 + 0x260);
  plVar3 = (long *)plVar2[0x5d];
  *(float *)(plVar2 + 0x36) =
       (*(float *)(this + lVar7 * 4 + 0x42a8) + *(float *)(this + lVar7 * 4 + 0x42a0)) - fVar10;
  if (plVar3 == (long *)0x0) {
    *(undefined8 *)((long)plVar2 + 0x1a4) = *(undefined8 *)((long)plVar2 + 0x1ac);
  }
  else {
    (**(code **)(*plVar3 + 0xe0))(plVar3,plVar2);
  }
  lVar7 = *plVar2;
  if (*(code **)(lVar7 + 0xe8) == rglContainer_widget::update_children) {
    puVar6 = (undefined8 *)plVar2[0x76];
    if (puVar6 != (undefined8 *)plVar2[0x77]) {
      while( true ) {
        uVar4 = *puVar6;
        puVar6 = puVar6 + 1;
        (**(code **)(lVar7 + 0xe0))(plVar2,uVar4);
        if ((undefined8 *)plVar2[0x77] == puVar6) break;
        lVar7 = *plVar2;
      }
    }
  }
  else {
    (**(code **)(lVar7 + 0xe8))(plVar2);
  }
  rglScrollable_widget::update_sliders(*(rglScrollable_widget **)(this + lVar1 * 8 + 0x260));
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

