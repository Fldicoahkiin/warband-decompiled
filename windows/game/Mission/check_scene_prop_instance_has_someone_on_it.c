// Mission::check_scene_prop_instance_has_someone_on_it(int const&)  Windows 0x4ee2c0

undefined4 __thiscall FUN_004ee2c0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  piVar1 = (int *)(param_1 + 4);
  uVar4 = FUN_0040f7b0(piVar1);
  iVar2 = *piVar1;
  if ((int)uVar4 < iVar2) {
    iVar3 = *(int *)(param_1 + 0x20);
    do {
      iVar5 = (uVar4 & 0xf) * 0x6200 + *(int *)(iVar3 + (uVar4 >> 4) * 4);
      if ((*(int *)(iVar5 + 0x30) == 1) &&
         (iVar5 = *(int *)(*(int *)(iVar5 + 0x334) + 0xc), -1 < iVar5)) {
        iVar5 = FUN_004195e0(iVar5);
        if ((iVar5 != 0) && ((*(int *)(iVar5 + 0x10) == 0xc && (*(int *)(iVar5 + 0xc) == *param_2)))
           ) {
          return 1;
        }
      }
      uVar4 = uVar4 + 1;
      if ((int)uVar4 < *piVar1) {
        do {
          if (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + (uVar4 >> 4) * 4) + 4 +
                      (uVar4 & 0xf) * 0x6200) != 0) break;
          uVar4 = uVar4 + 1;
        } while ((int)uVar4 < *piVar1);
      }
    } while ((int)uVar4 < iVar2);
  }
  return 0;
}

