// rglTable_widget::update_table()  Linux 0xdd2b00

/* rglTable_widget::update_table() */

void __thiscall rglTable_widget::update_table(rglTable_widget *this)

{
  undefined4 uVar1;
  float fVar2;
  long *plVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  undefined8 *puVar7;
  ulong uVar8;
  byte bVar9;
  int iVar10;
  long in_FS_OFFSET;
  float fVar11;
  int local_64;
  float local_5c;
  bool local_49;
  float local_48;
  float local_44;
  long local_40;
  
  plVar5 = *(long **)(this + 0x3d0);
  uVar1 = *(undefined4 *)(this + 0x1794);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  plVar3 = (long *)plVar5[0x5d];
  *(undefined4 *)((long)plVar5 + 0x1ac) = uVar1;
  *(undefined4 *)(plVar5 + 0x36) = uVar1;
  if (plVar3 == (long *)0x0) {
    *(undefined8 *)((long)plVar5 + 0x1a4) = *(undefined8 *)((long)plVar5 + 0x1ac);
  }
  else {
    (**(code **)(*plVar3 + 0xe0))(plVar3,plVar5);
  }
  (**(code **)(*plVar5 + 0xe8))(plVar5);
  local_48 = *(float *)(this + 0x1794) + *(float *)(this + 0x1794);
  local_44 = (*(float *)(this + 0x1b8) - *(float *)(this + 0x2d4) * 1.7) - local_48;
  local_48 = (*(float *)(this + 0x1b4) - *(float *)(this + 0x1790)) - local_48;
  (**(code **)(**(long **)(this + 0x3d0) + 0xf0))(*(long **)(this + 0x3d0),&local_48);
  plVar5 = *(long **)(this + 6000);
  if ((long)*(long **)(this + 0x1778) - (long)plVar5 >> 3 == 0) {
    local_64 = 0;
    fVar11 = 0.0;
  }
  else {
    local_64 = 0;
    do {
      local_64 = (local_64 + 1) - (uint)(*(char *)(*plVar5 + 0x3d1) == '\0');
      plVar5 = plVar5 + 1;
    } while (plVar5 != *(long **)(this + 0x1778));
    fVar11 = (float)local_64;
  }
  local_5c = 0.0;
  plVar5 = *(long **)(*(long *)(this + 0x3d0) + 0x830);
  fVar11 = fVar11 * *(float *)(this + 0x2d4) * 1.1;
  plVar3 = (long *)plVar5[0x5d];
  *(undefined4 *)((long)plVar5 + 0x1ac) = 0;
  *(undefined4 *)(plVar5 + 0x36) = 0;
  if (plVar3 == (long *)0x0) {
    *(undefined8 *)((long)plVar5 + 0x1a4) = *(undefined8 *)((long)plVar5 + 0x1ac);
  }
  else {
    (**(code **)(*plVar3 + 0xe0))(plVar3,plVar5);
  }
  (**(code **)(*plVar5 + 0xe8))(plVar5);
  plVar5 = *(long **)(*(long *)(this + 0x3d0) + 0x830);
  local_48 = *(float *)(*(long *)(this + 0x3d0) + 0x1b4);
  local_44 = fVar11;
  (**(code **)(*plVar5 + 0xf0))(plVar5,&local_48);
  lVar6 = *(long *)(this + 6000);
  if (*(long *)(this + 0x1778) - lVar6 >> 3 != 0) {
    uVar8 = 0;
    iVar10 = 0;
    do {
      plVar5 = *(long **)(lVar6 + uVar8 * 8);
      if (*(char *)((long)plVar5 + 0x3d1) == '\0') {
        plVar3 = (long *)plVar5[0x5d];
        *(undefined4 *)((long)plVar5 + 0x1ac) = 0x41200000;
        *(undefined4 *)(plVar5 + 0x36) = 0x41200000;
        if (plVar3 == (long *)0x0) {
          *(undefined8 *)((long)plVar5 + 0x1a4) = *(undefined8 *)((long)plVar5 + 0x1ac);
        }
        else {
          (**(code **)(*plVar3 + 0xe0))(plVar3,plVar5);
        }
        lVar6 = *plVar5;
        if (*(code **)(lVar6 + 0xe8) == rglContainer_widget::update_children) {
          puVar7 = (undefined8 *)plVar5[0x76];
          if (puVar7 != (undefined8 *)plVar5[0x77]) {
            while( true ) {
              uVar4 = *puVar7;
              puVar7 = puVar7 + 1;
              (**(code **)(lVar6 + 0xe0))(plVar5,uVar4);
              if ((undefined8 *)plVar5[0x77] == puVar7) break;
              lVar6 = *plVar5;
            }
          }
        }
        else {
          (**(code **)(lVar6 + 0xe8))(plVar5);
        }
      }
      else {
        fVar2 = *(float *)(this + 0x2d4);
        plVar3 = (long *)plVar5[0x5d];
        *(undefined4 *)((long)plVar5 + 0x1ac) = 0;
        *(float *)(plVar5 + 0x36) = (float)((local_64 - iVar10) + -1) * fVar2 * 1.1 + fVar2 * 0.3;
        if (plVar3 == (long *)0x0) {
          *(undefined8 *)((long)plVar5 + 0x1a4) = *(undefined8 *)((long)plVar5 + 0x1ac);
        }
        else {
          (**(code **)(*plVar3 + 0xe0))(plVar3,plVar5);
        }
        lVar6 = *plVar5;
        if (*(code **)(lVar6 + 0xe8) == rglContainer_widget::update_children) {
          puVar7 = (undefined8 *)plVar5[0x76];
          if (puVar7 != (undefined8 *)plVar5[0x77]) {
            while( true ) {
              uVar4 = *puVar7;
              puVar7 = puVar7 + 1;
              (**(code **)(lVar6 + 0xe0))(plVar5,uVar4);
              if ((undefined8 *)plVar5[0x77] == puVar7) break;
              lVar6 = *plVar5;
            }
          }
        }
        else {
          (**(code **)(lVar6 + 0xe8))(plVar5);
        }
        bVar9 = (byte)iVar10;
        iVar10 = iVar10 + 1;
        local_49 = (bool)(bVar9 & 1);
        rglTable_row::set_alternating_style
                  (*(rglTable_row **)(*(long *)(this + 6000) + uVar8 * 8),&local_49);
      }
      lVar6 = *(long *)(this + 6000);
      uVar8 = uVar8 + 1;
    } while (uVar8 < (ulong)(*(long *)(this + 0x1778) - lVar6 >> 3));
  }
  plVar5 = *(long **)(this + 0x3d0);
  plVar3 = (long *)plVar5[0x5d];
  fVar2 = *(float *)(plVar5 + 0x37) - fVar11;
  if (*(float *)(plVar5 + 0x37) - fVar11 <= 0.0) {
    fVar2 = local_5c;
  }
  *(float *)(plVar5 + 0x36) = fVar2 + *(float *)(plVar5 + 0x36);
  if (plVar3 == (long *)0x0) {
    *(undefined8 *)((long)plVar5 + 0x1a4) = *(undefined8 *)((long)plVar5 + 0x1ac);
  }
  else {
    (**(code **)(*plVar3 + 0xe0))(plVar3,plVar5);
  }
  (**(code **)(*plVar5 + 0xe8))(plVar5);
  plVar5 = *(long **)(this + 0x3d0);
  local_44 = fVar11;
  if (*(float *)(plVar5 + 0x37) <= fVar11) {
    local_44 = *(float *)(plVar5 + 0x37);
  }
  local_48 = *(float *)((long)plVar5 + 0x1b4);
  (**(code **)(*plVar5 + 0xf0))(plVar5,&local_48);
  rglScrollable_widget::update_sliders(*(rglScrollable_widget **)(this + 0x3d0));
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

