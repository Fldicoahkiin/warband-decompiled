// FUN_006cb0d0  Windows 0x6cb0d0

void FUN_006cb0d0(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = (int *)*param_1;
  piVar1 = piVar4 + param_1[1] * 2;
  for (; piVar4 < piVar1; piVar4 = piVar4 + 2) {
    iVar2 = *piVar4;
    iVar3 = piVar4[1];
    if (*(int *)(*(char *)(iVar3 + 5) + 0x14 + iVar3) <
        *(int *)(iVar2 + 0x14 + (int)*(char *)(iVar2 + 5))) {
      *piVar4 = iVar3;
      piVar4[1] = iVar2;
    }
  }
  if (1 < param_1[1]) {
    FUN_006cc8d0(*param_1,0,param_1[1] + -1,FUN_006cae60);
  }
  return;
}

