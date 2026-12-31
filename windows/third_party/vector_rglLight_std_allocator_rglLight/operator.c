// std::vector<rglLight*, std::allocator<rglLight*>>::operator=(std::vector<rglLight*, std::allocator<rglLight*>> const&)  Windows 0x438bf0

int __thiscall FUN_00438bf0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  
  if (param_1 != param_2) {
    iVar2 = *(int *)(param_2 + 4);
    uVar5 = *(int *)(param_2 + 8) - iVar2 >> 2;
    if (uVar5 == 0) {
      FUN_005933e0();
      return param_1;
    }
    iVar3 = *(int *)(param_1 + 4);
    uVar7 = *(int *)(param_1 + 8) - iVar3 >> 2;
    if (uVar5 <= uVar7) {
      FUN_0041af50(iVar2,*(int *)(param_2 + 8),iVar3);
      *(int *)(param_1 + 8) =
           *(int *)(param_1 + 4) + (*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2) * 4;
      return param_1;
    }
    if (iVar3 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = *(int *)(param_1 + 0xc) - iVar3 >> 2;
    }
    if (uVar5 <= uVar8) {
      iVar1 = iVar2 + uVar7 * 4;
      FUN_0041af50(iVar2,iVar1,iVar3);
      uVar6 = FUN_0058fdb0(iVar1,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_1 + 8));
      *(undefined4 *)(param_1 + 8) = uVar6;
      return param_1;
    }
    if (iVar3 != 0) {
      FUN_00624159(iVar3);
    }
    cVar4 = FUN_0042a950(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2);
    if (cVar4 != '\0') {
      uVar6 = FUN_0058fdb0(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                           *(undefined4 *)(param_1 + 4));
      *(undefined4 *)(param_1 + 8) = uVar6;
    }
  }
  return param_1;
}

