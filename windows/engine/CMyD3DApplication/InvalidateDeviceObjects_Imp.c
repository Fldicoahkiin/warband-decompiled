// CMyD3DApplication::InvalidateDeviceObjects_Imp()  Windows 0x596b50

void FUN_00596b50(void)

{
  FUN_0040bc90();
  if (DAT_00dcf468 != (int *)0x0) {
    (**(code **)(*DAT_00dcf468 + 8))(DAT_00dcf468);
    DAT_00dcf468 = (int *)0x0;
  }
  FUN_00593c10();
  FUN_0041dd70();
  FUN_0043d8f0();
  FUN_00594e20();
  return;
}

