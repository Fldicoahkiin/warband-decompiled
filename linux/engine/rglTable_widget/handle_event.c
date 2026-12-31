// rglTable_widget::handle_event(rglWindow_event)  Linux 0xdd2810

/* rglTable_widget::handle_event(rglWindow_event) */

undefined4 __thiscall rglTable_widget::handle_event(rglTable_widget *this,ulong param_2)

{
  uint uVar1;
  long *plVar2;
  byte bVar3;
  char cVar4;
  undefined4 uVar5;
  code *pcVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long in_FS_OFFSET;
  int local_24;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (((byte)this[0x1c4] & 3) == 0) {
    uVar5 = FUN_00dcd850();
    local_24 = 0;
    if (0 < *(int *)(this + 0x3d8)) goto LAB_00dd2853;
LAB_00dd2920:
    if ((char)uVar5 != '\0') goto LAB_00dd292d;
  }
  else {
    local_24 = 0;
    if (0 < *(int *)(this + 0x3d8)) {
      uVar5 = 0;
LAB_00dd2853:
      local_24 = 0;
      do {
        plVar2 = *(long **)(this + (long)local_24 * 8 + 0x1798);
        if (*(code **)(*plVar2 + 0xb8) == rglWidget_base::get_event) {
          uVar1 = *(uint *)(plVar2 + 0x1b);
          *(uint *)(plVar2 + 0x1b) = uVar1 & 0xfffeffff;
          bVar3 = (byte)(uVar1 >> 0x10) & 1;
        }
        else {
          bVar3 = (**(code **)(*plVar2 + 0xb8))(plVar2,0x10000);
        }
        if (bVar3 != 0) {
          sort_values(this,&local_24);
          if (*(code **)(*(long *)this + 0xc0) == rglWidget_base::add_event) {
            *(uint *)(this + 0xd8) = *(uint *)(this + 0xd8) | 0x10000;
            *(uint *)(this + 0xdc) = *(uint *)(this + 0xdc) | 0x10000;
          }
          else {
            (**(code **)(*(long *)this + 0xc0))(this,0x10000);
          }
        }
        local_24 = local_24 + 1;
      } while (local_24 < *(int *)(this + 0x3d8));
      goto LAB_00dd2920;
    }
  }
  if ((param_2 & 0x10) != 0) {
    if (*(code **)(*(long *)this + 0x200) == rglContainer_widget::is_over_widget) {
      cVar4 = rglContainer_widget::is_over_widget
                        ((rglContainer_widget *)this,*(rglWidget_base **)(this + 0x1818),
                         (rglVec2 *)&DAT_020b0200);
    }
    else {
      cVar4 = (**(code **)(*(long *)this + 0x200))();
    }
    if (cVar4 != '\0') {
      sort_values(this,(int *)(this + 0x1788));
      pcVar6 = *(code **)(*(long *)this + 0xc0);
      if (pcVar6 == rglWidget_base::add_event) {
LAB_00dd2a8e:
        *(uint *)(this + 0xd8) = *(uint *)(this + 0xd8) | 0x10000;
        *(uint *)(this + 0xdc) = *(uint *)(this + 0xdc) | 0x10000;
        uVar5 = 1;
      }
      else {
LAB_00dd2ad4:
        uVar5 = 1;
        (*pcVar6)(this,0x10000);
      }
      goto LAB_00dd292d;
    }
    lVar7 = *(long *)(this + 6000);
    uVar9 = 0;
    if (*(long *)(this + 0x1778) - lVar7 >> 3 != 0) {
      do {
        if (*(code **)(*(long *)this + 0x200) == rglContainer_widget::is_over_widget) {
          cVar4 = rglContainer_widget::is_over_widget
                            ((rglContainer_widget *)this,*(rglWidget_base **)(lVar7 + uVar9 * 8),
                             (rglVec2 *)&DAT_020b0200);
        }
        else {
          cVar4 = (**(code **)(*(long *)this + 0x200))();
        }
        if (cVar4 != '\0') {
          lVar7 = *(long *)this;
          if (*(code **)(lVar7 + 0x88) == set_value_i) {
            lVar8 = *(long *)(this + 6000);
            *(int *)(this + 0x2f8) = (int)uVar9;
            if (*(long *)(this + 0x1778) - lVar8 >> 3 == 0) goto LAB_00dd2a7f;
            uVar10 = 0;
            do {
              lVar7 = uVar10 * 8;
              local_24 = CONCAT31(local_24._1_3_,(int)uVar9 == (int)uVar10);
              uVar10 = uVar10 + 1;
              rglTable_row::set_selected(*(rglTable_row **)(lVar8 + lVar7),(bool *)&local_24);
              lVar8 = *(long *)(this + 6000);
            } while (uVar10 < (ulong)(*(long *)(this + 0x1778) - lVar8 >> 3));
          }
          else {
            (**(code **)(lVar7 + 0x88))(this,uVar9 & 0xffffffff);
          }
          lVar7 = *(long *)this;
LAB_00dd2a7f:
          pcVar6 = *(code **)(lVar7 + 0xc0);
          if (pcVar6 != rglWidget_base::add_event) goto LAB_00dd2ad4;
          goto LAB_00dd2a8e;
        }
        lVar7 = *(long *)(this + 6000);
        uVar9 = uVar9 + 1;
      } while (uVar9 < (ulong)(*(long *)(this + 0x1778) - lVar7 >> 3));
    }
  }
  uVar5 = 0;
LAB_00dd292d:
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar5;
}

