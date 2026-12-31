// hkpListShape::calcSizeForSpu(hkpShape::CalcSizeForSpuInput const&, int) const  Windows 0x66d640

undefined4 __thiscall FUN_0066d640(int param_1,char *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if (((*param_2 != '\0') && (0xfc < *(int *)(param_1 + 0x1c))) ||
     (0xffe < *(int *)(param_1 + 0x1c))) {
    return 0xffffffff;
  }
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x1c)) {
    iVar4 = 0;
    do {
      puVar1 = (undefined4 *)(*(int *)(param_1 + 0x18) + iVar4);
      uVar2 = (**(code **)(*(int *)*puVar1 + 0x18))(param_2,0x100);
      puVar1[2] = uVar2;
      *(undefined4 *)(*(int *)(param_1 + 0x18) + 0xc + iVar4) = *(undefined4 *)(param_1 + 0x1c);
      if (*(int *)(*(int *)(param_1 + 0x18) + 8 + iVar4) == -1) {
        return 0xffffffff;
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0x10;
    } while (iVar3 < *(int *)(param_1 + 0x1c));
  }
  return 0x70;
}

