// FUN_011277c0  Linux 0x11277c0

/* WARNING: Removing unreachable block (ram,0x011277e7) */

void FUN_011277c0(undefined1 (*param_1) [16],undefined1 (*param_2) [16],int *param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  
  auVar5._0_4_ = -(uint)(*(int *)*param_2 == *param_3);
  auVar5._4_4_ = -(uint)(*(int *)(*param_2 + 4) == param_3[1]);
  auVar5._8_4_ = -(uint)(*(int *)(*param_2 + 8) == param_3[2]);
  auVar5._12_4_ = -(uint)(*(int *)(*param_2 + 0xc) == param_3[3]);
  auVar3._0_4_ = -(uint)(*param_3 < *(int *)*param_2);
  auVar3._4_4_ = -(uint)(param_3[1] < *(int *)(*param_2 + 4));
  auVar3._8_4_ = -(uint)(param_3[2] < *(int *)(*param_2 + 8));
  auVar3._12_4_ = -(uint)(param_3[3] < *(int *)(*param_2 + 0xc));
  auVar3 = auVar3 | auVar5;
  auVar5 = *param_1;
  auVar2._0_8_ = auVar5._0_8_ << 2;
  auVar2._8_8_ = auVar5._8_8_ << 2;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = auVar5._0_8_ >> 0x3e;
  *param_1 = (auVar2 | auVar1 << 0x40) & auVar3 | ~auVar3 & auVar5;
  auVar5 = *param_2;
  auVar4._0_4_ = auVar5._0_4_ - *param_3;
  auVar4._4_4_ = auVar5._4_4_ - param_3[1];
  auVar4._8_4_ = auVar5._8_4_ - param_3[2];
  auVar4._12_4_ = auVar5._12_4_ - param_3[3];
  *param_2 = auVar3 & auVar4 | ~auVar3 & auVar5;
  *param_3 = *param_3 >> 1;
  param_3[1] = param_3[1] >> 1;
  param_3[2] = param_3[2] >> 1;
  param_3[3] = param_3[3] >> 1;
  return;
}

