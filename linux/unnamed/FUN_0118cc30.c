// FUN_0118cc30  Linux 0x118cc30

void FUN_0118cc30(hkVariant *param_1,hkVariant *param_2,long *param_3)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  long *plVar4;
  long *plVar5;
  void *pvVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  long lVar11;
  uint uVar12;
  uint uVar13;
  undefined1 (*pauVar14) [16];
  uint *puVar15;
  undefined8 *in_FS_OFFSET;
  undefined1 auVar16 [16];
  uint uVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  hkClassMemberAccessor ahStack_48 [16];
  hkClassMemberAccessor ahStack_38 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,param_1,"keyframedBones");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_2,"keyframedBones");
  plVar4 = (long *)hkClassMemberAccessor::asRaw(ahStack_48);
  plVar5 = (long *)hkClassMemberAccessor::asRaw(ahStack_38);
  uVar3 = *(uint *)(plVar4 + 1);
  if ((int)uVar3 < 1) {
    *(undefined4 *)((long)plVar5 + 0xc) = 1;
    *(undefined4 *)(plVar5 + 1) = 1;
  }
  else {
    puVar15 = (uint *)*plVar4;
    uVar13 = -(((uint)puVar15 & 0xf) >> 2) & 3;
    if (uVar3 < uVar13) {
      uVar13 = uVar3;
    }
    if (uVar3 < 9) {
      uVar13 = uVar3;
    }
    uVar8 = 0;
    uVar12 = 0;
    puVar10 = puVar15;
    if (uVar13 == 0) {
LAB_0118ccdc:
      uVar2 = uVar3 - uVar13 >> 2;
      if (uVar2 != 0) {
        pauVar14 = (undefined1 (*) [16])(puVar15 + uVar13);
        uVar7 = 0;
        auVar16._4_4_ = uVar8;
        auVar16._0_4_ = uVar8;
        auVar16._8_4_ = uVar8;
        auVar16._12_4_ = uVar8;
        do {
          auVar18 = *pauVar14;
          uVar7 = uVar7 + 1;
          pauVar14 = pauVar14 + 1;
          auVar19._0_4_ = -(uint)(auVar18._0_4_ < auVar16._0_4_);
          auVar19._4_4_ = -(uint)(auVar18._4_4_ < auVar16._4_4_);
          auVar19._8_4_ = -(uint)(auVar18._8_4_ < auVar16._8_4_);
          auVar19._12_4_ = -(uint)(auVar18._12_4_ < auVar16._12_4_);
          auVar16 = ~auVar19 & auVar18 | auVar16 & auVar19;
        } while (uVar7 < uVar2);
        uVar12 = uVar12 + uVar2 * 4;
        auVar18._0_4_ = -(uint)(auVar16._0_4_ < auVar16._8_4_);
        auVar18._4_4_ = -(uint)(auVar16._4_4_ < auVar16._12_4_);
        auVar18._8_4_ = -(uint)(auVar16._8_4_ < 0);
        auVar18._12_4_ = -(uint)(auVar16._12_4_ < 0);
        auVar16 = ~auVar18 & auVar16 | auVar16 >> 0x40 & auVar18;
        uVar8 = auVar16._0_4_;
        uVar17 = auVar16._4_4_;
        uVar7 = -(uint)((int)uVar8 < (int)uVar17);
        uVar8 = ~uVar7 & uVar8 | uVar17 & uVar7;
        if (uVar3 - uVar13 == uVar2 * 4) goto LAB_0118cda3;
      }
      puVar15 = puVar15 + (int)uVar12;
      do {
        if ((int)uVar8 < (int)*puVar15) {
          uVar8 = *puVar15;
        }
        uVar12 = uVar12 + 1;
        puVar15 = puVar15 + 1;
      } while ((int)uVar12 < (int)uVar3);
    }
    else {
      do {
        if ((int)uVar8 < (int)*puVar10) {
          uVar8 = *puVar10;
        }
        uVar12 = uVar12 + 1;
        puVar10 = puVar10 + 1;
      } while (uVar12 < uVar13);
      if (uVar3 != uVar13) goto LAB_0118ccdc;
    }
LAB_0118cda3:
    uVar3 = uVar8 + 1;
    iVar9 = (int)(uVar8 + 0x20) >> 5;
    *(uint *)((long)plVar5 + 0xc) = uVar3;
    *(int *)(plVar5 + 1) = iVar9;
    if (iVar9 == 0) goto LAB_0118cdba;
  }
  pvVar6 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))();
  *plVar5 = (long)pvVar6;
  hkString::memSet(pvVar6,0,(int)plVar5[1] << 2);
  (**(code **)(*param_3 + 0x30))(param_3,*plVar5,(int)plVar5[1] << 2,0x1b);
  lVar11 = 0;
  iVar9 = 0;
  if (0 < (int)plVar4[1]) {
    do {
      iVar9 = iVar9 + 1;
      piVar1 = (int *)(*plVar4 + lVar11);
      lVar11 = lVar11 + 4;
      puVar15 = (uint *)(*plVar5 + (long)(*piVar1 >> 5) * 4);
      *puVar15 = *puVar15 | 1 << ((byte)*piVar1 & 0x1f);
    } while (iVar9 < (int)plVar4[1]);
  }
  uVar3 = *(uint *)((long)plVar5 + 0xc);
LAB_0118cdba:
  *(uint *)((long)plVar5 + 0xc) = uVar3 | 0x80000000;
  return;
}

