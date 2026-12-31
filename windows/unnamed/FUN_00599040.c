// FUN_00599040  Windows 0x599040

int __thiscall FUN_00599040(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  if (param_1 != param_2) {
    iVar6 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4);
    iVar1 = iVar6 >> 0x1f;
    iVar6 = iVar6 / 0x204 + iVar1;
    uVar7 = iVar6 - iVar1;
    if (iVar6 == iVar1) {
      iVar1 = *(int *)(param_1 + 8);
      if (*(int *)(param_1 + 4) != iVar1) {
        uVar4 = FUN_00585700(iVar1,iVar1,*(int *)(param_1 + 4));
        *(undefined4 *)(param_1 + 8) = uVar4;
        return param_1;
      }
    }
    else {
      iVar1 = *(int *)(param_1 + 4);
      uVar2 = (*(int *)(param_1 + 8) - iVar1) / 0x204;
      if (uVar7 <= uVar2) {
        FUN_00585700(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),iVar1);
        *(int *)(param_1 + 8) =
             ((*(int *)(param_2 + 8) - *(int *)(param_2 + 4)) / 0x204) * 0x204 +
             *(int *)(param_1 + 4);
        return param_1;
      }
      if (iVar1 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = (*(int *)(param_1 + 0xc) - iVar1) / 0x204;
      }
      if (uVar7 <= uVar5) {
        iVar6 = uVar2 * 0x204 + *(int *)(param_2 + 4);
        FUN_00585700(*(int *)(param_2 + 4),iVar6,iVar1);
        uVar4 = FUN_00593420(iVar6,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_1 + 8));
        *(undefined4 *)(param_1 + 8) = uVar4;
        return param_1;
      }
      if (iVar1 != 0) {
        FUN_00624159(iVar1);
      }
      cVar3 = FUN_005985d0((*(int *)(param_2 + 8) - *(int *)(param_2 + 4)) / 0x204);
      if (cVar3 != '\0') {
        uVar4 = FUN_00593420(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                             *(undefined4 *)(param_1 + 4));
        *(undefined4 *)(param_1 + 8) = uVar4;
      }
    }
  }
  return param_1;
}

