// rglCheck_box_widget::handle_event(rglWindow_event)  Windows 0x45b5a0

bool __thiscall FUN_0045b5a0(int *param_1,byte param_2)

{
  bool bVar1;
  
  bVar1 = (param_2 & 0x10) != 0;
  if (bVar1) {
    FUN_00459130();
    *(bool *)(param_1[0xde] + 0x2d8) = *(char *)(param_1[0xde] + 0x2d8) == '\0';
    (**(code **)(*param_1 + 0x5c))(0x10000);
    (**(code **)(*param_1 + 0x40))(param_1[0xac] == 0);
  }
  return bVar1;
}

