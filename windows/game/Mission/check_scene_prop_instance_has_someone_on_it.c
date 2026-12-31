// Mission::check_scene_prop_instance_has_someone_on_it(int const&)  Windows 0x4ee2c0

undefined4 __thiscall FUN_004ee2c0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = FUN_0040f7b0();
  iVar1 = *(int *)(param_1 + 4);
  if ((int)uVar3 < iVar1) {
    iVar2 = *(int *)(param_1 + 0x20);
    do {
      iVar4 = (uVar3 & 0xf) * 0x6200 + *(int *)(iVar2 + (uVar3 >> 4) * 4);
      if ((*(int *)(iVar4 + 0x30) == 1) &&
         (iVar4 = *(int *)(*(int *)(iVar4 + 0x334) + 0xc), -1 < iVar4)) {
        iVar4 = FUN_004195e0(iVar4);
        if ((iVar4 != 0) && ((*(int *)(iVar4 + 0x10) == 0xc && (*(int *)(iVar4 + 0xc) == *param_2)))
           ) {
          return 1;
        }
      }
      iVar4 = *(int *)(param_1 + 4);
      uVar3 = uVar3 + 1;
      if ((int)uVar3 < iVar4) {
        do {
          if (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + (uVar3 >> 4) * 4) + 4 +
                      (uVar3 & 0xf) * 0x6200) != 0) break;
          uVar3 = uVar3 + 1;
        } while ((int)uVar3 < iVar4);
      }
    } while ((int)uVar3 < iVar1);
  }
  return 0;
}

