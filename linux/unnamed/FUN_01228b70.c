// FUN_01228b70  Linux 0x1228b70

void FUN_01228b70(byte *param_1,long *param_2,int *param_3,long param_4)

{
  byte *pbVar1;
  long lVar2;
  undefined8 *puVar3;
  hkTransformf *phVar4;
  hkTransformf *phVar5;
  undefined8 uVar6;
  ulong *puVar7;
  long *plVar8;
  byte bVar9;
  undefined8 *in_FS_OFFSET;
  float fVar10;
  float fVar11;
  float fVar12;
  ulong **local_878;
  long *local_870;
  undefined8 local_868;
  long *local_860;
  undefined8 local_858;
  hkTransformf local_848 [64];
  long local_808 [16];
  long local_788 [16];
  ulong *local_708;
  long *local_700;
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
  long *local_670;
  hkTransformf *local_668;
  ulong *local_660;
  long local_658;
  undefined4 local_650;
  hkTransformf *local_648;
  long *local_640;
  hkTransformf local_638 [64];
  float local_5f8;
  float fStack_5f4;
  float fStack_5f0;
  float fStack_5ec;
  float local_5b8 [176];
  float local_2f8 [178];
  
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar2 + 8);
  if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar3 = "TtProcessNnEntry";
    uVar6 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar6;
    *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
  }
  puVar7 = *(ulong **)(param_1 + 0x18);
  plVar8 = *(long **)(param_1 + 0x20);
  bVar9 = *param_1;
  do {
    switch(bVar9) {
    case 2:
      local_658 = *(long *)(param_1 + 8);
      fVar10 = *(float *)(param_2 + 0xd);
      local_668 = (hkTransformf *)0x0;
      phVar4 = (hkTransformf *)puVar7[2];
      phVar5 = (hkTransformf *)plVar8[2];
      fVar11 = *(float *)(phVar4 + 0x5c);
      fVar12 = *(float *)(phVar5 + 0x5c);
      local_5f8 = (*(float *)(phVar4 + 0x40) - *(float *)(phVar4 + 0x50)) * fVar11 * fVar10 +
                  (*(float *)(phVar5 + 0x50) - *(float *)(phVar5 + 0x40)) * fVar12 * fVar10;
      fStack_5f4 = (*(float *)(phVar4 + 0x44) - *(float *)(phVar4 + 0x54)) * fVar11 * fVar10 +
                   (*(float *)(phVar5 + 0x54) - *(float *)(phVar5 + 0x44)) * fVar12 * fVar10;
      fStack_5f0 = (*(float *)(phVar4 + 0x48) - *(float *)(phVar4 + 0x58)) * fVar11 * fVar10 +
                   (*(float *)(phVar5 + 0x58) - *(float *)(phVar5 + 0x48)) * fVar12 * fVar10;
      fStack_5ec = *(float *)(phVar4 + 0x9c) * fVar11 * fVar10 * *(float *)(phVar4 + 0xa0) +
                   *(float *)(phVar5 + 0x9c) * fVar12 * fVar10 * *(float *)(phVar5 + 0xa0);
      local_678 = puVar7;
      local_670 = plVar8;
      local_660 = (ulong *)param_2;
      hkTransformf::setMulInverseMul((hkTransformf *)&local_648,phVar4,phVar5);
      (**(code **)((ulong)param_1[1] * 0x60 + *param_2 + 0x2040))
                (&local_678,param_1,param_1 + 0x30,0,param_4);
    default:
switchD_01228bfc_caseD_0:
      lVar2 = *(long *)*in_FS_OFFSET;
      puVar3 = *(undefined8 **)(lVar2 + 8);
      if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
        *puVar3 = &DAT_01448397;
        uVar6 = rdtsc();
        *(int *)(puVar3 + 1) = (int)uVar6;
        *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
      }
      return;
    case 4:
      local_6e8 = *(undefined8 *)(param_1 + 8);
      pbVar1 = param_1 + 0x40;
      fVar10 = *(float *)(param_2 + 0xd);
      local_6f8 = 0;
      phVar4 = (hkTransformf *)puVar7[2];
      phVar5 = (hkTransformf *)plVar8[2];
      fVar11 = *(float *)(phVar4 + 0x5c);
      fVar12 = *(float *)(phVar5 + 0x5c);
      local_688 = (*(float *)(phVar4 + 0x40) - *(float *)(phVar4 + 0x50)) * fVar11 * fVar10 +
                  (*(float *)(phVar5 + 0x50) - *(float *)(phVar5 + 0x40)) * fVar12 * fVar10;
      fStack_684 = (*(float *)(phVar4 + 0x44) - *(float *)(phVar4 + 0x54)) * fVar11 * fVar10 +
                   (*(float *)(phVar5 + 0x54) - *(float *)(phVar5 + 0x44)) * fVar12 * fVar10;
      fStack_680 = (*(float *)(phVar4 + 0x48) - *(float *)(phVar4 + 0x58)) * fVar11 * fVar10 +
                   (*(float *)(phVar5 + 0x58) - *(float *)(phVar5 + 0x48)) * fVar12 * fVar10;
      fStack_67c = *(float *)(phVar4 + 0x9c) * fVar11 * fVar10 * *(float *)(phVar4 + 0xa0) +
                   *(float *)(phVar5 + 0x9c) * fVar12 * fVar10 * *(float *)(phVar5 + 0xa0);
      local_708 = puVar7;
      local_700 = plVar8;
      local_6f0 = param_2;
      if (*(float *)(param_2 + 0xc) == *(float *)(param_1 + 0x28)) {
LAB_01229098:
        *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)((long)param_2 + 100);
        fVar10 = local_688 * *(float *)(param_1 + 0x30);
        fVar11 = fStack_684 * *(float *)(param_1 + 0x34);
        fVar12 = fStack_680 * *(float *)(param_1 + 0x38);
        local_698 = *(float *)(param_1 + 0x3c) - (fStack_67c + fVar11 + fVar12 + fVar10);
        if (*(float *)(param_2 + 2) <= local_698) {
          *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x30);
          *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x34);
          *(float *)(param_1 + 0x38) = *(float *)(param_1 + 0x38);
          *(float *)(param_1 + 0x3c) =
               *(float *)(param_1 + 0x3c) - (fVar10 + fVar12 + fVar11 + fStack_67c);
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
                    ((hkSweptTransformf *)(puVar7[2] + 0x40),*(float *)(param_2 + 0xc),local_638);
          hkSweptTransformUtil::lerp2
                    ((hkSweptTransformf *)(local_700[2] + 0x40),*(float *)(local_6f0 + 0xc),
                     (hkTransformf *)&local_5f8);
          local_870 = &local_658;
          local_858 = local_6e8;
          local_860 = local_6f0;
          local_678 = (ulong *)*local_708;
          local_670 = (long *)CONCAT44(local_670._4_4_,(int)local_708[1]);
          local_650 = (undefined4)local_700[1];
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
      hkTransformf::setMulInverseMul(local_6d8,phVar4,phVar5);
      (**(code **)((ulong)param_1[1] * 0x60 + *param_2 + 0x2040))
                (&local_708,param_1,pbVar1,param_1 + 0x30,param_4);
      goto switchD_01228bfc_caseD_0;
    case 6:
      (**(code **)(**(long **)(param_1 + 0x30) + 0x40))
                (*(long **)(param_1 + 0x30),puVar7,plVar8,param_2,param_4);
      goto switchD_01228bfc_caseD_0;
    case 10:
    case 0xc:
    case 0xe:
      local_678 = (ulong *)((ulong)local_678 & 0xffffffffffffff00);
      bVar9 = bVar9 & 0xf7;
      puVar7 = (ulong *)hkAgentMachine_processTransformedShapes
                                  ((long *)puVar7,local_788,local_2f8,4,(undefined1 *)&local_678);
      plVar8 = (long *)hkAgentMachine_processTransformedShapes
                                 (plVar8,local_808,local_5b8,4,(undefined1 *)&local_678);
    }
  } while( true );
}

