// rglContainer_widget::handle_event(rglWindow_event)  Linux 0xdcda30

/* rglContainer_widget::handle_event(rglWindow_event) */

undefined8 rglContainer_widget::handle_event(long param_1)

{
  undefined8 uVar1;
  
  if ((*(byte *)(param_1 + 0x1c4) & 3) == 0) {
    uVar1 = FUN_00dcd850();
    return uVar1;
  }
  return 0;
}

