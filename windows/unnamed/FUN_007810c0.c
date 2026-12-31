// FUN_007810c0  Windows 0x7810c0

void __thiscall FUN_007810c0(int param_1,int param_2,float param_3,int *param_4,int param_5)

{
  int iVar1;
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
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  int in_EAX;
  int iVar23;
  float *pfVar24;
  float *pfVar25;
  float local_74;
  float local_70;
  float local_6c;
  int local_68;
  
  local_74 = 0.0;
  local_6c = 0.0;
  local_68 = 0;
  if (0 < param_2) {
    pfVar24 = (float *)(param_1 + 0x14);
    pfVar25 = (float *)(in_EAX + 4);
    while( true ) {
      fVar2 = pfVar24[-1];
      fVar3 = pfVar24[-1];
      iVar1 = param_4[1] + param_5;
      iVar23 = *param_4 + param_5;
      fVar4 = *pfVar24;
      fVar5 = *pfVar24;
      fVar6 = pfVar24[1];
      fVar7 = pfVar24[1];
      fVar8 = pfVar24[3];
      fVar9 = pfVar24[3];
      fVar10 = pfVar24[4];
      fVar11 = pfVar24[4];
      fVar12 = pfVar24[5];
      fVar13 = pfVar24[5];
      fVar14 = *(float *)(iVar23 + 0x30);
      fVar15 = *(float *)(iVar23 + 0x34);
      fVar16 = *(float *)(iVar23 + 0x38);
      fVar17 = *(float *)(iVar1 + 0x30);
      fVar18 = *(float *)(iVar1 + 0x34);
      fVar19 = *(float *)(iVar1 + 0x38);
      fVar20 = *(float *)(iVar23 + 0x3c);
      fVar21 = *(float *)(iVar1 + 0x3c);
      local_70 = 0.0;
      if (local_68 < param_2 + -1) {
        fVar22 = *(float *)(iVar1 + 0x3c);
        local_70 = (*(float *)(iVar1 + 0x34) * pfVar24[0xc] * pfVar24[4] -
                   pfVar24[8] * pfVar24[-4] * fVar22) +
                   (*(float *)(iVar1 + 0x30) * pfVar24[0xb] * pfVar24[3] -
                   fVar22 * pfVar24[7] * pfVar24[-5]) +
                   (*(float *)(iVar1 + 0x38) * pfVar24[5] * pfVar24[0xd] -
                   fVar22 * pfVar24[9] * pfVar24[-3]);
      }
      pfVar25[-1] = local_74;
      *pfVar25 = (fVar18 * fVar10 * fVar11 + fVar15 * fVar4 * fVar5 +
                  fVar17 * fVar8 * fVar9 + fVar14 * fVar2 * fVar3 +
                  fVar19 * fVar12 * fVar13 + fVar16 * fVar6 * fVar7 + fVar20 + fVar21 +
                  1.1920929e-07 + param_3) - local_6c * local_74;
      local_74 = *pfVar25;
      if (local_74 <= 1.1920929e-07) {
        local_74 = 1.1920929e-07;
      }
      local_68 = local_68 + 1;
      *pfVar25 = local_74;
      pfVar24 = pfVar24 + 0xc;
      local_6c = local_70 / *pfVar25;
      pfVar25[1] = local_6c;
      local_74 = local_70;
      if (param_2 <= local_68) break;
      pfVar25 = pfVar25 + 3;
      param_4 = param_4 + 1;
    }
  }
  return;
}

