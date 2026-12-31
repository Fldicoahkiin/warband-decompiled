// hkMonitorStreamAnalyzer::showCombinedThreadSummaryForSingleFrame(hkMonitorStreamAnalyzer::Node*, int, int, hkOstream&, hkMonitorStreamAnalyzer::CombinedThreadSummaryOptions&)  Linux 0x111b9b0

/* hkMonitorStreamAnalyzer::showCombinedThreadSummaryForSingleFrame(hkMonitorStreamAnalyzer::Node*,
   int, int, hkOstream&, hkMonitorStreamAnalyzer::CombinedThreadSummaryOptions&) */

void hkMonitorStreamAnalyzer::showCombinedThreadSummaryForSingleFrame
               (Node *param_1,int param_2,int param_3,hkOstream *param_4,
               CombinedThreadSummaryOptions *param_5)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  int iVar5;
  char *local_68;
  int local_60;
  uint local_5c;
  hkOstream local_58 [40];
  
  uVar1 = findMaxTimerNameIndent(param_1,0,*(int *)(param_5 + 8),(bool)param_5[0x10]);
  local_68 = (char *)0x0;
  *(undefined4 *)param_5 = uVar1;
  local_60 = 0;
  local_5c = 0x80000000;
  hkOstream::hkOstream(local_58,(hkArray *)&local_68);
  hkOstream::printf((char *)local_58,"Timer Name");
  if ((0 < param_3) || (1 < param_2)) {
    uVar4 = 0;
    if (0 < param_2) {
      do {
        if (param_5[0x22] == (CombinedThreadSummaryOptions)0x0) {
          iVar5 = 0;
          iVar2 = (*(int *)(param_5 + 4) * (int)uVar4 + *(int *)param_5) - local_60;
          if (0 < iVar2) {
            do {
              iVar5 = iVar5 + 1;
              hkOstream::operator<<(local_58,' ');
            } while (iVar5 != iVar2);
          }
        }
        else {
          hkOstream::operator<<(local_58,'\t');
        }
        uVar3 = (int)uVar4 + 1;
        hkOstream::printf((char *)local_58,"Thread %d",uVar4);
        uVar4 = (ulong)uVar3;
      } while (uVar3 != param_2);
    }
    uVar3 = 0;
    if (0 < param_3) {
      do {
        uVar4 = (ulong)uVar3;
        if (param_5[0x22] == (CombinedThreadSummaryOptions)0x0) {
          iVar5 = 0;
          iVar2 = ((param_2 + uVar3) * *(int *)(param_5 + 4) + *(int *)param_5) - local_60;
          if (0 < iVar2) {
            do {
              iVar5 = iVar5 + 1;
              hkOstream::operator<<(local_58,' ');
            } while (iVar5 != iVar2);
          }
        }
        else {
          hkOstream::operator<<(local_58,'\t');
        }
        uVar3 = uVar3 + 1;
        hkOstream::printf((char *)local_58,"Spu %d",uVar4);
      } while ((int)uVar3 < param_3);
    }
  }
  hkOstream::operator<<(param_4,local_68);
  hkOstream::printf((char *)param_4,"\n\n");
  showCombinedThreadSummaryRec(param_4,param_1,0,param_2,param_3,param_5);
  hkOstream::~hkOstream(local_58);
  local_60 = 0;
  if (-1 < (int)local_5c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_68,local_5c & 0x3fffffff);
  }
  return;
}

