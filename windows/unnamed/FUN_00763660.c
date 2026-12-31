// FUN_00763660  Windows 0x763660

void __thiscall FUN_00763660(int param_1,undefined4 *param_2,int param_3)

{
  float fVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  undefined4 uVar7;
  undefined *puVar8;
  float fStack_278;
  float afStack_274 [2];
  float fStack_26c;
  float fStack_268;
  float fStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined1 auStack_250 [64];
  undefined1 auStack_210 [524];
  
  iVar2 = *(int *)(param_1 + 8);
  if (*(int *)(iVar2 + 0x188) < 3) {
    FUN_0076b050(iVar2 + 0xc0,param_2,param_3);
    return;
  }
  if (*(char *)(iVar2 + 0x195) == '\0') {
    FUN_00651c90(auStack_210,0x200);
    uVar7 = *(undefined4 *)(iVar2 + 400);
    puVar8 = &DAT_0084b4a0;
    FUN_00651600("No index available (");
    FUN_00651710(uVar7);
    FUN_00651600(puVar8);
    iVar4 = (**(code **)(*DAT_02dad2d0 + 0xc))
                      (3,0xe0e7,auStack_210,".\\GeometryProcessing\\ConvexHull\\hkgpConvexHull.cpp",
                       0x13a);
    if (iVar4 != 0) {
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    FUN_00651520();
  }
  iVar4 = 0;
  fStack_26c = 3.40282e+38;
  fStack_264 = 3.40282e+38;
  if (0 < *(int *)(iVar2 + 0x3c)) {
    iVar5 = 0;
    do {
      fVar6 = (float10)FUN_007683e0(*(int *)(iVar2 + 0x38) + iVar5,&fStack_278,afStack_274);
      fStack_268 = (float)fVar6;
      if (fStack_268 < fStack_26c) {
        fVar6 = (float10)FUN_0076b050(*(int *)(iVar2 + 0x38) + iVar5,&uStack_260,auStack_250);
        fVar1 = (float)(((float10)afStack_274[0] - (float10)fStack_278) * fVar6);
        if (fVar1 < fStack_264) {
          fStack_26c = fStack_268;
          *param_2 = uStack_260;
          param_2[1] = uStack_25c;
          param_2[2] = uStack_258;
          param_2[3] = uStack_254;
          param_2[2] = fStack_268;
          fStack_264 = fVar1;
          FUN_00648be0(auStack_250);
        }
      }
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + 0x10;
    } while (iVar4 < *(int *)(iVar2 + 0x3c));
  }
  param_2[2] = (float)param_2[2] * 0.5;
  fVar1 = -(float)param_2[2];
  *(float *)(param_3 + 0x30) = *(float *)(param_3 + 0x30) + fVar1 * *(float *)(param_3 + 0x20);
  *(float *)(param_3 + 0x34) = *(float *)(param_3 + 0x24) * fVar1 + *(float *)(param_3 + 0x34);
  *(float *)(param_3 + 0x38) = *(float *)(param_3 + 0x28) * fVar1 + *(float *)(param_3 + 0x38);
  *(float *)(param_3 + 0x3c) = fVar1 * *(float *)(param_3 + 0x2c) + *(float *)(param_3 + 0x3c);
  return;
}

