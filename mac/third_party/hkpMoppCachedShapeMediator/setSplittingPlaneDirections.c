// hkpMoppCachedShapeMediator::setSplittingPlaneDirections(hkpMoppSplittingPlaneDirection const*, int)  macOS 0x1007693f0

void FUN_1007693f0(long param_1,undefined8 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  long *plVar4;
  undefined1 local_238 [512];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  iVar2 = (**(code **)(**(long **)(param_1 + 0x20) + 0x10))();
  uVar3 = (**(code **)(**(long **)(param_1 + 0x20) + 0x18))();
  if (0 < iVar2) {
    do {
      plVar4 = (long *)(**(code **)(**(long **)(param_1 + 0x20) + 0x30))
                                 (*(long **)(param_1 + 0x20),uVar3,local_238);
      cVar1 = (**(code **)(*plVar4 + 0x28))(plVar4);
      if (cVar1 != '\0') {
        FUN_1007694c0(param_1,plVar4,uVar3,param_2,param_3);
      }
      uVar3 = (**(code **)(**(long **)(param_1 + 0x20) + 0x20))(*(long **)(param_1 + 0x20),uVar3);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

