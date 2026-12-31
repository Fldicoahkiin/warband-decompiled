// hkpConvexShape::getSize() const  macOS 0x1008af630

undefined8 FUN_1008af630(void)

{
  code *pcVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 local_240 [24];
  undefined1 local_228 [520];
  long local_20;
  
  puVar2 = PTR____stack_chk_guard_100c10798;
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_1007f0e10(local_240,local_228,0x200);
  FUN_1008177c0(local_240,"Not implemented");
  iVar3 = FUN_100812210(0x97ef335c,local_228,
                        "../../Physics2012/Collide/Shape/Convex/hkpConvexShape.h",0x53);
  if (iVar3 != 0) {
    pcVar1 = (code *)swi(3);
    uVar4 = (*pcVar1)();
    return uVar4;
  }
  FUN_1007f0eb0(local_240);
  if (*(long *)puVar2 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return 0;
}

