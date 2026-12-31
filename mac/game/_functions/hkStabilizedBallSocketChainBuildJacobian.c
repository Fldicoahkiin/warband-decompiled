// _hkStabilizedBallSocketChainBuildJacobian  macOS 0x10082bf10

void FUN_10082bf10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  ulong param_5,float *param_6,undefined1 *param_7,long param_8,undefined8 param_9,
                  float *param_10,long *param_11)

{
  undefined1 *puVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  undefined1 *puVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  uint uVar18;
  undefined4 *puVar19;
  ulong uVar20;
  int iVar21;
  undefined4 *puVar22;
  ulong uVar23;
  ulong uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  
  puVar5 = (undefined1 *)*param_11;
  *puVar5 = 0x2a;
  *(short *)(puVar5 + 4) = (short)param_5;
  uVar18 = (int)(param_5 & 0xffff) * 0x54 + 0x53U & 0xfffffff0;
  *(uint *)(puVar5 + 8) = uVar18;
  if (-1 < (int)param_5) {
    puVar1 = puVar5 + (param_5 & 0xffff) * 0x50 + 0x40;
    uVar24 = param_5 & 0xffffffff;
    uVar23 = uVar24 + 1 & 0x1fffffff8;
    uVar20 = 0;
    if ((uVar23 != 0) &&
       ((param_7 + uVar24 * 4 < puVar1 || (uVar20 = 0, puVar1 + uVar24 * 4 < param_7)))) {
      uVar20 = 0;
      do {
        uVar15 = *(undefined8 *)((long)(param_7 + uVar20 * 4) + 8);
        uVar16 = *(undefined8 *)(param_7 + uVar20 * 4 + 0x10);
        uVar17 = *(undefined8 *)((long)(param_7 + uVar20 * 4 + 0x10) + 8);
        *(undefined8 *)(puVar1 + uVar20 * 4) = *(undefined8 *)(param_7 + uVar20 * 4);
        *(undefined8 *)((long)(puVar1 + uVar20 * 4) + 8) = uVar15;
        *(undefined8 *)(puVar1 + uVar20 * 4 + 0x10) = uVar16;
        *(undefined8 *)((long)(puVar1 + uVar20 * 4 + 0x10) + 8) = uVar17;
        uVar20 = uVar20 + 8;
      } while (uVar23 != uVar20);
      uVar20 = uVar23;
    }
    if (uVar24 + 1 != uVar20) {
      iVar21 = ((int)param_5 + 1) - (int)uVar20;
      puVar22 = (undefined4 *)(puVar1 + uVar20 * 4);
      puVar19 = (undefined4 *)(param_7 + uVar20 * 4);
      do {
        *puVar22 = *puVar19;
        puVar22 = puVar22 + 1;
        puVar19 = puVar19 + 1;
        iVar21 = iVar21 + -1;
      } while (iVar21 != 0);
    }
    uVar18 = *(uint *)(puVar5 + 8);
  }
  *(undefined4 *)(puVar5 + 0xc) = param_1;
  *(undefined4 *)(puVar5 + 0x14) = param_3;
  *(undefined4 *)(puVar5 + 0x10) = param_2;
  *(float *)(puVar5 + 0x1c) = param_10[9];
  *(undefined4 *)(puVar5 + 0x18) = param_4;
  uVar20 = (ulong)*(uint *)(param_7 + 4);
  fVar25 = *param_10;
  fVar26 = *param_6 * fVar25;
  fVar27 = param_6[1] * fVar25;
  fVar25 = fVar25 * param_6[2];
  pfVar2 = (float *)(uVar20 + 0x40 + param_8);
  fVar6 = pfVar2[1];
  fVar7 = pfVar2[2];
  fVar8 = pfVar2[3];
  pfVar3 = (float *)(uVar20 + 0x50 + param_8);
  fVar9 = pfVar3[1];
  fVar10 = pfVar3[2];
  fVar11 = pfVar3[3];
  pfVar4 = (float *)(uVar20 + 0x60 + param_8);
  fVar12 = pfVar4[1];
  fVar13 = pfVar4[2];
  fVar14 = pfVar4[3];
  *(float *)(puVar5 + 0x20) = fVar25 * *pfVar4 + fVar27 * *pfVar3 + *pfVar2 * fVar26;
  *(float *)(puVar5 + 0x24) = fVar25 * fVar12 + fVar27 * fVar9 + fVar6 * fVar26;
  *(float *)(puVar5 + 0x28) = fVar25 * fVar13 + fVar27 * fVar10 + fVar7 * fVar26;
  *(float *)(puVar5 + 0x2c) = fVar25 * fVar14 + fVar27 * fVar11 + fVar8 * fVar26;
  *param_11 = *param_11 + (ulong)uVar18;
  return;
}

