// FUN_00761790  Windows 0x761790

undefined4 __thiscall FUN_00761790(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined1 auStack_200 [496];
  int iStack_10;
  
  iVar2 = *(int *)(param_1 + 8);
  if (*(char *)(iVar2 + 0x195) != '\0') {
    return *(undefined4 *)(param_2 + 0x44);
  }
  FUN_00651c90(auStack_200,0x200);
  uVar3 = *(undefined4 *)(iVar2 + 400);
  puVar4 = &DAT_0084b4a0;
  FUN_00651600("No index available (");
  FUN_00651710(uVar3);
  FUN_00651600(puVar4);
  iVar2 = (**(code **)(*DAT_02dad2d0 + 0xc))
                    (3,0xe0e7,auStack_200,".\\GeometryProcessing\\ConvexHull\\hkgpConvexHull.cpp",
                     0x13a);
  if (iVar2 == 0) {
    FUN_00651520();
    return *(undefined4 *)(iStack_10 + 0x44);
  }
  pcVar1 = (code *)swi(3);
  uVar3 = (*pcVar1)();
  return uVar3;
}

