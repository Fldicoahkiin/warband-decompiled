// FUN_01228b70  Linux 0x1228b70

void FUN_01228b70(byte *param_1,long *param_2,int *param_3,long param_4)

{
  byte *pbVar1;
  long lVar2;
  hkTransformf *phVar3;
  hkTransformf *phVar4;
  undefined8 uVar5;
  ulong *puVar6;
  undefined8 *puVar7;
  byte bVar8;
  undefined8 *in_FS_OFFSET;
  float fVar9;
  float fVar10;
  float fVar11;
  ulong **local_878;
  undefined8 *local_870;
  undefined8 local_868;
  long *local_860;
  undefined8 local_858;
  hkTransformf local_848 [64];
  undefined1 local_808 [128];
  undefined1 local_788 [128];
  ulong *local_708;
  undefined8 *local_700;
  undefined8 local_6f8;
  long *local_6f0;
  undefined8 local_6e8;
  hkTransformf local_6d8 [64];
  float local_698;
  float local_688;
  float fStack_684;
  float fStack_680;
  float fStack_67c;
  ulong *local_678;
  undefined8 *local_670;
  hkTransformf *local_668;
  ulong *local_660;
  undefined8 local_658;
  undefined4 local_650;
  hkTransformf *local_648;
  undefined8 *local_640;
  hkTransformf local_638 [64];
  float local_5f8;
  float fStack_5f4;
  float fStack_5f0;
  float fStack_5ec;
  undefined1 local_5b8 [704];
  undefined1 local_2f8 [712];
  
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar7 = *(undefined8 **)(lVar2 + 8);
  if (puVar7 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar7 = "TtProcessNnEntry";
    uVar5 = rdtsc();
    *(int *)(puVar7 + 1) = (int)uVar5;
    *(undefined8 **)(lVar2 + 8) = puVar7 + 2;
  }
  puVar6 = *(ulong **)(param_1 + 0x18);
  puVar7 = *(undefined8 **)(param_1 + 0x20);
  bVar8 = *param_1;
  do {
    switch(bVar8) {
    case 2:
      local_658 = *(undefined8 *)(param_1 + 8);
      fVar9 = *(float *)(param_2 + 0xd);
      local_668 = (hkTransformf *)0x0;
      phVar3 = (hkTransformf *)puVar6[2];
      phVar4 = (hkTransformf *)puVar7[2];
      fVar10 = *(float *)(phVar3 + 0x5c);
      fVar11 = *(float *)(phVar4 + 0x5c);
      local_5f8 = (*(float *)(phVar3 + 0x40) - *(float *)(phVar3 + 0x50)) * fVar10 * fVar9 +
                  (*(float *)(phVar4 + 0x50) - *(float *)(phVar4 + 0x40)) * fVar11 * fVar9;
      fStack_5f4 = (*(float *)(phVar3 + 0x44) - *(float *)(phVar3 + 0x54)) * fVar10 * fVar9 +
                   (*(float *)(phVar4 + 0x54) - *(float *)(phVar4 + 0x44)) * fVar11 * fVar9;
      fStack_5f0 = (*(float *)(phVar3 + 0x48) - *(float *)(phVar3 + 0x58)) * fVar10 * fVar9 +
                   (*(float *)(phVar4 + 0x58) - *(float *)(phVar4 + 0x48)) * fVar11 * fVar9;
      fStack_5ec = *(float *)(phVar3 + 0x9c) * fVar10 * fVar9 * *(float *)(phVar3 + 0xa0) +
                   *(float *)(phVar4 + 0x9c) * fVar11 * fVar9 * *(float *)(phVar4 + 0xa0);
      local_678 = puVar6;
      local_670 = puVar7;
      local_660 = (ulong *)param_2;
      hkTransformf::setMulInverseMul((hkTransformf *)&local_648,phVar3,phVar4);
      (**(code **)((ulong)param_1[1] * 0x60 + *param_2 + 0x2040))
                (&local_678,param_1,param_1 + 0x30,0,param_4);
    default:
switchD_01228bfc_caseD_0:
      lVar2 = *(long *)*in_FS_OFFSET;
      puVar7 = *(undefined8 **)(lVar2 + 8);
      if (puVar7 < *(undefined8 **)(lVar2 + 0x18)) {
        *puVar7 = &DAT_01448397;
        uVar5 = rdtsc();
        *(int *)(puVar7 + 1) = (int)uVar5;
        *(undefined8 **)(lVar2 + 8) = puVar7 + 2;
      }
      return;
    case 4:
      local_6e8 = *(undefined8 *)(param_1 + 8);
      pbVar1 = param_1 + 0x40;
      fVar9 = *(float *)(param_2 + 0xd);
      local_6f8 = 0;
      phVar3 = (hkTransformf *)puVar6[2];
      phVar4 = (hkTransformf *)puVar7[2];
      fVar10 = *(float *)(phVar3 + 0x5c);
      fVar11 = *(float *)(phVar4 + 0x5c);
      local_688 = (*(float *)(phVar3 + 0x40) - *(float *)(phVar3 + 0x50)) * fVar10 * fVar9 +
                  (*(float *)(phVar4 + 0x50) - *(float *)(phVar4 + 0x40)) * fVar11 * fVar9;
      fStack_684 = (*(float *)(phVar3 + 0x44) - *(float *)(phVar3 + 0x54)) * fVar10 * fVar9 +
                   (*(float *)(phVar4 + 0x54) - *(float *)(phVar4 + 0x44)) * fVar11 * fVar9;
      fStack_680 = (*(float *)(phVar3 + 0x48) - *(float *)(phVar3 + 0x58)) * fVar10 * fVar9 +
                   (*(float *)(phVar4 + 0x58) - *(float *)(phVar4 + 0x48)) * fVar11 * fVar9;
      fStack_67c = *(float *)(phVar3 + 0x9c) * fVar10 * fVar9 * *(float *)(phVar3 + 0xa0) +
                   *(float *)(phVar4 + 0x9c) * fVar11 * fVar9 * *(float *)(phVar4 + 0xa0);
      local_708 = puVar6;
      local_700 = puVar7;
      local_6f0 = param_2;
      if (*(float *)(param_2 + 0xc) == *(float *)(param_1 + 0x28)) {
LAB_01229098:
        *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)((long)param_2 + 100);
        fVar9 = local_688 * *(float *)(param_1 + 0x30);
        fVar10 = fStack_684 * *(float *)(param_1 + 0x34);
        fVar11 = fStack_680 * *(float *)(param_1 + 0x38);
        local_698 = *(float *)(param_1 + 0x3c) - (fStack_67c + fVar10 + fVar11 + fVar9);
        if (*(float *)(param_2 + 2) <= local_698) {
          *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x30);
          *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x34);
          *(float *)(param_1 + 0x38) = *(float *)(param_1 + 0x38);
          *(float *)(param_1 + 0x3c) =
               *(float *)(param_1 + 0x3c) - (fVar9 + fVar11 + fVar10 + fStack_67c);
          if (param_1[2] != 0) {
            (**(code **)((ulong)param_1[1] * 0x60 + *param_2 + 0x2000))
                      (param_1,pbVar1,local_6e8,*(undefined8 *)(param_4 + 8));
          }
          *param_3 = *param_3 + 1;
          goto switchD_01228bfc_caseD_0;
        }
      }
      else {
        if (*(int *)(param_2[0xe] + 0x10) != 0) {
          local_868 = 0;
          hkSweptTransformUtil::lerp2
                    ((hkSweptTransformf *)(puVar6[2] + 0x40),*(float *)(param_2 + 0xc),local_638);
          hkSweptTransformUtil::lerp2
                    ((hkSweptTransformf *)(local_700[2] + 0x40),*(float *)(local_6f0 + 0xc),
                     (hkTransformf *)&local_5f8);
          local_870 = &local_658;
          local_858 = local_6e8;
          local_860 = local_6f0;
          local_678 = (ulong *)*local_708;
          local_670 = (undefined8 *)CONCAT44(local_670._4_4_,(int)local_708[1]);
          local_650 = *(undefined4 *)(local_700 + 1);
          local_658 = *local_700;
          local_640 = local_700;
          local_660 = local_708;
          local_878 = &local_678;
          local_668 = local_638;
          local_648 = (hkTransformf *)&local_5f8;
          hkTransformf::setMulInverseMul(local_848,local_638,(hkTransformf *)&local_5f8);
          (**(code **)((ulong)param_1[1] * 0x60 + *param_2 + 0x2038))
                    (&local_878,param_1,pbVar1,param_1 + 0x30);
          goto LAB_01229098;
        }
        *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)((long)param_2 + 100);
        local_698 = (float)0xff7fffee;
        param_1[0x30] = 0;
        param_1[0x31] = 0;
        param_1[0x32] = 0;
        param_1[0x33] = 0;
        param_1[0x34] = 0;
        param_1[0x35] = 0;
        param_1[0x36] = 0;
        param_1[0x37] = 0;
        param_1[0x38] = 0;
        param_1[0x39] = 0;
        param_1[0x3a] = 0;
        param_1[0x3b] = 0;
        param_1[0x3c] = 0xee;
        param_1[0x3d] = 0xff;
        param_1[0x3e] = 0x7f;
        param_1[0x3f] = 0xff;
      }
      hkTransformf::setMulInverseMul(local_6d8,phVar3,phVar4);
      (**(code **)((ulong)param_1[1] * 0x60 + *param_2 + 0x2040))
                (&local_708,param_1,pbVar1,param_1 + 0x30,param_4);
      goto switchD_01228bfc_caseD_0;
    case 6:
      (**(code **)(**(long **)(param_1 + 0x30) + 0x40))
                (*(long **)(param_1 + 0x30),puVar6,puVar7,param_2,param_4);
      goto switchD_01228bfc_caseD_0;
    case 10:
    case 0xc:
    case 0xe:
      local_678 = (ulong *)((ulong)local_678 & 0xffffffffffffff00);
      bVar8 = bVar8 & 0xf7;
      puVar6 = (ulong *)hkAgentMachine_processTransformedShapes
                                  (puVar6,local_788,local_2f8,4,&local_678);
      puVar7 = (undefined8 *)
               hkAgentMachine_processTransformedShapes(puVar7,local_808,local_5b8,4,&local_678);
    }
  } while( true );
}

