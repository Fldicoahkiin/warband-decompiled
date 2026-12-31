// FUN_0053f5a0  Windows 0x53f5a0

undefined4 FUN_0053f5a0(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = *param_2;
  iVar4 = *param_1;
  if (iVar4 <= iVar2) {
    if (iVar4 < iVar2) {
      return 0xffffffff;
    }
    if (iVar4 < 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = (int)*(char *)((int)param_1 + 7);
    }
    if (iVar2 < 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (int)*(char *)((int)param_2 + 7);
    }
    if ((float)(&DAT_01d9af08)[iVar5 * 0x4a] <= (float)(&DAT_01d9af08)[iVar1 * 0x4a]) {
      if (iVar4 < 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (int)*(char *)((int)param_1 + 7);
      }
      if (iVar2 < 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (int)*(char *)((int)param_2 + 7);
      }
      uVar3 = 0xffffffff;
      if ((float)(&DAT_01d9af08)[iVar2 * 0x4a] <= (float)(&DAT_01d9af08)[iVar4 * 0x4a]) {
        uVar3 = 0;
      }
      return uVar3;
    }
  }
  return 1;
}

