// Map_window::mouse_visible()  macOS 0x1009fb2cc

bool FUN_1009fb2cc(void)

{
  bool bVar1;
  
  bVar1 = true;
  if (DAT_1014b255c != '\0') {
    if (DAT_10383f000 == '\0') {
      bVar1 = false;
    }
    else if (DAT_10383f001 == '\0') {
      bVar1 = DAT_10384a018 <= 0.5;
    }
  }
  return bVar1;
}

