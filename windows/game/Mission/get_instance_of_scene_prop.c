// Mission::get_instance_of_scene_prop(int, int)  Windows 0x549970

uint __thiscall FUN_00549970(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int local_4;
  
  piVar1 = (int *)(param_1 + 0xc75c);
  local_4 = 0;
  uVar3 = FUN_00475010(piVar1);
  if ((int)uVar3 < *piVar1) {
    do {
      iVar4 = (uVar3 & 0xf) * 0x298 + *(int *)(*(int *)(param_1 + 0xc778) + (uVar3 >> 4) * 4);
      iVar2 = *(int *)(iVar4 + 0x1ac);
      if (((iVar2 == 0) || (iVar2 == 10)) && (*(int *)(iVar4 + 0x1b0) == param_2)) {
        if (local_4 == param_3) {
          return uVar3;
        }
        local_4 = local_4 + 1;
      }
      iVar2 = *piVar1;
      uVar3 = uVar3 + 1;
      if (iVar2 <= (int)uVar3) {
        return 0xffffffff;
      }
      do {
        if (*(int *)(*(int *)(*(int *)(param_1 + 0xc778) + (uVar3 >> 4) * 4) + 4 +
                    (uVar3 & 0xf) * 0x298) != 0) break;
        uVar3 = uVar3 + 1;
      } while ((int)uVar3 < iVar2);
    } while ((int)uVar3 < iVar2);
  }
  return 0xffffffff;
}

