// _hkAgentNnMachine_GetAgentType  Linux 0x1227ac0

void hkAgentNnMachine_GetAgentType
               (long *param_1,long *param_2,long *param_3,uint *param_4,uint *param_5)

{
  long lVar1;
  byte bVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  bool bVar7;
  
  lVar3 = *param_3;
  uVar6 = (ulong)*(byte *)(*param_2 + 0xc);
  lVar5 = (long)(int)(uint)*(byte *)(*param_1 + 0xc);
  lVar1 = lVar3 + lVar5 * 0x23;
  if ((int)param_3[5] == 0) {
    bVar2 = *(byte *)(lVar1 + 0x1650 + uVar6);
  }
  else {
    bVar2 = *(byte *)(lVar1 + 0x1b20 + uVar6);
  }
  uVar4 = (uint)bVar2;
  if (uVar4 == 1) {
    bVar7 = *(char *)(lVar3 + 0xc68 + (ulong)*(byte *)(lVar3 + lVar5 * 0x23 + 0x2b0 + uVar6) * 0x28)
            != '\0';
  }
  else {
    bVar7 = *(int *)(lVar3 + 0x204c + (long)(int)uVar4 * 0x60) == 2;
  }
  *param_5 = (uint)bVar7;
  if (bVar7 != 0) {
    lVar3 = lVar3 + uVar6 * 0x28;
    if ((int)param_3[5] == 0) {
      *param_4 = (uint)*(byte *)(lVar3 + uVar6 * -5 + 0x1650 + lVar5);
      return;
    }
    uVar4 = (uint)*(byte *)(lVar3 + uVar6 * -5 + 0x1b20 + lVar5);
  }
  *param_4 = uVar4;
  return;
}

