// FUN_00658c90  Windows 0x658c90

void __thiscall FUN_00658c90(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if ((iVar1 != 0) && (*(char *)(param_1 + 0x11) != '\0')) {
    TlsGetValue(DAT_02dad240);
    FUN_00645d20(iVar1);
  }
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined1 *)(param_1 + 0x11) = 0;
    return;
  }
  uVar2 = FUN_00650420(param_2);
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  *(undefined1 *)(param_1 + 0x11) = 1;
  return;
}

