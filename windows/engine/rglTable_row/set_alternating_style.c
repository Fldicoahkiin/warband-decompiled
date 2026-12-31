// rglTable_row::set_alternating_style(bool const&)  Windows 0x45ffa0

void __thiscall FUN_0045ffa0(int *param_1,char *param_2)

{
  undefined4 uVar1;
  undefined4 local_a0;
  float local_9c;
  int local_98;
  float local_94;
  undefined1 local_90 [144];
  
  *(char *)(param_1 + 0xdf) = *param_2;
  if (*param_2 == '\0') {
    *(char *)((int)param_1 + 0x1ed) = *param_2;
    return;
  }
  if (param_1[0x75] == 0) {
    FUN_00452e60("white_plane");
    FUN_0043d1e0(local_90);
    uVar1 = FUN_0041c2b0();
    FUN_00452ed0();
    FUN_0045e470(0x22000000);
    local_98 = param_1[0x6b];
    local_94 = (float)param_1[0x6c] - (float)param_1[0xa5] * 0.3;
    local_a0 = 0;
    local_9c = -(float)param_1[0xa5] * 0.3;
    FUN_00421300(&local_a0,&local_98);
    (**(code **)(*param_1 + 0x94))(5,uVar1);
    *(char *)((int)param_1 + 0x1ed) = *param_2;
    return;
  }
  *(char *)((int)param_1 + 0x1ed) = *param_2;
  return;
}

