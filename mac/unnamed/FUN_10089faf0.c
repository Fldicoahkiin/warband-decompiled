// FUN_10089faf0  macOS 0x10089faf0

void FUN_10089faf0(long param_1,uint param_2)

{
  long lVar1;
  undefined4 *puVar2;
  
  lVar1 = *(long *)(param_1 + 0x10);
  if (param_2 < *(uint *)(lVar1 + 0x28)) {
    puVar2 = (undefined4 *)
             (*(long *)(lVar1 + 0x10) + 4 +
             (ulong)*(uint *)(*(long *)(lVar1 + 0x20) + (long)(int)param_2 * 4) * 4);
  }
  else {
    puVar2 = (undefined4 *)
             ((long)(int)(param_2 - *(uint *)(lVar1 + 0x28)) * 4 + *(long *)(lVar1 + 0x30));
  }
                    /* WARNING: Could not recover jumptable at 0x00010089fb2f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(*(long *)(param_1 + 0x18) + 0x18) + 0x28))
            (*(long *)(param_1 + 0x18) + 0x18,*puVar2);
  return;
}

