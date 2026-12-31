// Agent::handle_combat_actions_melee_client(float const&)  Windows 0x4b1f60

void __fastcall FUN_004b1f60(int param_1)

{
  char cVar1;
  float local_8;
  int iStack_4;
  
  if ((*(int *)(param_1 + 0x6e4) < 0) || ((*(uint *)(param_1 + 0x6f8) & 0xfff) < 10)) {
    iStack_4 = ((&DAT_008b84cc)[*(int *)(param_1 + 0x2f8) * 2] - *(int *)(param_1 + 0x304)) -
               (uint)((uint)(&DAT_008b84c8)[*(int *)(param_1 + 0x2f8) * 2] <
                     *(uint *)(param_1 + 0x300));
    local_8 = (float)((float10)CONCAT44(iStack_4,(&DAT_008b84c8)[*(int *)(param_1 + 0x2f8) * 2] -
                                                 *(uint *)(param_1 + 0x300)) / (float10)100000.0);
    if (((0.0 <= local_8) &&
        (((DAT_00a6f2bc == 0 || ((*(byte *)(param_1 + 0x128) & 1) != 0)) ||
         (-1 < *(int *)(param_1 + 0x114))))) &&
       (((*(uint *)(param_1 + 0x61d4) & 0x1e00) != 0 &&
        ((*(uint *)(param_1 + 0x61d4) & 0x3e000) == 0)))) {
      *(undefined4 *)(param_1 + 0x198) = *(undefined4 *)(param_1 + 0x5e34);
      cVar1 = FUN_004a8450(0,*(undefined4 *)(param_1 + 0x5e34));
      if ((cVar1 != '\0') && (*(int *)(param_1 + 0x5e2c) != -1)) {
        *(int *)(param_1 + 0x5df4) = *(int *)(param_1 + 0x5e2c);
        *(undefined4 *)(param_1 + 0x5df8) = *(undefined4 *)(param_1 + 0x5e30);
        local_8 = 1.4013e-45;
        FUN_004abb90(&local_8,(int *)(param_1 + 0x5df4));
      }
    }
  }
  return;
}

