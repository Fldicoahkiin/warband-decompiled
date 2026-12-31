// hkpCollideTriangleUtil::closestPointTriangle(hkVector4f const&, hkVector4f const*, hkpCollideTriangleUtil::ClosestPointTriangleCache const&, hkpCollideTriangleUtil::ClosestPointTriangleResult&, hkpFeatureOutput*)  macOS 0x1008b9cc0

undefined8
FUN_1008b9cc0(float *param_1,float *param_2,float *param_3,float *param_4,undefined1 *param_5)

{
  char cVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  float fVar9;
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
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  
  if (param_5 != (undefined1 *)0x0) {
    *param_5 = 0;
  }
  fVar12 = param_2[4];
  fVar17 = *param_2 - fVar12;
  fVar15 = param_2[8] - fVar12;
  fVar12 = fVar12 - *param_1;
  fVar11 = param_2[5];
  fVar18 = param_2[1] - fVar11;
  fVar16 = param_2[9] - fVar11;
  fVar11 = fVar11 - param_1[1];
  fVar14 = param_2[6];
  fVar20 = param_2[2] - fVar14;
  fVar19 = param_2[10] - fVar14;
  fVar14 = fVar14 - param_1[2];
  fVar9 = fVar14 * fVar20 + fVar11 * fVar18 + fVar12 * fVar17;
  fVar10 = fVar14 * fVar19 + fVar11 * fVar16 + fVar12 * fVar15;
  fVar13 = param_3[2] * fVar10 - param_3[1] * fVar9;
  fVar9 = fVar9 * param_3[2] - fVar10 * *param_3;
  uVar4 = (uint)(0.0 < fVar9 + 0.001) << 2 | (uint)(0.0 < fVar13 + 0.001) |
          (uint)(0.0 < (1.001 - fVar13) - fVar9) * 2;
  if (uVar4 == 7) {
    *param_4 = fVar18 * fVar19 - fVar20 * fVar16;
    param_4[1] = fVar20 * fVar15 - fVar19 * fVar17;
    param_4[2] = fVar17 * fVar16 - fVar18 * fVar15;
    param_4[3] = 0.0;
    fVar10 = param_4[3];
    fVar9 = param_3[3];
    fVar13 = fVar9 * *param_4;
    fVar15 = fVar9 * param_4[1];
    fVar16 = fVar9 * param_4[2];
    *param_4 = fVar13;
    param_4[1] = fVar15;
    param_4[2] = fVar16;
    param_4[3] = fVar9 * fVar10;
    fVar12 = fVar14 * fVar16 + fVar11 * fVar15 + fVar12 * fVar13;
    if (fVar12 <= 0.0) {
      fVar12 = -fVar12;
    }
    else {
      *param_4 = -fVar13;
      param_4[1] = -fVar15;
      param_4[2] = -fVar16;
      param_4[3] = -(fVar9 * fVar10);
    }
    param_4[4] = fVar12;
    uVar7 = 0;
    if (param_5 != (undefined1 *)0x0) {
      *param_5 = 3;
      *(undefined2 *)(param_5 + 2) = 0;
      *(undefined4 *)(param_5 + 4) = 0x20001;
    }
  }
  else {
    cVar1 = (&DAT_100b4ab60)[uVar4];
    lVar8 = (long)(int)cVar1;
    if ((0xe9UL >> (ulong)uVar4 & 1) == 0) {
      cVar2 = (&DAT_100b4ab6a)[cVar1];
      iVar5 = FUN_100809840(param_1,param_2 + lVar8 * 4,param_2 + (long)cVar2 * 4,&local_58);
      cVar3 = (&DAT_100b4ab68)[lVar8];
      iVar6 = FUN_100809840(param_1,param_2 + (long)cVar3 * 4,param_2 + lVar8 * 4,&local_68);
      fVar12 = param_1[3];
      local_58 = *param_1 - local_58;
      fStack_54 = param_1[1] - fStack_54;
      fStack_50 = param_1[2] - fStack_50;
      local_68 = *param_1 - local_68;
      fStack_64 = param_1[1] - fStack_64;
      fStack_60 = param_1[2] - fStack_60;
      fVar11 = fStack_50 * fStack_50 + fStack_54 * fStack_54 + local_58 * local_58;
      fVar14 = fStack_60 * fStack_60 + fStack_64 * fStack_64 + local_68 * local_68;
      if (fVar14 <= fVar11) {
        fVar11 = 0.0;
        if (0.0 < fVar14) {
          fVar9 = fVar14 * 0.5;
          fVar11 = (float)(0x5f375a86U - ((int)fVar14 >> 1) & (int)fVar14 + 0x7f800000 >> 0x1f);
          fVar11 = fVar11 * 1.5 - fVar11 * fVar11 * fVar9 * fVar11;
          fVar11 = fVar11 * 1.5 - fVar11 * fVar11 * fVar9 * fVar11;
          fVar11 = fVar11 * 1.5 - fVar11 * fVar11 * fVar9 * fVar11;
        }
        if (param_5 != (undefined1 *)0x0) {
          if (iVar6 == 4) {
            *param_5 = 1;
            *(short *)(param_5 + 2) = (short)cVar1;
          }
          else if (iVar6 == 8) {
            *param_5 = 1;
            *(short *)(param_5 + 2) = (short)cVar3;
          }
          else {
            *param_5 = 2;
            *(short *)(param_5 + 2) = (short)cVar1;
            *(short *)(param_5 + 4) = (short)cVar3;
          }
        }
        param_4[4] = fVar14 * fVar11;
        *param_4 = local_68 * fVar11;
        param_4[1] = fStack_64 * fVar11;
        param_4[2] = fStack_60 * fVar11;
        param_4[3] = (fVar12 - fStack_5c) * fVar11;
      }
      else {
        fVar14 = 0.0;
        if (0.0 < fVar11) {
          fVar9 = fVar11 * 0.5;
          fVar14 = (float)(0x5f375a86U - ((int)fVar11 >> 1) & (int)fVar11 + 0x7f800000 >> 0x1f);
          fVar14 = fVar14 * 1.5 - fVar14 * fVar14 * fVar9 * fVar14;
          fVar14 = fVar14 * 1.5 - fVar14 * fVar14 * fVar9 * fVar14;
          fVar14 = fVar14 * 1.5 - fVar14 * fVar14 * fVar9 * fVar14;
        }
        if (param_5 != (undefined1 *)0x0) {
          if (iVar5 == 4) {
            *param_5 = 1;
            *(short *)(param_5 + 2) = (short)cVar1;
          }
          else if (iVar5 == 8) {
            *param_5 = 1;
            *(short *)(param_5 + 2) = (short)cVar2;
          }
          else {
            *param_5 = 2;
            *(short *)(param_5 + 2) = (short)cVar1;
            *(short *)(param_5 + 4) = (short)cVar2;
          }
        }
        param_4[4] = fVar11 * fVar14;
        *param_4 = local_58 * fVar14;
        param_4[1] = fStack_54 * fVar14;
        param_4[2] = fStack_50 * fVar14;
        param_4[3] = (fVar12 - fStack_4c) * fVar14;
      }
    }
    else {
      cVar1 = (&DAT_100b4ab72)[cVar1];
      cVar2 = (&DAT_100b4ab70)[lVar8];
      iVar5 = FUN_100809840(param_1,param_2 + (long)cVar1 * 4,param_2 + (long)cVar2 * 4,&local_48);
      if (param_5 != (undefined1 *)0x0) {
        if (iVar5 == 8) {
          *(short *)(param_5 + 2) = (short)cVar1;
          *param_5 = 1;
        }
        else if (iVar5 == 4) {
          *(short *)(param_5 + 2) = (short)cVar2;
          *param_5 = 1;
        }
        else {
          *(short *)(param_5 + 2) = (short)cVar2;
          *(short *)(param_5 + 4) = (short)cVar1;
          *param_5 = 2;
        }
      }
      local_48 = *param_1 - local_48;
      *param_4 = local_48;
      local_44 = param_1[1] - local_44;
      param_4[1] = local_44;
      local_40 = param_1[2] - local_40;
      param_4[2] = local_40;
      param_4[3] = param_1[3] - local_3c;
      fVar12 = local_40 * local_40 + local_44 * local_44 + local_48 * local_48;
      fVar11 = 0.0;
      if (0.0 < fVar12) {
        fVar14 = fVar12 * 0.5;
        fVar11 = (float)(0x5f375a86U - ((int)fVar12 >> 1) & (int)fVar12 + 0x7f800000 >> 0x1f);
        fVar11 = fVar11 * 1.5 - fVar11 * fVar11 * fVar14 * fVar11;
        fVar11 = fVar11 * 1.5 - fVar11 * fVar11 * fVar14 * fVar11;
        fVar11 = fVar11 * 1.5 - fVar11 * fVar11 * fVar14 * fVar11;
      }
      *param_4 = fVar11 * *param_4;
      param_4[1] = fVar11 * param_4[1];
      param_4[2] = fVar11 * param_4[2];
      param_4[3] = fVar11 * param_4[3];
      param_4[4] = fVar12 * fVar11;
    }
    uVar7 = 1;
  }
  return uVar7;
}

