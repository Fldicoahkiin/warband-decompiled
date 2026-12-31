// FUN_00674bd0  Windows 0x674bd0

void __thiscall FUN_00674bd0(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  
  iVar6 = *(int *)(param_1 + 0x4c);
  if ((int)(param_2[2] & 0x3fffffffU) < iVar6) {
    iVar4 = (param_2[2] & 0x3fffffffU) * 2;
    if (iVar4 <= iVar6) {
      iVar4 = iVar6;
    }
    FUN_00645390(param_2,iVar4,0x10);
  }
  param_2[1] = iVar6;
  uVar7 = 0;
  if (0 < *(int *)(param_1 + 0x4c)) {
    iVar6 = 0;
    do {
      iVar4 = (uVar7 & 3) + ((int)(uVar7 + ((int)uVar7 >> 0x1f & 3U)) >> 2) * 0xc;
      iVar3 = *(int *)(param_1 + 0x40);
      puVar5 = (undefined4 *)(*param_2 + iVar6);
      uVar1 = *(undefined4 *)(iVar3 + 0x10 + iVar4 * 4);
      uVar7 = uVar7 + 1;
      iVar6 = iVar6 + 0x10;
      uVar2 = *(undefined4 *)(iVar3 + 0x20 + iVar4 * 4);
      *puVar5 = *(undefined4 *)(iVar3 + iVar4 * 4);
      puVar5[1] = uVar1;
      puVar5[2] = uVar2;
      puVar5[3] = 0;
    } while ((int)uVar7 < *(int *)(param_1 + 0x4c));
  }
  return;
}

