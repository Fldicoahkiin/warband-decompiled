// hkcdPlanarGeometry::setPlanesCollection(hkcdPlanarGeometryPlanesCollection*, int const*)  Linux 0x1128460

/* hkcdPlanarGeometry::setPlanesCollection(hkcdPlanarGeometryPlanesCollection*, int const*) */

void __thiscall
hkcdPlanarGeometry::setPlanesCollection
          (hkcdPlanarGeometry *this,hkcdPlanarGeometryPlanesCollection *param_1,int *param_2)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  hkcdPlanarGeometryPolygonCollection *this_00;
  uint uVar4;
  int iVar5;
  undefined8 *puVar6;
  int iVar7;
  uint uVar8;
  Plane *pPVar9;
  uint *puVar10;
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
  
  if ((((*(hkcdPlanarGeometryPlanesCollection **)(this + 0x18) !=
         (hkcdPlanarGeometryPlanesCollection *)0x0) && (param_2 != (int *)0x0)) &&
      (param_1 != (hkcdPlanarGeometryPlanesCollection *)0x0)) &&
     (param_1 != *(hkcdPlanarGeometryPlanesCollection **)(this + 0x18))) {
    this_00 = *(hkcdPlanarGeometryPolygonCollection **)(this + 0x20);
    for (uVar4 = hkcdPlanarGeometryPolygonCollection::getFirstPolygonId(this_00); uVar4 != 0;
        uVar4 = hkcdPlanarGeometryPrimitives::Collection<28>::getNextAllocatedAddress
                          ((Collection<28> *)this_00,uVar4)) {
      iVar7 = 0;
      lVar1 = *(long *)(this_00 + 0x10) + (long)(int)uVar4 * 4;
      puVar10 = (uint *)(*(long *)(this_00 + 0x10) + (long)(int)(uVar4 + 2) * 4);
      if ((*puVar10 & 0x20000000) == 0) {
        do {
          puVar10 = puVar10 + 2;
          iVar7 = iVar7 + 2;
        } while ((*puVar10 & 0x20000000) == 0);
        iVar7 = (iVar7 >> 1) + -1;
        if (iVar7 != -1) {
          do {
            lVar2 = (long)(iVar7 * 2) * 4 + 4;
            uVar8 = *(uint *)(lVar1 + 8 + lVar2);
            if ((uVar8 & 0x1fffffff) != 0xfffffff) {
              uVar3 = param_2[uVar8 & 0xfffffff];
              pPVar9 = (Plane *)((ulong)(uVar8 & 0xfffffff) * 0x40 +
                                *(long *)(*(long *)(this + 0x18) + 0x20));
              if ((uVar8 & 0x10000000) == 0) {
                local_c0 = *(undefined8 *)pPVar9;
                local_b8 = *(undefined8 *)(pPVar9 + 8);
                local_b0 = *(undefined8 *)(pPVar9 + 0x10);
                local_a8 = *(undefined8 *)(pPVar9 + 0x18);
                local_a0 = *(undefined8 *)(pPVar9 + 0x20);
                local_98 = *(undefined8 *)(pPVar9 + 0x28);
                local_90 = *(undefined8 *)(pPVar9 + 0x30);
                local_88 = *(undefined8 *)(pPVar9 + 0x38);
              }
              else {
                hkcdPlanarGeometryPrimitives::Plane::setOpposite((Plane *)&local_c0,pPVar9);
              }
              puVar6 = (undefined8 *)
                       ((long)(int)(uVar3 & 0xefffffff) * 0x40 + *(long *)(param_1 + 0x20));
              local_80 = *puVar6;
              local_78 = puVar6[1];
              local_70 = puVar6[2];
              local_68 = puVar6[3];
              local_60 = puVar6[4];
              local_58 = puVar6[5];
              local_50 = puVar6[6];
              local_48 = puVar6[7];
              iVar5 = hkcdPlanarGeometryPredicates::sameOrientation
                                ((Plane *)&local_c0,(Plane *)&local_80);
              puVar10 = (uint *)(lVar1 + 8 + lVar2);
              *puVar10 = -(uint)(iVar5 == 0) & 0x10000000 | uVar3 & 0xfffffff |
                         *puVar10 & 0xe0000000;
            }
            iVar7 = iVar7 + -1;
          } while (iVar7 != -1);
        }
      }
      uVar8 = *(uint *)(lVar1 + 8) & 0x1fffffff;
      if (uVar8 != 0xfffffff) {
        uVar3 = param_2[*(uint *)(lVar1 + 8) & 0xfffffff];
        hkcdPlanarGeometryPlanesCollection::getPlane
                  (*(hkcdPlanarGeometryPlanesCollection **)(this + 0x18),uVar8,(Plane *)&local_c0);
        hkcdPlanarGeometryPlanesCollection::getPlane(param_1,uVar3 & 0xefffffff,&local_80);
        iVar7 = hkcdPlanarGeometryPredicates::sameOrientation((Plane *)&local_c0,(Plane *)&local_80)
        ;
        *(uint *)(lVar1 + 8) =
             -(uint)(iVar7 == 0) & 0x10000000 | uVar3 & 0xfffffff |
             *(uint *)(lVar1 + 8) & 0xe0000000;
      }
      this_00 = *(hkcdPlanarGeometryPolygonCollection **)(this + 0x20);
    }
  }
  hkRefPtr<hkcdPlanarGeometryPlanesCollection>::operator=
            ((hkRefPtr<hkcdPlanarGeometryPlanesCollection> *)(this + 0x18),param_1);
  return;
}

