// FUN_00734ac0  Windows 0x734ac0

int __thiscall FUN_00734ac0(int param_1,int param_2,undefined4 param_3,int *param_4,int *param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *local_8;
  int local_4;
  
  iVar4 = 0;
  local_8 = (int *)(param_2 + 0x18);
  local_4 = 0;
  do {
    piVar1 = (int *)*local_8;
    iVar2 = piVar1[3];
    iVar3 = *(int *)(iVar2 + 0x44);
    if (iVar3 == 0) {
      iVar3 = FUN_00734550(param_3,param_1,param_1 + 4);
      *(int *)(iVar2 + 0x44) = iVar3;
      if (iVar3 != 1) {
        if (iVar3 != 4) goto LAB_00734b2e;
        iVar4 = 2;
        break;
      }
      iVar4 = FUN_00734ac0(iVar2,param_3,param_4,param_5);
      if (iVar4 == 2) break;
    }
    else {
LAB_00734b2e:
      if (iVar3 == 2) {
        *(int **)(*piVar1 + 0x30) = piVar1;
        *param_4 = *param_4 + 1;
        *param_5 = (int)piVar1;
      }
    }
    local_8 = local_8 + 4;
    local_4 = local_4 + 1;
  } while (local_4 < 3);
  *(undefined4 *)(param_2 + 0x40) = 0x7f7fffee;
  if (*(int *)(param_1 + 0xc) < 100) {
    *(int *)(param_1 + 0xde0 + *(int *)(param_1 + 0xc) * 4) = param_2;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    return iVar4;
  }
  return 2;
}

