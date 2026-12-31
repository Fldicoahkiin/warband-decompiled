// FUN_01113ec0  Linux 0x1113ec0

void FUN_01113ec0(long param_1,long param_2)

{
  undefined2 uVar1;
  float *pfVar2;
  char *pcVar3;
  int iVar4;
  Node *pNVar5;
  long lVar6;
  long lVar7;
  undefined8 *in_FS_OFFSET;
  
  lVar7 = 0;
  if (0 < *(int *)(param_2 + 0x68)) {
    do {
      pfVar2 = *(float **)(*(long *)(param_2 + 0x60) + lVar7 * 8);
      pcVar3 = *(char **)(pfVar2 + 0x20);
      if (0 < *(int *)(param_1 + 0x68)) {
        lVar6 = 0;
        do {
          iVar4 = hkString::strCmp(pcVar3,*(char **)(*(long *)(*(long *)(param_1 + 0x60) + lVar6 * 8
                                                              ) + 0x80));
          if (iVar4 == 0) {
            pNVar5 = *(Node **)(*(long *)(param_1 + 0x60) + lVar6 * 8);
            if (pNVar5 != (Node *)0x0) goto LAB_01113f55;
            break;
          }
          iVar4 = (int)lVar6;
          lVar6 = lVar6 + 1;
        } while (iVar4 + 1 < *(int *)(param_1 + 0x68));
      }
      uVar1 = *(undefined2 *)(pfVar2 + 0x24);
      pNVar5 = (Node *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                                 (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x98);
      hkMonitorStreamAnalyzer::Node::Node(pNVar5,param_1,*(undefined8 *)(pfVar2 + 0x20),uVar1);
LAB_01113f55:
      *(float *)pNVar5 = *(float *)pNVar5 + *pfVar2;
      *(int *)(pNVar5 + 0x30) = (int)*(float *)(pNVar5 + 0x30) + (int)pfVar2[0xc];
      *(float *)(pNVar5 + 4) = *(float *)(pNVar5 + 4) + pfVar2[1];
      *(int *)(pNVar5 + 0x34) = (int)*(float *)(pNVar5 + 0x34) + (int)pfVar2[0xd];
      *(float *)(pNVar5 + 8) = *(float *)(pNVar5 + 8) + pfVar2[2];
      *(int *)(pNVar5 + 0x38) = (int)*(float *)(pNVar5 + 0x38) + (int)pfVar2[0xe];
      *(float *)(pNVar5 + 0xc) = *(float *)(pNVar5 + 0xc) + pfVar2[3];
      *(int *)(pNVar5 + 0x3c) = (int)*(float *)(pNVar5 + 0x3c) + (int)pfVar2[0xf];
      *(float *)(pNVar5 + 0x10) = *(float *)(pNVar5 + 0x10) + pfVar2[4];
      *(int *)(pNVar5 + 0x40) = (int)*(float *)(pNVar5 + 0x40) + (int)pfVar2[0x10];
      *(float *)(pNVar5 + 0x14) = *(float *)(pNVar5 + 0x14) + pfVar2[5];
      *(int *)(pNVar5 + 0x44) = (int)*(float *)(pNVar5 + 0x44) + (int)pfVar2[0x11];
      *(float *)(pNVar5 + 0x18) = *(float *)(pNVar5 + 0x18) + pfVar2[6];
      *(int *)(pNVar5 + 0x48) = (int)*(float *)(pNVar5 + 0x48) + (int)pfVar2[0x12];
      *(float *)(pNVar5 + 0x1c) = *(float *)(pNVar5 + 0x1c) + pfVar2[7];
      *(int *)(pNVar5 + 0x4c) = (int)*(float *)(pNVar5 + 0x4c) + (int)pfVar2[0x13];
      *(float *)(pNVar5 + 0x20) = *(float *)(pNVar5 + 0x20) + pfVar2[8];
      *(int *)(pNVar5 + 0x50) = (int)*(float *)(pNVar5 + 0x50) + (int)pfVar2[0x14];
      *(float *)(pNVar5 + 0x24) = *(float *)(pNVar5 + 0x24) + pfVar2[9];
      *(int *)(pNVar5 + 0x54) = (int)*(float *)(pNVar5 + 0x54) + (int)pfVar2[0x15];
      *(float *)(pNVar5 + 0x28) = *(float *)(pNVar5 + 0x28) + pfVar2[10];
      *(int *)(pNVar5 + 0x58) = (int)*(float *)(pNVar5 + 0x58) + (int)pfVar2[0x16];
      *(float *)(pNVar5 + 0x2c) = *(float *)(pNVar5 + 0x2c) + pfVar2[0xb];
      *(int *)(pNVar5 + 0x5c) = (int)*(float *)(pNVar5 + 0x5c) + (int)pfVar2[0x17];
      FUN_01113ec0(pNVar5,pfVar2);
      iVar4 = (int)lVar7;
      lVar7 = lVar7 + 1;
    } while (iVar4 + 1 < *(int *)(param_2 + 0x68));
  }
  return;
}

