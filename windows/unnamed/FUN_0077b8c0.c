// FUN_0077b8c0  Windows 0x77b8c0

void __thiscall FUN_0077b8c0(int param_1,int *param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  int iStack_1f4;
  float local_1ec;
  float local_1e8;
  int local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  undefined4 local_17c;
  float local_170;
  float local_16c;
  float local_168;
  float local_160;
  float local_15c;
  float local_158;
  undefined1 local_150 [332];
  
  piVar4 = (int *)*param_2;
  iVar8 = 0;
  if (piVar4 != (int *)0x0) {
    pfVar5 = (float *)param_2[2];
    pfVar9 = *(float **)(param_1 + 4);
    local_17c = 0;
    fVar1 = *pfVar9 - pfVar5[0xc];
    fVar2 = pfVar9[1] - pfVar5[0xd];
    fVar3 = pfVar9[2] - pfVar5[0xe];
    local_1e0 = fVar1 * *pfVar5 + fVar2 * pfVar5[1] + fVar3 * pfVar5[2];
    local_1d0 = pfVar5[6] * fVar3 + fVar1 * pfVar5[4] + pfVar5[5] * fVar2;
    local_1c0 = pfVar5[9] * fVar2 + pfVar5[8] * fVar1 + pfVar5[10] * fVar3;
    fVar1 = pfVar9[4] - pfVar5[0xc];
    fVar2 = pfVar9[5] - pfVar5[0xd];
    fVar3 = pfVar9[6] - pfVar5[0xe];
    local_1b0 = fVar1 * *pfVar5 + fVar2 * pfVar5[1] + fVar3 * pfVar5[2];
    local_1a0 = pfVar5[6] * fVar3 + fVar1 * pfVar5[4] + pfVar5[5] * fVar2;
    local_190 = pfVar5[9] * fVar2 + pfVar5[8] * fVar1 + pfVar5[10] * fVar3;
    fVar1 = pfVar9[0xc] - pfVar5[0xc];
    fVar2 = pfVar9[0xd] - pfVar5[0xd];
    fVar3 = pfVar9[0xe] - pfVar5[0xe];
    local_1dc = fVar1 * *pfVar5 + fVar2 * pfVar5[1] + fVar3 * pfVar5[2];
    local_1cc = pfVar5[6] * fVar3 + fVar1 * pfVar5[4] + pfVar5[5] * fVar2;
    local_1bc = pfVar5[9] * fVar2 + pfVar5[8] * fVar1 + pfVar5[10] * fVar3;
    fVar1 = pfVar9[0x10] - pfVar5[0xc];
    fVar2 = pfVar9[0x11] - pfVar5[0xd];
    fVar3 = pfVar9[0x12] - pfVar5[0xe];
    local_1ac = fVar1 * *pfVar5 + fVar2 * pfVar5[1] + fVar3 * pfVar5[2];
    local_19c = pfVar5[6] * fVar3 + fVar1 * pfVar5[4] + pfVar5[5] * fVar2;
    local_18c = pfVar5[9] * fVar2 + pfVar5[8] * fVar1 + pfVar5[10] * fVar3;
    fVar1 = pfVar9[0x18] - pfVar5[0xc];
    fVar2 = pfVar9[0x19] - pfVar5[0xd];
    fVar3 = pfVar9[0x1a] - pfVar5[0xe];
    local_1d8 = fVar1 * *pfVar5 + fVar2 * pfVar5[1] + fVar3 * pfVar5[2];
    local_1c8 = pfVar5[6] * fVar3 + fVar1 * pfVar5[4] + pfVar5[5] * fVar2;
    local_1b8 = pfVar5[9] * fVar2 + pfVar5[8] * fVar1 + pfVar5[10] * fVar3;
    fVar1 = pfVar9[0x1c] - pfVar5[0xc];
    fVar2 = pfVar9[0x1d] - pfVar5[0xd];
    fVar3 = pfVar9[0x1e] - pfVar5[0xe];
    local_1a8 = fVar1 * *pfVar5 + fVar2 * pfVar5[1] + fVar3 * pfVar5[2];
    local_198 = pfVar5[6] * fVar3 + fVar1 * pfVar5[4] + pfVar5[5] * fVar2;
    local_188 = pfVar5[9] * fVar2 + pfVar5[8] * fVar1 + pfVar5[10] * fVar3;
    fVar1 = pfVar9[0x24] - pfVar5[0xc];
    fVar2 = pfVar9[0x25] - pfVar5[0xd];
    fVar3 = pfVar9[0x26] - pfVar5[0xe];
    local_1d4 = fVar1 * *pfVar5 + fVar2 * pfVar5[1] + fVar3 * pfVar5[2];
    local_1c4 = pfVar5[6] * fVar3 + fVar1 * pfVar5[4] + pfVar5[5] * fVar2;
    local_1b4 = pfVar5[9] * fVar2 + pfVar5[8] * fVar1 + pfVar5[10] * fVar3;
    local_1ec = pfVar9[0x28] - pfVar5[0xc];
    local_1e8 = pfVar9[0x29] - pfVar5[0xd];
    fVar1 = pfVar9[0x2a] - pfVar5[0xe];
    local_1a4 = local_1ec * *pfVar5 + local_1e8 * pfVar5[1] + fVar1 * pfVar5[2];
    local_194 = pfVar5[6] * fVar1 + local_1ec * pfVar5[4] + pfVar5[5] * local_1e8;
    local_184 = pfVar5[9] * local_1e8 + pfVar5[8] * local_1ec + pfVar5[10] * fVar1;
    local_180 = pfVar9[9];
    local_1e4 = param_1;
    local_170 = local_1d4;
    local_16c = local_1c4;
    local_168 = local_1b4;
    local_160 = local_1a4;
    local_15c = local_194;
    local_158 = local_184;
    FUN_0077bf60();
    FUN_0077bf00();
    (**(code **)(*piVar4 + 0x28))(&local_1ec,&local_1e0,local_150,param_3);
    pfVar9 = &local_15c;
    do {
      if ((pfVar9[3] < 1.0) &&
         (iVar6 = *(int *)(iStack_1f4 + 8), pfVar9[3] < *(float *)(iVar6 + 0x10 + iVar8))) {
        FUN_0070b680(pfVar9 + -1);
        *(float *)(iVar6 + iVar8 + 0x50) = pfVar9[0x13];
        *(int **)(iVar8 + 0x50 + *(int *)(iStack_1f4 + 8)) = param_2;
        fVar1 = pfVar9[-1];
        fVar2 = *pfVar9;
        pfVar7 = (float *)(*(int *)(iStack_1f4 + 8) + iVar8);
        fVar3 = pfVar9[1];
        *pfVar7 = fVar3 * pfVar5[8] + fVar2 * pfVar5[4] + fVar1 * *pfVar5;
        pfVar7[1] = pfVar5[9] * fVar3 + pfVar5[1] * fVar1 + pfVar5[5] * fVar2;
        pfVar7[2] = fVar2 * pfVar5[6] + pfVar5[2] * fVar1 + pfVar5[10] * fVar3;
        pfVar7[3] = 0.0;
      }
      iVar8 = iVar8 + 0x60;
      pfVar9 = pfVar9 + 0x14;
    } while (iVar8 < 0x180);
  }
  return;
}

