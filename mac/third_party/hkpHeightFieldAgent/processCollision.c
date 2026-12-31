// hkpHeightFieldAgent::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  macOS 0x100892c40

void FUN_100892c40(long param_1,undefined8 *param_2,undefined8 *param_3,long param_4,long *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 *puVar14;
  long *plVar15;
  long *plVar16;
  float *pfVar17;
  float *pfVar18;
  undefined8 uVar19;
  float fVar20;
  float fVar21;
  ushort uVar22;
  void *pvVar23;
  void *pvVar24;
  long lVar25;
  long lVar26;
  undefined4 *puVar27;
  long lVar28;
  undefined4 *puVar29;
  int iVar30;
  uint uVar31;
  float *pfVar32;
  int iVar33;
  float *pfVar34;
  ushort *puVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float local_94;
  float *local_90;
  long local_88;
  int local_80;
  undefined4 local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_68;
  float local_64;
  float local_60;
  float local_58;
  float local_54;
  float local_50;
  float local_48;
  float local_44;
  float local_40;
  
  pvVar23 = _pthread_getspecific(DAT_103b87b40);
  puVar14 = *(undefined8 **)((long)pvVar23 + 8);
  if (puVar14 < *(undefined8 **)((long)pvVar23 + 0x18)) {
    *puVar14 = "TtHeightField";
    uVar19 = rdtsc();
    *(int *)(puVar14 + 1) = (int)uVar19;
    *(undefined8 **)((long)pvVar23 + 8) = puVar14 + 2;
  }
  plVar15 = (long *)*param_2;
  plVar16 = (long *)*param_3;
  FUN_100804800(&local_78,(float *)param_3[2],(float *)param_2[2]);
  iVar33 = *(int *)(param_1 + 0x20);
  pvVar24 = _pthread_getspecific(DAT_103b88b88);
  uVar31 = iVar33 * 0x10 + 0x7fU & 0xffffff80;
  lVar28 = (long)(int)uVar31;
  if (*(int *)((long)pvVar24 + 0x10) < (int)uVar31) {
LAB_100892d0c:
    lVar25 = FUN_1008137f0(pvVar24,uVar31);
  }
  else {
    lVar25 = *(long *)((long)pvVar24 + 0x18);
    if (*(ulong *)((long)pvVar24 + 0x20) < (ulong)(lVar25 + lVar28)) goto LAB_100892d0c;
    *(long *)((long)pvVar24 + 0x18) = lVar25 + lVar28;
  }
  puVar35 = *(ushort **)(param_1 + 0x18);
  lVar26 = (**(code **)(*plVar15 + 0x70))(plVar15,lVar25);
  if (0 < iVar33) {
    puVar29 = (undefined4 *)(lVar25 + 0xc);
    puVar27 = (undefined4 *)(lVar26 + 0xc);
    iVar30 = iVar33;
    do {
      fVar1 = (float)puVar27[-3];
      fVar2 = (float)puVar27[-2];
      fVar3 = (float)puVar27[-1];
      uVar4 = *puVar27;
      puVar29[-3] = local_58 * fVar3 + local_68 * fVar2 + local_78 * fVar1 + local_48;
      puVar29[-2] = local_54 * fVar3 + local_64 * fVar2 + local_74 * fVar1 + local_44;
      puVar29[-1] = fVar3 * local_50 + fVar2 * local_60 + fVar1 * local_70 + local_40;
      *puVar29 = uVar4;
      puVar29 = puVar29 + 4;
      puVar27 = puVar27 + 4;
      iVar30 = iVar30 + -1;
    } while (iVar30 != 0);
  }
  pvVar24 = _pthread_getspecific(DAT_103b88b88);
  if ((int)uVar31 <= *(int *)((long)pvVar24 + 0x10)) {
    lVar26 = *(long *)((long)pvVar24 + 0x18);
    if ((ulong)(lVar26 + lVar28) <= *(ulong *)((long)pvVar24 + 0x20)) {
      *(long *)((long)pvVar24 + 0x18) = lVar26 + lVar28;
      goto LAB_100892eba;
    }
  }
  lVar26 = FUN_1008137f0(pvVar24,uVar31);
LAB_100892eba:
  local_7c = *(undefined4 *)(param_4 + 0x10);
  local_88 = lVar25;
  local_80 = iVar33;
  (**(code **)(*plVar16 + 0x98))(plVar16,&local_88);
  if (0 < iVar33) {
    fVar1 = *(float *)(param_4 + 0x10);
    local_94 = 3.40282e+38;
    pfVar34 = (float *)(lVar25 + 0xc);
    pfVar32 = (float *)(lVar26 + 0xc);
    local_90 = (float *)0x0;
    do {
      iVar33 = iVar33 + -1;
      fVar2 = *pfVar32;
      if (fVar2 <= fVar1) {
        pfVar17 = (float *)*param_5;
        fVar3 = *pfVar34;
        fVar37 = pfVar34[-3] - pfVar32[-3] * fVar3;
        fVar38 = pfVar34[-2] - pfVar32[-2] * fVar3;
        fVar36 = pfVar34[-1] - fVar3 * pfVar32[-1];
        pfVar18 = (float *)param_3[2];
        fVar3 = pfVar18[1];
        fVar5 = pfVar18[2];
        fVar6 = pfVar18[3];
        fVar7 = pfVar18[5];
        fVar8 = pfVar18[6];
        fVar9 = pfVar18[7];
        fVar10 = pfVar18[9];
        fVar11 = pfVar18[10];
        fVar12 = pfVar18[0xb];
        fVar13 = pfVar18[0xd];
        fVar20 = pfVar18[0xe];
        fVar21 = pfVar18[0xf];
        *pfVar17 = fVar36 * pfVar18[8] + fVar38 * pfVar18[4] + *pfVar18 * fVar37 + pfVar18[0xc];
        pfVar17[1] = fVar36 * fVar10 + fVar38 * fVar7 + fVar3 * fVar37 + fVar13;
        pfVar17[2] = fVar36 * fVar11 + fVar38 * fVar8 + fVar5 * fVar37 + fVar20;
        pfVar17[3] = fVar36 * fVar12 + fVar38 * fVar9 + fVar6 * fVar37 + fVar21;
        pfVar18 = (float *)param_3[2];
        fVar3 = pfVar32[-3];
        fVar5 = pfVar32[-2];
        fVar6 = pfVar32[-1];
        fVar7 = pfVar18[1];
        fVar8 = pfVar18[2];
        fVar9 = pfVar18[5];
        fVar10 = pfVar18[6];
        fVar11 = pfVar18[9];
        fVar12 = pfVar18[10];
        fVar13 = *pfVar32;
        pfVar17[4] = pfVar18[8] * fVar6 + pfVar18[4] * fVar5 + *pfVar18 * fVar3;
        pfVar17[5] = fVar11 * fVar6 + fVar9 * fVar5 + fVar7 * fVar3;
        pfVar17[6] = fVar6 * fVar12 + fVar5 * fVar10 + fVar3 * fVar8;
        pfVar17[7] = fVar13;
        pfVar17[9] = 1.4013e-45;
        if (*puVar35 == 0xffff) {
          uVar22 = (**(code **)(**(long **)(param_1 + 0x10) + 0x28))
                             (*(long **)(param_1 + 0x10),param_2,param_3,param_4,param_5,0,pfVar17);
          *puVar35 = uVar22;
          if (uVar22 != 0xffff) {
            if (local_94 <= fVar2) {
            }
            else {
              local_90 = pfVar17;
              local_94 = fVar2;
            }
            *param_5 = *param_5 + 0x30;
          }
        }
        else {
          if (local_94 <= fVar2) {
          }
          else {
            local_90 = pfVar17;
            local_94 = fVar2;
          }
          *param_5 = *param_5 + 0x30;
        }
        pfVar17[8] = (float)(uint)*puVar35;
      }
      else if (*puVar35 != 0xffff) {
        (**(code **)(**(long **)(param_1 + 0x10) + 0x38))
                  (*(long **)(param_1 + 0x10),*puVar35,param_5[1]);
        *puVar35 = 0xffff;
      }
      puVar35 = puVar35 + 1;
      pfVar34 = pfVar34 + 4;
      pfVar32 = pfVar32 + 4;
    } while (0 < iVar33);
    if (local_90 != (float *)0x0) {
      local_90[9] = 0.0;
    }
  }
  pvVar24 = _pthread_getspecific(DAT_103b88b88);
  if (((*(int *)((long)pvVar24 + 0x10) < (int)uVar31) ||
      (lVar26 + lVar28 != *(long *)((long)pvVar24 + 0x18))) ||
     (*(long *)((long)pvVar24 + 0x28) == lVar26)) {
    FUN_100813ba0(pvVar24,lVar26,uVar31);
  }
  else {
    *(long *)((long)pvVar24 + 0x18) = lVar26;
  }
  pvVar24 = _pthread_getspecific(DAT_103b88b88);
  if (((*(int *)((long)pvVar24 + 0x10) < (int)uVar31) ||
      (lVar28 + lVar25 != *(long *)((long)pvVar24 + 0x18))) ||
     (*(long *)((long)pvVar24 + 0x28) == lVar25)) {
    FUN_100813ba0(pvVar24,lVar25,uVar31);
  }
  else {
    *(long *)((long)pvVar24 + 0x18) = lVar25;
  }
  puVar14 = *(undefined8 **)((long)pvVar23 + 8);
  if (puVar14 < *(undefined8 **)((long)pvVar23 + 0x18)) {
    *puVar14 = "Et";
    uVar19 = rdtsc();
    *(int *)(puVar14 + 1) = (int)uVar19;
    *(undefined8 **)((long)pvVar23 + 8) = puVar14 + 2;
  }
  return;
}

