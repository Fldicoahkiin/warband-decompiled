// rglScrollbar_widget::scroll_up_down(float)  macOS 0x100930c5a

void FUN_100930c5a(undefined8 param_1,long param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined1 auVar5 [16];
  undefined1 auVar4 [16];
  undefined1 auVar6 [16];
  float fVar7;
  
  fVar2 = *(float *)(param_2 + 0x308);
  auVar4._0_4_ = *(float *)(param_2 + 0x304) - fVar2;
  fVar1 = *(float *)(param_2 + 0x30c);
  fVar3 = *(float *)(param_2 + 0x1b4 + (ulong)*(uint *)(param_2 + 0x6a8) * 4);
  fVar7 = fVar3 - *(float *)(param_2 + 0x6ac);
  auVar5._4_8_ = 0;
  auVar5._0_4_ = auVar4._0_4_;
  auVar5._12_4_ = (int)((ulong)param_1 >> 0x20);
  auVar4._8_8_ = auVar5._8_8_;
  auVar4._4_4_ = (float)param_1 * 0.0005 * *(float *)(param_2 + 0x6ac);
  auVar6._4_4_ = fVar3;
  auVar6._0_4_ = fVar1 - fVar2;
  auVar6._8_8_ = 0;
  auVar6 = divps(auVar4,auVar6);
  fVar3 = ((auVar6._0_4_ * fVar7 + auVar6._4_4_) / fVar7) * (fVar1 - fVar2) + fVar2;
  *(float *)(param_2 + 0x304) = fVar3;
  if ((fVar3 < fVar2) || (fVar2 = fVar1, fVar1 < fVar3)) {
    *(float *)(param_2 + 0x304) = fVar2;
  }
  return;
}

