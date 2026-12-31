// hkMonitorStreamAnalyzer::findMaxTimerNameIndent(hkMonitorStreamAnalyzer::Node*, int, int, bool)  Linux 0x11158c0

/* hkMonitorStreamAnalyzer::findMaxTimerNameIndent(hkMonitorStreamAnalyzer::Node*, int, int, bool)
    */

int hkMonitorStreamAnalyzer::findMaxTimerNameIndent
              (Node *param_1,int param_2,int param_3,bool param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  
  iVar1 = hkString::strLen(*(char **)(param_1 + 0x80));
  iVar1 = param_3 * param_2 + 8 + iVar1;
  if ((!param_4) || (((byte)param_1[0x88] & 1) != 0)) {
    lVar3 = 0;
    if (0 < *(int *)(param_1 + 0x68)) {
      do {
        iVar2 = findMaxTimerNameIndent
                          (*(Node **)(*(long *)(param_1 + 0x60) + lVar3 * 8),param_2 + 1,param_3,
                           param_4);
        if (iVar1 < iVar2) {
          iVar1 = iVar2;
        }
        iVar2 = (int)lVar3;
        lVar3 = lVar3 + 1;
      } while (iVar2 + 1 < *(int *)(param_1 + 0x68));
    }
  }
  return iVar1;
}

