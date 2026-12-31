// FUN_011275e0  Linux 0x11275e0

/* WARNING: Removing unreachable block (ram,0x01127600) */

void FUN_011275e0(undefined1 (*param_1) [16],undefined1 (*param_2) [16],int *param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  
  auVar1 = *param_1;
  auVar5._0_4_ = -(uint)(*(int *)*param_2 == *param_3);
  auVar5._4_4_ = -(uint)(*(int *)(*param_2 + 4) == param_3[1]);
  auVar5._8_4_ = -(uint)(*(int *)(*param_2 + 8) == param_3[2]);
  auVar5._12_4_ = -(uint)(*(int *)(*param_2 + 0xc) == param_3[3]);
  auVar2._0_4_ = -(uint)(*param_3 < *(int *)*param_2);
  auVar2._4_4_ = -(uint)(param_3[1] < *(int *)(*param_2 + 4));
  auVar2._8_4_ = -(uint)(param_3[2] < *(int *)(*param_2 + 8));
  auVar2._12_4_ = -(uint)(param_3[3] < *(int *)(*param_2 + 0xc));
  auVar3._0_8_ = auVar1._0_8_ << 0x20;
  auVar3._8_8_ = auVar1._8_8_ << 0x20 | auVar1._0_8_ >> 0x20;
  auVar2 = auVar2 | auVar5;
  *param_1 = auVar3 & auVar2 | ~auVar2 & auVar1;
  auVar1 = *param_2;
  auVar4._0_4_ = auVar1._0_4_ - *param_3;
  auVar4._4_4_ = auVar1._4_4_ - param_3[1];
  auVar4._8_4_ = auVar1._8_4_ - param_3[2];
  auVar4._12_4_ = auVar1._12_4_ - param_3[3];
  *param_2 = auVar2 & auVar4 | ~auVar2 & auVar1;
  *param_3 = *param_3 >> 1;
  param_3[1] = param_3[1] >> 1;
  param_3[2] = param_3[2] >> 1;
  param_3[3] = param_3[3] >> 1;
  return;
}

