// rglTable_widget::update_table()  macOS 0x100a1f976

void FUN_100a1f976(long param_1)

{
  float fVar1;
  long *plVar2;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float local_40;
  float local_3c;
  float local_34;
  
  plVar2 = *(long **)(param_1 + 0x3d0);
  uVar4 = CONCAT44(*(undefined4 *)(param_1 + 0x1794),*(undefined4 *)(param_1 + 0x1794));
  *(undefined8 *)((long)plVar2 + 0x1ac) = uVar4;
  plVar3 = (long *)plVar2[0x5d];
  if (plVar3 == (long *)0x0) {
    *(undefined8 *)((long)plVar2 + 0x1a4) = uVar4;
  }
  else {
    (**(code **)(*plVar3 + 0xe0))(plVar3,plVar2);
  }
  (**(code **)(*plVar2 + 0xe8))(plVar2);
  local_3c = *(float *)(param_1 + 0x1794) + *(float *)(param_1 + 0x1794);
  local_40 = (*(float *)(param_1 + 0x1b4) - *(float *)(param_1 + 0x1790)) - local_3c;
  local_3c = (*(float *)(param_1 + 0x2d4) * -1.7 + *(float *)(param_1 + 0x1b8)) - local_3c;
  (**(code **)(**(long **)(param_1 + 0x3d0) + 0xf0))();
  iVar7 = 0;
  lVar5 = *(long *)(param_1 + 0x1778) - *(long *)(param_1 + 6000);
  if (lVar5 != 0) {
    uVar6 = 0;
    iVar7 = 0;
    do {
      iVar7 = iVar7 + (uint)*(byte *)(*(long *)(*(long *)(param_1 + 6000) + uVar6 * 8) + 0x3d1);
      uVar6 = uVar6 + 1;
    } while (uVar6 < (ulong)(lVar5 >> 3));
  }
  local_34 = (float)iVar7 * *(float *)(param_1 + 0x2d4) * 1.1;
  plVar2 = *(long **)(*(long *)(param_1 + 0x3d0) + 0x830);
  *(undefined8 *)((long)plVar2 + 0x1ac) = 0;
  plVar3 = (long *)plVar2[0x5d];
  if (plVar3 == (long *)0x0) {
    *(undefined8 *)((long)plVar2 + 0x1a4) = 0;
  }
  else {
    (**(code **)(*plVar3 + 0xe0))(plVar3,plVar2);
  }
  (**(code **)(*plVar2 + 0xe8))(plVar2);
  local_40 = *(float *)(*(long *)(param_1 + 0x3d0) + 0x1b4);
  local_3c = local_34;
  (**(code **)(**(long **)(*(long *)(param_1 + 0x3d0) + 0x830) + 0xf0))();
  lVar5 = *(long *)(param_1 + 6000);
  if (*(long *)(param_1 + 0x1778) != lVar5) {
    uVar6 = 0;
    iVar8 = 0;
    do {
      plVar2 = *(long **)(lVar5 + uVar6 * 8);
      if (*(char *)((long)plVar2 + 0x3d1) == '\0') {
        *(undefined8 *)((long)plVar2 + 0x1ac) = 0x4120000041200000;
        plVar3 = (long *)plVar2[0x5d];
        if (plVar3 == (long *)0x0) {
          *(undefined8 *)((long)plVar2 + 0x1a4) = 0x4120000041200000;
        }
        else {
          (**(code **)(*plVar3 + 0xe0))(plVar3,plVar2);
        }
        (**(code **)(*plVar2 + 0xe8))(plVar2);
      }
      else {
        lVar5 = (ulong)(uint)(*(float *)(param_1 + 0x2d4) * 0.3 +
                             (float)((iVar7 + -1) - iVar8) * *(float *)(param_1 + 0x2d4) * 1.1) <<
                0x20;
        *(long *)((long)plVar2 + 0x1ac) = lVar5;
        plVar3 = (long *)plVar2[0x5d];
        if (plVar3 == (long *)0x0) {
          *(long *)((long)plVar2 + 0x1a4) = lVar5;
        }
        else {
          (**(code **)(*plVar3 + 0xe0))(plVar3,plVar2);
        }
        (**(code **)(*plVar2 + 0xe8))(plVar2);
        local_40 = (float)CONCAT31(local_40._1_3_,iVar8 % 2 == 1);
        FUN_100a1eb98(*(undefined8 *)(*(long *)(param_1 + 6000) + uVar6 * 8),&local_40);
        iVar8 = iVar8 + 1;
      }
      uVar6 = uVar6 + 1;
      lVar5 = *(long *)(param_1 + 6000);
    } while (uVar6 < (ulong)(*(long *)(param_1 + 0x1778) - lVar5 >> 3));
  }
  plVar2 = *(long **)(param_1 + 0x3d0);
  fVar9 = *(float *)(plVar2 + 0x37) - local_34;
  if (fVar9 <= 0.0) {
    fVar9 = 0.0;
  }
  fVar1 = *(float *)(plVar2 + 0x36);
  *(float *)(plVar2 + 0x36) = fVar9 + fVar1;
  plVar3 = (long *)plVar2[0x5d];
  if (plVar3 == (long *)0x0) {
    *(undefined4 *)((long)plVar2 + 0x1a4) = *(undefined4 *)((long)plVar2 + 0x1ac);
    *(float *)(plVar2 + 0x35) = fVar9 + fVar1;
  }
  else {
    (**(code **)(*plVar3 + 0xe0))(plVar3,plVar2);
  }
  (**(code **)(*plVar2 + 0xe8))(plVar2);
  plVar2 = *(long **)(param_1 + 0x3d0);
  local_3c = local_34;
  if (*(float *)(plVar2 + 0x37) <= local_34) {
    local_3c = *(float *)(plVar2 + 0x37);
  }
  local_40 = *(float *)((long)plVar2 + 0x1b4);
  (**(code **)(*plVar2 + 0xf0))();
  FUN_10093563c(*(undefined8 *)(param_1 + 0x3d0));
  return;
}

