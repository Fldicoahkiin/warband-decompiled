// rglScene_widget::get_screen_pos_from_world_pos(rglVec3 const&)  macOS 0x1009feb7c

undefined8 FUN_1009feb7c(undefined8 param_1,float param_2,long param_3)

{
  float fVar2;
  undefined8 uVar1;
  float extraout_XMM0_Dc;
  float extraout_XMM0_Dd;
  undefined4 in_XMM1_Dc;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  
  uVar1 = FUN_1008fe6c8(param_3 + 0x4a0);
  fVar2 = (float)((ulong)uVar1 >> 0x20);
  if (*(char *)(param_3 + 0x3d8) == '\0') {
    uVar1 = CONCAT44((float)uVar1,fVar2);
  }
  else if (param_2 <= 0.0) {
    auVar3._0_4_ = -(*(float *)(param_3 + 0x4f0) * fVar2);
    auVar3._4_4_ = -(*(float *)(param_3 + 0x4f0) * (float)uVar1);
    auVar3._8_4_ = -(extraout_XMM0_Dc * 0.0);
    auVar3._12_4_ = -(extraout_XMM0_Dd * 0.0);
    auVar4._4_4_ = param_2;
    auVar4._0_4_ = param_2;
    auVar4._8_4_ = in_XMM1_Dc;
    auVar4._12_4_ = in_XMM1_Dc;
    auVar4 = divps(auVar3,auVar4);
    uVar1 = auVar4._0_8_;
  }
  else {
    uVar1 = 0xbf800000bf800000;
  }
  return CONCAT44((((float)uVar1 - *(float *)(param_3 + 0x4ec)) * *(float *)(param_3 + 0x1b8)) /
                  (*(float *)(param_3 + 0x4e8) - *(float *)(param_3 + 0x4ec)) +
                  *(float *)(param_3 + 0x1a8),
                  (((float)((ulong)uVar1 >> 0x20) - *(float *)(param_3 + 0x4e0)) *
                  *(float *)(param_3 + 0x1b4)) /
                  (*(float *)(param_3 + 0x4e4) - *(float *)(param_3 + 0x4e0)) +
                  *(float *)(param_3 + 0x1a4));
}

