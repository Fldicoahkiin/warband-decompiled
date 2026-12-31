// Mission::get_instance_of_scene_spawned_item(int, int)  Windows 0x549a20

uint __thiscall FUN_00549a20(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  uVar1 = FUN_00475010();
  if ((int)uVar1 < *(int *)(param_1 + 0xc75c)) {
    do {
      iVar2 = (uVar1 & 0xf) * 0x298 + *(int *)(*(int *)(param_1 + 0xc778) + (uVar1 >> 4) * 4);
      if ((*(int *)(iVar2 + 0x1ac) == 6) && (*(int *)(iVar2 + 0x1b0) == param_2)) {
        if (iVar3 == param_3) {
          return uVar1;
        }
        iVar3 = iVar3 + 1;
      }
      iVar2 = *(int *)(param_1 + 0xc75c);
      uVar1 = uVar1 + 1;
      if (iVar2 <= (int)uVar1) {
        return 0xffffffff;
      }
      do {
        if (*(int *)(*(int *)(*(int *)(param_1 + 0xc778) + (uVar1 >> 4) * 4) + 4 +
                    (uVar1 & 0xf) * 0x298) != 0) break;
        uVar1 = uVar1 + 1;
      } while ((int)uVar1 < iVar2);
    } while ((int)uVar1 < iVar2);
  }
  return 0xffffffff;
}

