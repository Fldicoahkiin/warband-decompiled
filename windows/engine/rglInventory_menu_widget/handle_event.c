// rglInventory_menu_widget::handle_event(rglWindow_event)  Windows 0x59b2f0

bool __thiscall FUN_0059b2f0(int *param_1,int param_2)

{
  char cVar1;
  
  if (param_2 == 0x10) {
    (**(code **)(*param_1 + 0x5c))(0x10000);
  }
  cVar1 = FUN_0045ba80(param_2);
  return cVar1 != '\0' || param_2 == 0x10;
}

