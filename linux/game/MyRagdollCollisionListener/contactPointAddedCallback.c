// MyRagdollCollisionListener::contactPointAddedCallback(hkpContactPointAddedEvent&)  Linux 0xe61250

/* MyRagdollCollisionListener::contactPointAddedCallback(hkpContactPointAddedEvent&) */

void __thiscall
MyRagdollCollisionListener::contactPointAddedCallback
          (MyRagdollCollisionListener *this,hkpContactPointAddedEvent *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long in_FS_OFFSET;
  bool bVar6;
  float fVar7;
  undefined1 auVar8 [12];
  float fVar11;
  undefined1 auVar9 [16];
  float fVar12;
  float fVar13;
  undefined1 auVar10 [16];
  float fVar14;
  float fVar15;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined1 auVar16 [16];
  undefined1 auVar20 [16];
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  undefined8 local_48;
  float fStack_40;
  uint uStack_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  long local_20;
  
  plVar4 = *(long **)(param_1 + 8);
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  plVar5 = plVar4;
  while ((long *)plVar5[3] != (long *)0x0) {
    plVar5 = (long *)plVar5[3];
  }
  if ((*(int *)((long)plVar5 + 0x2c) - 0xbU < 2) ||
     (bVar6 = true, *(int *)((long)plVar5 + 0x2c) - 2U < 2)) {
    plVar5 = *(long **)param_1;
    if (*(long *)(*plVar5 + 0x10) == 0) {
      bVar6 = false;
      plVar4 = plVar5;
    }
    else {
      bVar6 = *(long *)(*plVar5 + 0x10) == *(long *)(this + 0x18);
      if (!bVar6) {
        plVar4 = plVar5;
      }
    }
  }
  puVar2 = *(undefined4 **)(param_1 + 0x20);
  plVar5 = plVar4;
  while ((long *)plVar5[3] != (long *)0x0) {
    plVar5 = (long *)plVar5[3];
  }
  uVar1 = *(uint *)((long)plVar5 + 0x2c);
  if (uVar1 == 5) {
    if (0.1 < (float)puVar2[6] || (float)puVar2[6] == 0.1) {
      lVar3 = *plVar4;
      if (*(char *)(lVar3 + 0xc) == '\x02') {
        fVar7 = *(float *)(lVar3 + 0x20) - *(float *)(lVar3 + 0x40);
        fVar12 = *(float *)(lVar3 + 0x24) - *(float *)(lVar3 + 0x44);
        fVar13 = *(float *)(lVar3 + 0x28) - *(float *)(lVar3 + 0x48);
        fVar15 = *(float *)(lVar3 + 0x30) - *(float *)(lVar3 + 0x40);
        fVar17 = *(float *)(lVar3 + 0x34) - *(float *)(lVar3 + 0x44);
        fVar18 = *(float *)(lVar3 + 0x38) - *(float *)(lVar3 + 0x48);
        fVar11 = fVar7 * fVar17 - fVar15 * fVar12;
        fVar12 = fVar12 * fVar18 - fVar17 * fVar13;
        fVar7 = fVar13 * fVar15 - fVar18 * fVar7;
        fVar13 = fVar12 * fVar12;
        fVar17 = fVar7 * fVar7;
        fVar19 = fVar11 * fVar11;
        auVar20._4_4_ = fVar13;
        auVar20._0_4_ = fVar13;
        auVar20._8_4_ = fVar13;
        auVar20._12_4_ = fVar13;
        fVar15 = fVar19 + fVar17 + fVar13;
        fVar18 = fVar19 + fVar17 + fVar13;
        fVar14 = fVar19 + fVar17 + fVar13;
        auVar16._4_4_ = fVar18;
        auVar16._0_4_ = fVar15;
        auVar16._8_4_ = fVar14;
        auVar16._12_4_ = fVar19 + fVar17 + fVar13;
        auVar16 = rsqrtps(auVar20,auVar16);
        fVar13 = auVar16._0_4_;
        fVar17 = auVar16._4_4_;
        fVar19 = auVar16._8_4_;
        auVar8._0_4_ = (float)(~-(uint)(fVar15 <= 0.0) &
                              (uint)(fVar13 * (float)0x3f000000 *
                                    ((float)0x40400000 - fVar15 * fVar13 * fVar13))) * fVar12;
        auVar8._4_4_ = (float)(~-(uint)(fVar18 <= 0.0) &
                              (uint)(fVar17 * (float)0x3f000000 *
                                    ((float)0x40400000 - fVar18 * fVar17 * fVar17))) * fVar7;
        auVar8._8_4_ = (float)(~-(uint)(fVar14 <= 0.0) &
                              (uint)(fVar19 * (float)0x3f000000 *
                                    ((float)0x40400000 - fVar14 * fVar19 * fVar19))) * fVar11;
      }
      else {
        if (*(char *)(lVar3 + 0xc) == '\t') goto LAB_00e61343;
        local_38 = *puVar2;
        local_34 = puVar2[1];
        local_30 = puVar2[2];
        local_2c = puVar2[3];
        local_48 = (rglQuad *)0x0;
        local_58 = 0.0;
        rglScene::get_ground_height_at
                  ((rglScene *)*cur_mission,(rglVec3 *)&local_38,&local_58,(rglQuad **)&local_48);
        auVar9._12_4_ = 0x3f800000;
        auVar9._8_4_ = *(undefined4 *)(local_48 + 0xd8);
        auVar9._0_8_ = *(undefined8 *)(local_48 + 0xd0);
        auVar8 = auVar9._0_12_;
      }
      if (0.8 <= auVar8._0_4_ * (float)puVar2[4] + auVar8._4_4_ * (float)puVar2[5] +
                 auVar8._8_4_ * (float)puVar2[6]) goto LAB_00e612ed;
    }
  }
  else if ((uVar1 < 0x12) && ((0x2a010UL >> ((ulong)uVar1 & 0x3f) & 1) != 0)) {
    lVar3 = *plVar4;
    if (*(char *)(lVar3 + 0xc) == '\x02') {
      fVar7 = *(float *)(lVar3 + 0x20) - *(float *)(lVar3 + 0x40);
      fVar11 = *(float *)(lVar3 + 0x24) - *(float *)(lVar3 + 0x44);
      fVar12 = *(float *)(lVar3 + 0x28) - *(float *)(lVar3 + 0x48);
      fVar13 = *(float *)(lVar3 + 0x2c) - *(float *)(lVar3 + 0x4c);
      fVar15 = *(float *)(lVar3 + 0x30) - *(float *)(lVar3 + 0x40);
      fVar17 = *(float *)(lVar3 + 0x34) - *(float *)(lVar3 + 0x44);
      fVar18 = *(float *)(lVar3 + 0x38) - *(float *)(lVar3 + 0x48);
      fVar19 = *(float *)(lVar3 + 0x3c) - *(float *)(lVar3 + 0x4c);
      fStack_50 = fVar17 * fVar7 - fVar15 * fVar11;
      local_58 = fVar18 * fVar11 - fVar17 * fVar12;
      fStack_54 = fVar15 * fVar12 - fVar18 * fVar7;
      fVar7 = local_58 * local_58;
      fVar11 = fStack_54 * fStack_54;
      fVar12 = fStack_50 * fStack_50;
      auVar10._0_4_ = fVar12 + fVar11 + fVar7;
      auVar10._4_4_ = fVar12 + fVar11 + fVar7;
      auVar10._8_4_ = fVar12 + fVar11 + fVar7;
      auVar10._12_4_ = fVar12 + fVar11 + fVar7;
      auVar16 = rsqrtps((undefined1  [16])0x0,auVar10);
      fVar7 = auVar16._0_4_;
      fVar11 = auVar16._4_4_;
      fVar12 = auVar16._8_4_;
      fVar15 = auVar16._12_4_;
      local_58 = local_58 *
                 (float)(~-(uint)(auVar10._0_4_ <= 0.0) &
                        (uint)(fVar7 * (float)0x3f000000 *
                              ((float)0x40400000 - auVar10._0_4_ * fVar7 * fVar7)));
      fStack_54 = fStack_54 *
                  (float)(~-(uint)(auVar10._4_4_ <= 0.0) &
                         (uint)(fVar11 * (float)0x3f000000 *
                               ((float)0x40400000 - auVar10._4_4_ * fVar11 * fVar11)));
      fStack_50 = fStack_50 *
                  (float)(~-(uint)(auVar10._8_4_ <= 0.0) &
                         (uint)(fVar12 * (float)0x3f000000 *
                               ((float)0x40400000 - auVar10._8_4_ * fVar12 * fVar12)));
      fStack_4c = (fVar19 * fVar13 - fVar19 * fVar13) *
                  (float)(~-(uint)(auVar10._12_4_ <= 0.0) &
                         (uint)(fVar15 * (float)0x3f000000 *
                               ((float)0x40400000 - auVar10._12_4_ * fVar15 * fVar15)));
      hkVector4f::setRotatedDir
                ((hkVector4f *)&local_48,(hkMatrix3f *)plVar4[2],(hkVector4f *)&local_58);
      fVar7 = (float)local_48;
      fVar11 = local_48._4_4_;
      if (!bVar6) {
        fVar7 = -(float)local_48;
        fVar11 = -local_48._4_4_;
        fStack_40 = -fStack_40;
        uStack_3c = uStack_3c ^ 0x80000000;
        local_48 = (rglQuad *)((ulong)local_48 ^ 0x8000000080000000);
      }
      if (0.2 <= fVar7 * (float)puVar2[4] + fVar11 * (float)puVar2[5] + fStack_40 * (float)puVar2[6]
         ) goto LAB_00e612ed;
    }
    else if (*(char *)(lVar3 + 0xc) != '\t') goto LAB_00e612ed;
  }
  else if ((uVar1 == 0xe) <= (byte)this[0x20]) goto LAB_00e612ed;
LAB_00e61343:
  *(undefined4 *)(param_1 + 0x3c) = 1;
LAB_00e612ed:
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

