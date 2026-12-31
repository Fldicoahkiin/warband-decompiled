// Achievement_manager::OnUserStatsStored(UserStatsStored_t*)  Windows 0x49bed0

void __thiscall FUN_0049bed0(int param_1,int *param_2)

{
  int iStack_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  iStack_18 = *(int *)(param_1 + 0x36a8);
  iStack_14 = *(int *)(param_1 + 0x36ac);
  if ((((iStack_18 == *param_2) && (iStack_14 == param_2[1])) && (param_2[2] != 1)) &&
     (param_2[2] == 8)) {
    uStack_8 = 0;
    uStack_c = 0;
    uStack_10 = 1;
    FUN_0049bce0(&iStack_18);
  }
  return;
}

