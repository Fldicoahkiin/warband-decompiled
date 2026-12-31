// hkpCollisionDispatcher::registerAlternateShapeType(hkcdShapeType::ShapeTypeEnum, hkcdShapeType::ShapeTypeEnum)  Linux 0x11febe0

/* hkpCollisionDispatcher::registerAlternateShapeType(hkcdShapeType::ShapeTypeEnum,
   hkcdShapeType::ShapeTypeEnum) */

void __thiscall
hkpCollisionDispatcher::registerAlternateShapeType
          (hkpCollisionDispatcher *this,int param_2,int param_3)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  
  iVar3 = 0;
  iVar6 = *(int *)(this + 0x2930);
  if (0 < iVar6) {
    do {
      while( true ) {
        lVar2 = *(long *)(this + 0x2928);
        piVar1 = (int *)(lVar2 + (long)iVar3 * 8);
        if ((*piVar1 != param_2) || (piVar1[1] != param_3)) break;
        iVar6 = iVar6 + -1;
        *(int *)(this + 0x2930) = iVar6;
        iVar5 = (iVar6 - iVar3) * 8;
        if (0 < iVar5) {
          lVar7 = 0;
          do {
            *(undefined4 *)((long)piVar1 + lVar7) =
                 *(undefined4 *)(lVar2 + 8 + (long)iVar3 * 8 + lVar7);
            lVar7 = lVar7 + 4;
          } while ((int)lVar7 < iVar5);
          iVar6 = *(int *)(this + 0x2930);
        }
        if (iVar6 <= iVar3) goto LAB_011fec68;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar6);
  }
LAB_011fec68:
  updateHasAlternateType(this,param_2,param_3,0);
  uVar4 = *(uint *)(this + 0x2930);
  if (uVar4 == (*(uint *)(this + 0x2934) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x2928,8);
    uVar4 = *(uint *)(this + 0x2930);
  }
  *(uint *)(this + 0x2930) = uVar4 + 1;
  piVar1 = (int *)(*(long *)(this + 0x2928) + (long)(int)uVar4 * 8);
  *piVar1 = param_2;
  piVar1[1] = param_3;
  return;
}

