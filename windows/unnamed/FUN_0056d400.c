// FUN_0056d400  Windows 0x56d400

void FUN_0056d400(void)

{
  int *piVar1;
  
  piVar1 = &DAT_00dd9af0;
  do {
    if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*piVar1)(1);
      *piVar1 = 0;
    }
    piVar1 = piVar1 + 1;
  } while ((int)piVar1 < 0xdd9b70);
  return;
}

