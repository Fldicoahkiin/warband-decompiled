// FUN_00599640  Windows 0x599640

void __fastcall FUN_00599640(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  FUN_004deac0();
  FUN_004deac0();
  FUN_004deac0();
  iVar1 = *(int *)(param_1 + 0x766c);
  if (iVar1 != 0) {
    FUN_0050bf60();
    FUN_00624159(iVar1);
    *(undefined4 *)(param_1 + 0x766c) = 0;
  }
  piVar2 = (int *)(param_1 + 0x754c);
  iVar1 = 8;
  do {
    iVar3 = 8;
    do {
      if ((undefined4 *)*piVar2 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*piVar2)(1);
        *piVar2 = 0;
      }
      piVar2 = piVar2 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

