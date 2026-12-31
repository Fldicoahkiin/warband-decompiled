// Mission::get_instance_of_scene_spawned_item(int, int)  Windows 0x549a20

uint __thiscall FUN_00549a20(int param_1,int param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = (int *)(param_1 + 0xc75c);
  iVar4 = 0;
  uVar2 = FUN_00475010(piVar1);
  if ((int)uVar2 < *piVar1) {
    do {
      iVar3 = (uVar2 & 0xf) * 0x298 + *(int *)(*(int *)(param_1 + 0xc778) + (uVar2 >> 4) * 4);
      if ((*(int *)(iVar3 + 0x1ac) == 6) && (*(int *)(iVar3 + 0x1b0) == param_2)) {
        if (iVar4 == param_3) {
          return uVar2;
        }
        iVar4 = iVar4 + 1;
      }
      iVar3 = *piVar1;
      uVar2 = uVar2 + 1;
      if (iVar3 <= (int)uVar2) {
        return 0xffffffff;
      }
      do {
        if (*(int *)(*(int *)(*(int *)(param_1 + 0xc778) + (uVar2 >> 4) * 4) + 4 +
                    (uVar2 & 0xf) * 0x298) != 0) break;
        uVar2 = uVar2 + 1;
      } while ((int)uVar2 < iVar3);
    } while ((int)uVar2 < iVar3);
  }
  return 0xffffffff;
}

