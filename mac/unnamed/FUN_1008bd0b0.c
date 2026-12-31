// FUN_1008bd0b0  macOS 0x1008bd0b0

void FUN_1008bd0b0(byte *param_1,long *param_2,int *param_3,long param_4)

{
  float *pfVar1;
  float *pfVar2;
  undefined8 uVar3;
  void *pvVar4;
  long *plVar5;
  undefined8 *puVar6;
  long lVar7;
  byte *pbVar8;
  byte *pbVar9;
  long **pplVar10;
  byte bVar11;
  float fVar12;
  float fVar13;
  long **local_878;
  undefined8 *local_870;
  undefined8 local_868;
  long *local_860;
  undefined8 local_858;
  float local_848 [16];
  long *local_808;
  undefined8 *local_800;
  float *local_7f8;
  long *local_7f0;
  undefined8 local_7e8;
  undefined4 local_7e0;
  float *local_7d8;
  undefined8 *local_7d0;
  float local_7c8 [16];
  float local_788;
  float local_784;
  float local_780;
  float local_77c;
  long *local_748;
  undefined8 *local_740;
  undefined8 local_738;
  long *local_730;
  undefined8 local_728;
  float local_718 [16];
  float local_6d8;
  float local_6c8;
  float local_6c4;
  float local_6c0;
  float local_6bc;
  undefined1 local_6b8 [128];
  undefined1 local_638 [128];
  undefined1 local_5b8 [704];
  undefined1 local_2f8 [704];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar4 = _pthread_getspecific(DAT_103b87b40);
  puVar6 = *(undefined8 **)((long)pvVar4 + 8);
  if (puVar6 < *(undefined8 **)((long)pvVar4 + 0x18)) {
    *puVar6 = "TtProcessNnEntry";
    uVar3 = rdtsc();
    *(int *)(puVar6 + 1) = (int)uVar3;
    *(undefined8 **)((long)pvVar4 + 8) = puVar6 + 2;
  }
  plVar5 = *(long **)(param_1 + 0x18);
  puVar6 = *(undefined8 **)(param_1 + 0x20);
  bVar11 = *param_1;
  do {
    switch(bVar11) {
    case 2:
      local_7f8 = (float *)0x0;
      local_7e8 = *(undefined8 *)(param_1 + 8);
      pfVar1 = (float *)plVar5[2];
      pfVar2 = (float *)puVar6[2];
      fVar13 = pfVar1[0x17] * *(float *)(param_2 + 0xd);
      fVar12 = *(float *)(param_2 + 0xd) * pfVar2[0x17];
      local_788 = (pfVar2[0x14] - pfVar2[0x10]) * fVar12 + (pfVar1[0x10] - pfVar1[0x14]) * fVar13;
      local_784 = (pfVar2[0x15] - pfVar2[0x11]) * fVar12 + (pfVar1[0x11] - pfVar1[0x15]) * fVar13;
      local_780 = (pfVar2[0x16] - pfVar2[0x12]) * fVar12 + (pfVar1[0x12] - pfVar1[0x16]) * fVar13;
      local_77c = fVar12 * pfVar2[0x27] * pfVar2[0x28] + fVar13 * pfVar1[0x27] * pfVar1[0x28];
      local_808 = plVar5;
      local_800 = puVar6;
      local_7f0 = param_2;
      FUN_100804800((float *)&local_7d8,pfVar1,pfVar2);
      pbVar9 = param_1 + 0x30;
      lVar7 = *param_2;
      bVar11 = param_1[1];
      pplVar10 = &local_808;
      pbVar8 = (byte *)0x0;
LAB_1008bd6ec:
      (**(code **)(lVar7 + 0x2040 + (ulong)bVar11 * 0x60))(pplVar10,param_1,pbVar9,pbVar8,param_4);
    default:
switchD_1008bd198_caseD_3:
      pvVar4 = _pthread_getspecific(DAT_103b87b40);
      puVar6 = *(undefined8 **)((long)pvVar4 + 8);
      if (puVar6 < *(undefined8 **)((long)pvVar4 + 0x18)) {
        *puVar6 = "Et";
        uVar3 = rdtsc();
        *(int *)(puVar6 + 1) = (int)uVar3;
        *(undefined8 **)((long)pvVar4 + 8) = puVar6 + 2;
      }
      if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
        ___stack_chk_fail();
      }
      return;
    case 4:
      local_738 = 0;
      local_728 = *(undefined8 *)(param_1 + 8);
      pfVar1 = (float *)plVar5[2];
      pfVar2 = (float *)puVar6[2];
      fVar13 = pfVar1[0x17] * *(float *)(param_2 + 0xd);
      fVar12 = *(float *)(param_2 + 0xd) * pfVar2[0x17];
      local_6c8 = (pfVar2[0x14] - pfVar2[0x10]) * fVar12 + (pfVar1[0x10] - pfVar1[0x14]) * fVar13;
      local_6c4 = (pfVar2[0x15] - pfVar2[0x11]) * fVar12 + (pfVar1[0x11] - pfVar1[0x15]) * fVar13;
      local_6c0 = (pfVar2[0x16] - pfVar2[0x12]) * fVar12 + (pfVar1[0x12] - pfVar1[0x16]) * fVar13;
      local_6bc = fVar12 * pfVar2[0x27] * pfVar2[0x28] + fVar13 * pfVar1[0x27] * pfVar1[0x28];
      pbVar9 = param_1 + 0x40;
      local_748 = plVar5;
      local_740 = puVar6;
      local_730 = param_2;
      if ((*(float *)(param_1 + 0x28) != *(float *)(param_2 + 0xc)) ||
         (NAN(*(float *)(param_1 + 0x28)) || NAN(*(float *)(param_2 + 0xc)))) {
        if (*(int *)(param_2[0xe] + 0x10) != 0) {
          local_868 = 0;
          FUN_100802660((int)param_2[0xc],plVar5[2] + 0x40);
          FUN_100802660((int)local_730[0xc],local_740[2] + 0x40,&local_788);
          local_878 = &local_808;
          local_870 = &local_7e8;
          local_858 = local_728;
          local_860 = local_730;
          local_808 = (long *)*local_748;
          local_800 = (undefined8 *)CONCAT44(local_800._4_4_,(int)local_748[1]);
          local_7e8 = *local_740;
          local_7e0 = *(undefined4 *)(local_740 + 1);
          local_7f0 = local_748;
          local_7d0 = local_740;
          local_7f8 = local_7c8;
          local_7d8 = &local_788;
          FUN_100804800(local_848,local_7c8,&local_788);
          (**(code **)(*param_2 + 0x2038 + (ulong)param_1[1] * 0x60))
                    (&local_878,param_1,pbVar9,param_1 + 0x30);
          goto LAB_1008bd5e3;
        }
        *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)((long)param_2 + 100);
        fVar12 = -3.40282e+38;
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
      else {
LAB_1008bd5e3:
        *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)((long)param_2 + 100);
        fVar12 = *(float *)(param_1 + 0x3c) -
                 (local_6c0 * *(float *)(param_1 + 0x38) +
                  local_6c4 * *(float *)(param_1 + 0x34) + local_6c8 * *(float *)(param_1 + 0x30) +
                 local_6bc);
        if (*(float *)(param_2 + 2) <= fVar12) {
          *(float *)(param_1 + 0x3c) = fVar12;
          if (param_1[2] != 0) {
            (**(code **)(*param_2 + 0x2000 + (ulong)param_1[1] * 0x60))
                      (param_1,pbVar9,local_728,*(undefined8 *)(param_4 + 8));
          }
          *param_3 = *param_3 + 1;
          goto switchD_1008bd198_caseD_3;
        }
      }
      local_6d8 = fVar12;
      FUN_100804800(local_718,pfVar1,pfVar2);
      lVar7 = *param_2;
      bVar11 = param_1[1];
      pbVar8 = param_1 + 0x30;
      pplVar10 = &local_748;
      goto LAB_1008bd6ec;
    case 6:
      (**(code **)(**(long **)(param_1 + 0x30) + 0x40))
                (*(long **)(param_1 + 0x30),plVar5,puVar6,param_2,param_4);
      goto switchD_1008bd198_caseD_3;
    case 10:
    case 0xc:
    case 0xe:
      plVar5 = (long *)FUN_1008bc7d0(plVar5,local_6b8,local_5b8);
      puVar6 = (undefined8 *)FUN_1008bc7d0(puVar6,local_638,local_2f8);
      bVar11 = bVar11 & 0xf7;
    }
  } while( true );
}

