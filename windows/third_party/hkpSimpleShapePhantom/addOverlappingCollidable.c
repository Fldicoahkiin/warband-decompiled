// hkpSimpleShapePhantom::addOverlappingCollidable(hkpCollidable*)  Windows 0x6b0970

void __thiscall FUN_006b0970(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (*param_2 != 0) {
    iVar2 = *(int *)(param_1 + 0x154) + -1;
    if (-1 < iVar2) {
      puVar1 = (undefined4 *)(*(int *)(param_1 + 0x150) + iVar2 * 4);
      do {
        if ((int *)*puVar1 == param_2) {
          FUN_006b1280(param_2,1);
          *(int *)(param_1 + 0x154) = *(int *)(param_1 + 0x154) + -1;
          *(undefined4 *)(*(int *)(param_1 + 0x150) + iVar2 * 4) =
               *(undefined4 *)(*(int *)(param_1 + 0x150) + *(int *)(param_1 + 0x154) * 4);
          *(undefined1 *)(param_1 + 0x15c) = 1;
          return;
        }
        iVar2 = iVar2 + -1;
        puVar1 = puVar1 + -1;
      } while (-1 < iVar2);
    }
    FUN_006b1280(param_2,(uint)param_2 & 0xffffff00);
  }
  return;
}

