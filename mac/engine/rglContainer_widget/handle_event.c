// rglContainer_widget::handle_event(rglWindow_event)  macOS 0x1009d15e8

byte FUN_1009d15e8(long *param_1,int param_2)

{
  byte bVar1;
  
  if (param_2 == 0x10) {
    (**(code **)(*param_1 + 0xc0))(param_1,0x10000);
  }
  bVar1 = FUN_100a1af6a(param_1,param_2);
  return bVar1 | param_2 == 0x10;
}

