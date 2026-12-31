// hkpSphereTriangleAgent::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  macOS 0x100886620

void FUN_100886620(long param_1,long *param_2,long *param_3,long param_4,long *param_5)

{
  float fVar1;
  float fVar2;
  undefined8 *puVar3;
  float *pfVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  float *pfVar8;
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
  ushort uVar21;
  int iVar22;
  void *pvVar23;
  float fVar24;
  float fVar25;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined8 local_a8;
  undefined8 uStack_a0;
  char local_91;
  char local_90 [2];
  undefined1 local_8e [6];
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float local_78;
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
  puVar3 = *(undefined8 **)((long)pvVar23 + 8);
  if (puVar3 < *(undefined8 **)((long)pvVar23 + 0x18)) {
    *puVar3 = "TtSphereTri";
    uVar9 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar9;
    *(undefined8 **)((long)pvVar23 + 8) = puVar3 + 2;
  }
  pfVar4 = (float *)*param_5;
  lVar5 = *param_3;
  lVar6 = *param_2;
  lVar7 = param_2[2];
  pfVar8 = (float *)param_3[2];
  fVar10 = *pfVar8;
  fVar25 = pfVar8[1];
  fVar11 = pfVar8[2];
  fVar12 = pfVar8[3];
  fVar13 = pfVar8[4];
  fVar14 = pfVar8[5];
  fVar15 = pfVar8[6];
  fVar16 = pfVar8[7];
  fVar17 = pfVar8[8];
  fVar18 = pfVar8[9];
  fVar19 = pfVar8[10];
  fVar20 = pfVar8[0xb];
  local_68 = pfVar8[0xc];
  fStack_64 = pfVar8[0xd];
  fStack_60 = pfVar8[0xe];
  fStack_5c = pfVar8[0xf];
  fVar24 = *(float *)(lVar5 + 0x40);
  fVar1 = *(float *)(lVar5 + 0x44);
  fVar2 = *(float *)(lVar5 + 0x48);
  local_48 = fVar2 * fVar17 + fVar1 * fVar13 + fVar24 * fVar10 + local_68;
  fStack_44 = fVar2 * fVar18 + fVar1 * fVar14 + fVar24 * fVar25 + fStack_64;
  fStack_40 = fVar2 * fVar19 + fVar1 * fVar15 + fVar24 * fVar11 + fStack_60;
  fStack_3c = fVar2 * fVar20 + fVar1 * fVar16 + fVar24 * fVar12 + fStack_5c;
  fVar24 = *(float *)(lVar5 + 0x30);
  fVar1 = *(float *)(lVar5 + 0x34);
  fVar2 = *(float *)(lVar5 + 0x38);
  local_58 = fVar2 * fVar17 + fVar1 * fVar13 + fVar24 * fVar10 + local_68;
  fStack_54 = fVar2 * fVar18 + fVar1 * fVar14 + fVar24 * fVar25 + fStack_64;
  fStack_50 = fVar2 * fVar19 + fVar1 * fVar15 + fVar24 * fVar11 + fStack_60;
  fStack_4c = fVar2 * fVar20 + fVar1 * fVar16 + fVar24 * fVar12 + fStack_5c;
  fVar24 = *(float *)(lVar5 + 0x20);
  fVar1 = *(float *)(lVar5 + 0x24);
  fVar2 = *(float *)(lVar5 + 0x28);
  local_68 = fVar2 * fVar17 + fVar1 * fVar13 + fVar24 * fVar10 + local_68;
  fStack_64 = fVar2 * fVar18 + fVar1 * fVar14 + fVar24 * fVar25 + fStack_64;
  fStack_60 = fVar2 * fVar19 + fVar1 * fVar15 + fVar24 * fVar11 + fStack_60;
  fStack_5c = fVar2 * fVar20 + fVar1 * fVar16 + fVar24 * fVar12 + fStack_5c;
  FUN_1008b9cc0((float *)(lVar7 + 0x30),&local_68,param_1 + 0x1c,&local_88,local_90);
  fVar24 = *(float *)(lVar6 + 0x18) + *(float *)(lVar5 + 0x18);
  if (*(float *)(param_4 + 0x10) + fVar24 <= local_78) {
    if (*(short *)(param_1 + 0x18) != -1) {
      (**(code **)(**(long **)(param_1 + 0x10) + 0x38))
                (*(long **)(param_1 + 0x10),*(short *)(param_1 + 0x18),param_5[1]);
      *(undefined2 *)(param_1 + 0x18) = 0xffff;
    }
  }
  else {
    fVar25 = *(float *)(lVar5 + 0x18) - local_78;
    fVar1 = *(float *)(lVar7 + 0x34);
    fVar2 = *(float *)(lVar7 + 0x38);
    fVar10 = *(float *)(lVar7 + 0x3c);
    *pfVar4 = fVar25 * local_88 + *(float *)(lVar7 + 0x30);
    pfVar4[1] = fVar25 * fStack_84 + fVar1;
    pfVar4[2] = fVar25 * fStack_80 + fVar2;
    pfVar4[3] = fVar25 * fStack_7c + fVar10;
    pfVar4[4] = local_88;
    pfVar4[5] = fStack_84;
    pfVar4[6] = fStack_80;
    pfVar4[7] = local_78 - fVar24;
    local_91 = local_90[0];
    if (local_90[0] != '\0') {
      local_a8 = *(undefined8 *)(pfVar4 + 4);
      uStack_a0 = *(undefined8 *)(pfVar4 + 6);
      local_b8 = *pfVar4;
      fStack_b4 = pfVar4[1];
      fStack_b0 = pfVar4[2];
      fStack_ac = pfVar4[3];
      iVar22 = (**(code **)(*(long *)*param_3 + 0x78))
                         ((long *)*param_3,local_8e,&local_91,&local_b8,param_3[2],*param_2,
                          param_2[2],&local_a8);
      if (iVar22 == 1) {
        pfVar4[4] = (float)local_a8;
        pfVar4[5] = local_a8._4_4_;
        pfVar4[6] = (float)uStack_a0;
        pfVar4[9] = 0.0;
      }
      else if (iVar22 == 0) {
        if (*(short *)(param_1 + 0x18) != -1) {
          (**(code **)(**(long **)(param_1 + 0x10) + 0x38))
                    (*(long **)(param_1 + 0x10),*(short *)(param_1 + 0x18),param_5[1]);
          *(undefined2 *)(param_1 + 0x18) = 0xffff;
        }
        goto LAB_100886960;
      }
    }
    uVar21 = *(ushort *)(param_1 + 0x18);
    if (uVar21 == 0xffff) {
      uVar21 = (**(code **)(**(long **)(param_1 + 0x10) + 0x28))
                         (*(long **)(param_1 + 0x10),param_2,param_3,param_4,param_5,0,pfVar4);
      *(ushort *)(param_1 + 0x18) = uVar21;
      if (uVar21 == 0xffff) goto LAB_10088692d;
    }
    pfVar4[8] = (float)(uint)uVar21;
    *param_5 = *param_5 + 0x30;
  }
LAB_10088692d:
  pvVar23 = _pthread_getspecific(DAT_103b87b40);
  puVar3 = *(undefined8 **)((long)pvVar23 + 8);
  if (puVar3 < *(undefined8 **)((long)pvVar23 + 0x18)) {
    *puVar3 = "Et";
    uVar9 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar9;
    *(undefined8 **)((long)pvVar23 + 8) = puVar3 + 2;
  }
LAB_100886960:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

