// FUN_0077ddd0  Windows 0x77ddd0

void __thiscall FUN_0077ddd0(int param_1,int *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  char *pcVar7;
  float *pfVar8;
  int iVar9;
  int *piVar10;
  float *pfStack_190;
  undefined1 local_175;
  undefined1 auStack_174 [4];
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  undefined1 auStack_150 [332];
  
  if ((*(char *)((int)param_2 + 0x11) == '\0') && (piVar10 = (int *)*param_2, piVar10 != (int *)0x0)
     ) {
    pfVar5 = (float *)param_2[2];
    if ((*(int *)(param_1 + 4) != 0) &&
       (pcVar7 = (char *)(**(code **)(*(int *)(*(int *)(param_1 + 4) + 0x14) + 4))
                                   (&local_175,*(undefined4 *)(param_1 + 8),param_2),
       *pcVar7 == '\0')) {
      return;
    }
    pfVar8 = *(float **)(param_1 + 8);
    fVar2 = *pfVar8 - pfVar5[0xc];
    fVar3 = pfVar8[1] - pfVar5[0xd];
    fVar4 = pfVar8[2] - pfVar5[0xe];
    *(float *)(param_1 + 0x10) = fVar4 * pfVar5[2] + fVar3 * pfVar5[1] + fVar2 * *pfVar5;
    *(float *)(param_1 + 0x14) = fVar4 * pfVar5[6] + pfVar5[5] * fVar3 + pfVar5[4] * fVar2;
    *(float *)(param_1 + 0x18) = fVar3 * pfVar5[9] + pfVar5[8] * fVar2 + pfVar5[10] * fVar4;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    iVar9 = *(int *)(param_1 + 8);
    fVar2 = *(float *)(iVar9 + 0x10) - pfVar5[0xc];
    fVar3 = *(float *)(iVar9 + 0x14) - pfVar5[0xd];
    fVar4 = *(float *)(iVar9 + 0x18) - pfVar5[0xe];
    *(float *)(param_1 + 0x40) = fVar4 * pfVar5[2] + fVar3 * pfVar5[1] + fVar2 * *pfVar5;
    *(float *)(param_1 + 0x44) = fVar4 * pfVar5[6] + pfVar5[5] * fVar3 + pfVar5[4] * fVar2;
    *(float *)(param_1 + 0x48) = fVar3 * pfVar5[9] + pfVar5[8] * fVar2 + pfVar5[10] * fVar4;
    *(undefined4 *)(param_1 + 0x4c) = 0;
    iVar9 = *(int *)(param_1 + 8);
    fVar2 = *(float *)(iVar9 + 0x30) - pfVar5[0xc];
    fVar3 = *(float *)(iVar9 + 0x34) - pfVar5[0xd];
    fVar4 = *(float *)(iVar9 + 0x38) - pfVar5[0xe];
    *(float *)(param_1 + 0x20) = fVar4 * pfVar5[2] + fVar3 * pfVar5[1] + fVar2 * *pfVar5;
    *(float *)(param_1 + 0x24) = fVar4 * pfVar5[6] + pfVar5[5] * fVar3 + pfVar5[4] * fVar2;
    *(float *)(param_1 + 0x28) = fVar3 * pfVar5[9] + pfVar5[8] * fVar2 + pfVar5[10] * fVar4;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    iVar9 = *(int *)(param_1 + 8);
    fVar2 = *(float *)(iVar9 + 0x40) - pfVar5[0xc];
    fVar3 = *(float *)(iVar9 + 0x44) - pfVar5[0xd];
    fVar4 = *(float *)(iVar9 + 0x48) - pfVar5[0xe];
    *(float *)(param_1 + 0x50) = fVar4 * pfVar5[2] + fVar3 * pfVar5[1] + fVar2 * *pfVar5;
    *(float *)(param_1 + 0x54) = fVar4 * pfVar5[6] + pfVar5[4] * fVar2 + fVar3 * pfVar5[5];
    *(float *)(param_1 + 0x58) = fVar3 * pfVar5[9] + pfVar5[8] * fVar2 + pfVar5[10] * fVar4;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    iVar9 = *(int *)(param_1 + 8);
    fVar2 = *(float *)(iVar9 + 0x60) - pfVar5[0xc];
    fVar3 = *(float *)(iVar9 + 100) - pfVar5[0xd];
    fVar4 = *(float *)(iVar9 + 0x68) - pfVar5[0xe];
    *(float *)(param_1 + 0x30) = fVar4 * pfVar5[2] + fVar3 * pfVar5[1] + fVar2 * *pfVar5;
    *(float *)(param_1 + 0x34) = fVar4 * pfVar5[6] + pfVar5[4] * fVar2 + fVar3 * pfVar5[5];
    *(float *)(param_1 + 0x38) = fVar3 * pfVar5[9] + pfVar5[8] * fVar2 + pfVar5[10] * fVar4;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    iVar9 = *(int *)(param_1 + 8);
    fVar2 = *(float *)(iVar9 + 0x70) - pfVar5[0xc];
    fVar3 = *(float *)(iVar9 + 0x74) - pfVar5[0xd];
    fVar4 = *(float *)(iVar9 + 0x78) - pfVar5[0xe];
    *(float *)(param_1 + 0x60) = fVar4 * pfVar5[2] + fVar3 * pfVar5[1] + fVar2 * *pfVar5;
    *(float *)(param_1 + 100) = fVar4 * pfVar5[6] + pfVar5[4] * fVar2 + fVar3 * pfVar5[5];
    *(float *)(param_1 + 0x68) = fVar3 * pfVar5[9] + pfVar5[8] * fVar2 + pfVar5[10] * fVar4;
    *(undefined4 *)(param_1 + 0x6c) = 0;
    iVar9 = *(int *)(param_1 + 8);
    fVar2 = *(float *)(iVar9 + 0x90) - pfVar5[0xc];
    fVar3 = *(float *)(iVar9 + 0x94) - pfVar5[0xd];
    fVar4 = *(float *)(iVar9 + 0x98) - pfVar5[0xe];
    fStack_170 = fVar4 * pfVar5[2] + fVar3 * pfVar5[1] + fVar2 * *pfVar5;
    fStack_16c = fVar4 * pfVar5[6] + pfVar5[4] * fVar2 + fVar3 * pfVar5[5];
    fStack_168 = fVar3 * pfVar5[9] + pfVar5[8] * fVar2 + pfVar5[10] * fVar4;
    fVar2 = *(float *)(iVar9 + 0xa0) - pfVar5[0xc];
    fVar3 = *(float *)(iVar9 + 0xa4) - pfVar5[0xd];
    fVar4 = *(float *)(iVar9 + 0xa8) - pfVar5[0xe];
    fStack_160 = fVar4 * pfVar5[2] + fVar3 * pfVar5[1] + fVar2 * *pfVar5;
    fStack_15c = fVar4 * pfVar5[6] + pfVar5[4] * fVar2 + fVar3 * pfVar5[5];
    fStack_158 = fVar3 * pfVar5[9] + pfVar5[8] * fVar2 + pfVar5[10] * fVar4;
    uVar1 = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x20) = uVar1;
    uVar1 = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x30) = uVar1;
    *(float *)(param_1 + 0x1c) = fStack_170;
    uVar1 = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(param_1 + 0x34) = uVar1;
    *(float *)(param_1 + 0x2c) = fStack_16c;
    *(float *)(param_1 + 0x3c) = fStack_168;
    uVar1 = *(undefined4 *)(param_1 + 0x44);
    *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x50);
    *(undefined4 *)(param_1 + 0x50) = uVar1;
    uVar1 = *(undefined4 *)(param_1 + 0x48);
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x60);
    *(undefined4 *)(param_1 + 0x60) = uVar1;
    *(float *)(param_1 + 0x4c) = fStack_160;
    uVar1 = *(undefined4 *)(param_1 + 0x58);
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 100);
    *(undefined4 *)(param_1 + 100) = uVar1;
    *(float *)(param_1 + 0x5c) = fStack_15c;
    *(float *)(param_1 + 0x6c) = fStack_158;
    FUN_0077bf60();
    FUN_0077bf00();
    (**(code **)(*piVar10 + 0x28))(auStack_174,(float *)(param_1 + 0x10),auStack_150,param_3);
    iVar9 = 0;
    piVar10 = (int *)(param_1 + 0x80);
    pfStack_190 = &fStack_15c;
    do {
      if ((pfStack_190[3] < 1.0) &&
         ((*piVar10 == 0 ||
          (pfStack_190[3] < *(float *)(*(int *)(*(int *)(param_1 + 0xc) + 0xc4) + 0x10 + iVar9)))))
      {
        iVar6 = *(int *)(*(int *)(param_1 + 0xc) + 0xc4);
        FUN_0070b680(pfStack_190 + -1);
        *(float *)(iVar6 + iVar9 + 0x50) = pfStack_190[0x13];
        *(int **)(*(int *)(*(int *)(param_1 + 0xc) + 0xc4) + 0x50 + iVar9) = param_2;
        fVar2 = pfStack_190[-1];
        fVar3 = *pfStack_190;
        fVar4 = pfStack_190[1];
        pfVar8 = (float *)(*(int *)(*(int *)(param_1 + 0xc) + 0xc4) + iVar9);
        *pfVar8 = fVar2 * *pfVar5 + fVar3 * pfVar5[4] + fVar4 * pfVar5[8];
        pfVar8[1] = pfVar5[9] * fVar4 + fVar2 * pfVar5[1] + pfVar5[5] * fVar3;
        pfVar8[2] = pfVar5[6] * fVar3 + pfVar5[2] * fVar2 + pfVar5[10] * fVar4;
        uVar1 = 0;
        pfVar8[3] = 0.0;
        iVar6 = *(int *)(param_1 + 0xc);
        if (*(char *)(iVar6 + 0xc0) == '\0') {
          uVar1 = *(undefined4 *)(*(int *)(iVar6 + 0xc4) + 0x10 + iVar9);
        }
        *(undefined4 *)(*(int *)(iVar6 + 0xc4) + 0x10 + iVar9) = uVar1;
        *piVar10 = 1;
      }
      piVar10 = piVar10 + 1;
      pfStack_190 = pfStack_190 + 0x14;
      iVar9 = iVar9 + 0x60;
    } while (iVar9 < 0x180);
  }
  return;
}

