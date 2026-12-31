// hkThreadMemory::getAllocatedSize(void const*, int) const  macOS 0x100807420

void FUN_100807420(long param_1,undefined8 param_2,ulong param_3)

{
  int iVar1;
  
  iVar1 = (int)param_3;
  if (iVar1 < 0x2001) {
    if (iVar1 < 0x281) {
      iVar1 = (int)*(char *)(param_1 + 0x16c + (long)(iVar1 + 0xf >> 4));
    }
    else {
      iVar1 = *(int *)(param_1 + 0x198 + (long)(iVar1 + -1 >> 10) * 4);
    }
    param_3 = (ulong)*(uint *)(param_1 + 0x128 + (long)iVar1 * 4);
  }
                    /* WARNING: Could not recover jumptable at 0x000100807466. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 8) + 0x50))(*(long **)(param_1 + 8),param_2,param_3);
  return;
}

