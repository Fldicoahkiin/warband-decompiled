// hkpAabbPhantom::addOverlappingCollidable(hkpCollidable*)  Windows 0x6c28b0

void __thiscall FUN_006c28b0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = *(int *)(param_1 + 0xc4);
  iVar2 = 0;
  if (0 < iVar1) {
    piVar3 = *(int **)(param_1 + 0xc0);
    do {
      if (*piVar3 == param_2) goto LAB_006c28df;
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < iVar1);
  }
  iVar2 = -1;
LAB_006c28df:
  FUN_006b1280(param_2,CONCAT31((int3)((uint)iVar1 >> 8),-1 < iVar2));
  if (-1 < iVar2) {
    *(int *)(param_1 + 0xc4) = *(int *)(param_1 + 0xc4) + -1;
    *(undefined4 *)(*(int *)(param_1 + 0xc0) + iVar2 * 4) =
         *(undefined4 *)(*(int *)(param_1 + 0xc0) + *(int *)(param_1 + 0xc4) * 4);
    *(undefined1 *)(param_1 + 0xcc) = 1;
  }
  return;
}

