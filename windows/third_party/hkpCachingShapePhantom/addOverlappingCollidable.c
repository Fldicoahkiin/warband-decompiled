// hkpCachingShapePhantom::addOverlappingCollidable(hkpCollidable*)  Windows 0x6c12e0

void __thiscall FUN_006c12e0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined **local_18;
  undefined2 local_12;
  
  local_12 = 1;
  local_18 = hkpConstraintOwner::vftable;
  if (*param_2 != 0) {
    iVar5 = *(int *)(param_1 + 0x154) + -1;
    if (-1 < iVar5) {
      puVar4 = (undefined4 *)(*(int *)(param_1 + 0x150) + 4 + iVar5 * 8);
      do {
        if ((int *)*puVar4 == param_2) {
          FUN_006b1280(param_2,1);
          piVar1 = *(int **)(*(int *)(param_1 + 0x150) + iVar5 * 8);
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 0x1c))(&local_18);
          }
          *(int *)(param_1 + 0x154) = *(int *)(param_1 + 0x154) + -1;
          iVar2 = *(int *)(param_1 + 0x154);
          iVar3 = *(int *)(param_1 + 0x150);
          *(undefined4 *)(iVar3 + iVar5 * 8) = *(undefined4 *)(iVar3 + iVar2 * 8);
          *(undefined4 *)(iVar3 + 4 + iVar5 * 8) = *(undefined4 *)(iVar3 + 4 + iVar2 * 8);
          *(undefined1 *)(param_1 + 0x15c) = 1;
          return;
        }
        iVar5 = iVar5 + -1;
        puVar4 = puVar4 + -2;
      } while (-1 < iVar5);
    }
    FUN_006b1280(param_2,(uint)param_2 & 0xffffff00);
  }
  return;
}

