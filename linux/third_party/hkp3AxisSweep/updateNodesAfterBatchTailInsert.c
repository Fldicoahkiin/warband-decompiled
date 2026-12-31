// hkp3AxisSweep::updateNodesAfterBatchTailInsert(hkp3AxisSweep::hkpBpNode*, int, int, int*)  Linux 0x11e4040

/* WARNING: Removing unreachable block (ram,0x011e4073) */
/* hkp3AxisSweep::updateNodesAfterBatchTailInsert(hkp3AxisSweep::hkpBpNode*, int, int, int*) */

void __thiscall
hkp3AxisSweep::updateNodesAfterBatchTailInsert
          (hkp3AxisSweep *this,hkpBpNode *param_1,int param_2,int param_3,int *param_4)

{
  hkpBpNode *phVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  
  phVar1 = param_1 + (long)param_2 * 0x18;
  auVar4 = packssdw(*(undefined1 (*) [16])param_4,*(undefined1 (*) [16])param_4);
  uVar2 = param_3 * 0x10001;
  auVar5._0_8_ = CONCAT44(uVar2,uVar2);
  auVar5._8_4_ = uVar2;
  auVar5._12_4_ = uVar2;
  auVar6._0_8_ = auVar5._0_8_ << 0x20;
  auVar6._8_8_ = auVar5._8_8_ << 0x20 | (ulong)uVar2;
  for (; param_1 < phVar1; param_1 = param_1 + 0x18) {
    auVar3._0_2_ = -(ushort)((short)(auVar4._0_2_ + -1) < *(short *)param_1);
    auVar3._2_2_ = -(ushort)((short)(auVar4._0_2_ + -1) < *(short *)(param_1 + 2));
    auVar3._4_2_ = -(ushort)((short)(auVar4._2_2_ + -1) < *(short *)(param_1 + 4));
    auVar3._6_2_ = -(ushort)((short)(auVar4._2_2_ + -1) < *(short *)(param_1 + 6));
    auVar3._8_2_ = -(ushort)((short)(auVar4._4_2_ + -1) < *(short *)(param_1 + 8));
    auVar3._10_2_ = -(ushort)((short)(auVar4._4_2_ + -1) < *(short *)(param_1 + 10));
    auVar3._12_2_ = -(ushort)((short)(auVar4._6_2_ + -1) < *(short *)(param_1 + 0xc));
    auVar3._14_2_ = -(ushort)((short)(auVar4._6_2_ + -1) < *(short *)(param_1 + 0xe));
    auVar3 = auVar3 & auVar6 >> 0x20;
    *(short *)param_1 = *(short *)param_1 + auVar3._0_2_;
    *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + auVar3._2_2_;
    *(short *)(param_1 + 4) = *(short *)(param_1 + 4) + auVar3._4_2_;
    *(short *)(param_1 + 6) = *(short *)(param_1 + 6) + auVar3._6_2_;
    *(short *)(param_1 + 8) = *(short *)(param_1 + 8) + auVar3._8_2_;
    *(short *)(param_1 + 10) = *(short *)(param_1 + 10) + auVar3._10_2_;
    *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + auVar3._12_2_;
    *(short *)(param_1 + 0xe) = *(short *)(param_1 + 0xe) + auVar3._14_2_;
  }
  return;
}

