// FUN_00761550  Windows 0x761550

undefined4 __fastcall FUN_00761550(int param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined1 local_200 [512];
  
  iVar2 = *(int *)(param_1 + 8);
  if (*(char *)(iVar2 + 0x195) != '\0') {
    return *(undefined4 *)(iVar2 + 0x3c);
  }
  FUN_00651c90(local_200,0x200);
  uVar3 = *(undefined4 *)(iVar2 + 400);
  puVar4 = &DAT_0084b4a0;
  FUN_00651600("No index available (");
  FUN_00651710(uVar3);
  FUN_00651600(puVar4);
  iVar2 = (**(code **)(*DAT_02dad2d0 + 0xc))
                    (3,0xe0e7,local_200,".\\GeometryProcessing\\ConvexHull\\hkgpConvexHull.cpp",
                     0x13a);
  if (iVar2 == 0) {
    FUN_00651520();
    return *(undefined4 *)(*(int *)(param_1 + 8) + 0x3c);
  }
  pcVar1 = (code *)swi(3);
  uVar3 = (*pcVar1)();
  return uVar3;
}

