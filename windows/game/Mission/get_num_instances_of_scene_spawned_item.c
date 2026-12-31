// Mission::get_num_instances_of_scene_spawned_item(int)  Windows 0x549830

int __thiscall FUN_00549830(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int local_4;
  
  local_4 = 0;
  uVar2 = FUN_00475010();
  if (*(int *)(param_1 + 0xc75c) <= (int)uVar2) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0xc75c);
  do {
    iVar3 = (uVar2 & 0xf) * 0x298 + *(int *)(*(int *)(param_1 + 0xc778) + (uVar2 >> 4) * 4);
    if ((*(int *)(iVar3 + 0x1ac) == 6) && (*(int *)(iVar3 + 0x1b0) == param_2)) {
      local_4 = local_4 + 1;
    }
    uVar2 = uVar2 + 1;
    if (iVar1 <= (int)uVar2) {
      return local_4;
    }
    do {
      if (*(int *)(*(int *)(*(int *)(param_1 + 0xc778) + (uVar2 >> 4) * 4) + 4 +
                  (uVar2 & 0xf) * 0x298) != 0) break;
      uVar2 = uVar2 + 1;
    } while ((int)uVar2 < iVar1);
    if (iVar1 <= (int)uVar2) {
      return local_4;
    }
  } while( true );
}

