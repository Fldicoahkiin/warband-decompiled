// FUN_00765500  Windows 0x765500

undefined4 __thiscall
FUN_00765500(int param_1,float *param_2,float *param_3,float *param_4,float *param_5,float param_6)

{
  float fVar1;
  code *pcVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  float *pfVar6;
  uint uVar7;
  undefined *puVar8;
  int iStack_24c;
  float local_244 [3];
  int iStack_238;
  int iStack_234;
  float local_230;
  float local_22c;
  float local_228;
  float local_220;
  float local_21c;
  float fStack_218;
  undefined1 local_210 [524];
  
  if (*(char *)(param_1 + 0x195) == '\0') {
    FUN_00651c90(local_210,0x200);
    uVar5 = *(undefined4 *)(param_1 + 400);
    puVar8 = &DAT_0084b4a0;
    FUN_00651600("No index available (");
    FUN_00651710(uVar5);
    FUN_00651600(puVar8);
    iVar4 = (**(code **)(*DAT_02dad2d0 + 0xc))
                      (3,0xe0e7,local_210,".\\GeometryProcessing\\ConvexHull\\hkgpConvexHull.cpp",
                       0x13a);
    if (iVar4 != 0) {
      pcVar2 = (code *)swi(3);
      uVar5 = (*pcVar2)();
      return uVar5;
    }
    FUN_00651520();
  }
  local_228 = param_2[2];
  local_230 = *param_2;
  local_22c = param_2[1];
  local_220 = *param_3;
  local_21c = param_3[1];
  fStack_218 = param_3[2];
  *param_4 = 0.0;
  *param_5 = 1.0;
  iStack_234 = 0;
  if (0 < *(int *)(param_1 + 0x3c)) {
    iStack_238 = 0;
    do {
      iVar4 = 0;
      pfVar6 = (float *)(*(int *)(param_1 + 0x38) + iStack_238);
      uVar7 = 1;
      local_244[0] = local_228 * pfVar6[2] + *pfVar6 * local_230 + pfVar6[1] * local_22c + pfVar6[3]
      ;
      iStack_24c = 0;
      local_244[1] = fStack_218 * pfVar6[2] + *pfVar6 * local_220 + pfVar6[1] * local_21c +
                     pfVar6[3];
      do {
        if (param_6 < local_244[iVar4]) {
          iStack_24c = iStack_24c + uVar7;
        }
        if (ABS(local_244[iVar4]) < 1.1920929e-07) {
          local_244[iVar4] = 0.0;
        }
        iVar4 = iVar4 + 1;
        uVar7 = uVar7 << 1 | (uint)((int)uVar7 < 0);
      } while (iVar4 < 2);
      if (iStack_24c == 3) {
        return 0;
      }
      if (local_244[0] * local_244[1] < 0.0) {
        fVar1 = local_244[0] / (local_244[0] - local_244[1]);
        if (0.0 <= local_244[0]) {
          *param_5 = fVar1;
        }
        else {
          *param_4 = fVar1;
        }
        fVar1 = *param_4;
        fVar3 = 1.0 - fVar1;
        local_230 = *param_3 * fVar1 + fVar3 * *param_2;
        local_22c = param_2[1] * fVar3 + param_3[1] * fVar1;
        local_228 = fVar3 * param_2[2] + param_3[2] * fVar1;
        fVar1 = *param_5;
        fVar3 = 1.0 - fVar1;
        local_220 = *param_3 * fVar1 + fVar3 * *param_2;
        local_21c = param_3[1] * fVar1 + param_2[1] * fVar3;
        fStack_218 = fVar3 * param_2[2] + param_3[2] * fVar1;
      }
      iStack_238 = iStack_238 + 0x10;
      iStack_234 = iStack_234 + 1;
    } while (iStack_234 < *(int *)(param_1 + 0x3c));
  }
  return 1;
}

