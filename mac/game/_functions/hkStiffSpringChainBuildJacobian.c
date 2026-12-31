// _hkStiffSpringChainBuildJacobian  macOS 0x10082c060

void FUN_10082c060(undefined4 param_1,undefined4 param_2,float param_3,ulong param_4,
                  undefined4 *param_5,long param_6,undefined8 param_7,undefined8 param_8,
                  long *param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined4 uVar14;
  undefined1 *puVar15;
  ulong uVar16;
  undefined4 *puVar17;
  int iVar18;
  float *pfVar19;
  long lVar20;
  ulong uVar21;
  float *pfVar22;
  int iVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  
  puVar15 = (undefined1 *)*param_9;
  *puVar15 = 0x28;
  *(short *)(puVar15 + 4) = (short)param_4;
  *(undefined4 *)(puVar15 + 0xc) = param_1;
  *(undefined4 *)(puVar15 + 0x10) = param_2;
  uVar16 = param_4 & 0xffff;
  *(uint *)(puVar15 + 8) =
       (((int)(puVar15 + uVar16 * 0x3c) + (int)uVar16 * 8) - (int)puVar15) + 0x37U & 0xfffffff0;
  iVar23 = (int)param_4;
  param_4 = param_4 & 0xffff;
  if (-1 < iVar23) {
    puVar17 = (undefined4 *)(puVar15 + uVar16 * 0x3c + uVar16 * 4 + 0x24);
    iVar18 = iVar23 + 1;
    do {
      uVar14 = *param_5;
      param_5 = param_5 + 1;
      *puVar17 = uVar14;
      puVar17 = puVar17 + 1;
      iVar18 = iVar18 + -1;
    } while (iVar18 != 0);
    param_4 = (ulong)*(ushort *)(puVar15 + 4);
  }
  lVar20 = *param_9;
  if (0 < iVar23) {
    pfVar19 = (float *)(lVar20 + 0x68);
    pfVar22 = (float *)(puVar15 + param_4 * 0x30 + 0x28);
    fVar25 = 0.0;
    lVar20 = 0;
    fVar26 = 0.0;
    do {
      uVar16 = (ulong)*(uint *)(puVar15 + lVar20 * 4 + param_4 * 0x40 + 0x24);
      uVar21 = (ulong)*(uint *)(puVar15 + lVar20 * 4 + param_4 * 0x40 + 0x28);
      iVar18 = (int)lVar20;
      lVar20 = lVar20 + 1;
      fVar1 = pfVar19[-0xe];
      fVar2 = pfVar19[-0xd];
      fVar3 = pfVar19[-0xc];
      fVar4 = pfVar19[-10];
      fVar5 = pfVar19[-9];
      fVar6 = pfVar19[-8];
      fVar7 = *(float *)(uVar16 + 0x30 + param_6);
      fVar8 = *(float *)(uVar16 + 0x34 + param_6);
      fVar9 = *(float *)(uVar16 + 0x38 + param_6);
      fVar10 = *(float *)(uVar21 + 0x30 + param_6);
      fVar11 = *(float *)(uVar21 + 0x34 + param_6);
      fVar12 = *(float *)(uVar21 + 0x38 + param_6);
      fVar13 = *(float *)(uVar21 + 0x3c + param_6);
      fVar24 = *(float *)(uVar16 + 0x3c + param_6) + fVar13;
      if (fVar24 <= 1.4210855e-14) {
        fVar24 = 1.4210855e-14;
      }
      fVar27 = 0.0;
      if (iVar18 < iVar23 + -1) {
        fVar27 = (fVar11 * fVar5 * pfVar19[-1] - pfVar19[-0x11] * pfVar19[-5] * fVar13) +
                 (fVar10 * fVar4 * pfVar19[-2] - pfVar19[-0x12] * pfVar19[-6] * fVar13) +
                 (fVar12 * fVar6 * *pfVar19 - pfVar19[-0x10] * pfVar19[-4] * fVar13);
      }
      pfVar22[-2] = fVar26;
      fVar26 = (fVar5 * fVar5 * fVar11 + fVar2 * fVar2 * fVar8 +
                fVar4 * fVar4 * fVar10 + fVar1 * fVar1 * fVar7 +
                fVar6 * fVar6 * fVar12 + fVar3 * fVar3 * fVar9 + fVar24 + param_3) - fVar25 * fVar26
      ;
      if (fVar26 <= 1.1920929e-07) {
        fVar26 = 1.1920929e-07;
      }
      pfVar22[-1] = fVar26;
      fVar25 = (float)((int)((int)fVar26 + 0x7f800000U ^ (uint)fVar26) >> 0x1f &
                      0x7f000000U - (int)fVar26);
      fVar25 = (2.0 - fVar26 * fVar25) * fVar25;
      fVar25 = (2.0 - fVar26 * fVar25) * fVar25;
      fVar25 = (2.0 - fVar26 * fVar25) * fVar25 * fVar27;
      *pfVar22 = fVar25;
      pfVar19 = pfVar19 + 0xc;
      pfVar22 = pfVar22 + 3;
      fVar26 = fVar27;
    } while (iVar23 != (int)lVar20);
    lVar20 = *param_9;
  }
  *param_9 = (ulong)*(uint *)(puVar15 + 8) + lVar20;
  return;
}

