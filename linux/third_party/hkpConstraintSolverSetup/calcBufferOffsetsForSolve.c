// hkpConstraintSolverSetup::calcBufferOffsetsForSolve(hkpSimulationIsland const&, char*, int, hkpBuildJacobianTaskHeader&)  Linux 0x1286190

/* hkpConstraintSolverSetup::calcBufferOffsetsForSolve(hkpSimulationIsland const&, char*, int,
   hkpBuildJacobianTaskHeader&) */

int hkpConstraintSolverSetup::calcBufferOffsetsForSolve
              (hkpSimulationIsland *param_1,char *param_2,int param_3,
              hkpBuildJacobianTaskHeader *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  
  *(char **)(param_4 + 0x20) = param_2;
  iVar1 = *(int *)(param_1 + 0x68);
  *(char **)(param_4 + 0x40) = param_2;
  iVar3 = *(int *)(param_1 + 0x28);
  pcVar5 = param_2 + (*(int *)(param_1 + 0x68) * 0x80 + 0x90);
  *(char **)(param_4 + 0x58) = pcVar5;
  iVar2 = *(int *)(param_1 + 0x10);
  iVar4 = iVar3 / 0x50 + 4;
  iVar3 = *(int *)(param_1 + 0x18);
  *(char **)(param_4 + 0x60) = pcVar5 + (iVar2 + 0x20 + iVar4 * 0x40);
  iVar3 = (((iVar4 * 6 + iVar3) * 4 + 0x17U & 0xfffffff0) +
          (int)(pcVar5 + (iVar2 + 0x20 + iVar4 * 0x40))) - (int)param_2;
  *(int *)(param_4 + 0x28) = iVar3;
  if (param_2 != (char *)0x0) {
    param_2[0x30] = '\0';
    param_2[0x31] = '\0';
    param_2[0x32] = '\0';
    param_2[0x33] = '\0';
    param_2[0x34] = '\0';
    param_2[0x35] = '\0';
    param_2[0x36] = '\0';
    param_2[0x37] = '\0';
    param_2[0x38] = '\0';
    param_2[0x39] = '\0';
    param_2[0x3a] = '\0';
    param_2[0x3b] = '\0';
    param_2[0x3c] = '\0';
    param_2[0x3d] = '\0';
    param_2[0x3e] = '\0';
    param_2[0x3f] = '\0';
    param_2[0x10] = '\0';
    param_2[0x11] = '\0';
    param_2[0x12] = '\0';
    param_2[0x13] = '\0';
    param_2[0x14] = '\0';
    param_2[0x15] = '\0';
    param_2[0x16] = '\0';
    param_2[0x17] = '\0';
    param_2[0x18] = '\0';
    param_2[0x19] = '\0';
    param_2[0x1a] = '\0';
    param_2[0x1b] = '\0';
    param_2[0x1c] = '\0';
    param_2[0x1d] = '\0';
    param_2[0x1e] = '\0';
    param_2[0x1f] = '\0';
    param_2[0x20] = '\0';
    param_2[0x21] = '\0';
    param_2[0x22] = '\0';
    param_2[0x23] = '\0';
    param_2[0x24] = '\0';
    param_2[0x25] = '\0';
    param_2[0x26] = '\0';
    param_2[0x27] = '\0';
    param_2[0x28] = '\0';
    param_2[0x29] = '\0';
    param_2[0x2a] = '\0';
    param_2[0x2b] = '\0';
    param_2[0x2c] = '\0';
    param_2[0x2d] = '\0';
    param_2[0x2e] = '\0';
    param_2[0x2f] = '\0';
    param_2[0x70] = '\0';
    param_2[0x71] = '\0';
    param_2[0x72] = '\0';
    param_2[0x73] = '\0';
    param_2[0x74] = '\0';
    param_2[0x75] = '\0';
    param_2[0x76] = '\0';
    param_2[0x77] = '\0';
    param_2[0x78] = '\0';
    param_2[0x79] = '\0';
    param_2[0x7a] = '\0';
    param_2[0x7b] = '\0';
    param_2[0x7c] = '\0';
    param_2[0x7d] = '\0';
    param_2[0x7e] = '\0';
    param_2[0x7f] = '\0';
    param_2[1] = '\0';
    *param_2 = '\x01';
    param_2[0x40] = '\0';
    param_2[0x41] = '\0';
    param_2[0x42] = -0x80;
    param_2[0x43] = '?';
    param_2[0x44] = '\0';
    param_2[0x45] = '\0';
    param_2[0x46] = '\0';
    param_2[0x47] = '\0';
    param_2[0x48] = '\0';
    param_2[0x49] = '\0';
    param_2[0x4a] = '\0';
    param_2[0x4b] = '\0';
    param_2[0x4c] = '\0';
    param_2[0x4d] = '\0';
    param_2[0x4e] = '\0';
    param_2[0x4f] = '\0';
    param_2[8] = '\0';
    param_2[9] = '\0';
    param_2[10] = '\0';
    param_2[0xb] = '\0';
    param_2[0x50] = '\0';
    param_2[0x51] = '\0';
    param_2[0x52] = '\0';
    param_2[0x53] = '\0';
    param_2[0x54] = '\0';
    param_2[0x55] = '\0';
    param_2[0x56] = -0x80;
    param_2[0x57] = '?';
    param_2[0x58] = '\0';
    param_2[0x59] = '\0';
    param_2[0x5a] = '\0';
    param_2[0x5b] = '\0';
    param_2[0x5c] = '\0';
    param_2[0x5d] = '\0';
    param_2[0x5e] = '\0';
    param_2[0x5f] = '\0';
    param_2[0x60] = '\0';
    param_2[0x61] = '\0';
    param_2[0x62] = '\0';
    param_2[99] = '\0';
    param_2[100] = '\0';
    param_2[0x65] = '\0';
    param_2[0x66] = '\0';
    param_2[0x67] = '\0';
    param_2[0x68] = '\0';
    param_2[0x69] = '\0';
    param_2[0x6a] = -0x80;
    param_2[0x6b] = '?';
    param_2[0x6c] = '\0';
    param_2[0x6d] = '\0';
    param_2[0x6e] = '\0';
    param_2[0x6f] = '\0';
    param_2[((long)iVar1 + 1) * 0x80] = '\x03';
  }
  return iVar3;
}

