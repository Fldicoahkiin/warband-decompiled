// FUN_0046bd70  Windows 0x46bd70

int __thiscall FUN_0046bd70(int param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if ((param_2 & 2) == 0) {
    if (*(int *)(param_1 + 0x98) != 0) {
      FUN_0046b780(3);
      *(undefined4 *)(param_1 + 0x98) = 0;
    }
    FUN_00452ed0();
    if ((param_2 & 1) != 0) {
      FUN_00624159(param_1);
    }
  }
  else {
    iVar1 = param_1 + -4;
    iVar3 = *(int *)(param_1 + -4) + -1;
    if (-1 < iVar3) {
      puVar4 = (undefined4 *)(*(int *)(param_1 + -4) * 0xa4 + param_1 + 0x98);
      do {
        iVar2 = puVar4[-0x29];
        puVar4 = puVar4 + -0x29;
        if (iVar2 != 0) {
          FUN_004173f0(iVar2,0xb0,*(undefined4 *)(iVar2 + -4),FUN_0046b760);
          FUN_00625b52(iVar2 + -4);
          *puVar4 = 0;
        }
        FUN_00452ed0();
        iVar3 = iVar3 + -1;
      } while (-1 < iVar3);
    }
    param_1 = iVar1;
    if ((param_2 & 1) != 0) {
      FUN_00625b52(iVar1);
      return iVar1;
    }
  }
  return param_1;
}

