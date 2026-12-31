// hkpShapeDepthUtil::getShapeDepth(hkpShape const*)  macOS 0x1008ce430

byte FUN_1008ce430(long *param_1)

{
  undefined *puVar1;
  byte bVar2;
  int iVar3;
  long *plVar4;
  undefined8 uVar5;
  byte bVar6;
  undefined1 local_238 [512];
  long local_38;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  plVar4 = (long *)(**(code **)(*param_1 + 0x80))();
  if (plVar4 == (long *)0x0) {
    bVar6 = DAT_103b92858;
  }
  else {
    iVar3 = (**(code **)(*plVar4 + 0x18))(plVar4);
    bVar6 = 1;
    if (iVar3 != -1) {
      bVar6 = 0;
      do {
        uVar5 = (**(code **)(*plVar4 + 0x30))(plVar4,iVar3,local_238);
        bVar2 = FUN_1008ce430(uVar5);
        if (bVar2 <= bVar6) {
          bVar2 = bVar6;
        }
        bVar6 = bVar2;
        iVar3 = (**(code **)(*plVar4 + 0x20))(plVar4,iVar3);
      } while (iVar3 != -1);
      bVar6 = bVar6 + 1;
    }
    if (bVar6 <= DAT_103b92858) {
      bVar6 = DAT_103b92858;
    }
  }
  if (*(long *)puVar1 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return bVar6;
}

