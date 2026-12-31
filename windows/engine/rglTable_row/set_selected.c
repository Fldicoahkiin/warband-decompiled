// rglTable_row::set_selected(bool const&)  Windows 0x45fea0

void __thiscall FUN_0045fea0(int *param_1,char *param_2)

{
  undefined4 uVar1;
  undefined4 local_a0;
  float local_9c;
  int local_98;
  float local_94;
  undefined1 local_90 [144];
  
  if ((*param_2 != '\0') && (param_1[0x73] == 0)) {
    FUN_00452e60("white_plane");
    FUN_0043d1e0(local_90);
    uVar1 = FUN_0041c2b0();
    FUN_00452ed0();
    FUN_0045e470(0x55000000);
    local_98 = param_1[0x6b];
    local_94 = (float)param_1[0x6c] - (float)param_1[0xa5] * 0.3;
    local_a0 = 0;
    local_9c = -(float)param_1[0xa5] * 0.3;
    FUN_00421300(&local_a0,&local_98);
    (**(code **)(*param_1 + 0x94))(3,uVar1);
  }
  *(char *)((int)param_1 + 0x1eb) = *param_2;
  if (*param_2 == '\0') {
    *(char *)((int)param_1 + 0x1ed) = (char)param_1[0xdf];
    return;
  }
  *(undefined1 *)((int)param_1 + 0x1ed) = 0;
  return;
}

