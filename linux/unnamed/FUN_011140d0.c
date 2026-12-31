// FUN_011140d0  Linux 0x11140d0

Node * FUN_011140d0(long param_1,long param_2,char *param_3,undefined4 param_4,char param_5)

{
  char *pcVar1;
  int iVar2;
  Node *pNVar3;
  long lVar4;
  undefined8 *in_FS_OFFSET;
  
  if (*param_3 == '/') {
    param_3 = param_3 + 1;
    param_2 = param_1;
  }
  if ((((param_5 != '\0') && (param_2 != 0)) && (param_3 != (char *)0x0)) &&
     (0 < *(int *)(param_2 + 0x68))) {
    lVar4 = 0;
    do {
      pcVar1 = *(char **)(*(long *)(*(long *)(param_2 + 0x60) + lVar4 * 8) + 0x80);
      if (pcVar1 != (char *)0x0) {
        iVar2 = hkString::strCmp(pcVar1,param_3);
        if (iVar2 == 0) {
          return *(Node **)(*(long *)(param_2 + 0x60) + lVar4 * 8);
        }
      }
      iVar2 = (int)lVar4;
      lVar4 = lVar4 + 1;
    } while (iVar2 + 1 < *(int *)(param_2 + 0x68));
  }
  pNVar3 = (Node *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                             (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x98);
  hkMonitorStreamAnalyzer::Node::Node(pNVar3,param_2,param_3,param_4);
  return pNVar3;
}

