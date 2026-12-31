// rglPhysicsManager::add_entity(hkpEntity*, rglBody_part*)  Windows 0x4281e0

undefined4 __thiscall FUN_004281e0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  iVar3 = param_2;
  if (*(int *)(param_1 + 0x20) == 0) {
    return 0;
  }
  *(undefined4 *)(param_2 + 0xc) = param_3;
  iVar1 = *(int *)(param_1 + 0x50);
  if (iVar1 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(int *)(param_1 + 0x58) - iVar1 >> 2;
  }
  piVar2 = *(int **)(param_1 + 0x54);
  if ((uint)((int)piVar2 - iVar1 >> 2) < uVar5) {
    *piVar2 = param_2;
    *(int **)(param_1 + 0x54) = piVar2 + 1;
    uVar4 = FUN_006a5240(param_2,1);
    return uVar4;
  }
  FUN_00438900(piVar2,1,&param_2);
  uVar4 = FUN_006a5240(iVar3,1);
  return uVar4;
}

