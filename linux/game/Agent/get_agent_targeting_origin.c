// Agent::get_agent_targeting_origin() const  Linux 0x10a43f0

/* Agent::get_agent_targeting_origin() const */

undefined1  [16] __thiscall Agent::get_agent_targeting_origin(Agent *this)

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
  float fVar21;
  float fVar22;
  long lVar23;
  rglSkeleton *this_00;
  float *pfVar24;
  long lVar25;
  int iVar26;
  ulong in_R8;
  ulong in_R9;
  ulong in_R10;
  ulong in_R11;
  long in_FS_OFFSET;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined1 auVar30 [16];
  undefined4 uStack_8c;
  undefined4 uStack_7c;
  undefined4 uStack_6c;
  undefined8 local_60;
  undefined8 local_50;
  undefined8 local_40;
  undefined8 local_30;
  
  lVar23 = *(long *)(in_FS_OFFSET + 0x28);
  this_00 = *(rglSkeleton **)(*(long *)(this + 0xa38) + 0x338);
  if (this_00[0x8c] == (rglSkeleton)0x0) {
    if (*(int *)(this_00 + 0xa4) != 0) {
      lVar25 = *(long *)(this_00 + 8);
      if (0 < *(int *)this_00) {
        pfVar24 = (float *)(lVar25 + 0x48);
        iVar26 = 0;
        do {
          if (pfVar24[0x76] == -NAN) {
            *(undefined8 *)(pfVar24 + 0x10) = *(undefined8 *)pfVar24;
            *(undefined8 *)(pfVar24 + 0x12) = *(undefined8 *)(pfVar24 + 2);
            *(undefined8 *)(pfVar24 + 0x14) = *(undefined8 *)(pfVar24 + 4);
            *(undefined8 *)(pfVar24 + 0x16) = *(undefined8 *)(pfVar24 + 6);
            *(undefined8 *)(pfVar24 + 0x18) = *(undefined8 *)(pfVar24 + 8);
            *(undefined8 *)(pfVar24 + 0x1a) = *(undefined8 *)(pfVar24 + 10);
            *(undefined8 *)(pfVar24 + 0x1c) = *(undefined8 *)(pfVar24 + 0xc);
            *(undefined8 *)(pfVar24 + 0x1e) = *(undefined8 *)(pfVar24 + 0xe);
          }
          else {
            fVar27 = pfVar24[0xc];
            fVar28 = pfVar24[0xd];
            in_R8 = in_R8 & 0xffffffff00000000;
            fVar29 = pfVar24[0xe];
            in_R9 = in_R9 & 0xffffffff00000000;
            lVar1 = lVar25 + (long)(int)pfVar24[0x76] * 0x248;
            in_R10 = in_R10 & 0xffffffff00000000;
            in_R11 = in_R11 & 0xffffffff00000000;
            fVar2 = *(float *)(lVar1 + 0x90);
            fVar3 = *(float *)(lVar1 + 0xa0);
            fVar4 = *(float *)(lVar1 + 0xb0);
            fVar5 = *(float *)(lVar1 + 0x8c);
            fVar6 = *(float *)(lVar1 + 0x88);
            fVar7 = *(float *)(lVar1 + 0x98);
            fVar8 = *(float *)(lVar1 + 0xa8);
            fVar9 = pfVar24[8];
            fVar10 = *(float *)(lVar1 + 0x9c);
            fVar11 = *(float *)(lVar1 + 0xc0);
            fVar12 = *(float *)(lVar1 + 0xac);
            fVar13 = pfVar24[10];
            fVar14 = *(float *)(lVar1 + 0xb8);
            fVar15 = *(float *)(lVar1 + 0xbc);
            fVar16 = pfVar24[9];
            fVar17 = pfVar24[4];
            fVar18 = pfVar24[5];
            fVar19 = pfVar24[6];
            fVar20 = pfVar24[2];
            fVar21 = *pfVar24;
            fVar22 = pfVar24[1];
            uStack_8c = (undefined4)(in_R11 >> 0x20);
            uStack_7c = (undefined4)(in_R10 >> 0x20);
            uStack_6c = (undefined4)(in_R9 >> 0x20);
            local_60 = CONCAT44(uStack_8c,fVar3 * fVar22 + fVar2 * fVar21 + fVar4 * fVar20);
            *(ulong *)(pfVar24 + 0x10) =
                 CONCAT44(fVar5 * fVar21 + fVar10 * fVar22 + fVar12 * fVar20,
                          fVar20 * fVar8 + fVar22 * fVar7 + fVar21 * fVar6);
            local_50 = CONCAT44(uStack_7c,fVar3 * fVar18 + fVar2 * fVar17 + fVar4 * fVar19);
            *(undefined8 *)(pfVar24 + 0x12) = local_60;
            local_40 = CONCAT44(uStack_6c,fVar3 * fVar16 + fVar2 * fVar9 + fVar4 * fVar13);
            local_30 = CONCAT44((int)(in_R8 >> 0x20),
                                fVar3 * fVar28 + fVar2 * fVar27 + fVar4 * fVar29 + fVar11);
            *(ulong *)(pfVar24 + 0x14) =
                 CONCAT44(fVar5 * fVar17 + fVar10 * fVar18 + fVar12 * fVar19,
                          fVar17 * fVar6 + fVar18 * fVar7 + fVar19 * fVar8);
            *(undefined8 *)(pfVar24 + 0x16) = local_50;
            *(ulong *)(pfVar24 + 0x18) =
                 CONCAT44(fVar10 * fVar16 + fVar5 * fVar9 + fVar12 * fVar13,
                          fVar9 * fVar6 + fVar16 * fVar7 + fVar13 * fVar8);
            *(undefined8 *)(pfVar24 + 0x1a) = local_40;
            *(ulong *)(pfVar24 + 0x1c) =
                 CONCAT44(fVar28 * fVar10 + fVar27 * fVar5 + fVar29 * fVar12 + fVar15,
                          fVar29 * fVar8 + fVar28 * fVar7 + fVar27 * fVar6 + fVar14);
            *(undefined8 *)(pfVar24 + 0x1e) = local_30;
          }
          iVar26 = iVar26 + 1;
          pfVar24 = pfVar24 + 0x92;
        } while (iVar26 < *(int *)this_00);
      }
      *(undefined4 *)(this_00 + 0x90) = 0;
      this_00[0x8c] = (rglSkeleton)0x1;
      goto LAB_010a4430;
    }
    rglSkeleton::setup_frames_dynamic(this_00);
  }
  lVar25 = *(long *)(this_00 + 8);
LAB_010a4430:
  fVar27 = *(float *)(this + 0x2c0);
  fVar29 = *(float *)(lVar25 + 0x1530) * 0.15 * fVar27 +
           *(float *)(lVar25 + 0x1520) * 0.15 * fVar27 + *(float *)(lVar25 + 0x1540);
  fVar28 = *(float *)(lVar25 + 0x1534) * 0.15 * fVar27 +
           *(float *)(lVar25 + 0x1524) * 0.15 * fVar27 + *(float *)(lVar25 + 0x1544);
  fVar27 = fVar27 * *(float *)(lVar25 + 0x1538) * 0.15 +
           *(float *)(lVar25 + 0x1528) * 0.15 * fVar27 + *(float *)(lVar25 + 0x1548);
  auVar30._8_4_ =
       *(float *)(this + 0xe0) * fVar28 + *(float *)(this + 0xd0) * fVar29 +
       *(float *)(this + 0xf0) * fVar27 + *(float *)(this + 0x100);
  auVar30._0_4_ =
       fVar27 * *(float *)(this + 0xe8) +
       fVar28 * *(float *)(this + 0xd8) + fVar29 * *(float *)(this + 200) + *(float *)(this + 0xf8);
  auVar30._4_4_ =
       *(float *)(this + 0xdc) * fVar28 + *(float *)(this + 0xcc) * fVar29 +
       *(float *)(this + 0xec) * fVar27 + *(float *)(this + 0xfc);
  if (lVar23 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  auVar30._12_4_ = 0;
  return auVar30;
}

