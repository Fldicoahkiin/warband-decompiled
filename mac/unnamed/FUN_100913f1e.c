// FUN_100913f1e  macOS 0x100913f1e

bool FUN_100913f1e(long param_1,int param_2,int param_3,undefined8 param_4,char param_5)

{
  int *piVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  undefined1 local_38 [32];
  
  lVar2 = *(long *)(param_1 + 0x260);
  lVar3 = (long)param_2 * 0x20;
  piVar1 = (int *)(lVar2 + 0x10 + lVar3);
  iVar4 = piVar1[-4] - param_3;
  piVar1[-4] = iVar4;
  if (param_5 == '\0') {
    param_3 = iVar4;
    if (*piVar1 <= iVar4) goto LAB_100913f66;
  }
  else {
    param_3 = *piVar1 - param_3;
    *piVar1 = param_3;
    if (param_3 < 0) {
      param_3 = 0;
    }
  }
  *piVar1 = param_3;
LAB_100913f66:
  if (iVar4 < *(int *)(lVar2 + 0x14 + lVar3)) {
    *(int *)(lVar2 + 0x14 + lVar3) = iVar4;
  }
  if (iVar4 < 1) {
    FUN_10090f634(local_38,param_1,param_2);
  }
  *(undefined1 *)(param_1 + 0x288) = 1;
  return iVar4 < 1;
}

