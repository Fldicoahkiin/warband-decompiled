// FUN_005a0050  Windows 0x5a0050

int __thiscall FUN_005a0050(int param_1,undefined4 param_2,float param_3)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float local_8;
  int local_4;
  
  fVar1 = param_3;
  local_8 = 1e+08;
  iVar3 = *(int *)(param_1 + 0x4c);
  local_4 = 0;
  iVar2 = 0;
  if (iVar3 != 0) {
    do {
      FUN_0059e310(param_2,fVar1,iVar3,&param_3);
      if (param_3 < local_8) {
        local_8 = param_3;
        local_4 = iVar3;
      }
      iVar3 = *(int *)(iVar3 + 0x10);
    } while (iVar3 != 0);
    iVar2 = local_4;
  }
  return iVar2;
}

