// rglStable_vector<Mission_object>::add_free_ids()  macOS 0x100a19b78

void FUN_100a19b78(long param_1)

{
  int *piVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  undefined8 *local_40;
  int local_34;
  
  puVar2 = operator_new__(0x2b88);
  *puVar2 = 0x10;
  local_40 = puVar2 + 1;
  lVar3 = 0;
  do {
    FUN_1009b912a((long)puVar2 + lVar3 + 8);
    lVar3 = lVar3 + 0x2b8;
  } while (lVar3 != 0x2b80);
  if (*(undefined8 **)(param_1 + 0x28) == *(undefined8 **)(param_1 + 0x30)) {
    FUN_100a19cb2(param_1 + 0x20,&local_40);
  }
  else {
    **(undefined8 **)(param_1 + 0x28) = local_40;
    *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 8;
  }
  lVar4 = 0;
  lVar3 = 0;
  do {
    *(undefined4 *)((long)local_40 + lVar4 + 8) = 0;
    local_34 = *(int *)(param_1 + 4) + (int)lVar3;
    *(int *)((long)local_40 + lVar4 + 0xc) = local_34;
    piVar1 = *(int **)(param_1 + 0x10);
    if (piVar1 < *(int **)(param_1 + 0x18)) {
      *piVar1 = local_34;
      *(int **)(param_1 + 0x10) = piVar1 + 1;
    }
    else {
      FUN_100919f56(param_1 + 8,&local_34);
    }
    lVar3 = lVar3 + 1;
    lVar4 = lVar4 + 0x2b8;
  } while (lVar3 != 0x10);
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 0x10;
  return;
}

