// hkp3AxisSweep::updateNodesAfterInsert(hkp3AxisSweep::hkpBpNode*, int, hkp3AxisSweep::hkpBpNode&)  Linux 0x11e2a30

/* WARNING: Removing unreachable block (ram,0x011e2d18) */
/* hkp3AxisSweep::updateNodesAfterInsert(hkp3AxisSweep::hkpBpNode*, int, hkp3AxisSweep::hkpBpNode&)
    */

void __thiscall
hkp3AxisSweep::updateNodesAfterInsert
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
  short sVar12;
  short local_18;
  short sStack_16;
  short sStack_10;
  
  uVar8 = *(undefined8 *)param_3;
  local_18 = (short)uVar8;
  sVar9 = local_18;
  sStack_16 = (short)((ulong)uVar8 >> 0x10);
  sVar10 = sStack_16;
  sStack_10 = (short)*(undefined8 *)(param_3 + 8);
  local_18 = (short)((ulong)uVar8 >> 0x20);
  sStack_16 = (short)((ulong)uVar8 >> 0x30);
  sVar11 = sStack_10 + -1;
  sVar12 = sStack_10 + -1;
  sStack_10 = (short)((ulong)*(undefined8 *)(param_3 + 8) >> 0x10);
  phVar1 = param_1 + (long)param_2 * 0x18;
  for (; param_1 < phVar1; param_1 = param_1 + 0x18) {
    sVar2 = *(short *)param_1;
    sVar3 = *(short *)(param_1 + 2);
    sVar4 = *(short *)(param_1 + 4);
    sVar5 = *(short *)(param_1 + 6);
    sVar6 = *(short *)(param_1 + 8);
    sVar7 = *(short *)(param_1 + 10);
    *(ushort *)param_1 =
         sVar2 - (-(ushort)((short)(local_18 + -2) < sVar2) - (ushort)((short)(sVar9 + -1) < sVar2))
    ;
    *(ushort *)(param_1 + 2) =
         sVar3 - (-(ushort)((short)(sStack_16 + -2) < sVar3) -
                 (ushort)((short)(sVar10 + -1) < sVar3));
    *(ushort *)(param_1 + 4) =
         sVar4 - (-(ushort)((short)(local_18 + -2) < sVar4) - (ushort)((short)(sVar9 + -1) < sVar4))
    ;
    *(ushort *)(param_1 + 6) =
         sVar5 - (-(ushort)((short)(sStack_16 + -2) < sVar5) -
                 (ushort)((short)(sVar10 + -1) < sVar5));
    *(ushort *)(param_1 + 8) =
         sVar6 - (-(ushort)((short)(sStack_10 + -2) < sVar6) - (ushort)(sVar11 < sVar6));
    *(ushort *)(param_1 + 10) =
         sVar7 - (-(ushort)((short)(sStack_10 + -2) < sVar7) - (ushort)(sVar12 < sVar7));
    *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc);
    *(short *)(param_1 + 0xe) = *(short *)(param_1 + 0xe);
  }
  return;
}

