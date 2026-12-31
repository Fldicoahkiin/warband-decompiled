// hkpMultiSphereShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const  macOS 0x1008afa30

bool FUN_1008afa30(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 local_78 [32];
  undefined1 local_58 [32];
  long local_38;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  uVar2 = FUN_1008afac0(param_2,param_1 + 0x20,*(undefined4 *)(param_1 + 0x18),local_58,local_78);
  iVar3 = FUN_1008afda0(param_1 + 0x20,local_58,local_78,uVar2,param_2,param_3);
  if (*(long *)puVar1 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return iVar3 != -1;
}

