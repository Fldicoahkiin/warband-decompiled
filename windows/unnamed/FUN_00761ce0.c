// FUN_00761ce0  Windows 0x761ce0

void __thiscall FUN_00761ce0(int param_1,float *param_2)

{
  float fVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined *puVar5;
  float local_270;
  float fStack_26c;
  float fStack_268;
  float local_250 [16];
  undefined1 local_210 [524];
  
  iVar3 = *(int *)(param_1 + 8);
  if (*(char *)(iVar3 + 0x194) == '\0') {
    FUN_00651c90(local_210,0x200);
    uVar4 = *(undefined4 *)(iVar3 + 400);
    puVar5 = &DAT_0084b4a0;
    FUN_00651600("No mass properties available (");
    FUN_00651710(uVar4);
    FUN_00651600(puVar5);
    iVar3 = (**(code **)(*DAT_02dad2d0 + 0xc))
                      (3,0xe0e8,local_210,".\\GeometryProcessing\\ConvexHull\\hkgpConvexHull.cpp",
                       0x140);
    if (iVar3 != 0) {
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    FUN_00651520();
  }
  FUN_00761ad0(local_250,&local_270);
  if (ABS(1.0 / fStack_26c) <= ABS(1.0 / local_270)) {
    if (ABS(1.0 / fStack_268) <= ABS(1.0 / local_270)) {
      iVar3 = 0;
      goto LAB_00761e10;
    }
  }
  else if (ABS(1.0 / fStack_268) <= ABS(1.0 / fStack_26c)) {
    iVar3 = 1;
    goto LAB_00761e10;
  }
  iVar3 = 2;
LAB_00761e10:
  *param_2 = local_250[iVar3 * 4];
  param_2[1] = local_250[iVar3 * 4 + 1];
  fVar1 = local_250[iVar3 * 4 + 3];
  param_2[2] = local_250[iVar3 * 4 + 2];
  param_2[3] = fVar1;
  param_2[3] = -(param_2[2] * local_250[0xe] +
                *param_2 * local_250[0xc] + param_2[1] * local_250[0xd]);
  return;
}

