// hkp3AxisSweep::updateNodesAfterInsert(hkp3AxisSweep::hkpBpNode*, int, hkp3AxisSweep::hkpBpNode&)  macOS 0x1008708e0

void FUN_1008708e0(undefined8 param_1,ushort *param_2,int param_3,ushort *param_4)

{
  ushort *puVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  if (0 < param_3) {
    puVar1 = param_2 + (long)param_3 * 0xc;
    uVar2 = param_4[3];
    uVar3 = param_4[2];
    uVar4 = param_4[5];
    uVar6 = param_4[4] - 1 & 0xffff;
    uVar8 = *param_4 - 1 & 0xffff;
    uVar7 = param_4[1] - 1 & 0xffff;
    do {
      uVar5 = param_2[4];
      param_2[4] = (-(short)((int)((uint)(ushort)(uVar4 - 2) - (uint)uVar5) >> 0x1f) -
                   (short)((int)(uVar6 - uVar5) >> 0x1f)) + uVar5;
      uVar5 = *param_2;
      *param_2 = (-(short)((int)((uint)(ushort)(uVar3 - 2) - (uint)uVar5) >> 0x1f) -
                 (short)((int)(uVar8 - uVar5) >> 0x1f)) + uVar5;
      uVar5 = param_2[5];
      param_2[5] = (-(short)((int)((uint)(ushort)(uVar4 - 2) - (uint)uVar5) >> 0x1f) -
                   (short)((int)(uVar6 - uVar5) >> 0x1f)) + uVar5;
      uVar5 = param_2[2];
      param_2[2] = (-(short)((int)((uint)(ushort)(uVar3 - 2) - (uint)uVar5) >> 0x1f) -
                   (short)((int)(uVar8 - uVar5) >> 0x1f)) + uVar5;
      uVar5 = param_2[1];
      param_2[1] = (-(short)((int)((uint)(ushort)(uVar2 - 2) - (uint)uVar5) >> 0x1f) -
                   (short)((int)(uVar7 - uVar5) >> 0x1f)) + uVar5;
      uVar5 = param_2[3];
      param_2[3] = (-(short)((int)((uint)(ushort)(uVar2 - 2) - (uint)uVar5) >> 0x1f) -
                   (short)((int)(uVar7 - uVar5) >> 0x1f)) + uVar5;
      param_2 = param_2 + 0xc;
    } while (param_2 < puVar1);
  }
  return;
}

