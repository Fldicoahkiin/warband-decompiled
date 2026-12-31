// _hkAgentNnMachine_ProcessTrack  Linux 0x12292b0

void hkAgentNnMachine_ProcessTrack(undefined8 param_1,ushort *param_2,long *param_3)

{
  byte *pbVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 *puVar5;
  hkTransformf *phVar6;
  hkTransformf *phVar7;
  undefined8 uVar8;
  int iVar9;
  long *plVar10;
  long *plVar11;
  byte *pbVar12;
  long lVar13;
  byte bVar14;
  byte *pbVar15;
  undefined8 *in_FS_OFFSET;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int local_3934;
  long **local_3918;
  long *local_3910;
  undefined8 local_3908;
  long *local_3900;
  undefined8 local_38f8;
  hkTransformf local_38e8 [64];
  long local_38a8 [16];
  long local_3828 [16];
  long *local_37a8;
  long *local_37a0;
  undefined8 local_3798;
  long *local_3790;
  undefined8 local_3788;
  hkTransformf local_3778 [64];
  float local_3738;
  float local_3728;
  float fStack_3724;
  float fStack_3720;
  float fStack_371c;
  long *local_3718;
  long *local_3710;
  hkTransformf *local_3708;
  long *local_3700;
  long local_36f8;
  undefined4 local_36f0;
  hkTransformf *local_36e8;
  long *local_36e0;
  hkTransformf local_36d8 [64];
  float local_3698;
  float fStack_3694;
  float fStack_3690;
  float fStack_368c;
  float local_3658 [176];
  float local_3398 [176];
  undefined1 *local_30d8;
  undefined8 local_30d0;
  undefined1 local_30c8 [12320];
  undefined4 local_a8;
  undefined4 local_88;
  undefined4 local_84;
  undefined8 local_48;
  
  lVar13 = 0;
  iVar9 = *(int *)(param_2 + 8);
  local_88 = 0;
  local_84 = 0;
  local_3934 = 0;
  local_30d0 = param_1;
LAB_01229329:
  if (iVar9 <= (int)lVar13) {
    lVar13 = *(long *)*in_FS_OFFSET;
    puVar5 = *(undefined8 **)(lVar13 + 8);
    if (puVar5 < *(undefined8 **)(lVar13 + 0x18)) {
      *puVar5 = "MinumTim";
      *(float *)(puVar5 + 1) = (float)local_3934;
      *(undefined8 **)(lVar13 + 8) = puVar5 + 2;
    }
    return;
  }
  pbVar12 = *(byte **)(*(long *)(param_2 + 4) + lVar13 * 8);
  pbVar15 = pbVar12 + 0x3c0;
  if (iVar9 == (int)lVar13 + 1) {
    pbVar15 = pbVar12 + *param_2;
  }
  if (pbVar12 < pbVar15) {
LAB_01229353:
    uVar2 = *(undefined8 *)(pbVar12 + 0x18);
    local_30d8 = local_30c8;
    uVar3 = *(undefined8 *)(pbVar12 + 0x20);
    local_a8 = 0x7f7fffee;
    local_48 = 0;
    lVar4 = *(long *)*in_FS_OFFSET;
    puVar5 = *(undefined8 **)(lVar4 + 8);
    if (puVar5 < *(undefined8 **)(lVar4 + 0x18)) {
      *puVar5 = "TtProcessNnEntry";
      uVar8 = rdtsc();
      *(int *)(puVar5 + 1) = (int)uVar8;
      *(undefined8 **)(lVar4 + 8) = puVar5 + 2;
    }
    plVar10 = *(long **)(pbVar12 + 0x18);
    plVar11 = *(long **)(pbVar12 + 0x20);
    bVar14 = *pbVar12;
    do {
      switch(bVar14) {
      default:
        goto switchD_012293f0_caseD_0;
      case 2:
        fVar16 = *(float *)(param_3 + 0xd);
        local_3708 = (hkTransformf *)0x0;
        local_36f8 = *(long *)(pbVar12 + 8);
        phVar6 = (hkTransformf *)plVar10[2];
        phVar7 = (hkTransformf *)plVar11[2];
        fVar17 = *(float *)(phVar6 + 0x5c);
        fVar18 = *(float *)(phVar7 + 0x5c);
        local_3698 = (*(float *)(phVar6 + 0x40) - *(float *)(phVar6 + 0x50)) * fVar17 * fVar16 +
                     (*(float *)(phVar7 + 0x50) - *(float *)(phVar7 + 0x40)) * fVar18 * fVar16;
        fStack_3694 = (*(float *)(phVar6 + 0x44) - *(float *)(phVar6 + 0x54)) * fVar17 * fVar16 +
                      (*(float *)(phVar7 + 0x54) - *(float *)(phVar7 + 0x44)) * fVar18 * fVar16;
        fStack_3690 = (*(float *)(phVar6 + 0x48) - *(float *)(phVar6 + 0x58)) * fVar17 * fVar16 +
                      (*(float *)(phVar7 + 0x58) - *(float *)(phVar7 + 0x48)) * fVar18 * fVar16;
        fStack_368c = *(float *)(phVar6 + 0x9c) * fVar17 * fVar16 * *(float *)(phVar6 + 0xa0) +
                      *(float *)(phVar7 + 0x9c) * fVar18 * fVar16 * *(float *)(phVar7 + 0xa0);
        local_3718 = plVar10;
        local_3710 = plVar11;
        local_3700 = param_3;
        hkTransformf::setMulInverseMul((hkTransformf *)&local_36e8,phVar6,phVar7);
        (**(code **)((ulong)pbVar12[1] * 0x60 + *param_3 + 0x2040))
                  (&local_3718,pbVar12,pbVar12 + 0x30,0,&local_30d8);
        goto switchD_012293f0_caseD_0;
      case 4:
        local_3798 = 0;
        pbVar1 = pbVar12 + 0x40;
        fVar16 = *(float *)(param_3 + 0xd);
        local_3788 = *(undefined8 *)(pbVar12 + 8);
        phVar6 = (hkTransformf *)plVar10[2];
        phVar7 = (hkTransformf *)plVar11[2];
        fVar17 = *(float *)(phVar6 + 0x5c);
        fVar18 = *(float *)(phVar7 + 0x5c);
        local_3728 = (*(float *)(phVar6 + 0x40) - *(float *)(phVar6 + 0x50)) * fVar17 * fVar16 +
                     (*(float *)(phVar7 + 0x50) - *(float *)(phVar7 + 0x40)) * fVar18 * fVar16;
        fStack_3724 = (*(float *)(phVar6 + 0x44) - *(float *)(phVar6 + 0x54)) * fVar17 * fVar16 +
                      (*(float *)(phVar7 + 0x54) - *(float *)(phVar7 + 0x44)) * fVar18 * fVar16;
        fStack_3720 = (*(float *)(phVar6 + 0x48) - *(float *)(phVar6 + 0x58)) * fVar17 * fVar16 +
                      (*(float *)(phVar7 + 0x58) - *(float *)(phVar7 + 0x48)) * fVar18 * fVar16;
        fStack_371c = *(float *)(phVar6 + 0x9c) * fVar17 * fVar16 * *(float *)(phVar6 + 0xa0) +
                      *(float *)(phVar7 + 0x9c) * fVar18 * fVar16 * *(float *)(phVar7 + 0xa0);
        local_37a8 = plVar10;
        local_37a0 = plVar11;
        local_3790 = param_3;
        if (*(float *)(param_3 + 0xc) == *(float *)(pbVar12 + 0x28)) {
LAB_0122991a:
          *(undefined4 *)(pbVar12 + 0x28) = *(undefined4 *)((long)param_3 + 100);
          fVar17 = local_3728 * *(float *)(pbVar12 + 0x30);
          fVar18 = fStack_3724 * *(float *)(pbVar12 + 0x34);
          fVar19 = fStack_3720 * *(float *)(pbVar12 + 0x38);
          fVar16 = *(float *)(pbVar12 + 0x3c) - (fStack_371c + fVar18 + fVar19 + fVar17);
          if (*(float *)(param_3 + 2) <= fVar16) {
            *(float *)(pbVar12 + 0x30) = *(float *)(pbVar12 + 0x30);
            *(float *)(pbVar12 + 0x34) = *(float *)(pbVar12 + 0x34);
            *(float *)(pbVar12 + 0x38) = *(float *)(pbVar12 + 0x38);
            *(float *)(pbVar12 + 0x3c) =
                 *(float *)(pbVar12 + 0x3c) - (fVar17 + fVar19 + fVar18 + fStack_371c);
            if (pbVar12[2] != 0) {
              (**(code **)((ulong)pbVar12[1] * 0x60 + *param_3 + 0x2000))
                        (pbVar12,pbVar1,local_3788,local_30d0);
            }
            local_3934 = local_3934 + 1;
            goto switchD_012293f0_caseD_0;
          }
        }
        else {
          if (*(int *)(param_3[0xe] + 0x10) != 0) {
            local_3908 = 0;
            hkSweptTransformUtil::lerp2
                      ((hkSweptTransformf *)(plVar10[2] + 0x40),*(float *)(param_3 + 0xc),local_36d8
                      );
            hkSweptTransformUtil::lerp2
                      ((hkSweptTransformf *)(local_37a0[2] + 0x40),*(float *)(local_3790 + 0xc),
                       (hkTransformf *)&local_3698);
            local_3918 = &local_3718;
            local_3910 = &local_36f8;
            local_38f8 = local_3788;
            local_3900 = local_3790;
            local_3718 = (long *)*local_37a8;
            local_3710 = (long *)CONCAT44(local_3710._4_4_,(int)local_37a8[1]);
            local_36f0 = (undefined4)local_37a0[1];
            local_36f8 = *local_37a0;
            local_3700 = local_37a8;
            local_36e0 = local_37a0;
            local_3708 = local_36d8;
            local_36e8 = (hkTransformf *)&local_3698;
            hkTransformf::setMulInverseMul(local_38e8,local_36d8,(hkTransformf *)&local_3698);
            (**(code **)((ulong)pbVar12[1] * 0x60 + *param_3 + 0x2038))
                      (&local_3918,pbVar12,pbVar1,pbVar12 + 0x30);
            goto LAB_0122991a;
          }
          *(undefined4 *)(pbVar12 + 0x28) = *(undefined4 *)((long)param_3 + 100);
          fVar16 = (float)0xff7fffee;
          pbVar12[0x30] = 0;
          pbVar12[0x31] = 0;
          pbVar12[0x32] = 0;
          pbVar12[0x33] = 0;
          pbVar12[0x34] = 0;
          pbVar12[0x35] = 0;
          pbVar12[0x36] = 0;
          pbVar12[0x37] = 0;
          pbVar12[0x38] = 0;
          pbVar12[0x39] = 0;
          pbVar12[0x3a] = 0;
          pbVar12[0x3b] = 0;
          pbVar12[0x3c] = 0xee;
          pbVar12[0x3d] = 0xff;
          pbVar12[0x3e] = 0x7f;
          pbVar12[0x3f] = 0xff;
        }
        local_3738 = fVar16;
        hkTransformf::setMulInverseMul(local_3778,phVar6,phVar7);
        (**(code **)((ulong)pbVar12[1] * 0x60 + *param_3 + 0x2040))
                  (&local_37a8,pbVar12,pbVar1,pbVar12 + 0x30,&local_30d8);
        goto switchD_012293f0_caseD_0;
      case 6:
        (**(code **)(**(long **)(pbVar12 + 0x30) + 0x40))
                  (*(long **)(pbVar12 + 0x30),plVar10,plVar11,param_3,&local_30d8);
        goto switchD_012293f0_caseD_0;
      case 10:
      case 0xc:
      case 0xe:
        local_3718 = (long *)((ulong)local_3718 & 0xffffffffffffff00);
        plVar10 = (long *)hkAgentMachine_processTransformedShapes
                                    (plVar10,local_3828,local_3398,4,(undefined1 *)&local_3718);
        plVar11 = (long *)hkAgentMachine_processTransformedShapes
                                    (plVar11,local_38a8,local_3658,4,(undefined1 *)&local_3718);
        bVar14 = bVar14 & 0xf7;
      }
    } while( true );
  }
  goto LAB_01229325;
switchD_012293f0_caseD_0:
  lVar4 = *(long *)*in_FS_OFFSET;
  puVar5 = *(undefined8 **)(lVar4 + 8);
  if (puVar5 < *(undefined8 **)(lVar4 + 0x18)) {
    *puVar5 = &DAT_01448397;
    uVar8 = rdtsc();
    *(int *)(puVar5 + 1) = (int)uVar8;
    *(undefined8 **)(lVar4 + 8) = puVar5 + 2;
  }
  if (hkOutOfMemoryState == 1) {
    return;
  }
  if (local_30d8 != local_30c8) {
    (**(code **)(**(long **)(pbVar12 + 8) + 0x40))
              (*(long **)(pbVar12 + 8),uVar2,uVar3,param_3,&local_30d8);
  }
  pbVar12 = pbVar12 + pbVar12[3];
  if (pbVar15 <= pbVar12) goto code_r0x012295ca;
  goto LAB_01229353;
code_r0x012295ca:
  iVar9 = *(int *)(param_2 + 8);
LAB_01229325:
  lVar13 = lVar13 + 1;
  goto LAB_01229329;
}

