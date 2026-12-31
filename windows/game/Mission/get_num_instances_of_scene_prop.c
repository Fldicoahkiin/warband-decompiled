// Mission::get_num_instances_of_scene_prop(int)  Windows 0x549780

int __thiscall FUN_00549780(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int local_4;
  
  piVar1 = (int *)(param_1 + 0xc75c);
  local_4 = 0;
  uVar4 = FUN_00475010(piVar1);
  if (*piVar1 <= (int)uVar4) {
    return 0;
  }
  iVar2 = *piVar1;
  do {
    iVar5 = (uVar4 & 0xf) * 0x298 + *(int *)(*(int *)(param_1 + 0xc778) + (uVar4 >> 4) * 4);
    iVar3 = *(int *)(iVar5 + 0x1ac);
    if (((iVar3 == 0) || (iVar3 == 10)) && (*(int *)(iVar5 + 0x1b0) == param_2)) {
      local_4 = local_4 + 1;
    }
    uVar4 = uVar4 + 1;
    if (iVar2 <= (int)uVar4) {
      return local_4;
    }
    do {
      if (*(int *)(*(int *)(*(int *)(param_1 + 0xc778) + (uVar4 >> 4) * 4) + 4 +
                  (uVar4 & 0xf) * 0x298) != 0) break;
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < iVar2);
    if (iVar2 <= (int)uVar4) {
      return local_4;
    }
  } while( true );
}

