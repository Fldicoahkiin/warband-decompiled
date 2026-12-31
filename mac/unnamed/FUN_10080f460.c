// FUN_10080f460  macOS 0x10080f460

ulong * FUN_10080f460(ulong *param_1,ulong *param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  int local_14;
  
  local_14 = (int)param_2[1];
  if ((int)(*(uint *)((long)param_1 + 0xc) & 0x3fffffff) < local_14) {
    if (-1 < (int)*(uint *)((long)param_1 + 0xc)) {
      (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,*param_1);
      local_14 = (int)param_2[1];
    }
    uVar6 = (**(code **)(DAT_103b87f50 + 0x20))(&DAT_103b87f50,&local_14);
    *param_1 = uVar6;
    *(int *)((long)param_1 + 0xc) = local_14;
    local_14 = (int)param_2[1];
  }
  else {
    uVar6 = *param_1;
  }
  *(int *)(param_1 + 1) = local_14;
  if (0 < local_14) {
    uVar2 = *param_2;
    uVar9 = (ulong)(local_14 - 1);
    uVar11 = uVar9 + 1 & 0x1ffffffe0;
    uVar10 = 0;
    if ((uVar11 != 0) && ((uVar2 + uVar9 < uVar6 || (uVar10 = 0, uVar9 + uVar6 < uVar2)))) {
      uVar10 = 0;
      do {
        uVar3 = ((undefined8 *)(uVar2 + uVar10))[1];
        puVar1 = (undefined8 *)(uVar2 + 0x10 + uVar10);
        uVar4 = *puVar1;
        uVar5 = puVar1[1];
        *(undefined8 *)(uVar6 + uVar10) = *(undefined8 *)(uVar2 + uVar10);
        ((undefined8 *)(uVar6 + uVar10))[1] = uVar3;
        puVar1 = (undefined8 *)(uVar6 + 0x10 + uVar10);
        *puVar1 = uVar4;
        puVar1[1] = uVar5;
        uVar10 = uVar10 + 0x20;
      } while (uVar11 != uVar10);
      uVar10 = uVar11;
    }
    if (uVar9 + 1 != uVar10) {
      local_14 = local_14 - (int)uVar10;
      puVar7 = (undefined1 *)(uVar6 + uVar10);
      puVar8 = (undefined1 *)(uVar2 + uVar10);
      do {
        *puVar7 = *puVar8;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
        local_14 = local_14 + -1;
      } while (local_14 != 0);
    }
  }
  return param_1;
}

