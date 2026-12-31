// FUN_0041b850  Windows 0x41b850

int __thiscall FUN_0041b850(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  iVar1 = param_2;
  if (param_1 != param_2) {
    iVar7 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4);
    iVar2 = iVar7 >> 0x1f;
    iVar7 = iVar7 / 0x14 + iVar2;
    uVar8 = iVar7 - iVar2;
    if (iVar7 == iVar2) {
      iVar1 = *(int *)(param_1 + 8);
      if (*(int *)(param_1 + 4) != iVar1) {
        param_2 = (uint)param_2._1_3_ << 8;
        uVar5 = FUN_004a1ff0(iVar1,iVar1,*(int *)(param_1 + 4),param_2,param_2,param_2);
        *(undefined4 *)(param_1 + 8) = uVar5;
        return param_1;
      }
    }
    else {
      iVar2 = *(int *)(param_1 + 4);
      uVar3 = (*(int *)(param_1 + 8) - iVar2) / 0x14;
      if (uVar8 <= uVar3) {
        param_2 = (uint)param_2._1_3_ << 8;
        FUN_004a1ff0(*(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8),iVar2,param_2,param_2,
                     param_2);
        *(int *)(param_1 + 8) =
             *(int *)(param_1 + 4) + ((*(int *)(iVar1 + 8) - *(int *)(iVar1 + 4)) / 0x14) * 0x14;
        return param_1;
      }
      if (iVar2 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = (*(int *)(param_1 + 0xc) - iVar2) / 0x14;
      }
      if (uVar8 <= uVar6) {
        iVar1 = *(int *)(param_2 + 4) + uVar3 * 0x14;
        FUN_00406680(*(int *)(param_2 + 4),iVar1,iVar2);
        uVar5 = FUN_0041b200(iVar1,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_1 + 8));
        *(undefined4 *)(param_1 + 8) = uVar5;
        return param_1;
      }
      if (iVar2 != 0) {
        FUN_00624159(iVar2);
      }
      cVar4 = FUN_004104c0((*(int *)(param_2 + 8) - *(int *)(param_2 + 4)) / 0x14);
      if (cVar4 != '\0') {
        uVar5 = FUN_0041b200(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                             *(undefined4 *)(param_1 + 4));
        *(undefined4 *)(param_1 + 8) = uVar5;
      }
    }
  }
  return param_1;
}

