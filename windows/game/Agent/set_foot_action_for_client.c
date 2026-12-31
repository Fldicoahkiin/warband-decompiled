// Agent::set_foot_action_for_client()  Windows 0x4b8e00

void __fastcall FUN_004b8e00(int param_1)

{
  float local_10;
  float local_c;
  float local_8;
  
  if (*(int *)(param_1 + 0x28) == 0) {
    if (*(int *)(param_1 + 0x114) != -1) {
      FUN_004af750();
      return;
    }
    if (*(int *)(param_1 + 8) == *(int *)(DAT_008b829c + 0x94)) {
      FUN_004b7cf0(param_1 + 700,param_1 + 0x617c);
    }
    else {
      FUN_00432100(&local_10,param_1 + 0x5e90);
      if (local_c + local_10 + local_8 < 1000.0) {
        FUN_004b7cf0(&local_10,param_1 + 0x617c);
        return;
      }
    }
  }
  return;
}

