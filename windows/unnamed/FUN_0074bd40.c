// FUN_0074bd40  Windows 0x74bd40

void FUN_0074bd40(undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = *(int *)(*param_2 + 0x10);
  if (*(char *)(iVar1 + 0x18) == '\x01') {
    iVar1 = *(char *)(iVar1 + 0x10) + iVar1;
  }
  else {
    iVar1 = 0;
  }
  iVar1 = *(int *)(iVar1 + 8);
  iVar4 = 0;
  if (0 < param_3) {
    do {
      TlsGetValue(DAT_02dad240);
      iVar2 = FUN_00645ab0(0x120,0xd);
      *(undefined2 *)(iVar2 + 4) = 0x120;
      uVar3 = FUN_0074c650();
      iVar2 = FUN_0074b4a0(param_1,param_2[iVar4],*(undefined4 *)(iVar1 + 0x74),uVar3);
      if (iVar2 == 0) {
        FUN_00744a60(uVar3);
      }
      FUN_00644830();
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_3);
  }
  return;
}

