// rglResource_manager::get_reference_meta_mesh(rglString const&)  Windows 0x444710

int __thiscall FUN_00444710(int param_1,undefined4 *param_2)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int local_4;
  
  piVar5 = *(int **)(param_1 + 0x20);
  bVar2 = false;
  local_4 = 0;
  while (piVar5 != *(int **)(param_1 + 0x24)) {
    cVar3 = FUN_00453140(param_2);
    if (cVar3 != '\0') {
      local_4 = *piVar5;
      bVar2 = true;
    }
    piVar5 = piVar5 + 1;
    if (bVar2) {
      return local_4;
    }
  }
  if (bVar2) {
    return local_4;
  }
  iVar4 = FUN_00442d20(param_2,1);
  local_4 = iVar4;
  FUN_00452fb0((void *)(iVar4 + 0xe4),param_2);
  iVar1 = *(int *)(param_1 + 0x20);
  if (iVar1 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(int *)(param_1 + 0x28) - iVar1 >> 2;
  }
  piVar5 = *(int **)(param_1 + 0x24);
  if ((uint)((int)piVar5 - iVar1 >> 2) < uVar6) {
    *piVar5 = iVar4;
    *(int **)(param_1 + 0x24) = piVar5 + 1;
    return iVar4;
  }
  FUN_00438900(piVar5,1,&local_4);
  return iVar4;
}

