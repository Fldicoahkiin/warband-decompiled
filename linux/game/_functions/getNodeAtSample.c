// getNodeAtSample(hkMonitorStreamAnalyzer::Node*, hkMonitorStreamAnalyzer::Node*, double, int)  Linux 0x1115ab0

/* getNodeAtSample(hkMonitorStreamAnalyzer::Node*, hkMonitorStreamAnalyzer::Node*, double, int) */

Node * getNodeAtSample(Node *param_1,Node *param_2,double param_3,int param_4)

{
  long lVar1;
  Node *pNVar2;
  int iVar3;
  long *plVar4;
  int iVar5;
  int iVar6;
  
  if ((param_2 == (Node *)0x0) ||
     ((double)*(float *)(param_2 + (long)param_4 * 4) + *(double *)(param_2 + 0x70) < param_3)) {
    if (param_1 == (Node *)0x0) {
      return (Node *)0;
    }
  }
  else {
    param_1 = param_2;
  }
  do {
    iVar5 = 0;
    iVar6 = *(int *)(param_1 + 0x68);
    while (2 < iVar6 - iVar5) {
      while( true ) {
        iVar3 = iVar5 + iVar6 >> 1;
        lVar1 = *(long *)(*(long *)(param_1 + 0x60) + (long)iVar3 * 8);
        if (*(short *)(lVar1 + 0x90) == 2) goto LAB_01115b20;
        if (param_3 < *(double *)(lVar1 + 0x70)) break;
        iVar5 = iVar3;
        if (iVar6 - iVar3 < 3) goto LAB_01115b20;
      }
      iVar6 = iVar3;
    }
LAB_01115b20:
    if (iVar6 <= iVar5) {
      return param_1;
    }
    plVar4 = (long *)(*(long *)(param_1 + 0x60) + (long)iVar5 * 8);
    while ((pNVar2 = (Node *)*plVar4, *(short *)(pNVar2 + 0x90) == 2 ||
           ((double)*(float *)(pNVar2 + (long)param_4 * 4) + *(double *)(pNVar2 + 0x70) < param_3)))
    {
      plVar4 = plVar4 + 1;
      if (plVar4 == (long *)(*(long *)(param_1 + 0x60) + 8 +
                            ((long)iVar5 + (ulong)(uint)((iVar6 + -1) - iVar5)) * 8)) {
        return param_1;
      }
    }
    if (param_3 < *(double *)(pNVar2 + 0x70)) {
      return param_1;
    }
    param_1 = pNVar2;
  } while( true );
}

