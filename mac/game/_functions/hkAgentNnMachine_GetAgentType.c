// _hkAgentNnMachine_GetAgentType  macOS 0x1008bbfc0

void FUN_1008bbfc0(long *param_1,long *param_2,long *param_3,uint *param_4,uint *param_5)

{
  byte bVar1;
  long lVar2;
  byte *pbVar3;
  ulong uVar4;
  ulong uVar5;
  bool bVar6;
  
  lVar2 = *param_3;
  uVar5 = (ulong)*(byte *)(*param_2 + 0xc);
  uVar4 = (ulong)*(byte *)(*param_1 + 0xc);
  if ((int)param_3[5] == 0) {
    pbVar3 = (byte *)(uVar5 + 0x1650 + uVar4 * 0x23 + lVar2);
  }
  else {
    pbVar3 = (byte *)(uVar5 + 0x1b20 + uVar4 * 0x23 + lVar2);
  }
  bVar1 = *pbVar3;
  bVar6 = *(int *)(lVar2 + 0x204c + (ulong)bVar1 * 0x60) == 2;
  if ((ulong)bVar1 == 1) {
    bVar6 = *(char *)(lVar2 + 0xc68 + (ulong)*(byte *)(uVar5 + 0x2b0 + uVar4 * 0x23 + lVar2) * 0x28)
            != '\0';
  }
  *param_5 = (uint)bVar6;
  if (bVar6 != 0) {
    if ((int)param_3[5] == 0) {
      pbVar3 = (byte *)(uVar4 + 0x1650 + lVar2 + uVar5 * 0x23);
    }
    else {
      pbVar3 = (byte *)(uVar4 + 0x1b20 + lVar2 + uVar5 * 0x23);
    }
    bVar1 = *pbVar3;
  }
  *param_4 = (uint)bVar1;
  return;
}

