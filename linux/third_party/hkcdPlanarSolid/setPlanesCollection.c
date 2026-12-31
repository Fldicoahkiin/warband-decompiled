// hkcdPlanarSolid::setPlanesCollection(hkcdPlanarGeometryPlanesCollection const*, int*, bool)  Linux 0x114f3c0

/* hkcdPlanarSolid::setPlanesCollection(hkcdPlanarGeometryPlanesCollection const*, int*, bool) */

void __thiscall
hkcdPlanarSolid::setPlanesCollection
          (hkcdPlanarSolid *this,hkcdPlanarGeometryPlanesCollection *param_1,int *param_2,
          bool param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  Plane *pPVar4;
  hkcdPlanarGeometryPlanesCollection *phVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if ((param_2 == (int *)0x0) ||
     (phVar5 = *(hkcdPlanarGeometryPlanesCollection **)(this + 0x20),
     phVar5 == (hkcdPlanarGeometryPlanesCollection *)0x0)) {
    if (param_1 != (hkcdPlanarGeometryPlanesCollection *)0x0) goto LAB_0114f5f8;
LAB_0114f607:
    phVar5 = *(hkcdPlanarGeometryPlanesCollection **)(this + 0x20);
    if (phVar5 == (hkcdPlanarGeometryPlanesCollection *)0x0) goto LAB_0114f61c;
  }
  else if (param_1 != (hkcdPlanarGeometryPlanesCollection *)0x0) {
    if (param_1 != phVar5) {
      lVar7 = *(long *)(this + 0x18);
      uVar3 = *(int *)(lVar7 + 0x18) - 1;
      if (-1 < (int)uVar3) {
        lVar8 = (long)(int)uVar3 * 0x28;
        while( true ) {
          lVar7 = *(long *)(lVar7 + 0x10) + lVar8;
          uVar1 = *(uint *)(lVar7 + 0x10);
          if ((*(short *)(lVar7 + 0x24) != 0xf) && (uVar1 != 0xfffffff)) {
            pPVar4 = (Plane *)((long)(int)(uVar1 & 0xefffffff) * 0x40 +
                              *(long *)(*(long *)(this + 0x20) + 0x20));
            uVar6 = param_2[(int)(uVar1 & 0xefffffff)];
            if ((uVar1 & 0x10000000) == 0) {
              local_c0 = *(undefined8 *)pPVar4;
              local_b8 = *(undefined8 *)(pPVar4 + 8);
              local_b0 = *(undefined8 *)(pPVar4 + 0x10);
              local_a8 = *(undefined8 *)(pPVar4 + 0x18);
              local_a0 = *(undefined8 *)(pPVar4 + 0x20);
              local_98 = *(undefined8 *)(pPVar4 + 0x28);
              local_90 = *(undefined8 *)(pPVar4 + 0x30);
              local_88 = *(undefined8 *)(pPVar4 + 0x38);
            }
            else {
              hkcdPlanarGeometryPrimitives::Plane::setOpposite((Plane *)&local_c0,pPVar4);
            }
            uVar6 = uVar6 & 0xefffffff;
            if ((param_3) && (uVar6 == 0xfffffff)) {
              uVar6 = *(uint *)(param_1 + 0x28);
              hkArrayBase<hkcdPlanarGeometryPrimitives::Plane>::_pushBack
                        ((hkArrayBase<hkcdPlanarGeometryPrimitives::Plane> *)(param_1 + 0x20),
                         (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(Plane *)&local_c0)
              ;
              param_2[(int)(uVar1 & 0xefffffff)] = uVar6;
            }
            pPVar4 = (Plane *)((long)(int)(uVar6 & 0xefffffff) * 0x40 + *(long *)(param_1 + 0x20));
            if ((uVar6 & 0x10000000) == 0) {
              local_80 = *(undefined8 *)pPVar4;
              local_78 = *(undefined8 *)(pPVar4 + 8);
              local_70 = *(undefined8 *)(pPVar4 + 0x10);
              local_68 = *(undefined8 *)(pPVar4 + 0x18);
              local_60 = *(undefined8 *)(pPVar4 + 0x20);
              local_58 = *(undefined8 *)(pPVar4 + 0x28);
              local_50 = *(undefined8 *)(pPVar4 + 0x30);
              local_48 = *(undefined8 *)(pPVar4 + 0x38);
            }
            else {
              hkcdPlanarGeometryPrimitives::Plane::setOpposite((Plane *)&local_80,pPVar4);
            }
            iVar2 = hkcdPlanarGeometryPredicates::sameOrientation
                              ((Plane *)&local_c0,(Plane *)&local_80);
            *(uint *)(lVar7 + 0x10) = -(uint)(iVar2 == 0) & 0x10000000 | uVar6;
          }
          lVar8 = lVar8 + -0x28;
          if (lVar8 == ((long)(int)uVar3 - (ulong)uVar3) * 0x28 + -0x28) break;
          lVar7 = *(long *)(this + 0x18);
        }
      }
    }
LAB_0114f5f8:
    if (*(short *)(param_1 + 10) != 0) {
      FUN_0114bbf0(param_1);
    }
    goto LAB_0114f607;
  }
  if (*(short *)(phVar5 + 10) != 0) {
    FUN_0114bb30();
  }
LAB_0114f61c:
  *(hkcdPlanarGeometryPlanesCollection **)(this + 0x20) = param_1;
  return;
}

