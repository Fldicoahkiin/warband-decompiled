// hkpMoppObbVirtualMachine::queryObb(hkpMoppCode const*, hkTransformf const&, hkVector4f const&, float, hkArray<hkpMoppPrimitiveInfo, hkContainerHeapAllocator>*)  macOS 0x100743f00

void FUN_100743f00(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  char *pcVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined1 local_68 [72];
  long local_20;
  
  puVar2 = PTR____stack_chk_guard_100c10798;
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  param_1[8] = param_2;
  *param_1 = param_5;
  FUN_100744000(param_1,param_4);
  pcVar1 = *(char **)(param_1[8] + 0x20);
  uVar3 = 0xffffffff;
  if (*pcVar1 != '\r') {
    uVar3 = 0;
  }
  *(undefined4 *)(param_1 + 9) = uVar3;
  FUN_100743600(param_1,local_68,pcVar1,0);
  if (*(long *)puVar2 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

