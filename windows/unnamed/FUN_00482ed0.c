// FUN_00482ed0  Windows 0x482ed0

void FUN_00482ed0(int param_1,undefined4 param_2)

{
  undefined4 local_60c;
  undefined4 local_608;
  undefined4 local_604;
  undefined4 local_600;
  undefined4 local_5fc;
  undefined1 local_5f8 [1500];
  int local_1c;
  undefined1 *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined8 local_8;
  
  local_8 = 0;
  *(undefined2 *)(param_1 + 8) = 0x3f;
  local_18 = local_5f8;
  local_600 = 0;
  local_5fc = 12000;
  local_1c = 0;
  local_10 = 0;
  local_14 = 0;
  local_604 = 0;
  local_60c = 1;
  local_608 = 0;
  FUN_0046dc10(&local_608,&local_60c,&local_604);
  local_608 = 0;
  local_60c = 0x20;
  FUN_0047d4a0(param_2,&local_60c,&local_608);
  FUN_0047d1b0(&local_600);
  if (local_1c != 0) {
    FUN_00624159(local_1c);
  }
  return;
}

