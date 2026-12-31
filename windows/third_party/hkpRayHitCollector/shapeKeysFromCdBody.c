// hkpRayHitCollector::shapeKeysFromCdBody(unsigned int*, int, hkpCdBody const&)  Windows 0x77fce0

int FUN_0077fce0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_20 [8];
  
  iVar2 = 0;
  iVar3 = *(int *)(param_3 + 0xc);
  while (iVar1 = iVar3, iVar1 != 0) {
    local_20[iVar2] = param_3;
    iVar2 = iVar2 + 1;
    param_3 = iVar1;
    iVar3 = *(int *)(iVar1 + 0xc);
  }
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      if (param_2 + -1 <= iVar3) break;
      iVar1 = iVar2 + -1;
      iVar2 = iVar2 + -1;
      *(undefined4 *)(param_1 + iVar3 * 4) = *(undefined4 *)(local_20[iVar1] + 4);
      iVar3 = iVar3 + 1;
    } while (0 < iVar2);
  }
  *(undefined4 *)(param_1 + iVar3 * 4) = 0xffffffff;
  return iVar3 + 1;
}

