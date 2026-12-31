// FUN_00749260  Windows 0x749260

void __thiscall FUN_00749260(int param_1,undefined1 *param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  
  if ((param_3 != 0) && (param_4 != 0)) {
    uVar2 = (int)param_3 >> 0x1f;
    uVar3 = (int)param_4 >> 0x1f;
    if ((uVar3 < uVar2) || ((uVar3 <= uVar2 && (param_4 <= param_3)))) {
      uVar5 = __allmul(param_4,uVar3,0,1);
      iVar1 = (uint)uVar5 + param_3;
      iVar4 = (int)((ulonglong)uVar5 >> 0x20) + uVar2 + (uint)CARRY4((uint)uVar5,param_3);
    }
    else {
      uVar5 = __allmul(param_3,uVar2,0,1);
      iVar1 = (uint)uVar5 + param_4;
      iVar4 = (int)((ulonglong)uVar5 >> 0x20) + uVar3 + (uint)CARRY4((uint)uVar5,param_4);
    }
    iVar1 = FUN_006558a0(iVar1,iVar4);
    if (iVar1 <= *(int *)(param_1 + 0x38)) {
      *param_2 = 0;
      return;
    }
  }
  *param_2 = 1;
  return;
}

