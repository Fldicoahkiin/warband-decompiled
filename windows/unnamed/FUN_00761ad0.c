// FUN_00761ad0  Windows 0x761ad0

void __thiscall FUN_00761ad0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined1 local_200 [512];
  
  iVar2 = *(int *)(param_1 + 8);
  if (*(char *)(iVar2 + 0x194) == '\0') {
    FUN_00651c90(local_200,0x200);
    uVar3 = *(undefined4 *)(iVar2 + 400);
    puVar4 = &DAT_0084b4a0;
    FUN_00651600("No mass properties available (");
    FUN_00651710(uVar3);
    FUN_00651600(puVar4);
    iVar2 = (**(code **)(*DAT_02dad2d0 + 0xc))
                      (3,0xe0e8,local_200,".\\GeometryProcessing\\ConvexHull\\hkgpConvexHull.cpp",
                       0x140);
    if (iVar2 != 0) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    FUN_00651520();
  }
  FUN_00648be0(*(int *)(param_1 + 8) + 0x100);
  iVar2 = *(int *)(param_1 + 8);
  *param_3 = *(undefined4 *)(iVar2 + 0x140);
  param_3[1] = *(undefined4 *)(iVar2 + 0x144);
  param_3[2] = *(undefined4 *)(iVar2 + 0x148);
  param_3[3] = *(undefined4 *)(iVar2 + 0x14c);
  return;
}

