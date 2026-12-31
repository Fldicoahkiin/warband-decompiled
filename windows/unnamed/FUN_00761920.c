// FUN_00761920  Windows 0x761920

float10 __fastcall FUN_00761920(int param_1)

{
  code *pcVar1;
  int iVar2;
  float10 fVar3;
  undefined4 uVar4;
  undefined *puVar5;
  undefined1 local_200 [512];
  
  iVar2 = *(int *)(param_1 + 8);
  if (*(char *)(iVar2 + 0x194) != '\0') {
    return (float10)*(float *)(iVar2 + 0x180);
  }
  FUN_00651c90(local_200,0x200);
  uVar4 = *(undefined4 *)(iVar2 + 400);
  puVar5 = &DAT_0084b4a0;
  FUN_00651600("No mass properties available (");
  FUN_00651710(uVar4);
  FUN_00651600(puVar5);
  iVar2 = (**(code **)(*DAT_02dad2d0 + 0xc))
                    (3,0xe0e8,local_200,".\\GeometryProcessing\\ConvexHull\\hkgpConvexHull.cpp",
                     0x140);
  if (iVar2 == 0) {
    FUN_00651520();
    return (float10)*(float *)(*(int *)(param_1 + 8) + 0x180);
  }
  pcVar1 = (code *)swi(3);
  fVar3 = (float10)(*pcVar1)();
  return fVar3;
}

