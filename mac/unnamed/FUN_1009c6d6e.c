// FUN_1009c6d6e  macOS 0x1009c6d6e

void FUN_1009c6d6e(long param_1)

{
  int *piVar1;
  undefined8 *puVar2;
  long lVar3;
  int iVar4;
  undefined8 *local_40;
  int local_34;
  
  puVar2 = operator_new__(0x5e108);
  *puVar2 = 0x10;
  local_40 = puVar2 + 1;
  lVar3 = 8;
  do {
    FUN_1009121d2((long)puVar2 + lVar3);
    lVar3 = lVar3 + 0x5e10;
  } while (lVar3 != 0x5e108);
  if (*(undefined8 **)(param_1 + 0x138e0) == *(undefined8 **)(param_1 + 0x138e8)) {
    FUN_1009c6ea2(param_1 + 0x138d8,&local_40);
  }
  else {
    **(undefined8 **)(param_1 + 0x138e0) = local_40;
    *(long *)(param_1 + 0x138e0) = *(long *)(param_1 + 0x138e0) + 8;
  }
  iVar4 = 0;
  lVar3 = 8;
  do {
    *(undefined4 *)((long)local_40 + lVar3) = 0;
    local_34 = *(int *)(param_1 + 0x138bc) + iVar4;
    piVar1 = *(int **)(param_1 + 0x138c8);
    if (piVar1 < *(int **)(param_1 + 0x138d0)) {
      *piVar1 = local_34;
      *(int **)(param_1 + 0x138c8) = piVar1 + 1;
    }
    else {
      FUN_100919f56(param_1 + 0x138c0,&local_34);
    }
    lVar3 = lVar3 + 0x5e10;
    iVar4 = iVar4 + 1;
  } while (lVar3 != 0x5e108);
  *(int *)(param_1 + 0x138bc) = *(int *)(param_1 + 0x138bc) + 0x10;
  return;
}

