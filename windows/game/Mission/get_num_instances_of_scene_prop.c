// Mission::get_num_instances_of_scene_prop(int)  Windows 0x549780

int __thiscall FUN_00549780(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int local_4;
  
  local_4 = 0;
  uVar3 = FUN_00475010();
  if (*(int *)(param_1 + 0xc75c) <= (int)uVar3) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0xc75c);
  do {
    iVar4 = (uVar3 & 0xf) * 0x298 + *(int *)(*(int *)(param_1 + 0xc778) + (uVar3 >> 4) * 4);
    iVar2 = *(int *)(iVar4 + 0x1ac);
    if (((iVar2 == 0) || (iVar2 == 10)) && (*(int *)(iVar4 + 0x1b0) == param_2)) {
      local_4 = local_4 + 1;
    }
    uVar3 = uVar3 + 1;
    if (iVar1 <= (int)uVar3) {
      return local_4;
    }
    do {
      if (*(int *)(*(int *)(*(int *)(param_1 + 0xc778) + (uVar3 >> 4) * 4) + 4 +
                  (uVar3 & 0xf) * 0x298) != 0) break;
      uVar3 = uVar3 + 1;
    } while ((int)uVar3 < iVar1);
    if (iVar1 <= (int)uVar3) {
      return local_4;
    }
  } while( true );
}

