// hkpSymmetricAgent<hkpShapeCollectionAgent>::linearCast(hkpCdBody const&, hkpCdBody const&, hkpLinearCastCollisionInput const&, hkpCdPointCollector&, hkpCdPointCollector*)  Windows 0x685d60

void FUN_00685d60(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  undefined2 uVar5;
  uint uVar6;
  uint uVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  
  fVar2 = (float)param_4[0xc0c];
  pfVar9 = (float *)*param_4;
  FUN_0069b030(param_2,param_1,param_3,param_4);
  if (pfVar9 < (float *)*param_4) {
    pfVar8 = pfVar9 + 6;
    do {
      fVar3 = pfVar8[1];
      pfVar10 = pfVar9 + 0xc;
      *pfVar9 = fVar3 * pfVar8[-2] + *pfVar9;
      pfVar8[-5] = pfVar8[-1] * fVar3 + pfVar8[-5];
      pfVar8[-4] = *pfVar8 * fVar3 + pfVar8[-4];
      pfVar8[-3] = fVar3 * pfVar8[1] + pfVar8[-3];
      pfVar8[-2] = -pfVar8[-2];
      pfVar8[-1] = -pfVar8[-1];
      *pfVar8 = -*pfVar8;
      pfVar8[1] = pfVar8[1];
      pfVar8 = pfVar8 + 0xc;
      pfVar9 = pfVar10;
    } while (pfVar10 < (float *)*param_4);
  }
  if ((float)param_4[0xc0c] != fVar2) {
    param_4[0xc08] = (uint)-(float)param_4[0xc08];
    param_4[0xc09] = (uint)-(float)param_4[0xc09];
    param_4[0xc0a] = (uint)-(float)param_4[0xc0a];
    bVar4 = *(byte *)((int)param_4 + 0x3049);
    *(byte *)((int)param_4 + 0x304a) =
         *(byte *)((int)param_4 + 0x304a) >> 4 | *(byte *)((int)param_4 + 0x304a) << 4;
    uVar6 = param_4[0xc12];
    *(byte *)((int)param_4 + 0x3049) = (byte)uVar6;
    *(byte *)(param_4 + 0xc12) = bVar4;
    uVar7 = param_4[0xc10];
    iVar1 = (bVar4 - 1) + (uint)(byte)uVar6;
    *(undefined2 *)(param_4 + 0xc10) = *(undefined2 *)((int)param_4 + iVar1 * 2 + 0x3040);
    *(short *)((int)param_4 + iVar1 * 2 + 0x3040) = (short)uVar7;
    if (((byte)param_4[0xc12] & *(byte *)((int)param_4 + 0x3049)) == 2) {
      uVar5 = *(undefined2 *)((int)param_4 + 0x3042);
      *(short *)((int)param_4 + 0x3042) = (short)param_4[0xc11];
      *(undefined2 *)(param_4 + 0xc11) = uVar5;
    }
  }
  return;
}

