// FUN_00578390  Windows 0x578390

undefined1 __fastcall FUN_00578390(int param_1)

{
  char cVar1;
  char local_1;
  
  if (*(char *)(param_1 + 0x108) != '\0') {
    return *(undefined1 *)(param_1 + 0x10a);
  }
  if ((DAT_008b8270 != 0) && (DAT_008619dc == 0x20)) {
    cVar1 = FUN_0043a520();
    if (cVar1 != '\0') {
      cVar1 = FUN_0056fdc0(0x6f);
      if ((cVar1 != '\0') || (local_1 = (char)((uint)param_1 >> 0x18), local_1 != '\0')) {
        return 1;
      }
    }
  }
  return 0;
}

