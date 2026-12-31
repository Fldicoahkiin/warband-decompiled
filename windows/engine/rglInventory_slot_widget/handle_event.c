// rglInventory_slot_widget::handle_event(rglWindow_event)  Windows 0x57be90

bool __thiscall FUN_0057be90(int *param_1,int param_2)

{
  char cVar1;
  
  if (param_2 == 0x10) {
    (**(code **)(*param_1 + 0x5c))(0x10000);
  }
  cVar1 = FUN_00457ba0(param_2);
  return cVar1 != '\0' || param_2 == 0x10;
}

