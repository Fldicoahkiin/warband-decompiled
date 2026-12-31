// FUN_012ec4e0  Linux 0x12ec4e0

void FUN_012ec4e0(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long *plVar4;
  float *pfVar5;
  code *pcVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  char cVar10;
  int iVar11;
  uint uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  uint uVar15;
  uint uVar16;
  long in_FS_OFFSET;
  byte bVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  hkErrStream ahStack_288 [32];
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  char acStack_248 [520];
  long lStack_40;
  
  lStack_40 = *(long *)(in_FS_OFFSET + 0x28);
  lVar1 = **(long **)(param_1 + 0x10);
  uStack_268 = *param_3;
  uStack_260 = param_3[1];
  uStack_258 = param_3[2];
  uStack_250 = param_3[3];
  puVar13 = *(undefined8 **)(param_1 + 0x38);
  puVar14 = param_2;
  if (param_2 != puVar13) {
    if (param_2 == (undefined8 *)0x0) {
      puVar14 = (undefined8 *)0x0;
LAB_012ec798:
      hkErrStream::hkErrStream(ahStack_288,acStack_248,0x200);
      hkOstream::operator<<((hkOstream *)ahStack_288,"Parent hkpCdBody not found");
      iVar11 = hkErrorFwd::messageError
                         (0x68a784a,acStack_248,
                          "../../Physics2012/Internal/Collide/StaticCompound/hkpStaticCompoundShape_Internals.inl"
                          ,0x224);
      if (iVar11 != 0) {
        pcVar6 = (code *)swi(3);
        (*pcVar6)();
        return;
      }
      hkErrStream::~hkErrStream(ahStack_288);
      puVar13 = *(undefined8 **)(param_1 + 0x38);
    }
    else {
      while( true ) {
        puVar2 = (undefined8 *)puVar14[3];
        if (puVar2 == puVar13) break;
        if (puVar2 == (undefined8 *)0x0) goto LAB_012ec798;
        puVar14 = puVar2;
      }
    }
  }
  uVar16 = *(uint *)(puVar14 + 1);
  if (uVar16 == 0xffffffff) {
    uVar16 = 0;
  }
  uVar3 = *puVar14;
  uVar15 = *(int *)(param_1 + 0x18) << (*(byte *)(lVar1 + 0x28) & 0x1f) | uVar16;
  *(uint *)(puVar13 + 1) = uVar15;
  *puVar13 = uVar3;
  puVar13 = *(undefined8 **)(param_1 + 0x38);
  *puVar14 = *puVar13;
  puVar14[1] = puVar13[1];
  puVar14[2] = puVar13[2];
  puVar14[3] = puVar13[3];
  plVar4 = *(long **)(param_1 + 0x10);
  puVar13 = (undefined8 *)plVar4[7];
  if ((puVar13 != (undefined8 *)0x0) &&
     (cVar10 = (**(code **)*puVar13)(puVar13,plVar4 + 2,*plVar4 + 0x20,uVar15), cVar10 == '\0'))
  goto LAB_012ec5d5;
  if (*(char *)(param_1 + 0x28) == '\0') goto LAB_012ec60a;
  uVar12 = *(uint *)(*(long *)(param_1 + 0x20) + 0xc);
  if ((uVar12 & 0x10) != 0) goto LAB_012ec5d5;
  if (uVar16 < 0x25) {
    if ((uVar12 & 0x20) != 0) {
      if (uVar16 < 0xd) {
        bVar17 = (char)uVar16 + 0xb;
      }
      else {
        bVar17 = (char)uVar16 - 0xd;
        uVar12 = *(uint *)(*(long *)(param_1 + 0x20) + 0x2c);
      }
      bVar17 = (uVar12 & 0xc0ffffff & 1 << (bVar17 & 0x1f)) == 0;
      goto LAB_012ec82b;
    }
  }
  else if ((uVar12 & 0x40) != 0) {
    bVar17 = hkpShapeKeyTable::exists((hkpShapeKeyTable *)(lVar1 + 0x50),uVar15);
    bVar17 = bVar17 ^ 1;
LAB_012ec82b:
    if (bVar17 == 0) goto LAB_012ec5d5;
  }
LAB_012ec60a:
  if (*(char *)(param_1 + 0x29) != '\0') {
    lVar1 = *(long *)(param_1 + 0x20);
    fVar21 = *(float *)(lVar1 + 0x10);
    fVar7 = *(float *)(lVar1 + 0x14);
    fVar8 = *(float *)(lVar1 + 0x18);
    fVar9 = *(float *)(lVar1 + 0x1c);
    auVar31 = *(undefined1 (*) [16])(lVar1 + 0x20);
    pfVar5 = (float *)param_2[2];
    auVar28._0_4_ = pfVar5[2] * (float)uStack_260;
    auVar28._4_4_ = pfVar5[6] * (float)uStack_260;
    auVar28._8_4_ = pfVar5[10] * (float)uStack_260;
    auVar28._12_4_ = pfVar5[0xb] * (float)uStack_260;
    auVar29 = rcpps(auVar28,auVar31);
    auVar30._0_4_ = auVar31._0_4_ * auVar29._0_4_;
    auVar30._4_4_ = auVar31._4_4_ * auVar29._4_4_;
    auVar30._8_4_ = auVar31._8_4_ * auVar29._8_4_;
    auVar30._12_4_ = auVar31._12_4_ * auVar29._12_4_;
    fVar18 = ((float)uStack_268 * *pfVar5 + pfVar5[1] * uStack_268._4_4_ + auVar28._0_4_) *
             ((float)0x40000000 - auVar30._0_4_) * auVar29._0_4_;
    fVar19 = ((float)uStack_268 * pfVar5[4] + pfVar5[5] * uStack_268._4_4_ + auVar28._4_4_) *
             ((float)0x40000000 - auVar30._4_4_) * auVar29._4_4_;
    fVar20 = ((float)uStack_268 * pfVar5[8] + pfVar5[9] * uStack_268._4_4_ + auVar28._8_4_) *
             ((float)0x40000000 - auVar30._8_4_) * auVar29._8_4_;
    fVar22 = fVar18 * fVar18;
    fVar24 = fVar19 * fVar19;
    fVar26 = fVar20 * fVar20;
    fVar23 = fVar26 + fVar24 + fVar22;
    fVar25 = fVar26 + fVar24 + fVar22;
    fVar27 = fVar26 + fVar24 + fVar22;
    auVar31._4_4_ = fVar25;
    auVar31._0_4_ = fVar23;
    auVar31._8_4_ = fVar27;
    auVar31._12_4_ = fVar26 + fVar24 + fVar22;
    auVar31 = rsqrtps(auVar30,auVar31);
    fVar22 = auVar31._0_4_;
    fVar24 = auVar31._4_4_;
    fVar26 = auVar31._8_4_;
    fVar18 = (float)(~-(uint)(fVar23 <= 0.0) &
                    (uint)(fVar22 * (float)0x3f000000 *
                          ((float)0x40400000 - fVar23 * fVar22 * fVar22))) * fVar18;
    fVar19 = (float)(~-(uint)(fVar25 <= 0.0) &
                    (uint)(fVar24 * (float)0x3f000000 *
                          ((float)0x40400000 - fVar25 * fVar24 * fVar24))) * fVar19;
    fVar20 = (float)(~-(uint)(fVar27 <= 0.0) &
                    (uint)(fVar26 * (float)0x3f000000 *
                          ((float)0x40400000 - fVar27 * fVar26 * fVar26))) * fVar20;
    fVar24 = fVar21 * fVar18;
    fVar25 = fVar7 * fVar19;
    fVar26 = fVar8 * fVar20;
    fVar22 = (fVar9 * fVar9 - (float)0x3f000000) * fVar18 + (fVar26 + fVar25 + fVar24) * fVar21 +
             (fVar20 * fVar7 - fVar8 * fVar19) * fVar9;
    fVar23 = (fVar9 * fVar9 - (float)0x3f000000) * fVar19 + (fVar26 + fVar25 + fVar24) * fVar7 +
             (fVar18 * fVar8 - fVar21 * fVar20) * fVar9;
    fVar21 = (fVar9 * fVar9 - (float)0x3f000000) * fVar20 + (fVar26 + fVar25 + fVar24) * fVar8 +
             (fVar19 * fVar21 - fVar7 * fVar18) * fVar9;
    fVar22 = fVar22 + fVar22;
    fVar23 = fVar23 + fVar23;
    fVar21 = fVar21 + fVar21;
    uStack_268 = CONCAT44(fVar22 * pfVar5[1] + fVar23 * pfVar5[5] + fVar21 * pfVar5[9],
                          fVar22 * *pfVar5 + fVar23 * pfVar5[4] + fVar21 * pfVar5[8]);
    uStack_260 = CONCAT44(fVar22 * pfVar5[3] + fVar23 * pfVar5[7] + fVar21 * pfVar5[0xb],
                          fVar22 * pfVar5[2] + fVar23 * pfVar5[6] + fVar21 * pfVar5[10]);
  }
  (**(code **)**(undefined8 **)(param_1 + 0x30))
            (*(undefined8 **)(param_1 + 0x30),param_2,&uStack_268);
LAB_012ec5d5:
  if (lStack_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

