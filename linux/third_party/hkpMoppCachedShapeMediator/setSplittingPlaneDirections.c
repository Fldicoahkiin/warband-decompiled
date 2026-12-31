// hkpMoppCachedShapeMediator::setSplittingPlaneDirections(hkpMoppSplittingPlaneDirection const*, int)  Linux 0x12c7d00

/* hkpMoppCachedShapeMediator::setSplittingPlaneDirections(hkpMoppSplittingPlaneDirection const*,
   int) */

void __thiscall
hkpMoppCachedShapeMediator::setSplittingPlaneDirections
          (hkpMoppCachedShapeMediator *this,hkpMoppSplittingPlaneDirection *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  hkpConvexShape *phVar4;
  int iVar5;
  long in_FS_OFFSET;
  undefined1 local_248 [520];
  long local_40;
  
  iVar5 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar2 = (**(code **)(**(long **)(this + 0x20) + 0x10))();
  uVar3 = (**(code **)(**(long **)(this + 0x20) + 0x18))();
  if (0 < iVar2) {
    do {
      phVar4 = (hkpConvexShape *)
               (**(code **)(**(long **)(this + 0x20) + 0x30))
                         (*(long **)(this + 0x20),uVar3,local_248);
      cVar1 = (**(code **)(*(long *)phVar4 + 0x28))(phVar4);
      if (cVar1 != '\0') {
        addConvexShape(this,phVar4,uVar3,param_1,param_2);
      }
      iVar5 = iVar5 + 1;
      uVar3 = (**(code **)(**(long **)(this + 0x20) + 0x20))(*(long **)(this + 0x20),uVar3);
    } while (iVar5 != iVar2);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

