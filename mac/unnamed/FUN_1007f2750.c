// FUN_1007f2750  macOS 0x1007f2750

void FUN_1007f2750(ulong param_1,undefined8 param_2,char param_3,undefined8 param_4,long param_5)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  
  if (param_3 != '\0') {
    lVar4 = *(long *)(param_5 + 8);
    iVar3 = *(int *)(param_5 + 0x10);
    while (iVar2 = iVar3, 0 < iVar2) {
      iVar3 = iVar2 / 2;
      uVar1 = *(ulong *)(lVar4 + (long)iVar3 * 8);
      if (uVar1 <= param_1) {
        if (param_1 <= uVar1) {
          if (-1 < iVar3 + (int)((ulong)(lVar4 - *(long *)(param_5 + 8)) >> 3)) {
            return;
          }
          break;
        }
        lVar4 = lVar4 + (long)(iVar3 + 1) * 8;
        iVar3 = iVar2 - (iVar3 + 1);
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0001007f27a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_5 + 0x18))(param_1,param_2,param_3,0,*(undefined8 *)(param_5 + 0x20));
  return;
}

