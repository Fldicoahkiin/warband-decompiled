// hkPredGskAgent3::process(hkpAgent3ProcessInput const&, hkpAgentEntry*, void*, hkVector4f*, hkpProcessCollisionOutput&)  macOS 0x100898450

long FUN_100898450(long *param_1,long param_2,long param_3,undefined8 *param_4,long *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  long *plVar13;
  undefined8 uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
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
  float fVar28;
  int iVar29;
  void *pvVar30;
  long lVar31;
  ulong uVar32;
  float *pfVar33;
  uint uVar34;
  ulong uVar35;
  long *plVar36;
  float fVar37;
  float fVar38;
  long *local_190;
  undefined1 local_188 [256];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  float local_48 [2];
  float local_40 [2];
  float local_38 [2];
  
  pvVar30 = _pthread_getspecific(DAT_103b87b40);
  puVar7 = *(undefined8 **)((long)pvVar30 + 8);
  if (puVar7 < *(undefined8 **)((long)pvVar30 + 0x18)) {
    *puVar7 = "TtPredGskf3";
    uVar14 = rdtsc();
    *(int *)(puVar7 + 1) = (int)uVar14;
    *(undefined8 **)((long)pvVar30 + 8) = puVar7 + 2;
  }
  plVar36 = (long *)(param_3 + 0xc);
  fVar37 = *(float *)(param_1 + 0xe);
  lVar8 = *(long *)(param_1[3] + 0x70);
  if (*(int *)(lVar8 + 0x10) == 0) {
LAB_1008985b0:
    iVar29 = 0;
    if ((*(float *)(lVar8 + 0xc) <= fVar37 && fVar37 != *(float *)(lVar8 + 0xc)) &&
       ((*(byte *)(param_3 + 0xb) & 0x10) == 0)) {
      *(float *)((long)param_4 + 0xc) = fVar37;
      if ((ulong)*(byte *)(param_3 + 0xe) == 0) goto LAB_100898804;
      plVar10 = (long *)*param_1;
      plVar11 = (long *)param_1[1];
      local_60 = *(float *)(param_1[3] + 0x10);
      plVar12 = (long *)*plVar10;
      plVar13 = (long *)*plVar11;
      local_68 = *(float *)(plVar12 + 3);
      local_64 = *(float *)(plVar13 + 3);
      local_5c = local_60 + local_68 + local_64;
      local_5c = local_5c * local_5c;
      local_88 = *param_4;
      uStack_80 = param_4[1];
      local_78 = *(undefined4 *)param_4;
      uStack_74 = *(undefined4 *)((long)param_4 + 4);
      uStack_70 = *(undefined4 *)(param_4 + 1);
      uStack_6c = *(undefined4 *)((long)param_4 + 0xc);
      lVar8 = param_3 + 0x10 + (ulong)*(byte *)(param_3 + 0xe) * 8;
      local_190 = plVar36;
      (**(code **)(*plVar12 + 0x58))(plVar12,lVar8,*(undefined1 *)(param_3 + 0xc),local_188);
      pfVar33 = (float *)plVar10[2];
      fVar37 = *pfVar33;
      fVar38 = pfVar33[1];
      fVar15 = pfVar33[2];
      fVar16 = pfVar33[3];
      fVar17 = pfVar33[4];
      fVar18 = pfVar33[5];
      fVar19 = pfVar33[6];
      fVar20 = pfVar33[7];
      fVar21 = pfVar33[8];
      fVar22 = pfVar33[9];
      fVar23 = pfVar33[10];
      fVar24 = pfVar33[0xb];
      fVar25 = pfVar33[0xc];
      fVar26 = pfVar33[0xd];
      fVar27 = pfVar33[0xe];
      fVar28 = pfVar33[0xf];
      uVar35 = (ulong)*(byte *)(param_3 + 0xc);
      pfVar33 = (float *)(local_188 + uVar35 * 0x10 + -8);
      uVar32 = uVar35;
      do {
        fVar1 = pfVar33[-2];
        fVar2 = pfVar33[-1];
        fVar3 = *pfVar33;
        pfVar33[-2] = fVar3 * fVar21 + fVar2 * fVar17 + fVar1 * fVar37 + fVar25;
        pfVar33[-1] = fVar3 * fVar22 + fVar2 * fVar18 + fVar1 * fVar38 + fVar26;
        *pfVar33 = fVar3 * fVar23 + fVar2 * fVar19 + fVar1 * fVar15 + fVar27;
        pfVar33[1] = fVar3 * fVar24 + fVar2 * fVar20 + fVar1 * fVar16 + fVar28;
        uVar34 = (int)uVar32 - 1;
        uVar32 = (ulong)uVar34;
        pfVar33 = pfVar33 + -4;
      } while (0 < (int)uVar34);
      (**(code **)(*plVar13 + 0x58))
                (plVar13,lVar8 + uVar35 * 2,*(undefined1 *)(param_3 + 0xd),local_188 + uVar35 * 0x10
                );
      pfVar33 = (float *)plVar11[2];
      fVar37 = *pfVar33;
      fVar38 = pfVar33[1];
      fVar15 = pfVar33[2];
      fVar16 = pfVar33[3];
      fVar17 = pfVar33[4];
      fVar18 = pfVar33[5];
      fVar19 = pfVar33[6];
      fVar20 = pfVar33[7];
      fVar21 = pfVar33[8];
      fVar22 = pfVar33[9];
      fVar23 = pfVar33[10];
      fVar24 = pfVar33[0xb];
      fVar25 = pfVar33[0xc];
      fVar26 = pfVar33[0xd];
      fVar27 = pfVar33[0xe];
      fVar28 = pfVar33[0xf];
      uVar32 = (ulong)*(byte *)(param_3 + 0xd);
      pfVar33 = (float *)(local_188 + (uVar32 + uVar35) * 0x10 + -8);
      do {
        fVar1 = pfVar33[-2];
        fVar2 = pfVar33[-1];
        fVar3 = *pfVar33;
        pfVar33[-2] = fVar3 * fVar21 + fVar2 * fVar17 + fVar1 * fVar37 + fVar25;
        pfVar33[-1] = fVar3 * fVar22 + fVar2 * fVar18 + fVar1 * fVar38 + fVar26;
        *pfVar33 = fVar3 * fVar23 + fVar2 * fVar19 + fVar1 * fVar15 + fVar27;
        pfVar33[1] = fVar3 * fVar24 + fVar2 * fVar20 + fVar1 * fVar16 + fVar28;
        uVar34 = (int)uVar32 - 1;
        uVar32 = (ulong)uVar34;
        pfVar33 = pfVar33 + -4;
      } while (0 < (int)uVar34);
      local_58 = 0;
      uStack_50 = 0;
      iVar29 = FUN_1007961a0(local_190,local_188,0,param_5,param_1[4]);
      if ((iVar29 == 0) || (-1 < *(char *)(param_3 + 0xb))) {
        bVar4 = *(byte *)(param_3 + 0xe);
        if (((ulong)bVar4 != 0) && (lVar8 = param_5[0x612], lVar8 != 0)) {
          lVar9 = *param_5;
          plVar36 = *(long **)(lVar8 + 8);
          *(long **)(lVar8 + 8) = plVar36 + 1;
          *plVar36 = (ulong)bVar4 * -0x30 + lVar9;
        }
        goto LAB_100898804;
      }
      *param_5 = *param_5 + (ulong)*(byte *)(param_3 + 0xe) * -0x30;
      plVar36 = local_190;
    }
  }
  else {
    lVar9 = *param_1;
    do {
      lVar31 = lVar9;
      lVar9 = *(long *)(lVar31 + 0x18);
    } while (lVar9 != 0);
    local_38[0] = *(float *)(lVar31 + 0x68);
    lVar9 = param_1[1];
    do {
      lVar31 = lVar9;
      lVar9 = *(long *)(lVar31 + 0x18);
    } while (lVar9 != 0);
    fVar38 = *(float *)(lVar31 + 0x68);
    if (fVar38 <= local_38[0]) {
      local_38[0] = fVar38;
    }
    local_40[0] = *(float *)(lVar8 + 0x18) * local_38[0];
    fVar38 = *(float *)(lVar8 + 0x1c) * local_38[0] + *(float *)((long)param_4 + 0xc);
    if (fVar38 <= local_40[0]) {
      local_40[0] = fVar38;
    }
    if (local_40[0] <= fVar37) goto LAB_1008985b0;
    local_48[0] = *(float *)(lVar8 + 0x28) * local_38[0];
    fVar37 = *(float *)((long)param_4 + 0xc) + local_38[0] * *(float *)(lVar8 + 0x2c);
    if (fVar37 <= local_48[0]) {
      local_48[0] = fVar37;
    }
    local_190 = param_1;
    FUN_10077a5e0(param_1,local_38,local_40,local_48,param_3,param_4,param_5);
    iVar29 = 0;
    param_1 = local_190;
  }
  FUN_100748740(param_1,param_2,param_3,param_3,plVar36,param_4,iVar29,param_5);
LAB_100898804:
  *(undefined1 *)(param_2 + 2) = *(undefined1 *)(param_3 + 0xe);
  bVar4 = *(byte *)(param_3 + 0xe);
  bVar5 = *(byte *)(param_3 + 0xc);
  bVar6 = *(byte *)(param_3 + 0xd);
  puVar7 = *(undefined8 **)((long)pvVar30 + 8);
  if (puVar7 < *(undefined8 **)((long)pvVar30 + 0x18)) {
    *puVar7 = "Et";
    uVar14 = rdtsc();
    *(int *)(puVar7 + 1) = (int)uVar14;
    *(undefined8 **)((long)pvVar30 + 8) = puVar7 + 2;
  }
  return ((long)(int)(((uint)bVar6 + (uint)bVar5) * 2 + 0x1f + (uint)bVar4 * 8) &
         0xfffffffffffffff0U) + param_3;
}

