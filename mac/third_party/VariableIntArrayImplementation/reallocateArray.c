// VariableIntArrayImplementation::_reallocateArray()  macOS 0x10086bd50

void FUN_10086bd50(long param_1)

{
  int iVar1;
  long *plVar2;
  undefined *puVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  undefined1 local_250 [24];
  undefined1 local_238 [520];
  long local_30;
  
  puVar3 = PTR____stack_chk_guard_100c10798;
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  if (*(char *)(param_1 + 0x40) != '\0') {
    FUN_1007f0e10(local_250,local_238,0x200);
    FUN_1008177c0(local_250,
                  "Converting DataObjectArray from 32-bit to 64-bit. If this is intended, always use 64-bit values"
                 );
    FUN_1008121e0(0x3599e1ed,local_238,
                  "/Users/buildmaster/NightlyJobs/20141121-02/Source/Common/Serialize/Data/Dict/hkDataObjectDict.cpp"
                  ,0x5e7);
    FUN_1007f0eb0(local_250);
  }
  iVar1 = *(int *)(param_1 + 0x28);
  uVar6 = *(uint *)(param_1 + 0x3c) & 0x3fffffff;
  iVar4 = iVar1;
  if ((int)uVar6 < iVar1) {
    iVar4 = uVar6 * 2;
    if (iVar4 < iVar1) {
      iVar4 = iVar1;
    }
    FUN_1007fb270(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x18),param_1 + 0x30,iVar4,8);
    iVar4 = *(int *)(param_1 + 0x28);
  }
  *(int *)(param_1 + 0x38) = iVar1;
  if (0 < iVar4) {
    lVar5 = 0;
    do {
      *(long *)(*(long *)(param_1 + 0x30) + lVar5 * 8) =
           (long)*(int *)(*(long *)(param_1 + 0x20) + lVar5 * 4);
      lVar5 = lVar5 + 1;
    } while ((int)lVar5 < *(int *)(param_1 + 0x28));
  }
  plVar2 = *(long **)(*(long *)(param_1 + 0x10) + 0x18);
  *(undefined4 *)(param_1 + 0x28) = 0;
  if (-1 < *(int *)(param_1 + 0x2c)) {
    (**(code **)(*plVar2 + 0x28))
              (plVar2,*(undefined8 *)(param_1 + 0x20),*(int *)(param_1 + 0x2c) << 2);
  }
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0x80000000;
  *(undefined4 *)(param_1 + 0x18) = 1;
  if (*(long *)puVar3 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

