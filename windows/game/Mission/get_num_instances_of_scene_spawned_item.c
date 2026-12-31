// Mission::get_num_instances_of_scene_spawned_item(int)  Windows 0x549830

int __thiscall FUN_00549830(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int local_4;
  
  piVar1 = (int *)(param_1 + 0xc75c);
  local_4 = 0;
  uVar3 = FUN_00475010(piVar1);
  if (*piVar1 <= (int)uVar3) {
    return 0;
  }
  iVar2 = *piVar1;
  do {
    iVar4 = (uVar3 & 0xf) * 0x298 + *(int *)(*(int *)(param_1 + 0xc778) + (uVar3 >> 4) * 4);
    if ((*(int *)(iVar4 + 0x1ac) == 6) && (*(int *)(iVar4 + 0x1b0) == param_2)) {
      local_4 = local_4 + 1;
    }
    uVar3 = uVar3 + 1;
    if (iVar2 <= (int)uVar3) {
      return local_4;
    }
    do {
      if (*(int *)(*(int *)(*(int *)(param_1 + 0xc778) + (uVar3 >> 4) * 4) + 4 +
                  (uVar3 & 0xf) * 0x298) != 0) break;
      uVar3 = uVar3 + 1;
    } while ((int)uVar3 < iVar2);
    if (iVar2 <= (int)uVar3) {
      return local_4;
    }
  } while( true );
}

