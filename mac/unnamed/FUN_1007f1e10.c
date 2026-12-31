// FUN_1007f1e10  macOS 0x1007f1e10

ulong FUN_1007f1e10(long param_1,undefined8 param_2,int param_3)

{
  long lVar1;
  ulong uVar2;
  
  if (0x280 < param_3) {
LAB_1007f1e37:
                    /* WARNING: Could not recover jumptable at 0x0001007f1e42. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(**(long **)(param_1 + 0x68) + 0x50))();
    return uVar2;
  }
  uVar2 = 0;
  if (param_3 != 0) {
    lVar1 = *(long *)(param_1 + 0xf0 + (long)(param_3 + 0xf >> 4) * 8);
    if (lVar1 == 0) goto LAB_1007f1e37;
    uVar2 = (ulong)*(uint *)(lVar1 + 8);
  }
  return uVar2;
}

