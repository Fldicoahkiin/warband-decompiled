// rglStable_vector<Fading_out_entity>::add_new()  macOS 0x100a3a608

void FUN_100a3a608(long param_1)

{
  int *piVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *local_40;
  int local_34;
  
  puVar3 = operator_new__(0x388);
  *puVar3 = 0x10;
  uVar2 = DAT_101843da0;
  local_40 = puVar3 + 1;
  puVar5 = local_40;
  do {
    *puVar5 = &PTR_FUN_1012c46b8;
    *(undefined4 *)(puVar5 + 4) = 2;
    puVar5[5] = uVar2;
    *(undefined2 *)((long)puVar5 + 0x34) = 0x101;
    *(undefined4 *)(puVar5 + 6) = 0x40400000;
    puVar5 = puVar5 + 7;
  } while (puVar5 != puVar3 + 0x71);
  if (*(undefined8 **)(param_1 + 0x28) == *(undefined8 **)(param_1 + 0x30)) {
    FUN_100a3a706(param_1 + 0x20,&local_40);
  }
  else {
    **(undefined8 **)(param_1 + 0x28) = local_40;
    *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 8;
  }
  lVar6 = 0;
  lVar4 = 0;
  do {
    *(undefined4 *)((long)local_40 + lVar6 + 8) = 0;
    local_34 = *(int *)(param_1 + 4) + (int)lVar4;
    *(int *)((long)local_40 + lVar6 + 0xc) = local_34;
    piVar1 = *(int **)(param_1 + 0x10);
    if (piVar1 < *(int **)(param_1 + 0x18)) {
      *piVar1 = local_34;
      *(int **)(param_1 + 0x10) = piVar1 + 1;
    }
    else {
      FUN_100919f56(param_1 + 8,&local_34);
    }
    lVar4 = lVar4 + 1;
    lVar6 = lVar6 + 0x38;
  } while (lVar4 != 0x10);
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 0x10;
  return;
}

