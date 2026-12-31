// FUN_00756fa0  Windows 0x756fa0

void FUN_00756fa0(int param_1,undefined4 param_2,char *param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char acStack_400 [1024];
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x14)) {
    iVar4 = 0;
    do {
      iVar1 = FUN_00650150(*(int *)(param_1 + 0x10) + iVar4,param_2);
      if (iVar1 == 0) {
        return;
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0x20;
    } while (iVar3 < *(int *)(param_1 + 0x14));
  }
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  iVar3 = *(int *)(param_1 + 0xc);
  if (iVar3 == 0x803) {
    *(undefined4 *)(param_1 + 0xc) = 0x803;
  }
  if (*(int *)(param_1 + 8) != 0) {
    if (*param_3 == '#') {
      FUN_00650130(acStack_400,&UNK_0084a774,iVar3);
      uVar2 = FUN_00650280(acStack_400);
      FUN_006518b0(acStack_400,uVar2);
      param_3 = param_3 + 1;
    }
    __vsnprintf(acStack_400,0x400,param_3,&param_4);
    uVar2 = FUN_00650280(acStack_400);
    FUN_006518b0(acStack_400,uVar2);
  }
  return;
}

