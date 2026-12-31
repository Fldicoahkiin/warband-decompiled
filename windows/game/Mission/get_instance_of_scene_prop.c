// Mission::get_instance_of_scene_prop(int, int)  Windows 0x549970

uint __thiscall FUN_00549970(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int local_4;
  
  local_4 = 0;
  uVar2 = FUN_00475010();
  if ((int)uVar2 < *(int *)(param_1 + 0xc75c)) {
    do {
      iVar3 = (uVar2 & 0xf) * 0x298 + *(int *)(*(int *)(param_1 + 0xc778) + (uVar2 >> 4) * 4);
      iVar1 = *(int *)(iVar3 + 0x1ac);
      if (((iVar1 == 0) || (iVar1 == 10)) && (*(int *)(iVar3 + 0x1b0) == param_2)) {
        if (local_4 == param_3) {
          return uVar2;
        }
        local_4 = local_4 + 1;
      }
      iVar1 = *(int *)(param_1 + 0xc75c);
      uVar2 = uVar2 + 1;
      if (iVar1 <= (int)uVar2) {
        return 0xffffffff;
      }
      do {
        if (*(int *)(*(int *)(*(int *)(param_1 + 0xc778) + (uVar2 >> 4) * 4) + 4 +
                    (uVar2 & 0xf) * 0x298) != 0) break;
        uVar2 = uVar2 + 1;
      } while ((int)uVar2 < iVar1);
    } while ((int)uVar2 < iVar1);
  }
  return 0xffffffff;
}

