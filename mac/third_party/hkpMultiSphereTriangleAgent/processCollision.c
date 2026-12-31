// hkpMultiSphereTriangleAgent::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  macOS 0x10088f790

void FUN_10088f790(long param_1,long *param_2,long *param_3,long param_4,long *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 *puVar6;
  long lVar7;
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
  ushort uVar22;
  void *pvVar23;
  long lVar24;
  float *pfVar25;
  ushort *puVar26;
  float *pfVar27;
  int iVar28;
  float *pfVar29;
  int iVar30;
  float fVar31;
  float fVar32;
  float local_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float local_f8;
  float local_e8 [32];
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar23 = _pthread_getspecific(DAT_103b87b40);
  puVar6 = *(undefined8 **)((long)pvVar23 + 8);
  if (puVar6 < *(undefined8 **)((long)pvVar23 + 0x18)) {
    *puVar6 = "TtMultiSphereTri";
    uVar9 = rdtsc();
    *(int *)(puVar6 + 1) = (int)uVar9;
    *(undefined8 **)((long)pvVar23 + 8) = puVar6 + 2;
  }
  lVar7 = *param_2;
  lVar8 = *param_3;
  pfVar27 = (float *)param_3[2];
  fVar10 = *pfVar27;
  fVar32 = pfVar27[1];
  fVar11 = pfVar27[2];
  fVar12 = pfVar27[3];
  fVar13 = pfVar27[4];
  fVar14 = pfVar27[5];
  fVar15 = pfVar27[6];
  fVar16 = pfVar27[7];
  fVar17 = pfVar27[8];
  fVar18 = pfVar27[9];
  fVar19 = pfVar27[10];
  fVar20 = pfVar27[0xb];
  local_68 = pfVar27[0xc];
  fStack_64 = pfVar27[0xd];
  fStack_60 = pfVar27[0xe];
  fStack_5c = pfVar27[0xf];
  fVar31 = *(float *)(lVar8 + 0x40);
  fVar1 = *(float *)(lVar8 + 0x44);
  fVar2 = *(float *)(lVar8 + 0x48);
  local_48 = fVar2 * fVar17 + fVar1 * fVar13 + fVar31 * fVar10 + local_68;
  fStack_44 = fVar2 * fVar18 + fVar1 * fVar14 + fVar31 * fVar32 + fStack_64;
  fStack_40 = fVar2 * fVar19 + fVar1 * fVar15 + fVar31 * fVar11 + fStack_60;
  fStack_3c = fVar2 * fVar20 + fVar1 * fVar16 + fVar31 * fVar12 + fStack_5c;
  fVar31 = *(float *)(lVar8 + 0x30);
  fVar1 = *(float *)(lVar8 + 0x34);
  fVar2 = *(float *)(lVar8 + 0x38);
  local_58 = fVar2 * fVar17 + fVar1 * fVar13 + fVar31 * fVar10 + local_68;
  fStack_54 = fVar2 * fVar18 + fVar1 * fVar14 + fVar31 * fVar32 + fStack_64;
  fStack_50 = fVar2 * fVar19 + fVar1 * fVar15 + fVar31 * fVar11 + fStack_60;
  fStack_4c = fVar2 * fVar20 + fVar1 * fVar16 + fVar31 * fVar12 + fStack_5c;
  fVar31 = *(float *)(lVar8 + 0x20);
  fVar1 = *(float *)(lVar8 + 0x24);
  fVar2 = *(float *)(lVar8 + 0x28);
  local_68 = fVar2 * fVar17 + fVar1 * fVar13 + fVar31 * fVar10 + local_68;
  fStack_64 = fVar2 * fVar18 + fVar1 * fVar14 + fVar31 * fVar32 + fStack_64;
  fStack_60 = fVar2 * fVar19 + fVar1 * fVar15 + fVar31 * fVar11 + fStack_60;
  fStack_5c = fVar2 * fVar20 + fVar1 * fVar16 + fVar31 * fVar12 + fStack_5c;
  iVar30 = *(int *)(lVar7 + 0x18);
  lVar24 = (long)iVar30;
  pfVar27 = (float *)param_2[2];
  fVar31 = *pfVar27;
  fVar1 = pfVar27[1];
  fVar2 = pfVar27[2];
  fVar10 = pfVar27[3];
  fVar32 = pfVar27[4];
  fVar11 = pfVar27[5];
  fVar12 = pfVar27[6];
  fVar13 = pfVar27[7];
  fVar14 = pfVar27[8];
  fVar15 = pfVar27[9];
  fVar16 = pfVar27[10];
  fVar17 = pfVar27[0xb];
  fVar18 = pfVar27[0xc];
  fVar19 = pfVar27[0xd];
  fVar20 = pfVar27[0xe];
  fVar21 = pfVar27[0xf];
  pfVar27 = local_e8;
  pfVar29 = pfVar27 + lVar24 * 4 + -4;
  pfVar25 = (float *)(lVar7 + 0x18 + lVar24 * 0x10);
  iVar28 = iVar30;
  do {
    fVar3 = pfVar25[-2];
    fVar4 = pfVar25[-1];
    fVar5 = *pfVar25;
    *pfVar29 = fVar5 * fVar14 + fVar4 * fVar32 + fVar3 * fVar31 + fVar18;
    pfVar29[1] = fVar5 * fVar15 + fVar4 * fVar11 + fVar3 * fVar1 + fVar19;
    pfVar29[2] = fVar5 * fVar16 + fVar4 * fVar12 + fVar3 * fVar2 + fVar20;
    pfVar29[3] = fVar5 * fVar17 + fVar4 * fVar13 + fVar3 * fVar10 + fVar21;
    pfVar29 = pfVar29 + -4;
    iVar28 = iVar28 + -1;
    pfVar25 = pfVar25 + -4;
  } while (0 < iVar28);
  if (0 < iVar30) {
    puVar26 = (ushort *)(param_1 + 0x26 + lVar24 * 2);
    pfVar29 = (float *)(lVar7 + 0x2c);
    do {
      fVar31 = *pfVar29 + *(float *)(lVar8 + 0x18);
      FUN_1008b9cc0(pfVar27,&local_68,param_1 + 0x18,&local_108,0);
      if (*(float *)(param_4 + 0x10) + fVar31 <= local_f8) {
        if (*puVar26 != 0xffff) {
          (**(code **)(**(long **)(param_1 + 0x10) + 0x38))
                    (*(long **)(param_1 + 0x10),*puVar26,param_5[1]);
          *puVar26 = 0xffff;
        }
      }
      else {
        pfVar25 = (float *)*param_5;
        fVar32 = *(float *)(lVar8 + 0x18) - local_f8;
        fVar1 = pfVar27[1];
        fVar2 = pfVar27[2];
        fVar10 = pfVar27[3];
        *pfVar25 = fVar32 * local_108 + *pfVar27;
        pfVar25[1] = fVar32 * fStack_104 + fVar1;
        pfVar25[2] = fVar32 * fStack_100 + fVar2;
        pfVar25[3] = fVar32 * fStack_fc + fVar10;
        *(ulong *)(pfVar25 + 4) = CONCAT44(fStack_104,local_108);
        *(ulong *)(pfVar25 + 6) = CONCAT44(fStack_fc,fStack_100);
        pfVar25[7] = local_f8 - fVar31;
        pfVar25[9] = 2.8026e-45;
        if (*puVar26 == 0xffff) {
          uVar22 = (**(code **)(**(long **)(param_1 + 0x10) + 0x28))
                             (*(long **)(param_1 + 0x10),param_2,param_3,param_4,param_5,0,pfVar25);
          *puVar26 = uVar22;
          if (uVar22 == 0xffff) goto LAB_10088fa8a;
        }
        *param_5 = *param_5 + 0x30;
        pfVar25[8] = (float)(uint)*puVar26;
      }
LAB_10088fa8a:
      pfVar27 = pfVar27 + 4;
      puVar26 = puVar26 + -1;
      iVar30 = iVar30 + -1;
      pfVar29 = pfVar29 + 4;
    } while (0 < iVar30);
  }
  pvVar23 = _pthread_getspecific(DAT_103b87b40);
  puVar6 = *(undefined8 **)((long)pvVar23 + 8);
  if (puVar6 < *(undefined8 **)((long)pvVar23 + 0x18)) {
    *puVar6 = "Et";
    uVar9 = rdtsc();
    *(int *)(puVar6 + 1) = (int)uVar9;
    *(undefined8 **)((long)pvVar23 + 8) = puVar6 + 2;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

