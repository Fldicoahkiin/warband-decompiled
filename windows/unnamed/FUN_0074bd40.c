// FUN_0074bd40  Windows 0x74bd40

void FUN_0074bd40(undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;
  LPVOID this;
  undefined4 *puVar2;
  int iVar3;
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
      this = TlsGetValue(DAT_02dad240);
      puVar2 = (undefined4 *)FUN_00645ab0(this,0x120,0xd);
      *(undefined2 *)(puVar2 + 1) = 0x120;
      puVar2 = (undefined4 *)FUN_0074c650(puVar2);
      iVar3 = FUN_0074b4a0(param_1,param_2[iVar4],*(undefined4 *)(iVar1 + 0x74),puVar2);
      if (iVar3 == 0) {
        FUN_00744a60(puVar2);
      }
      FUN_00644830(puVar2);
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_3);
  }
  return;
}

