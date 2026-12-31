// hkpConstraintSolverSetup::calcBufferOffsetsForSolve(hkpSimulationIsland const&, char*, int, hkpBuildJacobianTaskHeader&)  Windows 0x6d6cd0

int FUN_006d6cd0(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  
  *(int *)(param_4 + 0x14) = param_2;
  iVar2 = *(int *)(param_1 + 0x4c);
  *(int *)(param_4 + 0x30) = param_2;
  iVar1 = param_2 + 0x90 + *(int *)(param_1 + 0x4c) * 0x80;
  iVar4 = (*(int *)(param_1 + 0x1c) / 0x90) * 2 + 8;
  *(int *)(param_4 + 0x3c) = iVar1;
  iVar1 = iVar1 + 0x10 + iVar4 * 0x10 + *(int *)(param_1 + 0xc);
  iVar4 = (((iVar4 * 3 + *(int *)(param_1 + 0x14)) * 4 + 0x17U & 0xfffffff0) -
          *(int *)(param_4 + 0x14)) + iVar1;
  *(int *)(param_4 + 0x40) = iVar1;
  *(int *)(param_4 + 0x18) = iVar4;
  if (*(int *)(param_4 + 0x14) != 0) {
    puVar3 = *(undefined1 **)(param_4 + 0x30);
    *(undefined4 *)(puVar3 + 8) = 0;
    *puVar3 = 1;
    *(undefined4 *)(puVar3 + 0x3c) = 0;
    *(undefined4 *)(puVar3 + 0x38) = 0;
    *(undefined4 *)(puVar3 + 0x34) = 0;
    *(undefined4 *)(puVar3 + 0x30) = 0;
    *(undefined4 *)(puVar3 + 0x1c) = 0;
    *(undefined4 *)(puVar3 + 0x18) = 0;
    *(undefined4 *)(puVar3 + 0x14) = 0;
    *(undefined4 *)(puVar3 + 0x10) = 0;
    *(undefined4 *)(puVar3 + 0x2c) = 0;
    *(undefined4 *)(puVar3 + 0x28) = 0;
    *(undefined4 *)(puVar3 + 0x24) = 0;
    *(undefined4 *)(puVar3 + 0x20) = 0;
    *(undefined4 *)(puVar3 + 0x4c) = 0;
    *(undefined4 *)(puVar3 + 0x48) = 0;
    *(undefined4 *)(puVar3 + 0x44) = 0;
    *(undefined4 *)(puVar3 + 0x40) = 0;
    *(undefined4 *)(puVar3 + 0x50) = 0;
    *(undefined4 *)(puVar3 + 0x54) = 0;
    *(undefined4 *)(puVar3 + 0x58) = 0;
    *(undefined4 *)(puVar3 + 0x5c) = 0;
    *(undefined4 *)(puVar3 + 0x60) = 0;
    *(undefined4 *)(puVar3 + 100) = 0;
    *(undefined4 *)(puVar3 + 0x68) = 0;
    *(undefined4 *)(puVar3 + 0x6c) = 0;
    *(undefined4 *)(puVar3 + 0x70) = 0;
    *(undefined4 *)(puVar3 + 0x74) = 0;
    *(undefined4 *)(puVar3 + 0x78) = 0;
    *(undefined4 *)(puVar3 + 0x7c) = 0;
    puVar3[(iVar2 + 1) * 0x80] = 3;
  }
  return iVar4;
}

