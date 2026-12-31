// FUN_0049ba70  Windows 0x49ba70

void __thiscall FUN_0049ba70(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((*(char *)(param_1 + 0x36b8) != '\0') && (DAT_008619b0 == 0)) {
    iVar1 = param_2 * 0xac + param_1;
    *(undefined1 *)(iVar1 + 0xd0) = 1;
    *(undefined1 *)(iVar1 + 0xd1) = 1;
    iVar1 = **(int **)(param_1 + 0x36b4);
    uVar2 = FUN_00452f30();
    (**(code **)(iVar1 + 0x1c))(uVar2);
    FUN_0049bb00();
    if ((char)param_2 != '\0') {
      FUN_0049b710();
    }
  }
  return;
}

