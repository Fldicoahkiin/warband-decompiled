// FUN_00650b40  Windows 0x650b40

void __thiscall FUN_00650b40(int *param_1,int *param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int extraout_EDX;
  
  iVar2 = param_1[1];
  TlsGetValue(DAT_02dad240);
  iVar2 = FUN_00645ab0(iVar2,0x17);
  iVar3 = 0;
  if (0 < param_1[1] + -1) {
    do {
      uVar1 = FUN_006500e0(*(undefined1 *)(*param_1 + iVar3));
      *(undefined1 *)(extraout_EDX + iVar2) = uVar1;
      iVar3 = extraout_EDX + 1;
    } while (iVar3 < param_1[1] + -1);
  }
  *(undefined1 *)(iVar2 + -1 + param_1[1]) = 0;
  iVar3 = param_1[1];
  *param_2 = iVar2;
  param_2[1] = iVar3;
  param_2[2] = iVar3;
  return;
}

