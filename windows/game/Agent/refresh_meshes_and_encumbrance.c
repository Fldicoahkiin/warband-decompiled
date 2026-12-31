// Agent::refresh_meshes_and_encumbrance()  Windows 0x4b4a20

void __fastcall FUN_004b4a20(int param_1)

{
  float10 fVar1;
  int local_4;
  
  if (*(int *)(param_1 + 0x868) != 0) {
    local_4 = param_1;
    FUN_004f68c0(*(undefined4 *)(param_1 + 0x868),param_1 + 0x28,param_1 + 0x298,param_1 + 0x2a8,
                 param_1 + 0x29c,param_1 + 0x728,param_1 + 0x854,param_1 + 0x7d4,
                 (undefined4 *)(param_1 + 8),param_1 + 0x38);
    FUN_004f2fa0(*(undefined4 *)(param_1 + 0x868),*(undefined4 *)(param_1 + 0x28),
                 *(undefined4 *)(param_1 + 0x298),param_1 + 0x728,param_1 + 0x71c,param_1 + 0x7d4,
                 *(undefined4 *)(param_1 + 8));
    if (*(int *)(param_1 + 0x780) != 0) {
      local_4 = 0x41a00000;
      if (DAT_008b8270 == 0) {
        FUN_004acc30(&local_4);
      }
      else {
        FUN_004acc70(&local_4);
      }
    }
    if (*(int *)(param_1 + 0x784) != 0) {
      local_4 = 0x41a00000;
      if (DAT_008b8270 == 0) {
        FUN_004acc30(&local_4);
      }
      else {
        FUN_004acc70(&local_4);
      }
    }
    FUN_00479b00();
    fVar1 = (float10)FUN_004a2d10();
    *(float *)(param_1 + 0x860) = (float)fVar1;
  }
  return;
}

