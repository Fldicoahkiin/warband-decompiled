// hkpMultiSphereTriangleAgent::staticGetPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdBodyPairCollector&)  macOS 0x10088e9b0

void FUN_10088e9b0(long *param_1,long *param_2,undefined8 param_3,long *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  long lVar8;
  long lVar9;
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
  float fVar22;
  float *pfVar23;
  int iVar24;
  undefined1 *puVar25;
  float *pfVar26;
  undefined1 local_118 [16];
  undefined1 local_108 [16];
  float local_f8 [4];
  undefined1 local_e8 [128];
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
  lVar8 = *param_1;
  lVar9 = *param_2;
  pfVar26 = (float *)param_2[2];
  fVar10 = *pfVar26;
  fVar11 = pfVar26[1];
  fVar12 = pfVar26[2];
  fVar13 = pfVar26[3];
  fVar14 = pfVar26[4];
  fVar15 = pfVar26[5];
  fVar16 = pfVar26[6];
  fVar17 = pfVar26[7];
  fVar18 = pfVar26[8];
  fVar19 = pfVar26[9];
  fVar20 = pfVar26[10];
  fVar21 = pfVar26[0xb];
  local_68 = pfVar26[0xc];
  fStack_64 = pfVar26[0xd];
  fStack_60 = pfVar26[0xe];
  fStack_5c = pfVar26[0xf];
  fVar1 = *(float *)(lVar9 + 0x40);
  fVar2 = *(float *)(lVar9 + 0x44);
  fVar3 = *(float *)(lVar9 + 0x48);
  local_48 = fVar3 * fVar18 + fVar2 * fVar14 + fVar1 * fVar10 + local_68;
  fStack_44 = fVar3 * fVar19 + fVar2 * fVar15 + fVar1 * fVar11 + fStack_64;
  fStack_40 = fVar3 * fVar20 + fVar2 * fVar16 + fVar1 * fVar12 + fStack_60;
  fStack_3c = fVar3 * fVar21 + fVar2 * fVar17 + fVar1 * fVar13 + fStack_5c;
  fVar1 = *(float *)(lVar9 + 0x30);
  fVar2 = *(float *)(lVar9 + 0x34);
  fVar3 = *(float *)(lVar9 + 0x38);
  local_58 = fVar3 * fVar18 + fVar2 * fVar14 + fVar1 * fVar10 + local_68;
  fStack_54 = fVar3 * fVar19 + fVar2 * fVar15 + fVar1 * fVar11 + fStack_64;
  fStack_50 = fVar3 * fVar20 + fVar2 * fVar16 + fVar1 * fVar12 + fStack_60;
  fStack_4c = fVar3 * fVar21 + fVar2 * fVar17 + fVar1 * fVar13 + fStack_5c;
  fVar1 = *(float *)(lVar9 + 0x20);
  fVar2 = *(float *)(lVar9 + 0x24);
  fVar3 = *(float *)(lVar9 + 0x28);
  local_68 = fVar3 * fVar18 + fVar2 * fVar14 + fVar1 * fVar10 + local_68;
  fStack_64 = fVar3 * fVar19 + fVar2 * fVar15 + fVar1 * fVar11 + fStack_64;
  fStack_60 = fVar3 * fVar20 + fVar2 * fVar16 + fVar1 * fVar12 + fStack_60;
  fStack_5c = fVar3 * fVar21 + fVar2 * fVar17 + fVar1 * fVar13 + fStack_5c;
  iVar7 = *(int *)(lVar8 + 0x18);
  pfVar26 = (float *)param_1[2];
  fVar1 = *pfVar26;
  fVar2 = pfVar26[1];
  fVar3 = pfVar26[2];
  fVar10 = pfVar26[3];
  fVar11 = pfVar26[4];
  fVar12 = pfVar26[5];
  fVar13 = pfVar26[6];
  fVar14 = pfVar26[7];
  fVar15 = pfVar26[8];
  fVar16 = pfVar26[9];
  fVar17 = pfVar26[10];
  fVar18 = pfVar26[0xb];
  fVar19 = pfVar26[0xc];
  fVar20 = pfVar26[0xd];
  fVar21 = pfVar26[0xe];
  fVar22 = pfVar26[0xf];
  puVar25 = local_e8;
  pfVar26 = (float *)(puVar25 + (long)iVar7 * 0x10 + -0x10);
  pfVar23 = (float *)(lVar8 + 0x18 + (long)iVar7 * 0x10);
  iVar24 = iVar7;
  do {
    fVar4 = pfVar23[-2];
    fVar5 = pfVar23[-1];
    fVar6 = *pfVar23;
    *pfVar26 = fVar6 * fVar15 + fVar5 * fVar11 + fVar4 * fVar1 + fVar19;
    pfVar26[1] = fVar6 * fVar16 + fVar5 * fVar12 + fVar4 * fVar2 + fVar20;
    pfVar26[2] = fVar6 * fVar17 + fVar5 * fVar13 + fVar4 * fVar3 + fVar21;
    pfVar26[3] = fVar6 * fVar18 + fVar5 * fVar14 + fVar4 * fVar10 + fVar22;
    pfVar26 = pfVar26 + -4;
    iVar24 = iVar24 + -1;
    pfVar23 = pfVar23 + -4;
  } while (0 < iVar24);
  FUN_1008b9970(lVar9 + 0x20,local_118);
  if (0 < iVar7) {
    pfVar26 = (float *)(lVar8 + 0x2c);
    iVar24 = 0;
    do {
      fVar1 = *pfVar26;
      fVar2 = *(float *)(lVar9 + 0x18);
      FUN_1008b9cc0(puVar25,&local_68,local_118,local_108,0);
      if (local_f8[0] < fVar1 + fVar2) {
        (**(code **)(*param_4 + 0x10))(param_4,param_1,param_2);
        break;
      }
      puVar25 = puVar25 + 0x10;
      pfVar26 = pfVar26 + 4;
      iVar24 = iVar24 + 1;
    } while (iVar24 < iVar7);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

