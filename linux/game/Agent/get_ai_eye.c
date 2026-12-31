// Agent::get_ai_eye(rglVec3&, rglVec3&) const  Linux 0x107df90

/* Agent::get_ai_eye(rglVec3&, rglVec3&) const */

void __thiscall Agent::get_ai_eye(Agent *this,rglVec3 *param_1,rglVec3 *param_2)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  long lVar21;
  rglSkeleton *this_00;
  long lVar22;
  float *pfVar23;
  int iVar24;
  long lVar25;
  ulong in_R8;
  ulong in_R9;
  ulong in_R10;
  ulong in_R11;
  long in_FS_OFFSET;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined4 uStack_9c;
  undefined4 uStack_8c;
  undefined4 uStack_7c;
  undefined8 local_70;
  undefined8 local_60;
  undefined8 local_50;
  undefined8 local_40;
  
  lVar21 = *(long *)(in_FS_OFFSET + 0x28);
  lVar22 = *(long *)(this + 0xa38);
  this_00 = *(rglSkeleton **)(lVar22 + 0x338);
  if (this_00[0x8c] == (rglSkeleton)0x0) {
    if (*(int *)(this_00 + 0xa4) == 0) {
      rglSkeleton::setup_frames_dynamic(this_00);
      lVar22 = *(long *)(this + 0xa38);
      lVar25 = *(long *)(this_00 + 8);
    }
    else {
      if (*(int *)this_00 < 1) {
        lVar25 = *(long *)(this_00 + 8);
      }
      else {
        lVar25 = *(long *)(this_00 + 8);
        iVar24 = 0;
        pfVar23 = (float *)(lVar25 + 0x48);
        do {
          if (pfVar23[0x76] == -NAN) {
            *(undefined8 *)(pfVar23 + 0x10) = *(undefined8 *)pfVar23;
            *(undefined8 *)(pfVar23 + 0x12) = *(undefined8 *)(pfVar23 + 2);
            *(undefined8 *)(pfVar23 + 0x14) = *(undefined8 *)(pfVar23 + 4);
            *(undefined8 *)(pfVar23 + 0x16) = *(undefined8 *)(pfVar23 + 6);
            *(undefined8 *)(pfVar23 + 0x18) = *(undefined8 *)(pfVar23 + 8);
            *(undefined8 *)(pfVar23 + 0x1a) = *(undefined8 *)(pfVar23 + 10);
            *(undefined8 *)(pfVar23 + 0x1c) = *(undefined8 *)(pfVar23 + 0xc);
            *(undefined8 *)(pfVar23 + 0x1e) = *(undefined8 *)(pfVar23 + 0xe);
          }
          else {
            fVar27 = pfVar23[0xc];
            fVar29 = pfVar23[0xd];
            in_R8 = in_R8 & 0xffffffff00000000;
            fVar2 = pfVar23[0xe];
            in_R9 = in_R9 & 0xffffffff00000000;
            lVar1 = lVar25 + (long)(int)pfVar23[0x76] * 0x248;
            in_R10 = in_R10 & 0xffffffff00000000;
            in_R11 = in_R11 & 0xffffffff00000000;
            fVar3 = *(float *)(lVar1 + 0x90);
            fVar4 = *(float *)(lVar1 + 0xa0);
            fVar5 = *(float *)(lVar1 + 0xb0);
            fVar6 = *(float *)(lVar1 + 0x8c);
            fVar7 = *(float *)(lVar1 + 0x88);
            fVar26 = *(float *)(lVar1 + 0x98);
            fVar28 = *(float *)(lVar1 + 0xa8);
            fVar30 = pfVar23[8];
            fVar8 = *(float *)(lVar1 + 0x9c);
            fVar9 = *(float *)(lVar1 + 0xc0);
            fVar10 = *(float *)(lVar1 + 0xac);
            fVar11 = pfVar23[10];
            fVar12 = *(float *)(lVar1 + 0xb8);
            fVar13 = *(float *)(lVar1 + 0xbc);
            fVar14 = pfVar23[9];
            fVar15 = pfVar23[4];
            fVar16 = pfVar23[5];
            fVar17 = pfVar23[6];
            fVar18 = pfVar23[2];
            fVar19 = *pfVar23;
            fVar20 = pfVar23[1];
            uStack_9c = (undefined4)(in_R11 >> 0x20);
            uStack_8c = (undefined4)(in_R10 >> 0x20);
            uStack_7c = (undefined4)(in_R9 >> 0x20);
            local_70 = CONCAT44(uStack_9c,fVar4 * fVar20 + fVar3 * fVar19 + fVar5 * fVar18);
            *(ulong *)(pfVar23 + 0x10) =
                 CONCAT44(fVar6 * fVar19 + fVar8 * fVar20 + fVar10 * fVar18,
                          fVar18 * fVar28 + fVar20 * fVar26 + fVar19 * fVar7);
            local_60 = CONCAT44(uStack_8c,fVar4 * fVar16 + fVar3 * fVar15 + fVar5 * fVar17);
            *(undefined8 *)(pfVar23 + 0x12) = local_70;
            local_50 = CONCAT44(uStack_7c,fVar4 * fVar14 + fVar3 * fVar30 + fVar5 * fVar11);
            local_40 = CONCAT44((int)(in_R8 >> 0x20),
                                fVar4 * fVar29 + fVar3 * fVar27 + fVar5 * fVar2 + fVar9);
            *(ulong *)(pfVar23 + 0x14) =
                 CONCAT44(fVar6 * fVar15 + fVar8 * fVar16 + fVar10 * fVar17,
                          fVar15 * fVar7 + fVar16 * fVar26 + fVar17 * fVar28);
            *(undefined8 *)(pfVar23 + 0x16) = local_60;
            *(ulong *)(pfVar23 + 0x18) =
                 CONCAT44(fVar8 * fVar14 + fVar6 * fVar30 + fVar10 * fVar11,
                          fVar30 * fVar7 + fVar14 * fVar26 + fVar11 * fVar28);
            *(undefined8 *)(pfVar23 + 0x1a) = local_50;
            *(ulong *)(pfVar23 + 0x1c) =
                 CONCAT44(fVar29 * fVar8 + fVar27 * fVar6 + fVar2 * fVar10 + fVar13,
                          fVar2 * fVar28 + fVar29 * fVar26 + fVar27 * fVar7 + fVar12);
            *(undefined8 *)(pfVar23 + 0x1e) = local_40;
          }
          iVar24 = iVar24 + 1;
          pfVar23 = pfVar23 + 0x92;
        } while (iVar24 < *(int *)this_00);
      }
      *(undefined4 *)(this_00 + 0x90) = 0;
      this_00[0x8c] = (rglSkeleton)0x1;
    }
  }
  else {
    lVar25 = *(long *)(this_00 + 8);
  }
  fVar27 = *(float *)(lVar22 + 0x6c);
  fVar26 = *(float *)(lVar25 + 0x1528) * 0.2 + *(float *)(lVar25 + 0x1548);
  fVar30 = *(float *)(lVar25 + 0x1524) * 0.2 + *(float *)(lVar25 + 0x1544);
  fVar28 = *(float *)(lVar25 + 0x1520) * 0.2 + *(float *)(lVar25 + 0x1540);
  fVar29 = *(float *)(lVar22 + 0x68);
  fVar2 = *(float *)(lVar22 + 0x7c);
  fVar3 = *(float *)(lVar22 + 0x78);
  fVar4 = *(float *)(lVar22 + 0x8c);
  fVar5 = *(float *)(lVar22 + 0x88);
  fVar6 = *(float *)(lVar22 + 0x9c);
  fVar7 = *(float *)(lVar22 + 0x98);
  *(ulong *)(param_1 + 8) =
       (ulong)(uint)(*(float *)(lVar22 + 0x70) * fVar28 + *(float *)(lVar22 + 0x80) * fVar30 +
                     *(float *)(lVar22 + 0x90) * fVar26 + *(float *)(lVar22 + 0xa0));
  *(ulong *)param_1 =
       CONCAT44(fVar2 * fVar30 + fVar27 * fVar28 + fVar4 * fVar26 + fVar6,
                fVar26 * fVar5 + fVar28 * fVar29 + fVar30 * fVar3 + fVar7);
  fVar27 = *(float *)(lVar25 + 0x1530);
  fVar29 = *(float *)(lVar22 + 0x70);
  fVar2 = *(float *)(lVar25 + 0x1534);
  fVar3 = *(float *)(lVar22 + 0x80);
  fVar4 = *(float *)(lVar25 + 0x1538);
  fVar5 = *(float *)(lVar22 + 0x90);
  *(ulong *)param_2 =
       CONCAT44(*(float *)(lVar22 + 0x6c) * fVar27 + *(float *)(lVar22 + 0x7c) * fVar2 +
                *(float *)(lVar22 + 0x8c) * fVar4,
                fVar4 * *(float *)(lVar22 + 0x88) +
                fVar2 * *(float *)(lVar22 + 0x78) + fVar27 * *(float *)(lVar22 + 0x68));
  *(ulong *)(param_2 + 8) = (ulong)(uint)(fVar5 * fVar4 + fVar29 * fVar27 + fVar3 * fVar2);
  fVar29 = *(float *)(param_2 + 8) * *(float *)(param_2 + 8) +
           *(float *)(param_2 + 4) * *(float *)(param_2 + 4) + *(float *)param_2 * *(float *)param_2
  ;
  fVar27 = SQRT(fVar29);
  if (NAN(fVar27)) {
    fVar27 = sqrtf(fVar29);
  }
  if (1e-10 < fVar27) {
    fVar27 = 1.0 / fVar27;
    *(float *)param_2 = fVar27 * *(float *)param_2;
    *(float *)(param_2 + 4) = *(float *)(param_2 + 4) * fVar27;
    *(float *)(param_2 + 8) = fVar27 * *(float *)(param_2 + 8);
  }
  else {
    *(undefined4 *)param_2 = 0;
    *(undefined4 *)(param_2 + 4) = 0x3f800000;
    *(undefined4 *)(param_2 + 8) = 0;
  }
  if (lVar21 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

