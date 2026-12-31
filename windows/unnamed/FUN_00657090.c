// FUN_00657090  Windows 0x657090

int __thiscall FUN_00657090(int *param_1,int param_2)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 unaff_retaddr;
  undefined4 uStack_4;
  
  uStack_4 = param_1;
  pcVar2 = (char *)(**(code **)(*param_1 + 0xc))((int)&uStack_4 + 3);
  if (*pcVar2 == '\0') {
    return 0;
  }
  piVar1 = (int *)param_1[2];
  iVar3 = ((piVar1[3] + -1) * *piVar1 + piVar1[1]) - param_1[3];
  iVar4 = param_2;
  if (iVar3 <= param_2) {
    iVar4 = iVar3;
  }
  FUN_00656f00(unaff_retaddr,iVar4,param_1[3]);
  param_1[3] = param_1[3] + param_2;
  return iVar4;
}

