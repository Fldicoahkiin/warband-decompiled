// FUN_0107d5f0  Linux 0x107d5f0

void FUN_0107d5f0(float param_1,long param_2,Item *param_3)

{
  int iVar1;
  
  iVar1 = Item::accuracy(param_3);
  if (iVar1 < 0x46) {
    if (40.0 < param_1) goto LAB_0107d635;
LAB_0107d61a:
    if (55.0 < param_1) goto LAB_0107d635;
LAB_0107d623:
    if (70.0 < param_1) goto LAB_0107d635;
  }
  else {
    if (iVar1 < 0x4b) goto LAB_0107d61a;
    if (iVar1 < 0x50) goto LAB_0107d623;
    if (0x59 < iVar1) {
      return;
    }
  }
  if (param_1 <= 82.0) {
    return;
  }
LAB_0107d635:
  *(undefined4 *)(param_2 + 0x8bd0) = 7;
  return;
}

