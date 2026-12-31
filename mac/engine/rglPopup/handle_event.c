// rglPopup::handle_event(rglWindow_event)  macOS 0x100a1b34e

undefined8 FUN_100a1b34e(long param_1,uint param_2)

{
  char cVar1;
  undefined8 uVar2;
  
  cVar1 = FUN_100a1af6a();
  uVar2 = 1;
  if (((cVar1 == '\0') && (uVar2 = 0, (param_2 & 0x10) != 0)) &&
     (*(char *)(param_1 + 0x3cc) != '\0')) {
    DAT_10383eff9 = 1;
    uVar2 = 1;
  }
  return uVar2;
}

