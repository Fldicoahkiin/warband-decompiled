// rglFill_slider_widget::update_handle()  Windows 0x555500

void __fastcall FUN_00555500(int param_1)

{
  undefined4 *puVar1;
  float fVar2;
  undefined4 uVar3;
  float afStack_10 [4];
  
  puVar1 = *(undefined4 **)(param_1 + 0x1cc);
  if (puVar1 != (undefined4 *)0x0) {
    if (*(float *)(param_1 + 700) == *(float *)(param_1 + 0x2ec)) {
      return;
    }
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(1);
    }
  }
  if (*(int *)(param_1 + 0x2e4) != 0) {
    uVar3 = FUN_0041c2b0();
    fVar2 = 1.0 / *(float *)(param_1 + 0x1ac);
    afStack_10[0] = *(float *)(param_1 + 0x2f0);
    afStack_10[2] = (float)*(undefined4 *)(param_1 + 0x2f8);
    afStack_10[1] = (float)*(undefined4 *)(param_1 + 0x2f4);
    afStack_10[3] = (float)*(undefined4 *)(param_1 + 0x2fc);
    *(undefined4 *)(param_1 + 0x1cc) = uVar3;
    afStack_10[*(int *)(param_1 + 0x2d0)] =
         (((*(float *)(param_1 + 700) - *(float *)(param_1 + 0x2c0)) /
          (*(float *)(param_1 + 0x2c4) - *(float *)(param_1 + 0x2c0))) *
          (1.0 - (fVar2 + fVar2) * *(float *)(param_1 + 0x2d4)) +
         *(float *)(param_1 + 0x2d4) * fVar2) * afStack_10[*(int *)(param_1 + 0x2d0)];
    FUN_00444180(afStack_10,0,0x3f800000);
    *(uint *)(*(int *)(param_1 + 0x1cc) + 0x144) =
         *(uint *)(*(int *)(param_1 + 0x1cc) + 0x144) & 0xffffff | *(uint *)(param_1 + 0x300);
    *(float *)(param_1 + 0x2d4) = *(float *)(param_1 + 0x2f0) * 0.008 * 0.642 * 4.0;
  }
  *(undefined4 *)(param_1 + 0x2ec) = *(undefined4 *)(param_1 + 700);
  return;
}

