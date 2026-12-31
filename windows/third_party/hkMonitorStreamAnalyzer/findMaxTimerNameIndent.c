// hkMonitorStreamAnalyzer::findMaxTimerNameIndent(hkMonitorStreamAnalyzer::Node*, int, int, bool)  Windows 0x649db0

int FUN_00649db0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_00650280(*(undefined4 *)(param_1 + 0x4c));
  iVar1 = iVar1 + 8 + param_2 * param_3;
  if (((char)param_4 != '\0') && ((*(byte *)(param_1 + 0x50) & 1) == 0)) {
    return iVar1;
  }
  if (0 < *(int *)(param_1 + 0x34)) {
    iVar3 = 0;
    do {
      iVar2 = FUN_00649db0(*(undefined4 *)(*(int *)(param_1 + 0x30) + iVar3 * 4),param_2 + 1,param_3
                           ,param_4);
      if (iVar1 < iVar2) {
        iVar1 = iVar2;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x34));
  }
  return iVar1;
}

