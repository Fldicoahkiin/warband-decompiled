// FUN_00763420  Windows 0x763420

void __thiscall FUN_00763420(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  float *pfVar6;
  float10 fVar7;
  undefined4 uVar8;
  undefined *puVar9;
  int local_270 [5];
  float afStack_25c [7];
  undefined1 auStack_240 [16];
  undefined1 auStack_230 [16];
  float fStack_220;
  float fStack_21c;
  float fStack_218;
  undefined1 local_210 [524];
  
  iVar5 = *(int *)(param_1 + 8);
  if (*(char *)(iVar5 + 0x194) == '\0') {
    FUN_00651c90(local_210,0x200);
    uVar8 = *(undefined4 *)(iVar5 + 400);
    puVar9 = &DAT_0084b4a0;
    FUN_00651600("No mass properties available (");
    FUN_00651710(uVar8);
    FUN_00651600(puVar9);
    iVar5 = (**(code **)(*DAT_02dad2d0 + 0xc))
                      (3,0xe0e8,local_210,".\\GeometryProcessing\\ConvexHull\\hkgpConvexHull.cpp",
                       0x140);
    if (iVar5 != 0) {
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    FUN_00651520();
  }
  FUN_00761ad0(afStack_25c + 3,local_270);
  local_270[0] = 0;
  local_270[1] = 1;
  local_270[2] = 2;
  fVar7 = (float10)FUN_007633c0(afStack_25c + 3);
  afStack_25c[0] = (float)fVar7;
  fVar7 = (float10)FUN_007633c0(auStack_240);
  afStack_25c[1] = (float)fVar7;
  fVar7 = (float10)FUN_007633c0(auStack_230);
  afStack_25c[2] = (float)fVar7;
  iVar5 = 0;
  do {
    if (afStack_25c[iVar5] < afStack_25c[iVar5 + 1]) {
      fVar1 = afStack_25c[iVar5];
      iVar2 = local_270[iVar5];
      iVar3 = local_270[iVar5 + 1];
      afStack_25c[iVar5] = afStack_25c[iVar5 + 1];
      local_270[iVar5] = iVar3;
      local_270[iVar5 + 1] = iVar2;
      afStack_25c[iVar5 + 1] = fVar1;
      iVar5 = -1;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 2);
  iVar5 = 0;
  pfVar6 = (float *)(param_2 + 8);
  do {
    iVar2 = local_270[iVar5];
    pfVar6[-2] = afStack_25c[iVar2 * 4 + 3];
    pfVar6[-1] = afStack_25c[iVar2 * 4 + 4];
    *pfVar6 = afStack_25c[iVar2 * 4 + 5];
    pfVar6[1] = afStack_25c[iVar2 * 4 + 6];
    if (*pfVar6 * *pfVar6 + pfVar6[-2] * pfVar6[-2] + pfVar6[-1] * pfVar6[-1] != 0.0) {
      fVar7 = (float10)FUN_00623ff0();
      fVar1 = 1.0 / (float)fVar7;
      pfVar6[-2] = fVar1 * pfVar6[-2];
      pfVar6[-1] = pfVar6[-1] * fVar1;
      *pfVar6 = fVar1 * *pfVar6;
      pfVar6[1] = fVar1 * pfVar6[1];
    }
    iVar5 = iVar5 + 1;
    pfVar6[1] = -(fStack_218 * *pfVar6 + fStack_220 * pfVar6[-2] + pfVar6[-1] * fStack_21c);
    pfVar6 = pfVar6 + 4;
  } while (iVar5 < 3);
  return;
}

