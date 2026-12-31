// FUN_0076c8c0  Windows 0x76c8c0

void __thiscall FUN_0076c8c0(int param_1,undefined4 *param_2,int param_3)

{
  float fVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  undefined4 uVar6;
  undefined *puVar7;
  float local_278;
  float local_274 [2];
  float local_26c;
  float fStack_268;
  float local_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined1 auStack_250 [64];
  undefined1 local_210 [524];
  
  if (*(int *)(param_1 + 0x188) < 3) {
    FUN_0076b050(param_1 + 0xc0,param_2,param_3);
    return;
  }
  if (*(char *)(param_1 + 0x195) == '\0') {
    FUN_00651c90(local_210,0x200);
    uVar6 = *(undefined4 *)(param_1 + 400);
    puVar7 = &DAT_0084b4a0;
    FUN_00651600("No index available (");
    FUN_00651710(uVar6);
    FUN_00651600(puVar7);
    iVar3 = (**(code **)(*DAT_02dad2d0 + 0xc))
                      (3,0xe0e7,local_210,".\\GeometryProcessing\\ConvexHull\\hkgpConvexHull.cpp",
                       0x13a);
    if (iVar3 != 0) {
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    FUN_00651520();
  }
  iVar3 = 0;
  local_26c = 3.40282e+38;
  local_264 = 3.40282e+38;
  if (0 < *(int *)(param_1 + 0x3c)) {
    iVar4 = 0;
    do {
      fVar5 = (float10)FUN_007683e0(*(int *)(param_1 + 0x38) + iVar4,&local_278,local_274);
      fStack_268 = (float)fVar5;
      if (fStack_268 < local_26c) {
        fVar5 = (float10)FUN_0076b050(*(int *)(param_1 + 0x38) + iVar4,&uStack_260,auStack_250);
        fVar1 = (float)(((float10)local_274[0] - (float10)local_278) * fVar5);
        if (fVar1 < local_264) {
          local_26c = fStack_268;
          *param_2 = uStack_260;
          param_2[1] = uStack_25c;
          param_2[2] = uStack_258;
          param_2[3] = uStack_254;
          param_2[2] = fStack_268;
          local_264 = fVar1;
          FUN_00648be0(auStack_250);
        }
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0x10;
    } while (iVar3 < *(int *)(param_1 + 0x3c));
  }
  param_2[2] = (float)param_2[2] * 0.5;
  fVar1 = -(float)param_2[2];
  *(float *)(param_3 + 0x30) = *(float *)(param_3 + 0x30) + fVar1 * *(float *)(param_3 + 0x20);
  *(float *)(param_3 + 0x34) = *(float *)(param_3 + 0x24) * fVar1 + *(float *)(param_3 + 0x34);
  *(float *)(param_3 + 0x38) = *(float *)(param_3 + 0x28) * fVar1 + *(float *)(param_3 + 0x38);
  *(float *)(param_3 + 0x3c) = fVar1 * *(float *)(param_3 + 0x2c) + *(float *)(param_3 + 0x3c);
  return;
}

