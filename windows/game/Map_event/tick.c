// Map_event::tick(float)  Windows 0x5603d0

void __fastcall FUN_005603d0(int param_1)

{
  int iVar1;
  float10 fVar2;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24 [9];
  
  if ((*(int *)(param_1 + 0xd4) == *(int *)(DAT_008b82a0 + 0x6cc)) ||
     (*(int *)(param_1 + 0xd8) == *(int *)(DAT_008b82a0 + 0x6cc))) {
    *(undefined1 *)(*(int *)(param_1 + 0xd0) + 0x134) = 0;
    return;
  }
  if (*(int *)(param_1 + 0x10) == 1) {
    if ((0.5 < *(float *)(param_1 + 0xc4)) && (*(char *)(DAT_008b82a0 + 0x6e9) == '\0')) {
      fVar2 = (float10)FUN_00448e90();
      if ((float10)10.5 < fVar2) {
        FUN_004a1cb0(local_24,(undefined4 *)(*(int *)(param_1 + 0xd0) + 0x88),0x3f800000);
        local_24[0] = param_1 + 0x110;
        local_3c = 0;
        FUN_004e0f00(99,local_24,&local_3c);
        *(undefined4 *)(param_1 + 0x108) = (&DAT_008b84c8)[*(int *)(param_1 + 0x100) * 2];
        *(undefined4 *)(param_1 + 0x10c) = (&DAT_008b84cc)[*(int *)(param_1 + 0x100) * 2];
      }
    }
    if (((*(float *)(param_1 + 0xc4) < 0.05) && (iVar1 = *(int *)(param_1 + 0x110), iVar1 != -1)) &&
       (fVar2 = (float10)FUN_00448e90(), fVar2 < (float10)10.0)) {
      FUN_00450c70(iVar1);
    }
    fVar2 = (float10)FUN_00448e90();
    if ((float10)*(float *)(param_1 + 0xf0) < fVar2) {
      fVar2 = (float10)FUN_004043b0();
      *(float *)(param_1 + 0xf0) =
           (float)((float10)0.36000001430511475 + fVar2 * (float10)0.36000001430511475);
      *(undefined4 *)(param_1 + 0xe8) = (&DAT_008b84c8)[*(int *)(param_1 + 0xe0) * 2];
      *(undefined4 *)(param_1 + 0xec) = (&DAT_008b84cc)[*(int *)(param_1 + 0xe0) * 2];
      FUN_0055f490();
    }
  }
  iVar1 = *(int *)(param_1 + 0xd0);
  if (iVar1 != 0) {
    local_34 = 0x3f800000;
    local_30 = 0x3f800000;
    local_2c = 0x3f800000;
    local_28 = *(undefined4 *)(param_1 + 0xc4);
    local_38 = FUN_0041ea90(&local_34);
    *(bool *)(iVar1 + 0x134) = 0.01 < *(float *)(param_1 + 0xc4);
    (**(code **)(**(int **)(param_1 + 0xd0) + 0x68))(&local_38);
  }
  return;
}

