// hkpShapeDepthUtil::getShapeDepth(hkpShape const*)  Windows 0x6af390

void __thiscall FUN_006af390(int param_1,char param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  
  if (param_2 == '\0') {
    *(undefined1 *)(param_1 + 0xe9) = 0xff;
    *(undefined2 *)(param_1 + 0xea) = 0;
    *(undefined2 *)(param_1 + 0xec) = 0;
    return;
  }
  if (*(int *)(param_1 + 8) == 0) {
    *(byte *)(param_1 + 0xe9) = *(byte *)(param_1 + 0xd0) & 0xf;
    FUN_006a3720(0,0,0);
    return;
  }
  iVar4 = *(int *)(param_1 + 8);
  uVar1 = *(undefined1 *)(iVar4 + 0x2f7);
  uVar2 = *(undefined1 *)(iVar4 + 0x2f6);
  uVar3 = *(undefined1 *)(iVar4 + 0x2f5);
  *(byte *)(param_1 + 0xe9) = *(byte *)(param_1 + 0xd0) & 0xf;
  FUN_006a3720(uVar3,uVar2,uVar1);
  return;
}

