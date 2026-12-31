// rglText_box::is_language_chinese()  Windows 0x459040

undefined1 FUN_00459040(void)

{
  bool bVar1;
  char cVar2;
  undefined1 local_125;
  
  bVar1 = false;
  FUN_004536e0(&DAT_008e23d0);
  cVar2 = FUN_00453050(&DAT_007c0ba4);
  if (cVar2 == '\0') {
    bVar1 = true;
    FUN_004536e0(&DAT_008e23d0);
    cVar2 = FUN_00453050(&DAT_007c0ba0);
    local_125 = 0;
    if (cVar2 == '\0') goto LAB_004590a9;
  }
  local_125 = 1;
LAB_004590a9:
  if (bVar1) {
    FUN_00452ed0();
  }
  FUN_00452ed0();
  return local_125;
}

