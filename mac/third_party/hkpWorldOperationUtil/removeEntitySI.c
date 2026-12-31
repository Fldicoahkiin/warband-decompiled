// hkpWorldOperationUtil::removeEntitySI(hkpWorld*, hkpEntity*)  macOS 0x1007acc00

void FUN_1007acc00(long param_1,long param_2)

{
  long *plVar1;
  ulong uVar2;
  
  *(undefined8 *)(param_2 + 0x10) = 0;
  plVar1 = *(long **)(param_2 + 0x128);
  FUN_1007ba690(plVar1);
  uVar2 = (ulong)*(ushort *)((long)plVar1 + 0x2c);
  if (((uVar2 == 0xffff) || ((int)plVar1[0xd] != 0)) || (*(char *)(param_1 + 0x138) == '\0')) {
    return;
  }
  if ((*(byte *)((long)plVar1 + 0x32) & 1) == 0) {
    *(undefined8 *)(*(long *)(param_1 + 0x50) + uVar2 * 8) =
         *(undefined8 *)(*(long *)(param_1 + 0x50) + (long)(*(int *)(param_1 + 0x58) + -1) * 8);
    *(ushort *)
     (*(long *)(*(long *)(param_1 + 0x50) + (ulong)*(ushort *)((long)plVar1 + 0x2c) * 8) + 0x2c) =
         *(ushort *)((long)plVar1 + 0x2c);
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + -1;
  }
  else {
    *(undefined8 *)(*(long *)(param_1 + 0x40) + uVar2 * 8) =
         *(undefined8 *)(*(long *)(param_1 + 0x40) + (long)(*(int *)(param_1 + 0x48) + -1) * 8);
    *(ushort *)
     (*(long *)(*(long *)(param_1 + 0x40) + (ulong)*(ushort *)((long)plVar1 + 0x2c) * 8) + 0x2c) =
         *(ushort *)((long)plVar1 + 0x2c);
    *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + -1;
  }
  if ((ulong)*(ushort *)((long)plVar1 + 0x2e) == 0xffff) {
    if (plVar1 == (long *)0x0) {
      return;
    }
  }
  else {
    *(undefined8 *)(*(long *)(param_1 + 0x60) + (ulong)*(ushort *)((long)plVar1 + 0x2e) * 8) = 0;
    *(undefined2 *)((long)plVar1 + 0x2e) = 0xffff;
  }
                    /* WARNING: Could not recover jumptable at 0x0001007accd2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 8))(plVar1);
  return;
}

