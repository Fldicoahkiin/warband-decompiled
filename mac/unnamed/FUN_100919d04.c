// FUN_100919d04  macOS 0x100919d04

void FUN_100919d04(long param_1)

{
  int *piVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  undefined8 *local_40;
  int local_34;
  
  puVar4 = operator_new__(0x1308);
  *puVar4 = 0x10;
  uVar3 = DAT_101843d98;
  uVar2 = DAT_101843d90;
  local_40 = puVar4 + 1;
  puVar5 = local_40;
  do {
    *puVar5 = &PTR_FUN_1012c2660;
    puVar5[4] = puVar5 + 6;
    puVar5[5] = 0x80;
    *(undefined1 *)(puVar5 + 6) = 0;
    *(undefined4 *)(puVar5 + 3) = 0;
    *(undefined4 *)(puVar5 + 0x1f) = 1;
    puVar5[0x20] = uVar3;
    *(undefined4 *)(puVar5 + 0x23) = 0;
    puVar5[0x24] = uVar2;
    puVar5 = puVar5 + 0x26;
  } while (puVar5 != puVar4 + 0x261);
  if (*(undefined8 **)(param_1 + 0x28) == *(undefined8 **)(param_1 + 0x30)) {
    FUN_100919e2e(param_1 + 0x20,&local_40);
  }
  else {
    **(undefined8 **)(param_1 + 0x28) = local_40;
    *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 8;
  }
  lVar7 = 0;
  lVar6 = 0;
  do {
    *(undefined4 *)((long)local_40 + lVar7 + 8) = 0;
    local_34 = *(int *)(param_1 + 4) + (int)lVar6;
    *(int *)((long)local_40 + lVar7 + 0xc) = local_34;
    piVar1 = *(int **)(param_1 + 0x10);
    if (piVar1 < *(int **)(param_1 + 0x18)) {
      *piVar1 = local_34;
      *(int **)(param_1 + 0x10) = piVar1 + 1;
    }
    else {
      FUN_100919f56(param_1 + 8,&local_34);
    }
    lVar6 = lVar6 + 1;
    lVar7 = lVar7 + 0x130;
  } while (lVar6 != 0x10);
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 0x10;
  return;
}

