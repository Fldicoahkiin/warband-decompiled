// FUN_100806b20  macOS 0x100806b20

long FUN_100806b20(long param_1,undefined8 *param_2,int param_3,int *param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  
  lVar2 = FUN_100806bf0(param_1,*param_4);
  if (lVar2 != 0) {
    iVar4 = *param_4;
    if (param_3 < *param_4) {
      iVar4 = param_3;
    }
    FUN_10080efd0(lVar2,param_2,iVar4);
  }
  if (param_2 != (undefined8 *)0x0) {
    if (param_3 < 0x2001) {
      if (param_3 < 0x281) {
        iVar4 = (int)*(char *)(param_1 + 0x16c + (long)(param_3 + 0xf >> 4));
      }
      else {
        iVar4 = *(int *)(param_1 + 0x198 + (long)(param_3 + -1 >> 10) * 4);
      }
      lVar3 = (long)iVar4 * 0x10;
      iVar1 = *(int *)(param_1 + 0x20 + lVar3);
      if (iVar1 < *(int *)(param_1 + 0x10)) {
        *(int *)(param_1 + 0x20 + lVar3) = iVar1 + 1;
        *param_2 = *(undefined8 *)(param_1 + 0x18 + lVar3);
        *(undefined8 **)(param_1 + 0x18 + lVar3) = param_2;
      }
      else {
        FUN_1008072c0(param_1,iVar4,param_2);
      }
    }
    else {
      (**(code **)(**(long **)(param_1 + 8) + 0x18))(*(long **)(param_1 + 8),param_2,param_3);
    }
  }
  return lVar2;
}

