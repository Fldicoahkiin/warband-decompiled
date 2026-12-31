// hkpMoppObbVirtualMachine::queryAabb(hkpMoppCode const*, hkAabb const&, hkArray<hkpMoppPrimitiveInfo, hkContainerHeapAllocator>*)  macOS 0x100743f80

void FUN_100743f80(undefined8 *param_1,long param_2,long param_3,undefined8 param_4)

{
  char *pcVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined1 local_68 [64];
  long local_28;
  
  puVar2 = PTR____stack_chk_guard_100c10798;
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  param_1[8] = param_2;
  *param_1 = param_4;
  FUN_100744440(param_1,param_3,param_3 + 0x10);
  pcVar1 = *(char **)(param_2 + 0x20);
  uVar3 = 0xffffffff;
  if (*pcVar1 != '\r') {
    uVar3 = 0;
  }
  *(undefined4 *)(param_1 + 9) = uVar3;
  FUN_100743600(param_1,local_68,pcVar1,0);
  if (*(long *)puVar2 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

