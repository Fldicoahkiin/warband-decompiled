// rglPopup::handle_event(rglWindow_event)  Windows 0x45bbd0

undefined1 __thiscall FUN_0045bbd0(int param_1,uint param_2)

{
  char cVar1;
  
  cVar1 = FUN_0045ba80(param_2);
  if (cVar1 != '\0') {
    return 1;
  }
  if ((*(char *)(param_1 + 0x378) == '\0') || ((param_2 & 0x10) == 0)) {
    return 0;
  }
  DAT_00870be1 = 1;
  return 1;
}

