// FUN_00661060  Windows 0x661060

void FUN_00661060(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char local_11 [5];
  undefined1 local_c [12];
  
  FUN_0065dd40();
  FUN_00655ad0();
  uVar1 = FUN_00755fb0();
  FUN_00756050(local_11,uVar1);
  while (local_11[0] != '\0') {
    uVar2 = FUN_00755fe0(uVar1);
    FUN_0065e280(uVar2,local_c);
    uVar1 = FUN_00756020(uVar1);
    FUN_00756050(local_11,uVar1);
  }
  FUN_00655b10();
  return;
}

