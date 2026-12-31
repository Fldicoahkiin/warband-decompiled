// hkMonitorStreamAnalyzer::showCombinedThreadSummaryRec(hkOstream&, hkMonitorStreamAnalyzer::Node*, int, int, int, hkMonitorStreamAnalyzer::CombinedThreadSummaryOptions const&)  Linux 0x111b700

/* hkMonitorStreamAnalyzer::showCombinedThreadSummaryRec(hkOstream&, hkMonitorStreamAnalyzer::Node*,
   int, int, int, hkMonitorStreamAnalyzer::CombinedThreadSummaryOptions const&) */

void hkMonitorStreamAnalyzer::showCombinedThreadSummaryRec
               (hkOstream *param_1,Node *param_2,int param_3,int param_4,int param_5,
               CombinedThreadSummaryOptions *param_6)

{
  Node *pNVar1;
  float fVar2;
  Node *pNVar3;
  ulong uVar4;
  int iVar5;
  int iVar6;
  CombinedThreadSummaryOptions CVar7;
  int iVar8;
  long lVar9;
  int iVar10;
  char *local_68;
  int local_60;
  uint local_5c;
  hkOstream local_58 [40];
  
  local_68 = (char *)0x0;
  local_60 = 0;
  local_5c = 0x80000000;
  hkOstream::hkOstream(local_58,(hkArray *)&local_68);
  if (param_3 != 0) {
    if (param_6[0x10] != (CombinedThreadSummaryOptions)0x0) {
      CVar7 = (CombinedThreadSummaryOptions)0x20;
      if (*(Node **)(param_6 + 0x18) == param_2) {
        CVar7 = param_6[0x20];
      }
      hkOstream::operator<<(local_58,(char)CVar7);
    }
    iVar8 = 0;
    iVar5 = *(int *)(param_6 + 8) * (param_3 + -1);
    if (0 < iVar5) {
      do {
        iVar8 = iVar8 + 1;
        hkOstream::operator<<(local_58,' ');
      } while (iVar8 != iVar5);
    }
    if (param_6[0x10] != (CombinedThreadSummaryOptions)0x0) {
      if (*(int *)(param_2 + 0x68) < 1) {
        CVar7 = (CombinedThreadSummaryOptions)0x20;
      }
      else if (((byte)param_2[0x88] & 1) == 0) {
        CVar7 = param_6[0x20];
      }
      else {
        CVar7 = param_6[0x21];
      }
      hkOstream::operator<<(local_58,(char)CVar7);
    }
    iVar5 = param_4 + param_5;
    if (iVar5 < 1) {
      uVar4 = 0;
    }
    else {
      uVar4 = 0;
      pNVar3 = param_2;
      do {
        uVar4 = (ulong)(uint)((int)uVar4 + *(int *)(pNVar3 + 0x30));
        pNVar3 = pNVar3 + 4;
      } while (pNVar3 != param_2 + (ulong)(iVar5 - 1) * 4 + 4);
    }
    iVar8 = 0;
    hkOstream::printf((char *)local_58,"%s (%i) ",*(undefined8 *)(param_2 + 0x80),uVar4);
    pNVar3 = param_2;
    if (0 < iVar5) {
      do {
        if (param_6[0x22] == (CombinedThreadSummaryOptions)0x0) {
          iVar10 = 0;
          iVar6 = ((param_3 + -1) * *(int *)(param_6 + 0xc) +
                  *(int *)(param_6 + 4) * iVar8 + *(int *)param_6) - local_60;
          if (0 < iVar6) {
            do {
              iVar10 = iVar10 + 1;
              hkOstream::operator<<(local_58,' ');
            } while (iVar10 != iVar6);
          }
        }
        else {
          hkOstream::operator<<(local_58,'\t');
        }
        pNVar1 = pNVar3 + 0x30;
        fVar2 = *(float *)pNVar3;
        iVar8 = iVar8 + 1;
        pNVar3 = pNVar3 + 4;
        hkOstream::printf((char *)local_58,(double)fVar2,"%-6.3f (%i)",(ulong)(uint)*(float *)pNVar1
                         );
      } while (iVar8 != iVar5);
    }
    hkOstream::operator<<(param_1,local_68);
    hkOstream::operator<<(param_1,'\n');
  }
  if (((param_6[0x10] == (CombinedThreadSummaryOptions)0x0) || (((byte)param_2[0x88] & 1) != 0)) &&
     (0 < *(int *)(param_2 + 0x68))) {
    lVar9 = 0;
    do {
      showCombinedThreadSummaryRec
                (param_1,*(Node **)(*(long *)(param_2 + 0x60) + lVar9 * 8),param_3 + 1,param_4,
                 param_5,param_6);
      iVar5 = (int)lVar9;
      lVar9 = lVar9 + 1;
    } while (iVar5 + 1 < *(int *)(param_2 + 0x68));
  }
  hkOstream::~hkOstream(local_58);
  local_60 = 0;
  if (-1 < (int)local_5c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_68,local_5c & 0x3fffffff);
  }
  return;
}

