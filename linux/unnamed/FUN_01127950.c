// FUN_01127950  Linux 0x1127950

void FUN_01127950(undefined1 (*param_1) [16],undefined1 (*param_2) [16],int *param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  
  auVar3._0_4_ = -(uint)(*(int *)*param_2 == *param_3);
  auVar3._4_4_ = -(uint)(*(int *)(*param_2 + 4) == param_3[1]);
  auVar3._8_4_ = -(uint)(*(int *)(*param_2 + 8) == param_3[2]);
  auVar3._12_4_ = -(uint)(*(int *)(*param_2 + 0xc) == param_3[3]);
  auVar1._0_4_ = -(uint)(*param_3 < *(int *)*param_2);
  auVar1._4_4_ = -(uint)(param_3[1] < *(int *)(*param_2 + 4));
  auVar1._8_4_ = -(uint)(param_3[2] < *(int *)(*param_2 + 8));
  auVar1._12_4_ = -(uint)(param_3[3] < *(int *)(*param_2 + 0xc));
  auVar1 = auVar1 | auVar3;
  *param_1 = *param_1 >> 0x10 & auVar1 | ~auVar1 & *param_1;
  auVar3 = *param_2;
  auVar2._0_4_ = auVar3._0_4_ - *param_3;
  auVar2._4_4_ = auVar3._4_4_ - param_3[1];
  auVar2._8_4_ = auVar3._8_4_ - param_3[2];
  auVar2._12_4_ = auVar3._12_4_ - param_3[3];
  *param_2 = auVar1 & auVar2 | ~auVar1 & auVar3;
  *param_3 = *param_3 >> 1;
  param_3[1] = param_3[1] >> 1;
  param_3[2] = param_3[2] >> 1;
  param_3[3] = param_3[3] >> 1;
  return;
}

