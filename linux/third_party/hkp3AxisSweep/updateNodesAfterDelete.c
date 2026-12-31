// hkp3AxisSweep::updateNodesAfterDelete(hkp3AxisSweep::hkpBpNode*, int, hkp3AxisSweep::hkpBpNode&)  Linux 0x11e40b0

/* WARNING: Removing unreachable block (ram,0x011e4380) */
/* hkp3AxisSweep::updateNodesAfterDelete(hkp3AxisSweep::hkpBpNode*, int, hkp3AxisSweep::hkpBpNode&)
    */

void __thiscall
hkp3AxisSweep::updateNodesAfterDelete
          (hkp3AxisSweep *this,hkpBpNode *param_1,int param_2,hkpBpNode *param_3)

{
  hkpBpNode *phVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  undefined8 uVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short local_18;
  short sStack_16;
  short sStack_10;
  
  uVar8 = *(undefined8 *)param_3;
  local_18 = (short)uVar8;
  sVar9 = local_18;
  sStack_16 = (short)((ulong)uVar8 >> 0x10);
  sVar10 = sStack_16;
  sStack_10 = (short)*(undefined8 *)(param_3 + 8);
  sVar11 = sStack_10;
  local_18 = (short)((ulong)uVar8 >> 0x20);
  sStack_16 = (short)((ulong)uVar8 >> 0x30);
  sStack_10 = (short)((ulong)*(undefined8 *)(param_3 + 8) >> 0x10);
  phVar1 = param_1 + (long)param_2 * 0x18;
  for (; param_1 < phVar1; param_1 = param_1 + 0x18) {
    sVar2 = *(short *)param_1;
    sVar3 = *(short *)(param_1 + 2);
    sVar4 = *(short *)(param_1 + 4);
    sVar5 = *(short *)(param_1 + 6);
    sVar6 = *(short *)(param_1 + 8);
    sVar7 = *(short *)(param_1 + 10);
    *(ushort *)param_1 = (-(ushort)(local_18 < sVar2) - (ushort)(sVar9 < sVar2)) + sVar2;
    *(ushort *)(param_1 + 2) = (-(ushort)(sStack_16 < sVar3) - (ushort)(sVar10 < sVar3)) + sVar3;
    *(ushort *)(param_1 + 4) = (-(ushort)(local_18 < sVar4) - (ushort)(sVar9 < sVar4)) + sVar4;
    *(ushort *)(param_1 + 6) = (-(ushort)(sStack_16 < sVar5) - (ushort)(sVar10 < sVar5)) + sVar5;
    *(ushort *)(param_1 + 8) = (-(ushort)(sStack_10 < sVar6) - (ushort)(sVar11 < sVar6)) + sVar6;
    *(ushort *)(param_1 + 10) = (-(ushort)(sStack_10 < sVar7) - (ushort)(sVar11 < sVar7)) + sVar7;
    *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc);
    *(short *)(param_1 + 0xe) = *(short *)(param_1 + 0xe);
  }
  return;
}

