// FUN_005bc550  Windows 0x5bc550

int * __thiscall FUN_005bc550(uint param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint local_4;
  
  *param_2 = param_3;
  if (param_3 != param_4) {
    local_4 = param_1 & 0xffffff00;
    iVar2 = FUN_0059a2a0(param_4,*(undefined4 *)(param_1 + 8),param_3,param_2,param_2,local_4);
    iVar1 = *(int *)(param_1 + 8);
    for (iVar3 = iVar2; iVar3 != iVar1; iVar3 = iVar3 + 0x10c) {
      FUN_005978b0();
    }
    *(int *)(param_1 + 8) = iVar2;
  }
  return param_2;
}

