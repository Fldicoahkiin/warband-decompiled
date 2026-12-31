// FUN_011141a0  Linux 0x11141a0

void FUN_011141a0(float param_1,long param_2,long param_3,int param_4,int param_5)

{
  undefined2 uVar1;
  long lVar2;
  char *pcVar3;
  int iVar4;
  long lVar5;
  Node *pNVar6;
  int iVar7;
  long lVar8;
  undefined8 *in_FS_OFFSET;
  int local_6c;
  long local_68;
  
  if (0xb < param_4) {
    param_4 = 0xb;
  }
  if (0 < *(int *)(param_3 + 0x68)) {
    lVar5 = (long)param_4;
    local_68 = 0;
    local_6c = 0;
    do {
      lVar2 = *(long *)(*(long *)(param_3 + 0x60) + local_68 * 8);
      iVar7 = *(int *)(param_2 + 0x68);
      pcVar3 = *(char **)(lVar2 + 0x80);
      if (local_6c < iVar7) {
        lVar8 = (long)local_6c;
        iVar7 = hkString::strCmp(*(char **)(*(long *)(*(long *)(param_2 + 0x60) + lVar8 * 8) + 0x80)
                                 ,pcVar3);
        if (iVar7 != 0) {
          iVar7 = *(int *)(param_2 + 0x68);
          goto LAB_0111423f;
        }
        iVar7 = local_6c;
LAB_01114288:
        pNVar6 = *(Node **)(*(long *)(param_2 + 0x60) + lVar8 * 8);
        local_6c = iVar7;
      }
      else {
LAB_0111423f:
        lVar8 = 0;
        if (0 < iVar7) {
          do {
            iVar7 = (int)lVar8;
            iVar4 = hkString::strCmp(*(char **)(*(long *)(*(long *)(param_2 + 0x60) + lVar8 * 8) +
                                               0x80),pcVar3);
            if (iVar4 == 0) goto LAB_01114288;
            lVar8 = lVar8 + 1;
          } while (iVar7 + 1 < *(int *)(param_2 + 0x68));
        }
        uVar1 = *(undefined2 *)(lVar2 + 0x90);
        pNVar6 = (Node *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                                   (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x98);
        hkMonitorStreamAnalyzer::Node::Node(pNVar6,param_2,*(undefined8 *)(lVar2 + 0x80),uVar1);
      }
      *(float *)(pNVar6 + lVar5 * 4) =
           (1.0 - param_1) * *(float *)(lVar2 + (long)param_5 * 4) + *(float *)(pNVar6 + lVar5 * 4);
      *(undefined4 *)(pNVar6 + lVar5 * 4 + 0x30) = *(undefined4 *)(lVar2 + 0x30 + (long)param_5 * 4)
      ;
      FUN_011141a0(param_1,pNVar6,lVar2,param_4,param_5);
      local_6c = local_6c + (uint)(local_6c < *(int *)(param_3 + 0x68) + -1);
      iVar7 = (int)local_68 + 1;
      local_68 = local_68 + 1;
    } while (iVar7 < *(int *)(param_3 + 0x68));
  }
  return;
}

