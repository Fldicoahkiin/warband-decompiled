// hkpListShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const  Linux 0x120a440

/* hkpListShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const */

undefined8 __thiscall
hkpListShape::castRay
          (hkpListShape *this,hkpShapeRayCastInput *param_1,hkpShapeRayCastOutput *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long *plVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  char cVar14;
  int iVar15;
  int iVar16;
  undefined8 uVar17;
  int iVar18;
  ulong uVar19;
  uint uVar20;
  ulong uVar21;
  undefined8 *in_FS_OFFSET;
  
  lVar4 = *(long *)*in_FS_OFFSET;
  puVar5 = *(undefined8 **)(lVar4 + 8);
  if (puVar5 < *(undefined8 **)(lVar4 + 0x18)) {
    *puVar5 = "TtrcList";
    uVar11 = rdtsc();
    *(int *)(puVar5 + 1) = (int)uVar11;
    *(undefined8 **)(lVar4 + 8) = puVar5 + 2;
  }
  uVar12 = *(undefined8 *)param_2;
  uVar13 = *(undefined8 *)(param_2 + 8);
  iVar2 = *(int *)(param_2 + 0x40);
  uVar1 = *(undefined4 *)(param_2 + 0x10);
  iVar16 = *(int *)(this + 0x30);
  uVar11 = *(undefined8 *)(param_2 + 0x18);
  uVar6 = *(undefined8 *)(param_2 + 0x20);
  uVar7 = *(undefined8 *)(param_2 + 0x28);
  uVar8 = *(undefined8 *)(param_2 + 0x30);
  uVar9 = *(undefined8 *)(param_2 + 0x38);
  uVar3 = *(undefined4 *)(param_2 + 0x14);
  if (*(long *)(param_1 + 0x28) == 0) {
    if (iVar16 < 1) goto LAB_0120a630;
    uVar21 = 0;
    uVar19 = 0xffffffff;
    iVar15 = iVar2;
    do {
      uVar20 = (uint)uVar21;
      if ((0xff < uVar20) ||
         ((*(uint *)(this + (uVar21 >> 5 & 0x7ffffff) * 4 + 0x60) & 1 << ((byte)uVar21 & 0x1f)) != 0
         )) {
        plVar10 = *(long **)(uVar21 * 0x20 + *(long *)(this + 0x28));
        *(uint *)(param_2 + (long)iVar15 * 4 + 0x20) = uVar20;
        *(int *)(param_2 + 0x40) = *(int *)(param_2 + 0x40) + 1;
        cVar14 = (**(code **)(*plVar10 + 0x38))(plVar10,param_1,param_2);
        if (cVar14 != '\0') {
          uVar19 = uVar21 & 0xffffffff;
        }
        iVar15 = *(int *)(param_2 + 0x40) + -1;
        *(int *)(param_2 + 0x40) = iVar15;
        iVar16 = *(int *)(this + 0x30);
      }
      iVar18 = (int)uVar19;
      uVar21 = uVar21 + 1;
    } while ((int)(uVar20 + 1) < iVar16);
LAB_0120a5d2:
    uVar17 = 1;
    *(int *)(param_2 + (long)iVar15 * 4 + 0x20) = iVar18;
    if (iVar18 != -1) goto LAB_0120a5e3;
  }
  else {
    uVar21 = 0;
    uVar19 = 0xffffffff;
    if (0 < iVar16) {
      do {
        while( true ) {
          iVar18 = (int)uVar19;
          uVar20 = (uint)uVar21;
          if ((uVar20 < 0x100) &&
             ((*(uint *)(this + (uVar21 >> 5 & 0x7ffffff) * 4 + 0x60) & 1 << ((byte)uVar21 & 0x1f))
              == 0)) break;
          cVar14 = (**(code **)**(undefined8 **)(param_1 + 0x28))
                             (*(undefined8 **)(param_1 + 0x28),param_1,this + 0x18,
                              uVar21 & 0xffffffff);
          if (cVar14 != '\0') {
            plVar10 = *(long **)(uVar21 * 0x20 + *(long *)(this + 0x28));
            iVar16 = *(int *)(param_2 + 0x40);
            *(uint *)(param_2 + (long)iVar16 * 4 + 0x20) = uVar20;
            *(int *)(param_2 + 0x40) = iVar16 + 1;
            cVar14 = (**(code **)(*plVar10 + 0x38))(plVar10,param_1,param_2);
            if (cVar14 != '\0') {
              uVar19 = uVar21 & 0xffffffff;
            }
            *(int *)(param_2 + 0x40) = *(int *)(param_2 + 0x40) + -1;
          }
          iVar18 = (int)uVar19;
          iVar16 = *(int *)(this + 0x30);
          uVar21 = uVar21 + 1;
          if (iVar16 <= (int)(uVar20 + 1)) goto LAB_0120a5ce;
        }
        uVar21 = uVar21 + 1;
      } while ((int)(uVar20 + 1) < iVar16);
LAB_0120a5ce:
      iVar15 = *(int *)(param_2 + 0x40);
      goto LAB_0120a5d2;
    }
LAB_0120a630:
    *(undefined4 *)(param_2 + (long)iVar2 * 4 + 0x20) = 0xffffffff;
  }
  uVar17 = 0;
  *(undefined8 *)param_2 = uVar12;
  *(undefined8 *)(param_2 + 8) = uVar13;
  *(undefined4 *)(param_2 + 0x14) = uVar3;
  *(undefined4 *)(param_2 + 0x10) = uVar1;
  *(int *)(param_2 + 0x40) = iVar2;
  *(undefined8 *)(param_2 + 0x18) = uVar11;
  *(undefined8 *)(param_2 + 0x20) = uVar6;
  *(undefined8 *)(param_2 + 0x28) = uVar7;
  *(undefined8 *)(param_2 + 0x30) = uVar8;
  *(undefined8 *)(param_2 + 0x38) = uVar9;
LAB_0120a5e3:
  lVar4 = *(long *)*in_FS_OFFSET;
  puVar5 = *(undefined8 **)(lVar4 + 8);
  if (puVar5 < *(undefined8 **)(lVar4 + 0x18)) {
    *puVar5 = &DAT_01448397;
    uVar11 = rdtsc();
    *(int *)(puVar5 + 1) = (int)uVar11;
    *(undefined8 **)(lVar4 + 8) = puVar5 + 2;
  }
  return uVar17;
}

