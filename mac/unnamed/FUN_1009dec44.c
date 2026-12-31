// FUN_1009dec44  macOS 0x1009dec44

void FUN_1009dec44(long param_1,int *param_2,int *param_3,long param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  int local_34;
  
  lVar4 = (long)*param_3;
  lVar3 = *(long *)(param_1 + 0x18);
  if (0 < *(int *)(lVar3 + lVar4 * 0x90)) {
    lVar6 = 0;
    do {
      local_34 = *(int *)(lVar4 * 0x90 + lVar3 + 0x28 + lVar6 * 4);
      iVar1 = *param_5;
      lVar4 = (long)iVar1;
      if (-1 < lVar4) {
        lVar5 = -1;
        do {
          if (local_34 == *(int *)(param_4 + 4 + lVar5 * 4)) goto LAB_1009ded3c;
          lVar5 = lVar5 + 1;
        } while (lVar5 < lVar4);
      }
      if (-1 < local_34) {
        iVar2 = *(int *)(lVar3 + 0x48 + (long)local_34 * 0x90);
        if (iVar2 == 99999999) {
          *param_5 = iVar1 + 1;
          *(int *)(param_4 + 4 + lVar4 * 4) = *param_3;
          FUN_1009dec44(param_1,param_2,&local_34,param_4,param_5);
          *param_5 = iVar1;
          lVar3 = *(long *)(param_1 + 0x18);
          if (*(int *)(lVar3 + 0x50 + (long)*param_2 * 0x90) != -1) {
            return;
          }
        }
        else {
          lVar4 = (long)*param_2 * 0x90;
          iVar1 = *(int *)(lVar3 + 0x4c + lVar4);
          if (iVar1 == -1) {
            *(int *)(lVar3 + 0x4c + lVar4) = iVar2;
          }
          else if (iVar1 != iVar2) {
            *(int *)(lVar3 + 0x50 + lVar4) = iVar2;
            return;
          }
        }
      }
LAB_1009ded3c:
      lVar6 = lVar6 + 1;
      lVar4 = (long)*param_3;
    } while (lVar6 < *(int *)(lVar3 + lVar4 * 0x90));
  }
  return;
}

