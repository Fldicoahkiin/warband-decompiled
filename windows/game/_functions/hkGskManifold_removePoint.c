// _hkGskManifold_removePoint  Windows 0x702ba0

void FUN_00702ba0(byte *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  
  bVar1 = param_1[2];
  iVar4 = bVar1 - 1;
  param_1[2] = (byte)iVar4;
  pbVar3 = param_1 + iVar4 * 8 + 4;
  *(undefined4 *)(param_1 + param_2 * 8 + 4) = *(undefined4 *)(param_1 + iVar4 * 8 + 4);
  *(undefined4 *)(param_1 + param_2 * 8 + 8) = *(undefined4 *)(pbVar3 + 4);
  iVar4 = (int)((param_1[1] - 1) + (uint)*param_1) >> 1;
  if (-1 < iVar4) {
    iVar2 = ((uint)bVar1 * 8 + 4) - (int)pbVar3;
    do {
      *(undefined4 *)pbVar3 = *(undefined4 *)(pbVar3 + (int)(param_1 + iVar2));
      pbVar3 = pbVar3 + 4;
      iVar4 = iVar4 + -1;
    } while (-1 < iVar4);
  }
  FUN_00702a70();
  return;
}

