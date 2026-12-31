// hkMonitorStreamAnalyzer::findMaxTimerNameIndent(hkMonitorStreamAnalyzer::Node*, int, int, bool)  Linux 0x11158c0

/* hkMonitorStreamAnalyzer::findMaxTimerNameIndent(hkMonitorStreamAnalyzer::Node*, int, int, bool)
    */

int hkMonitorStreamAnalyzer::findMaxTimerNameIndent
              (Node *param_1,int param_2,int param_3,bool param_4)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  int iVar4;
  
  uVar2 = hkString::strLen(*(char **)(param_1 + 0x80));
  iVar4 = param_3 * param_2 + 8 + (int)uVar2;
  if ((!param_4) || (((byte)param_1[0x88] & 1) != 0)) {
    lVar3 = 0;
    if (0 < *(int *)(param_1 + 0x68)) {
      do {
        iVar1 = findMaxTimerNameIndent
                          (*(Node **)(*(long *)(param_1 + 0x60) + lVar3 * 8),param_2 + 1,param_3,
                           param_4);
        if (iVar4 < iVar1) {
          iVar4 = iVar1;
        }
        iVar1 = (int)lVar3;
        lVar3 = lVar3 + 1;
      } while (iVar1 + 1 < *(int *)(param_1 + 0x68));
    }
  }
  return iVar4;
}

