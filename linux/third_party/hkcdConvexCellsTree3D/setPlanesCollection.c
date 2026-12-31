// hkcdConvexCellsTree3D::setPlanesCollection(hkcdPlanarGeometryPlanesCollection const*, int*)  Linux 0x1157930

/* hkcdConvexCellsTree3D::setPlanesCollection(hkcdPlanarGeometryPlanesCollection const*, int*) */

void __thiscall
hkcdConvexCellsTree3D::setPlanesCollection
          (hkcdConvexCellsTree3D *this,hkcdPlanarGeometryPlanesCollection *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  Plane *pPVar8;
  uint *puVar9;
  int *piVar10;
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
  
  if ((param_2 == (int *)0x0) || (lVar7 = *(long *)(this + 0x28), lVar7 == 0)) {
    if (param_1 != (hkcdPlanarGeometryPlanesCollection *)0x0) goto LAB_01157d28;
LAB_01157d39:
    lVar7 = *(long *)(this + 0x28);
    if (lVar7 == 0) goto LAB_01157d4e;
  }
  else if (param_1 != (hkcdPlanarGeometryPlanesCollection *)0x0) {
    lVar7 = *(long *)(this + 0x20);
    iVar1 = *(int *)(lVar7 + 0x18);
    if (0 < iVar1) {
      lVar6 = 0;
      do {
        puVar9 = (uint *)(*(long *)(lVar7 + 0x10) + lVar6);
        uVar2 = *puVar9;
        if (uVar2 != 0xfffffff) {
          uVar3 = param_2[(int)(uVar2 & 0xefffffff)];
          pPVar8 = (Plane *)((long)(int)(uVar2 & 0xefffffff) * 0x40 +
                            *(long *)(*(long *)(this + 0x28) + 0x20));
          if ((uVar2 & 0x10000000) == 0) {
            local_c0 = *(undefined8 *)pPVar8;
            local_b8 = *(undefined8 *)(pPVar8 + 8);
            local_b0 = *(undefined8 *)(pPVar8 + 0x10);
            local_a8 = *(undefined8 *)(pPVar8 + 0x18);
            local_a0 = *(undefined8 *)(pPVar8 + 0x20);
            local_98 = *(undefined8 *)(pPVar8 + 0x28);
            local_90 = *(undefined8 *)(pPVar8 + 0x30);
            local_88 = *(undefined8 *)(pPVar8 + 0x38);
          }
          else {
            hkcdPlanarGeometryPrimitives::Plane::setOpposite((Plane *)&local_c0,pPVar8);
          }
          puVar5 = (undefined8 *)
                   ((long)(int)(uVar3 & 0xefffffff) * 0x40 + *(long *)(param_1 + 0x20));
          local_80 = *puVar5;
          local_78 = puVar5[1];
          local_70 = puVar5[2];
          local_68 = puVar5[3];
          local_60 = puVar5[4];
          local_58 = puVar5[5];
          local_50 = puVar5[6];
          local_48 = puVar5[7];
          iVar4 = hkcdPlanarGeometryPredicates::sameOrientation
                            ((Plane *)&local_c0,(Plane *)&local_80);
          *puVar9 = -(uint)(iVar4 == 0) & 0x10000000 | uVar3 & 0xefffffff;
          lVar7 = (long)(int)(puVar9[1] & 0xefffffff);
          uVar2 = param_2[lVar7];
          pPVar8 = (Plane *)(lVar7 * 0x40 + *(long *)(*(long *)(this + 0x28) + 0x20));
          if ((puVar9[1] & 0x10000000) == 0) {
            local_c0 = *(undefined8 *)pPVar8;
            local_b8 = *(undefined8 *)(pPVar8 + 8);
            local_b0 = *(undefined8 *)(pPVar8 + 0x10);
            local_a8 = *(undefined8 *)(pPVar8 + 0x18);
            local_a0 = *(undefined8 *)(pPVar8 + 0x20);
            local_98 = *(undefined8 *)(pPVar8 + 0x28);
            local_90 = *(undefined8 *)(pPVar8 + 0x30);
            local_88 = *(undefined8 *)(pPVar8 + 0x38);
          }
          else {
            hkcdPlanarGeometryPrimitives::Plane::setOpposite((Plane *)&local_c0,pPVar8);
          }
          puVar5 = (undefined8 *)
                   ((long)(int)(uVar2 & 0xefffffff) * 0x40 + *(long *)(param_1 + 0x20));
          local_80 = *puVar5;
          local_78 = puVar5[1];
          local_70 = puVar5[2];
          local_68 = puVar5[3];
          local_60 = puVar5[4];
          local_58 = puVar5[5];
          local_50 = puVar5[6];
          local_48 = puVar5[7];
          iVar4 = hkcdPlanarGeometryPredicates::sameOrientation
                            ((Plane *)&local_c0,(Plane *)&local_80);
          puVar9[1] = -(uint)(iVar4 == 0) & 0x10000000 | uVar2 & 0xefffffff;
          lVar7 = (long)(int)(puVar9[2] & 0xefffffff);
          uVar2 = param_2[lVar7];
          pPVar8 = (Plane *)(lVar7 * 0x40 + *(long *)(*(long *)(this + 0x28) + 0x20));
          if ((puVar9[2] & 0x10000000) == 0) {
            local_c0 = *(undefined8 *)pPVar8;
            local_b8 = *(undefined8 *)(pPVar8 + 8);
            local_b0 = *(undefined8 *)(pPVar8 + 0x10);
            local_a8 = *(undefined8 *)(pPVar8 + 0x18);
            local_a0 = *(undefined8 *)(pPVar8 + 0x20);
            local_98 = *(undefined8 *)(pPVar8 + 0x28);
            local_90 = *(undefined8 *)(pPVar8 + 0x30);
            local_88 = *(undefined8 *)(pPVar8 + 0x38);
          }
          else {
            hkcdPlanarGeometryPrimitives::Plane::setOpposite((Plane *)&local_c0,pPVar8);
          }
          puVar5 = (undefined8 *)
                   ((long)(int)(uVar2 & 0xefffffff) * 0x40 + *(long *)(param_1 + 0x20));
          local_80 = *puVar5;
          local_78 = puVar5[1];
          local_70 = puVar5[2];
          local_68 = puVar5[3];
          local_60 = puVar5[4];
          local_58 = puVar5[5];
          local_50 = puVar5[6];
          local_48 = puVar5[7];
          iVar4 = hkcdPlanarGeometryPredicates::sameOrientation
                            ((Plane *)&local_c0,(Plane *)&local_80);
          puVar9[2] = -(uint)(iVar4 == 0) & 0x10000000 | uVar2 & 0xefffffff;
          lVar7 = *(long *)(this + 0x20);
        }
        lVar6 = lVar6 + 0x40;
      } while (lVar6 != ((ulong)(iVar1 - 1) + 1) * 0x40);
    }
    iVar1 = *(int *)(lVar7 + 0x28);
    if (0 < iVar1) {
      lVar6 = 0;
      do {
        piVar10 = (int *)(*(long *)(lVar7 + 0x20) + lVar6);
        if (*piVar10 != -1) {
          uVar2 = piVar10[4];
          if (uVar2 != 0xfffffff) {
            uVar3 = param_2[(int)(uVar2 & 0xefffffff)];
            pPVar8 = (Plane *)((long)(int)(uVar2 & 0xefffffff) * 0x40 +
                              *(long *)(*(long *)(this + 0x28) + 0x20));
            if ((uVar2 & 0x10000000) == 0) {
              local_c0 = *(undefined8 *)pPVar8;
              local_b8 = *(undefined8 *)(pPVar8 + 8);
              local_b0 = *(undefined8 *)(pPVar8 + 0x10);
              local_a8 = *(undefined8 *)(pPVar8 + 0x18);
              local_a0 = *(undefined8 *)(pPVar8 + 0x20);
              local_98 = *(undefined8 *)(pPVar8 + 0x28);
              local_90 = *(undefined8 *)(pPVar8 + 0x30);
              local_88 = *(undefined8 *)(pPVar8 + 0x38);
            }
            else {
              hkcdPlanarGeometryPrimitives::Plane::setOpposite((Plane *)&local_c0,pPVar8);
            }
            puVar5 = (undefined8 *)
                     ((long)(int)(uVar3 & 0xefffffff) * 0x40 + *(long *)(param_1 + 0x20));
            local_80 = *puVar5;
            local_78 = puVar5[1];
            local_70 = puVar5[2];
            local_68 = puVar5[3];
            local_60 = puVar5[4];
            local_58 = puVar5[5];
            local_50 = puVar5[6];
            local_48 = puVar5[7];
            iVar4 = hkcdPlanarGeometryPredicates::sameOrientation
                              ((Plane *)&local_c0,(Plane *)&local_80);
            piVar10[4] = -(uint)(iVar4 == 0) & 0x10000000 | uVar3 & 0xefffffff;
            lVar7 = *(long *)(this + 0x20);
          }
        }
        lVar6 = lVar6 + 0x24;
      } while (lVar6 != ((ulong)(iVar1 - 1) * 9 + 9) * 4);
    }
    iVar1 = *(int *)(lVar7 + 0x38);
    if (0 < iVar1) {
      lVar6 = 0;
      while( true ) {
        puVar9 = (uint *)(*(long *)(lVar7 + 0x30) + lVar6);
        uVar2 = *puVar9;
        if (uVar2 != 0xfffffff) {
          uVar3 = param_2[(int)(uVar2 & 0xefffffff)];
          pPVar8 = (Plane *)((long)(int)(uVar2 & 0xefffffff) * 0x40 +
                            *(long *)(*(long *)(this + 0x28) + 0x20));
          if ((uVar2 & 0x10000000) == 0) {
            local_c0 = *(undefined8 *)pPVar8;
            local_b8 = *(undefined8 *)(pPVar8 + 8);
            local_b0 = *(undefined8 *)(pPVar8 + 0x10);
            local_a8 = *(undefined8 *)(pPVar8 + 0x18);
            local_a0 = *(undefined8 *)(pPVar8 + 0x20);
            local_98 = *(undefined8 *)(pPVar8 + 0x28);
            local_90 = *(undefined8 *)(pPVar8 + 0x30);
            local_88 = *(undefined8 *)(pPVar8 + 0x38);
          }
          else {
            hkcdPlanarGeometryPrimitives::Plane::setOpposite((Plane *)&local_c0,pPVar8);
          }
          puVar5 = (undefined8 *)
                   ((long)(int)(uVar3 & 0xefffffff) * 0x40 + *(long *)(param_1 + 0x20));
          local_80 = *puVar5;
          local_78 = puVar5[1];
          local_70 = puVar5[2];
          local_68 = puVar5[3];
          local_60 = puVar5[4];
          local_58 = puVar5[5];
          local_50 = puVar5[6];
          local_48 = puVar5[7];
          iVar4 = hkcdPlanarGeometryPredicates::sameOrientation
                            ((Plane *)&local_c0,(Plane *)&local_80);
          *puVar9 = -(uint)(iVar4 == 0) & 0x10000000 | uVar3 & 0xefffffff;
        }
        lVar6 = lVar6 + 0x20;
        if (lVar6 == ((ulong)(iVar1 - 1) + 1) * 0x20) break;
        lVar7 = *(long *)(this + 0x20);
      }
    }
LAB_01157d28:
    if (*(short *)(param_1 + 10) != 0) {
      FUN_01156f60(param_1);
    }
    goto LAB_01157d39;
  }
  if (*(short *)(lVar7 + 10) != 0) {
    FUN_01156ed0();
  }
LAB_01157d4e:
  *(hkcdPlanarGeometryPlanesCollection **)(this + 0x28) = param_1;
  return;
}

