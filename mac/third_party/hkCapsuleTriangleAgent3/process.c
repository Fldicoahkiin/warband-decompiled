// hkCapsuleTriangleAgent3::process(hkpAgent3ProcessInput const&, hkpAgentEntry*, void*, hkVector4f*, hkpProcessCollisionOutput&)  macOS 0x1008b5870

long FUN_1008b5870(long *param_1,long param_2,long param_3,undefined8 *param_4,long *param_5)

{
  float fVar1;
  float fVar2;
  long lVar3;
  long *plVar4;
  float *pfVar5;
  long *plVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 uVar9;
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
  char cVar22;
  ushort uVar23;
  int iVar24;
  void *pvVar25;
  undefined8 *puVar26;
  ushort uVar27;
  char *pcVar28;
  long lVar29;
  char *pcVar30;
  long lVar31;
  bool bVar32;
  float fVar33;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined8 local_128;
  undefined8 uStack_120;
  char local_109;
  char local_108 [32];
  char local_e8 [4];
  undefined8 uStack_e4;
  undefined4 uStack_dc;
  undefined8 local_d8;
  undefined8 uStack_d0;
  float local_ac [24];
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar25 = _pthread_getspecific(DAT_103b87b40);
  puVar26 = *(undefined8 **)((long)pvVar25 + 8);
  if (puVar26 < *(undefined8 **)((long)pvVar25 + 0x18)) {
    *puVar26 = "TtCapsTri3";
    uVar9 = rdtsc();
    *(int *)(puVar26 + 1) = (int)uVar9;
    *(undefined8 **)((long)pvVar25 + 8) = puVar26 + 2;
  }
  lVar3 = *(long *)*param_1;
  plVar4 = *(long **)param_1[1];
  pfVar5 = (float *)((long *)*param_1)[2];
  fVar1 = *(float *)(lVar3 + 0x30);
  fVar33 = *(float *)(lVar3 + 0x34);
  fVar2 = *(float *)(lVar3 + 0x38);
  local_48 = fVar2 * pfVar5[8] + fVar33 * pfVar5[4] + fVar1 * *pfVar5 + pfVar5[0xc];
  fStack_44 = fVar2 * pfVar5[9] + fVar33 * pfVar5[5] + fVar1 * pfVar5[1] + pfVar5[0xd];
  fStack_40 = fVar2 * pfVar5[10] + fVar33 * pfVar5[6] + fVar1 * pfVar5[2] + pfVar5[0xe];
  fStack_3c = fVar2 * pfVar5[0xb] + fVar33 * pfVar5[7] + fVar1 * pfVar5[3] + pfVar5[0xf];
  fVar1 = *(float *)(lVar3 + 0x20);
  fVar33 = *(float *)(lVar3 + 0x24);
  fVar2 = *(float *)(lVar3 + 0x28);
  local_ac[0x15] = fVar2 * pfVar5[8] + fVar33 * pfVar5[4] + fVar1 * *pfVar5 + pfVar5[0xc];
  local_ac[0x16] = fVar2 * pfVar5[9] + fVar33 * pfVar5[5] + fVar1 * pfVar5[1] + pfVar5[0xd];
  local_ac[0x17] = fVar2 * pfVar5[10] + fVar33 * pfVar5[6] + fVar1 * pfVar5[2] + pfVar5[0xe];
  fStack_4c = fVar2 * pfVar5[0xb] + fVar33 * pfVar5[7] + fVar1 * pfVar5[3] + pfVar5[0xf];
  pfVar5 = (float *)((long *)param_1[1])[2];
  fVar10 = *pfVar5;
  fVar11 = pfVar5[1];
  fVar12 = pfVar5[2];
  fVar13 = pfVar5[3];
  fVar14 = pfVar5[4];
  fVar15 = pfVar5[5];
  fVar16 = pfVar5[6];
  fVar17 = pfVar5[7];
  fVar18 = pfVar5[8];
  fVar19 = pfVar5[9];
  fVar20 = pfVar5[10];
  fVar21 = pfVar5[0xb];
  local_ac[9] = pfVar5[0xc];
  local_ac[10] = pfVar5[0xd];
  local_ac[0xb] = pfVar5[0xe];
  local_ac[0xc] = pfVar5[0xf];
  fVar1 = *(float *)(plVar4 + 8);
  fVar33 = *(float *)((long)plVar4 + 0x44);
  fVar2 = *(float *)(plVar4 + 9);
  local_ac[0x11] = fVar2 * fVar18 + fVar33 * fVar14 + fVar1 * fVar10 + local_ac[9];
  local_ac[0x12] = fVar2 * fVar19 + fVar33 * fVar15 + fVar1 * fVar11 + local_ac[10];
  local_ac[0x13] = fVar2 * fVar20 + fVar33 * fVar16 + fVar1 * fVar12 + local_ac[0xb];
  local_ac[0x14] = fVar2 * fVar21 + fVar33 * fVar17 + fVar1 * fVar13 + local_ac[0xc];
  fVar1 = *(float *)(plVar4 + 6);
  fVar33 = *(float *)((long)plVar4 + 0x34);
  fVar2 = *(float *)(plVar4 + 7);
  local_ac[0xd] = fVar2 * fVar18 + fVar33 * fVar14 + fVar1 * fVar10 + local_ac[9];
  local_ac[0xe] = fVar2 * fVar19 + fVar33 * fVar15 + fVar1 * fVar11 + local_ac[10];
  local_ac[0xf] = fVar2 * fVar20 + fVar33 * fVar16 + fVar1 * fVar12 + local_ac[0xb];
  local_ac[0x10] = fVar2 * fVar21 + fVar33 * fVar17 + fVar1 * fVar13 + local_ac[0xc];
  fVar1 = *(float *)(plVar4 + 4);
  fVar33 = *(float *)((long)plVar4 + 0x24);
  fVar2 = *(float *)(plVar4 + 5);
  local_ac[9] = fVar2 * fVar18 + fVar33 * fVar14 + fVar1 * fVar10 + local_ac[9];
  local_ac[10] = fVar2 * fVar19 + fVar33 * fVar15 + fVar1 * fVar11 + local_ac[10];
  local_ac[0xb] = fVar2 * fVar20 + fVar33 * fVar16 + fVar1 * fVar12 + local_ac[0xb];
  local_ac[0xc] = fVar2 * fVar21 + fVar33 * fVar17 + fVar1 * fVar13 + local_ac[0xc];
  FUN_10089fcd0(*(undefined4 *)(lVar3 + 0x18),(int)plVar4[3],0x7f7fffee,local_ac + 0x15,local_ac + 9
                ,param_3 + 8,1,local_e8,local_108);
  fVar1 = *(float *)(param_1[3] + 0x10);
  pcVar30 = local_108 + 2;
  lVar31 = 0;
  lVar29 = 0;
  cVar22 = '\0';
  fVar33 = uStack_d0._4_4_;
  do {
    uVar23 = *(ushort *)(param_3 + lVar29 * 2);
    if (fVar1 <= fVar33) {
      uVar27 = 0xffff;
      if (uVar23 != 0xffff) {
        (**(code **)(*(long *)param_1[4] + 0x38))((long *)param_1[4],uVar23,param_5[1]);
      }
      goto LAB_1008b5d60;
    }
    pcVar28 = local_108 + lVar31 + 0x20;
    if (uVar23 == 0xffff) {
      plVar6 = (long *)param_1[4];
      if (param_5[0x612] == 0) {
        uVar23 = (**(code **)(*plVar6 + 0x28))
                           (plVar6,*param_1,param_1[1],param_1[3],param_5,0,pcVar28);
        if (uVar23 != 0xffff) goto LAB_1008b5bd0;
        uVar27 = 0xffff;
      }
      else {
        iVar24 = (**(code **)(*plVar6 + 0x30))(plVar6,1);
        uVar27 = 0xffff;
        if (iVar24 == 0) {
          plVar6 = *(long **)param_5[0x612];
          *(long **)param_5[0x612] = plVar6 + 3;
          *plVar6 = *param_5;
          plVar6[2] = param_3;
          plVar6[1] = param_2;
          uVar23 = 0xffff;
          goto LAB_1008b5bd0;
        }
      }
LAB_1008b5d60:
      *(ushort *)(param_3 + lVar29 * 2) = uVar27;
    }
    else {
LAB_1008b5bd0:
      local_109 = pcVar30[-2];
      if (local_109 == '\0') {
        puVar26 = (undefined8 *)((long)local_ac + lVar31 + -0x2c);
LAB_1008b5cf0:
        cVar22 = cVar22 + '\x01';
        puVar7 = (undefined8 *)*param_5;
        *param_5 = (long)(puVar7 + 6);
        uVar9 = *(undefined8 *)(pcVar28 + 8);
        *puVar7 = *(undefined8 *)pcVar28;
        puVar7[1] = uVar9;
        uVar9 = puVar26[1];
        puVar7[2] = *puVar26;
        puVar7[3] = uVar9;
        *(uint *)(puVar7 + 4) = (uint)uVar23;
        bVar32 = (uint)(local_ac[0] <= uStack_d0._4_4_) != (uint)lVar29;
        *(uint *)((long)puVar7 + 0x24) = (uint)bVar32;
        uVar27 = uVar23;
        if ((!bVar32) && (lVar8 = param_5[0x612], lVar8 != 0)) {
          plVar6 = *(long **)(lVar8 + 8);
          *(long **)(lVar8 + 8) = plVar6 + 1;
          *plVar6 = (long)puVar7;
        }
        goto LAB_1008b5d60;
      }
      pcVar28 = local_108 + lVar29 * 0x20 + 0x20;
      puVar26 = (undefined8 *)((long)&uStack_e4 + (lVar29 * 8 + 3) * 4);
      local_128 = *(undefined8 *)((long)local_ac + lVar31 + -0x2c);
      uStack_120 = *(undefined8 *)((long)local_ac + lVar31 + -0x24);
      local_138 = *(undefined4 *)(local_108 + lVar31 + 0x20);
      uStack_134 = *(undefined4 *)((long)&uStack_e4 + lVar31);
      uStack_130 = *(undefined4 *)((long)&uStack_e4 + lVar31 + 4);
      uStack_12c = *(undefined4 *)((long)local_ac + lVar31 + -0x30);
      iVar24 = (**(code **)(*plVar4 + 0x78))
                         (plVar4,pcVar30,&local_109,&local_138,*(undefined8 *)(param_1[1] + 0x10),
                          lVar3,*(undefined8 *)(*param_1 + 0x10),&local_128);
      *(undefined4 *)(local_108 + lVar31 + 0x20) = local_138;
      *(undefined4 *)((long)&uStack_e4 + lVar31) = uStack_134;
      *(undefined4 *)((long)&uStack_e4 + lVar31 + 4) = uStack_130;
      *(undefined4 *)((long)local_ac + lVar31 + -0x30) = uStack_12c;
      if (iVar24 == 1) {
        *(undefined4 *)((long)local_ac + lVar31 + -0x2c) = (undefined4)local_128;
        *(undefined4 *)((long)local_ac + lVar31 + -0x28) = local_128._4_4_;
        *(undefined4 *)((long)local_ac + lVar31 + -0x24) = (undefined4)uStack_120;
        goto LAB_1008b5cf0;
      }
      if (iVar24 != 0) goto LAB_1008b5cf0;
      if (uVar23 == 0xffff) {
        plVar6 = (long *)param_5[0x612];
        if (plVar6 != (long *)0x0) {
          *plVar6 = *plVar6 + -0x18;
          (**(code **)(*(long *)param_1[4] + 0x30))((long *)param_1[4],0xffffffff);
        }
      }
      else {
        (**(code **)(*(long *)param_1[4] + 0x38))((long *)param_1[4],uVar23,param_5[1]);
        *(undefined2 *)(param_3 + lVar29 * 2) = 0xffff;
      }
    }
    if (lVar31 == 0x40) {
      uVar9 = *(undefined8 *)(local_ac + (ulong)(local_ac[0] <= uStack_d0._4_4_) * 8 + -9);
      *param_4 = *(undefined8 *)
                  ((long)&uStack_e4 + ((ulong)(local_ac[0] <= uStack_d0._4_4_) * 8 + 3) * 4);
      param_4[1] = uVar9;
      *(char *)(param_2 + 2) = cVar22;
      pvVar25 = _pthread_getspecific(DAT_103b87b40);
      puVar26 = *(undefined8 **)((long)pvVar25 + 8);
      if (puVar26 < *(undefined8 **)((long)pvVar25 + 0x18)) {
        *puVar26 = "Et";
        uVar9 = rdtsc();
        *(int *)(puVar26 + 1) = (int)uVar9;
        *(undefined8 **)((long)pvVar25 + 8) = puVar26 + 2;
      }
      if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
        ___stack_chk_fail();
      }
      return param_3 + 0x20;
    }
    lVar29 = lVar29 + 1;
    fVar33 = *(float *)((long)local_ac + lVar31);
    lVar31 = lVar31 + 0x20;
    pcVar30 = pcVar30 + 8;
  } while( true );
}

