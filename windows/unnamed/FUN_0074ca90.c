// FUN_0074ca90  Windows 0x74ca90

void FUN_0074ca90(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = 0;
  if (param_1[2] != 0) {
    pbVar4 = param_1 + 6;
    do {
      bVar1 = *pbVar4;
      *pbVar4 = pbVar4[1];
      pbVar4[1] = bVar1;
      iVar6 = iVar6 + 1;
      pbVar4 = pbVar4 + 8;
    } while (iVar6 < (int)(uint)param_1[2]);
  }
  bVar1 = *param_1;
  bVar2 = param_1[1];
  iVar5 = 0;
  iVar6 = (uint)param_1[2] * 8;
  if ((uint)bVar2 + (uint)bVar1 != 0) {
    do {
      bVar3 = param_1[iVar5 * 2 + iVar6 + 4];
      param_1[iVar5 * 2 + iVar6 + 4] = param_1[iVar5 * 2 + iVar6 + 5];
      param_1[iVar5 * 2 + iVar6 + 5] = bVar3;
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)((uint)bVar2 + (uint)bVar1));
  }
  return;
}

