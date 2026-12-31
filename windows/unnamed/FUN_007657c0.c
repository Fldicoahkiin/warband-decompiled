// FUN_007657c0  Windows 0x7657c0

float10 __thiscall FUN_007657c0(int param_1,int *param_2,float *param_3,float *param_4)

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
  float fVar14;
  float fVar15;
  undefined4 *puVar16;
  int iVar17;
  undefined4 *puVar18;
  float *pfVar19;
  float *pfVar20;
  int *piVar21;
  int iVar22;
  float10 fVar23;
  float local_98;
  float local_94;
  int local_7c;
  int local_78;
  float local_40 [8];
  float local_20;
  float local_1c;
  float local_18;
  
  local_98 = 1.1920929e-07;
  local_78 = 0;
  if (0 < param_2[1]) {
    puVar16 = *(undefined4 **)(param_1 + 0x20);
    local_7c = 0;
    do {
      pfVar19 = (float *)(*param_2 + local_7c);
      for (puVar18 = puVar16; puVar18 != (undefined4 *)0x0; puVar18 = (undefined4 *)*puVar18) {
        pfVar20 = local_40 + 2;
        piVar21 = puVar18 + 2;
        iVar22 = 3;
        do {
          iVar17 = *piVar21;
          fVar1 = *(float *)(iVar17 + 0x10);
          piVar21 = piVar21 + 1;
          fVar2 = *(float *)(iVar17 + 0x14);
          fVar3 = *(float *)(iVar17 + 0x18);
          fVar4 = param_3[1];
          fVar5 = param_3[2];
          fVar6 = param_3[3];
          fVar7 = param_3[5];
          fVar8 = param_3[6];
          fVar9 = param_3[7];
          fVar10 = param_3[9];
          fVar11 = param_3[10];
          fVar12 = param_3[0xb];
          fVar13 = param_3[0xd];
          fVar14 = param_3[0xe];
          fVar15 = param_3[0xf];
          pfVar20[-2] = param_3[0xc] + fVar1 * *param_3 + fVar2 * param_3[4] + fVar3 * param_3[8];
          pfVar20[-1] = fVar13 + fVar3 * fVar10 + fVar7 * fVar2 + fVar4 * fVar1;
          *pfVar20 = fVar3 * fVar11 + fVar8 * fVar2 + fVar5 * fVar1 + fVar14;
          pfVar20[1] = fVar15 + fVar3 * fVar12 + fVar2 * fVar9 + fVar1 * fVar6;
          pfVar20 = pfVar20 + 4;
          iVar22 = iVar22 + -1;
        } while (iVar22 != 0);
        fVar3 = (local_40[5] - local_40[1]) * (local_18 - local_40[2]) -
                (local_1c - local_40[1]) * (local_40[6] - local_40[2]);
        fVar1 = (local_20 - local_40[0]) * (local_40[6] - local_40[2]) -
                (local_40[4] - local_40[0]) * (local_18 - local_40[2]);
        fVar2 = (local_1c - local_40[1]) * (local_40[4] - local_40[0]) -
                (local_40[5] - local_40[1]) * (local_20 - local_40[0]);
        if (fVar2 * fVar2 + fVar3 * fVar3 + fVar1 * fVar1 == 0.0) {
          local_94 = 0.0;
        }
        else {
          fVar23 = (float10)FUN_00623ff0();
          local_94 = 1.0 / (float)fVar23;
        }
        fVar3 = local_94 * fVar3;
        fVar1 = fVar1 * local_94;
        local_94 = local_94 * fVar2;
        fVar2 = -(fVar1 * local_40[1] + fVar3 * local_40[0] + local_94 * local_40[2]);
        fVar4 = fVar2 + local_94 * pfVar19[2] + *pfVar19 * fVar3 + fVar1 * pfVar19[1];
        if (local_98 < fVar4) {
          *param_4 = fVar3;
          param_4[1] = fVar1;
          param_4[2] = local_94;
          param_4[3] = fVar2;
          local_98 = fVar4;
        }
      }
      local_7c = local_7c + 0x10;
      local_78 = local_78 + 1;
    } while (local_78 < param_2[1]);
  }
  return (float10)local_98;
}

