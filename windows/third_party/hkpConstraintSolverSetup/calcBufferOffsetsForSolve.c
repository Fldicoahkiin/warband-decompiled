// hkpConstraintSolverSetup::calcBufferOffsetsForSolve(hkpSimulationIsland const&, char*, int, hkpBuildJacobianTaskHeader&)  Windows 0x6d6cd0

void FUN_006d6cd0(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  
  *(int *)(param_4 + 0x14) = param_2;
  iVar3 = *(int *)(param_1 + 0x4c);
  *(int *)(param_4 + 0x30) = param_2;
  iVar2 = param_2 + 0x90 + *(int *)(param_1 + 0x4c) * 0x80;
  iVar1 = (*(int *)(param_1 + 0x1c) / 0x90) * 2 + 8;
  *(int *)(param_4 + 0x3c) = iVar2;
  iVar4 = *(int *)(param_1 + 0x14);
  iVar2 = iVar2 + 0x10 + iVar1 * 0x10 + *(int *)(param_1 + 0xc);
  *(int *)(param_4 + 0x40) = iVar2;
  *(uint *)(param_4 + 0x18) =
       (((iVar1 * 3 + iVar4) * 4 + 0x17U & 0xfffffff0) - *(int *)(param_4 + 0x14)) + iVar2;
  if (*(int *)(param_4 + 0x14) != 0) {
    puVar5 = *(undefined1 **)(param_4 + 0x30);
    *(undefined4 *)(puVar5 + 8) = 0;
    *puVar5 = 1;
    *(undefined4 *)(puVar5 + 0x3c) = 0;
    *(undefined4 *)(puVar5 + 0x38) = 0;
    *(undefined4 *)(puVar5 + 0x34) = 0;
    *(undefined4 *)(puVar5 + 0x30) = 0;
    *(undefined4 *)(puVar5 + 0x1c) = 0;
    *(undefined4 *)(puVar5 + 0x18) = 0;
    *(undefined4 *)(puVar5 + 0x14) = 0;
    *(undefined4 *)(puVar5 + 0x10) = 0;
    *(undefined4 *)(puVar5 + 0x2c) = 0;
    *(undefined4 *)(puVar5 + 0x28) = 0;
    *(undefined4 *)(puVar5 + 0x24) = 0;
    *(undefined4 *)(puVar5 + 0x20) = 0;
    *(undefined4 *)(puVar5 + 0x4c) = 0;
    *(undefined4 *)(puVar5 + 0x48) = 0;
    *(undefined4 *)(puVar5 + 0x44) = 0;
    *(undefined4 *)(puVar5 + 0x40) = 0;
    *(undefined4 *)(puVar5 + 0x50) = 0;
    *(undefined4 *)(puVar5 + 0x54) = 0;
    *(undefined4 *)(puVar5 + 0x58) = 0;
    *(undefined4 *)(puVar5 + 0x5c) = 0;
    *(undefined4 *)(puVar5 + 0x60) = 0;
    *(undefined4 *)(puVar5 + 100) = 0;
    *(undefined4 *)(puVar5 + 0x68) = 0;
    *(undefined4 *)(puVar5 + 0x6c) = 0;
    *(undefined4 *)(puVar5 + 0x70) = 0;
    *(undefined4 *)(puVar5 + 0x74) = 0;
    *(undefined4 *)(puVar5 + 0x78) = 0;
    *(undefined4 *)(puVar5 + 0x7c) = 0;
    puVar5[(iVar3 + 1) * 0x80] = 3;
  }
  return;
}

