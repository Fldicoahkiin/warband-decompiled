// FUN_00415c50  Windows 0x415c50

int __thiscall FUN_00415c50(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  
  if (param_1 != param_2) {
    iVar6 = *(int *)(param_1 + 8);
    iVar1 = *(int *)(param_2 + 4);
    uVar7 = *(int *)(param_2 + 8) - iVar1 >> 4;
    if (uVar7 == 0) {
      if (*(int *)(param_1 + 4) != iVar6) {
        uVar4 = FUN_00415390(iVar6,iVar6,*(int *)(param_1 + 4));
        *(undefined4 *)(param_1 + 8) = uVar4;
        return param_1;
      }
    }
    else {
      iVar2 = *(int *)(param_1 + 4);
      uVar5 = iVar6 - iVar2 >> 4;
      if (uVar7 <= uVar5) {
        FUN_00415390(iVar1,*(int *)(param_2 + 8),iVar2);
        *(int *)(param_1 + 8) =
             (*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 4) * 0x10 + *(int *)(param_1 + 4);
        return param_1;
      }
      if (iVar2 == 0) {
        uVar8 = 0;
      }
      else {
        uVar8 = *(int *)(param_1 + 0xc) - iVar2 >> 4;
      }
      if (uVar7 <= uVar8) {
        iVar6 = uVar5 * 0x10 + iVar1;
        FUN_00415390(iVar1,iVar6,iVar2);
        uVar4 = FUN_004156e0(iVar6,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_1 + 8));
        *(undefined4 *)(param_1 + 8) = uVar4;
        return param_1;
      }
      if (iVar2 != 0) {
        FUN_00624159(iVar2);
      }
      cVar3 = FUN_00414560(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 4);
      if (cVar3 != '\0') {
        uVar4 = FUN_004156e0(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                             *(undefined4 *)(param_1 + 4));
        *(undefined4 *)(param_1 + 8) = uVar4;
      }
    }
  }
  return param_1;
}

