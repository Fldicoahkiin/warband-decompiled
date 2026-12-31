// hkpSimpleShapePhantom::getType() const  Windows 0x6b0af0

void __thiscall FUN_006b0af0(int param_1,int *param_2)

{
  int iVar1;
  
  if (*param_2 != 0) {
    iVar1 = FUN_006b1220(param_2);
    if (iVar1 == 0) {
      if (*(uint *)(param_1 + 0x154) == (*(uint *)(param_1 + 0x158) & 0x3fffffff)) {
        FUN_00645410((int *)(param_1 + 0x150),4);
      }
      iVar1 = *(int *)(param_1 + 0x154);
      *(int *)(param_1 + 0x154) = iVar1 + 1;
      *(int **)(*(int *)(param_1 + 0x150) + iVar1 * 4) = param_2;
      *(undefined1 *)(param_1 + 0x15c) = 1;
    }
  }
  return;
}

