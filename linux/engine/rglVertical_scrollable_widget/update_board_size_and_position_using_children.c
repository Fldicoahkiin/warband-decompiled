// rglVertical_scrollable_widget::update_board_size_and_position_using_children()  Linux 0xedc5b0

/* rglVertical_scrollable_widget::update_board_size_and_position_using_children() */

void __thiscall
rglVertical_scrollable_widget::update_board_size_and_position_using_children
          (rglVertical_scrollable_widget *this)

{
  long *plVar1;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  undefined8 *puVar5;
  long in_FS_OFFSET;
  float fVar6;
  float fVar7;
  undefined1 auVar8 [16];
  float local_28;
  float local_24;
  long local_20;
  
  auVar8 = (undefined1  [16])0x0;
  plVar1 = *(long **)(this + 0x830);
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  local_28 = 0.0;
  fVar7 = 0.0;
  plVar4 = (long *)plVar1[0x76];
  local_24 = 0.0;
  if (plVar1[0x77] - (long)plVar4 >> 3 != 0) {
    do {
      lVar3 = *plVar4;
      plVar4 = plVar4 + 1;
      fVar6 = *(float *)(lVar3 + 0x1ac) + *(float *)(lVar3 + 0x1b4);
      if (fVar7 <= fVar6) {
        fVar7 = fVar6;
      }
      fVar6 = *(float *)(lVar3 + 0x1b0) + *(float *)(lVar3 + 0x1b8);
      if (auVar8._0_4_ <= fVar6) {
        auVar8._0_4_ = fVar6;
      }
    } while ((long *)plVar1[0x77] != plVar4);
    local_24 = auVar8._0_4_;
    local_28 = fVar7;
  }
  (**(code **)(*plVar1 + 0xf0))(plVar1,&local_28);
  fVar7 = *(float *)(this + 0x1b8);
  if (local_24 < fVar7) {
    plVar1 = *(long **)(this + 0x830);
    plVar4 = (long *)plVar1[0x5d];
    *(undefined4 *)((long)plVar1 + 0x1ac) = 0;
    *(float *)(plVar1 + 0x36) = fVar7 - local_24;
    if (plVar4 == (long *)0x0) {
      *(undefined8 *)((long)plVar1 + 0x1a4) = *(undefined8 *)((long)plVar1 + 0x1ac);
    }
    else {
      (**(code **)(*plVar4 + 0xe0))(plVar4,plVar1);
    }
    lVar3 = *plVar1;
    if (*(code **)(lVar3 + 0xe8) == rglContainer_widget::update_children) {
      puVar5 = (undefined8 *)plVar1[0x76];
      if (puVar5 != (undefined8 *)plVar1[0x77]) {
        while( true ) {
          uVar2 = *puVar5;
          puVar5 = puVar5 + 1;
          (**(code **)(lVar3 + 0xe0))(plVar1,uVar2);
          if ((undefined8 *)plVar1[0x77] == puVar5) break;
          lVar3 = *plVar1;
        }
      }
    }
    else {
      (**(code **)(lVar3 + 0xe8))(plVar1);
    }
  }
  rglScrollable_widget::update_sliders((rglScrollable_widget *)this);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

