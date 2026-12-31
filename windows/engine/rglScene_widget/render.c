// rglScene_widget::render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&)  Windows 0x5dcbe0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_005dcbe0(int param_1,undefined4 param_2,float *param_3,undefined4 param_4,undefined4 param_5)

{
  float10 fVar1;
  float fVar2;
  int iVar3;
  float10 extraout_ST0;
  float10 fVar4;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  
  if (*(char *)(param_1 + 0x584) != '\0') {
    *(undefined1 *)(param_1 + 0x584) = 0;
    return;
  }
  fVar2 = *(float *)(param_1 + 0x19c) * (float)DAT_0086cd80;
  FUN_00626f90((double)fVar2);
  iVar3 = FUN_00624870();
  fVar4 = (float10)fVar2 - extraout_ST0;
  fVar1 = (float10)0.5;
  if ((NAN(fVar4) || NAN(fVar1)) || fVar4 < fVar1 == (fVar4 == fVar1)) {
    iVar3 = iVar3 + 1;
  }
  *(int *)(param_1 + 0x31c) = iVar3;
  fVar2 = (_DAT_0086cd4c - (*(float *)(param_1 + 0x1a0) + *(float *)(param_1 + 0x1b0))) *
          (float)DAT_0086cd84 * (1.0 / _DAT_0086cd4c);
  FUN_00626f90((double)fVar2);
  iVar3 = FUN_00624870();
  fVar4 = (float10)fVar2 - extraout_ST0_00;
  fVar1 = (float10)0.5;
  if ((NAN(fVar4) || NAN(fVar1)) || fVar4 < fVar1 == (fVar4 == fVar1)) {
    iVar3 = iVar3 + 1;
  }
  *(int *)(param_1 + 800) = iVar3;
  fVar2 = *(float *)(param_1 + 0x1ac) * (float)DAT_0086cd80;
  FUN_00626f90((double)fVar2);
  iVar3 = FUN_00624870();
  fVar4 = (float10)fVar2 - extraout_ST0_01;
  fVar1 = (float10)0.5;
  if ((NAN(fVar4) || NAN(fVar1)) || fVar4 < fVar1 == (fVar4 == fVar1)) {
    iVar3 = iVar3 + 1;
  }
  *(int *)(param_1 + 0x324) = iVar3;
  fVar2 = (1.0 / _DAT_0086cd4c) * (float)DAT_0086cd84 * *(float *)(param_1 + 0x1b0);
  FUN_00626f90((double)fVar2);
  iVar3 = FUN_00624870();
  fVar4 = (float10)fVar2 - extraout_ST0_02;
  fVar1 = (float10)0.5;
  if ((NAN(fVar4) || NAN(fVar1)) || fVar4 < fVar1 == (fVar4 == fVar1)) {
    iVar3 = iVar3 + 1;
  }
  *(int *)(param_1 + 0x328) = iVar3;
  *(undefined4 *)(param_1 + 0x32c) = 0;
  *(undefined4 *)(param_1 + 0x330) = 0x3f800000;
  *(int *)(param_1 + 0x4d4) = *(int *)(param_1 + 0x2d0) + 0xf8;
  *(undefined1 *)(param_1 + 0x474) = 1;
  FUN_00438bf0();
  FUN_0044c2d0(param_1 + 0x2d4,1);
  *param_3 = *param_3 + 1.0;
  FUN_00459ca0(param_2,param_3,param_4,param_5);
  return;
}

