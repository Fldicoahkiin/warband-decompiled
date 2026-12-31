// rglInventory_slot_widget::handle_event(rglWindow_event)  macOS 0x1009d157a

ulong FUN_1009d157a(long *param_1,int param_2)

{
  undefined8 unaff_R15;
  ulong uVar1;
  
  if (param_2 == 0x10) {
    (**(code **)(*param_1 + 0xc0))(param_1,0x10000);
    uVar1 = CONCAT71((int7)((ulong)unaff_R15 >> 8),1);
  }
  else {
    uVar1 = 0;
  }
  FUN_100a1a20e(param_1,param_2);
  return uVar1 & 0xffffffff;
}

