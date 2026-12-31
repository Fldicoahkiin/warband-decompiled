// hkpShapeDepthUtil::getShapeDepth(hkpShape const*)  Linux 0x1405930

/* hkpShapeDepthUtil::getShapeDepth(hkpShape const*) */

uint hkpShapeDepthUtil::getShapeDepth(hkpShape *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  hkpShape *phVar5;
  int iVar6;
  uint uVar7;
  long in_FS_OFFSET;
  undefined1 auStack_228 [520];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  plVar4 = (long *)(**(code **)(*(long *)param_1 + 0x80))();
  if (plVar4 == (long *)0x0) {
    uVar3 = (uint)s_defaultMinimumChildDepth;
  }
  else {
    iVar1 = (**(code **)(*plVar4 + 0x18))(plVar4);
    if (iVar1 == -1) {
      uVar7 = 1;
    }
    else {
      iVar6 = 0;
      do {
        phVar5 = (hkpShape *)(**(code **)(*plVar4 + 0x30))(plVar4,iVar1,auStack_228);
        iVar2 = getShapeDepth(phVar5);
        if ((byte)iVar6 < (byte)iVar2) {
          iVar6 = iVar2;
        }
        iVar1 = (**(code **)(*plVar4 + 0x20))(plVar4,iVar1);
      } while (iVar1 != -1);
      uVar7 = iVar6 + 1;
    }
    uVar3 = (uint)s_defaultMinimumChildDepth;
    if (s_defaultMinimumChildDepth <= (byte)uVar7) {
      uVar3 = uVar7;
    }
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar3;
}

