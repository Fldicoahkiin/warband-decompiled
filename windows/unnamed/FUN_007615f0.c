// FUN_007615f0  Windows 0x7615f0

int __thiscall FUN_007615f0(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined1 local_200 [512];
  
  iVar2 = *(int *)(param_1 + 8);
  if (*(char *)(iVar2 + 0x195) == '\0') {
    FUN_00651c90(local_200,0x200);
    uVar3 = *(undefined4 *)(iVar2 + 400);
    puVar4 = &DAT_0084b4a0;
    FUN_00651600("No index available (");
    FUN_00651710(uVar3);
    FUN_00651600(puVar4);
    iVar2 = (**(code **)(*DAT_02dad2d0 + 0xc))
                      (3,0xe0e7,local_200,".\\GeometryProcessing\\ConvexHull\\hkgpConvexHull.cpp",
                       0x13a);
    if (iVar2 != 0) {
      pcVar1 = (code *)swi(3);
      iVar2 = (*pcVar1)();
      return iVar2;
    }
    FUN_00651520();
  }
  return param_2 * 0x10 + *(int *)(*(int *)(param_1 + 8) + 0x38);
}

