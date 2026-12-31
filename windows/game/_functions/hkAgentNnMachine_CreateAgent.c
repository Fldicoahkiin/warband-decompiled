// _hkAgentNnMachine_CreateAgent  Windows 0x718c60

byte * FUN_00718c60(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,byte param_6,
                   int param_7,int *param_8,undefined4 param_9)

{
  int *piVar1;
  int *piVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  int local_70;
  int local_6c;
  undefined4 local_68;
  int *local_64;
  undefined4 local_60;
  
  iVar4 = *param_8;
  pbVar5 = (byte *)FUN_00718a90();
  *(undefined4 *)(pbVar5 + 8) = param_9;
  *(int *)(pbVar5 + 0x10) = param_2;
  *(int *)(pbVar5 + 0x14) = param_4;
  *(undefined2 *)(pbVar5 + 4) = *(undefined2 *)(param_2 + 0x54);
  *(undefined2 *)(pbVar5 + 6) = *(undefined2 *)(param_4 + 0x54);
  if (*(uint *)(param_2 + 0x54) == (*(uint *)(param_2 + 0x58) & 0x3fffffff)) {
    FUN_00645410((int *)(param_2 + 0x50),8);
  }
  piVar1 = (int *)(*(int *)(param_2 + 0x50) + *(int *)(param_2 + 0x54) * 8);
  *(int *)(param_2 + 0x54) = *(int *)(param_2 + 0x54) + 1;
  if (*(uint *)(param_4 + 0x54) == (*(uint *)(param_4 + 0x58) & 0x3fffffff)) {
    FUN_00645410((int *)(param_4 + 0x50),8);
  }
  piVar2 = (int *)(*(int *)(param_4 + 0x50) + *(int *)(param_4 + 0x54) * 8);
  *(int *)(param_4 + 0x54) = *(int *)(param_4 + 0x54) + 1;
  *piVar1 = (int)pbVar5;
  *piVar2 = (int)pbVar5;
  piVar1[1] = param_4;
  piVar2[1] = param_2;
  local_60 = *(undefined4 *)(pbVar5 + 8);
  local_6c = param_5;
  local_68 = 0;
  local_70 = param_3;
  local_64 = param_8;
  FUN_006450c0(*(undefined4 *)(param_3 + 8),*(undefined4 *)(param_5 + 8));
  bVar3 = *(byte *)((int)*(char *)(param_4 + 0x1a) + *(char *)(param_2 + 0x1a) * 10 + 0x1bb0 +
                   *param_8);
  pbVar5[0xc] = bVar3;
  param_8[0x18] = (char)bVar3 * 0x40 + 0x1c20 + *param_8;
  pbVar5[1] = (byte)param_7;
  if (*(int *)(param_7 * 0x50 + 0x16d8 + iVar4) == 0) {
    *pbVar5 = param_6 | 2;
    pbVar6 = pbVar5 + 0x20;
  }
  else {
    pbVar5[0x18] = 0;
    pbVar5[0x19] = 0;
    pbVar5[0x1a] = 0x80;
    pbVar5[0x1b] = 0xbf;
    *pbVar5 = param_6 | 4;
    pbVar5[0x2c] = 0;
    pbVar5[0x2d] = 0;
    pbVar5[0x2e] = 0;
    pbVar5[0x2f] = 0;
    pbVar6 = pbVar5 + 0x30;
    pbVar5[0x28] = 0;
    pbVar5[0x29] = 0;
    pbVar5[0x2a] = 0;
    pbVar5[0x2b] = 0;
    pbVar5[0x24] = 0;
    pbVar5[0x25] = 0;
    pbVar5[0x26] = 0;
    pbVar5[0x27] = 0;
    pbVar5[0x20] = 0;
    pbVar5[0x21] = 0;
    pbVar5[0x22] = 0;
    pbVar5[0x23] = 0;
  }
  (**(code **)((uint)pbVar5[1] * 0x50 + 0x16b0 + iVar4))(&local_70,pbVar5,pbVar6);
  pbVar5[3] = 0x80;
  return pbVar5;
}

