// _hkAgentNnMachine_ProcessTrack  Linux 0x12292b0

void hkAgentNnMachine_ProcessTrack(undefined8 param_1,ushort *param_2,long *param_3)

{
  byte *pbVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  hkTransformf *phVar5;
  hkTransformf *phVar6;
  undefined8 uVar7;
  int iVar8;
  long *plVar9;
  undefined8 *puVar10;
  byte *pbVar11;
  long lVar12;
  byte bVar13;
  byte *pbVar14;
  undefined8 *in_FS_OFFSET;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  int local_3934;
  long **local_3918;
  undefined8 *local_3910;
  undefined8 local_3908;
  long *local_3900;
  undefined8 local_38f8;
  hkTransformf local_38e8 [64];
  undefined1 local_38a8 [128];
  undefined1 local_3828 [128];
  long *local_37a8;
  undefined8 *local_37a0;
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
  undefined8 *local_3710;
  hkTransformf *local_3708;
  long *local_3700;
  undefined8 local_36f8;
  undefined4 local_36f0;
  hkTransformf *local_36e8;
  undefined8 *local_36e0;
  hkTransformf local_36d8 [64];
  float local_3698;
  float fStack_3694;
  float fStack_3690;
  float fStack_368c;
  undefined1 local_3658 [704];
  undefined1 local_3398 [704];
  undefined1 *local_30d8;
  undefined8 local_30d0;
  undefined1 local_30c8 [12320];
  undefined4 local_a8;
  undefined4 local_88;
  undefined4 local_84;
  undefined8 local_48;
  
  lVar12 = 0;
  iVar8 = *(int *)(param_2 + 8);
  local_88 = 0;
  local_84 = 0;
  local_3934 = 0;
  local_30d0 = param_1;
LAB_01229329:
  if (iVar8 <= (int)lVar12) {
    lVar12 = *(long *)*in_FS_OFFSET;
    puVar10 = *(undefined8 **)(lVar12 + 8);
    if (puVar10 < *(undefined8 **)(lVar12 + 0x18)) {
      *puVar10 = "MinumTim";
      *(float *)(puVar10 + 1) = (float)local_3934;
      *(undefined8 **)(lVar12 + 8) = puVar10 + 2;
    }
    return;
  }
  pbVar11 = *(byte **)(*(long *)(param_2 + 4) + lVar12 * 8);
  pbVar14 = pbVar11 + 0x3c0;
  if (iVar8 == (int)lVar12 + 1) {
    pbVar14 = pbVar11 + *param_2;
  }
  if (pbVar11 < pbVar14) {
LAB_01229353:
    uVar2 = *(undefined8 *)(pbVar11 + 0x18);
    local_30d8 = local_30c8;
    uVar3 = *(undefined8 *)(pbVar11 + 0x20);
    local_a8 = 0x7f7fffee;
    local_48 = 0;
    lVar4 = *(long *)*in_FS_OFFSET;
    puVar10 = *(undefined8 **)(lVar4 + 8);
    if (puVar10 < *(undefined8 **)(lVar4 + 0x18)) {
      *puVar10 = "TtProcessNnEntry";
      uVar7 = rdtsc();
      *(int *)(puVar10 + 1) = (int)uVar7;
      *(undefined8 **)(lVar4 + 8) = puVar10 + 2;
    }
    plVar9 = *(long **)(pbVar11 + 0x18);
    puVar10 = *(undefined8 **)(pbVar11 + 0x20);
    bVar13 = *pbVar11;
    do {
      switch(bVar13) {
      default:
        goto switchD_012293f0_caseD_0;
      case 2:
        fVar15 = *(float *)(param_3 + 0xd);
        local_3708 = (hkTransformf *)0x0;
        local_36f8 = *(undefined8 *)(pbVar11 + 8);
        phVar5 = (hkTransformf *)plVar9[2];
        phVar6 = (hkTransformf *)puVar10[2];
        fVar16 = *(float *)(phVar5 + 0x5c);
        fVar17 = *(float *)(phVar6 + 0x5c);
        local_3698 = (*(float *)(phVar5 + 0x40) - *(float *)(phVar5 + 0x50)) * fVar16 * fVar15 +
                     (*(float *)(phVar6 + 0x50) - *(float *)(phVar6 + 0x40)) * fVar17 * fVar15;
        fStack_3694 = (*(float *)(phVar5 + 0x44) - *(float *)(phVar5 + 0x54)) * fVar16 * fVar15 +
                      (*(float *)(phVar6 + 0x54) - *(float *)(phVar6 + 0x44)) * fVar17 * fVar15;
        fStack_3690 = (*(float *)(phVar5 + 0x48) - *(float *)(phVar5 + 0x58)) * fVar16 * fVar15 +
                      (*(float *)(phVar6 + 0x58) - *(float *)(phVar6 + 0x48)) * fVar17 * fVar15;
        fStack_368c = *(float *)(phVar5 + 0x9c) * fVar16 * fVar15 * *(float *)(phVar5 + 0xa0) +
                      *(float *)(phVar6 + 0x9c) * fVar17 * fVar15 * *(float *)(phVar6 + 0xa0);
        local_3718 = plVar9;
        local_3710 = puVar10;
        local_3700 = param_3;
        hkTransformf::setMulInverseMul((hkTransformf *)&local_36e8,phVar5,phVar6);
        (**(code **)((ulong)pbVar11[1] * 0x60 + *param_3 + 0x2040))
                  (&local_3718,pbVar11,pbVar11 + 0x30,0,&local_30d8);
        goto switchD_012293f0_caseD_0;
      case 4:
        local_3798 = 0;
        pbVar1 = pbVar11 + 0x40;
        fVar15 = *(float *)(param_3 + 0xd);
        local_3788 = *(undefined8 *)(pbVar11 + 8);
        phVar5 = (hkTransformf *)plVar9[2];
        phVar6 = (hkTransformf *)puVar10[2];
        fVar16 = *(float *)(phVar5 + 0x5c);
        fVar17 = *(float *)(phVar6 + 0x5c);
        local_3728 = (*(float *)(phVar5 + 0x40) - *(float *)(phVar5 + 0x50)) * fVar16 * fVar15 +
                     (*(float *)(phVar6 + 0x50) - *(float *)(phVar6 + 0x40)) * fVar17 * fVar15;
        fStack_3724 = (*(float *)(phVar5 + 0x44) - *(float *)(phVar5 + 0x54)) * fVar16 * fVar15 +
                      (*(float *)(phVar6 + 0x54) - *(float *)(phVar6 + 0x44)) * fVar17 * fVar15;
        fStack_3720 = (*(float *)(phVar5 + 0x48) - *(float *)(phVar5 + 0x58)) * fVar16 * fVar15 +
                      (*(float *)(phVar6 + 0x58) - *(float *)(phVar6 + 0x48)) * fVar17 * fVar15;
        fStack_371c = *(float *)(phVar5 + 0x9c) * fVar16 * fVar15 * *(float *)(phVar5 + 0xa0) +
                      *(float *)(phVar6 + 0x9c) * fVar17 * fVar15 * *(float *)(phVar6 + 0xa0);
        local_37a8 = plVar9;
        local_37a0 = puVar10;
        local_3790 = param_3;
        if (*(float *)(param_3 + 0xc) == *(float *)(pbVar11 + 0x28)) {
LAB_0122991a:
          *(undefined4 *)(pbVar11 + 0x28) = *(undefined4 *)((long)param_3 + 100);
          fVar16 = local_3728 * *(float *)(pbVar11 + 0x30);
          fVar17 = fStack_3724 * *(float *)(pbVar11 + 0x34);
          fVar18 = fStack_3720 * *(float *)(pbVar11 + 0x38);
          fVar15 = *(float *)(pbVar11 + 0x3c) - (fStack_371c + fVar17 + fVar18 + fVar16);
          if (*(float *)(param_3 + 2) <= fVar15) {
            *(float *)(pbVar11 + 0x30) = *(float *)(pbVar11 + 0x30);
            *(float *)(pbVar11 + 0x34) = *(float *)(pbVar11 + 0x34);
            *(float *)(pbVar11 + 0x38) = *(float *)(pbVar11 + 0x38);
            *(float *)(pbVar11 + 0x3c) =
                 *(float *)(pbVar11 + 0x3c) - (fVar16 + fVar18 + fVar17 + fStack_371c);
            if (pbVar11[2] != 0) {
              (**(code **)((ulong)pbVar11[1] * 0x60 + *param_3 + 0x2000))
                        (pbVar11,pbVar1,local_3788,local_30d0);
            }
            local_3934 = local_3934 + 1;
            goto switchD_012293f0_caseD_0;
          }
        }
        else {
          if (*(int *)(param_3[0xe] + 0x10) != 0) {
            local_3908 = 0;
            hkSweptTransformUtil::lerp2
                      ((hkSweptTransformf *)(plVar9[2] + 0x40),*(float *)(param_3 + 0xc),local_36d8)
            ;
            hkSweptTransformUtil::lerp2
                      ((hkSweptTransformf *)(local_37a0[2] + 0x40),*(float *)(local_3790 + 0xc),
                       (hkTransformf *)&local_3698);
            local_3918 = &local_3718;
            local_3910 = &local_36f8;
            local_38f8 = local_3788;
            local_3900 = local_3790;
            local_3718 = (long *)*local_37a8;
            local_3710 = (undefined8 *)CONCAT44(local_3710._4_4_,(int)local_37a8[1]);
            local_36f0 = *(undefined4 *)(local_37a0 + 1);
            local_36f8 = *local_37a0;
            local_3700 = local_37a8;
            local_36e0 = local_37a0;
            local_3708 = local_36d8;
            local_36e8 = (hkTransformf *)&local_3698;
            hkTransformf::setMulInverseMul(local_38e8,local_36d8,(hkTransformf *)&local_3698);
            (**(code **)((ulong)pbVar11[1] * 0x60 + *param_3 + 0x2038))
                      (&local_3918,pbVar11,pbVar1,pbVar11 + 0x30);
            goto LAB_0122991a;
          }
          *(undefined4 *)(pbVar11 + 0x28) = *(undefined4 *)((long)param_3 + 100);
          fVar15 = (float)0xff7fffee;
          pbVar11[0x30] = 0;
          pbVar11[0x31] = 0;
          pbVar11[0x32] = 0;
          pbVar11[0x33] = 0;
          pbVar11[0x34] = 0;
          pbVar11[0x35] = 0;
          pbVar11[0x36] = 0;
          pbVar11[0x37] = 0;
          pbVar11[0x38] = 0;
          pbVar11[0x39] = 0;
          pbVar11[0x3a] = 0;
          pbVar11[0x3b] = 0;
          pbVar11[0x3c] = 0xee;
          pbVar11[0x3d] = 0xff;
          pbVar11[0x3e] = 0x7f;
          pbVar11[0x3f] = 0xff;
        }
        local_3738 = fVar15;
        hkTransformf::setMulInverseMul(local_3778,phVar5,phVar6);
        (**(code **)((ulong)pbVar11[1] * 0x60 + *param_3 + 0x2040))
                  (&local_37a8,pbVar11,pbVar1,pbVar11 + 0x30,&local_30d8);
        goto switchD_012293f0_caseD_0;
      case 6:
        (**(code **)(**(long **)(pbVar11 + 0x30) + 0x40))
                  (*(long **)(pbVar11 + 0x30),plVar9,puVar10,param_3,&local_30d8);
        goto switchD_012293f0_caseD_0;
      case 10:
      case 0xc:
      case 0xe:
        local_3718 = (long *)((ulong)local_3718 & 0xffffffffffffff00);
        plVar9 = (long *)hkAgentMachine_processTransformedShapes
                                   (plVar9,local_3828,local_3398,4,&local_3718);
        puVar10 = (undefined8 *)
                  hkAgentMachine_processTransformedShapes
                            (puVar10,local_38a8,local_3658,4,&local_3718);
        bVar13 = bVar13 & 0xf7;
      }
    } while( true );
  }
  goto LAB_01229325;
switchD_012293f0_caseD_0:
  lVar4 = *(long *)*in_FS_OFFSET;
  puVar10 = *(undefined8 **)(lVar4 + 8);
  if (puVar10 < *(undefined8 **)(lVar4 + 0x18)) {
    *puVar10 = &DAT_01448397;
    uVar7 = rdtsc();
    *(int *)(puVar10 + 1) = (int)uVar7;
    *(undefined8 **)(lVar4 + 8) = puVar10 + 2;
  }
  if (hkOutOfMemoryState == 1) {
    return;
  }
  if (local_30d8 != local_30c8) {
    (**(code **)(**(long **)(pbVar11 + 8) + 0x40))
              (*(long **)(pbVar11 + 8),uVar2,uVar3,param_3,&local_30d8);
  }
  pbVar11 = pbVar11 + pbVar11[3];
  if (pbVar14 <= pbVar11) goto code_r0x012295ca;
  goto LAB_01229353;
code_r0x012295ca:
  iVar8 = *(int *)(param_2 + 8);
LAB_01229325:
  lVar12 = lVar12 + 1;
  goto LAB_01229329;
}

