// FUN_00649750  Windows 0x649750

void FUN_00649750(void)

{
  int in_EAX;
  int iVar1;
  
  iVar1 = 1000;
  do {
    FUN_00649700(in_EAX);
    iVar1 = iVar1 / 10;
    in_EAX = in_EAX + 0x1c;
  } while (0 < iVar1);
  return;
}

