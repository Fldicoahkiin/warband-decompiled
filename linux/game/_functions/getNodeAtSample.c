// getNodeAtSample(hkMonitorStreamAnalyzer::Node*, hkMonitorStreamAnalyzer::Node*, double, int)  Linux 0x1115ab0

/* getNodeAtSample(hkMonitorStreamAnalyzer::Node*, hkMonitorStreamAnalyzer::Node*, double, int) */

void getNodeAtSample(Node *param_1,Node *param_2,double param_3,int param_4)

{
  Node *pNVar1;
  long lVar2;
  int iVar3;
  long *plVar4;
  int iVar5;
  int iVar6;
  
  if ((param_2 == (Node *)0x0) ||
     ((double)*(float *)(param_2 + (long)param_4 * 4) + *(double *)(param_2 + 0x70) < param_3)) {
    if (param_1 == (Node *)0x0) {
      return;
    }
  }
  else {
    param_1 = param_2;
  }
  do {
    iVar5 = 0;
    iVar6 = *(int *)(param_1 + 0x68);
    while( true ) {
      if (iVar6 - iVar5 < 3) break;
      while( true ) {
        iVar3 = iVar5 + iVar6 >> 1;
        lVar2 = *(long *)(*(long *)(param_1 + 0x60) + (long)iVar3 * 8);
        if (*(short *)(lVar2 + 0x90) == 2) goto LAB_01115b20;
        if (param_3 < *(double *)(lVar2 + 0x70)) break;
        iVar5 = iVar3;
        if (iVar6 - iVar3 < 3) goto LAB_01115b20;
      }
      iVar6 = iVar3;
    }
LAB_01115b20:
    if (iVar6 <= iVar5) {
      return;
    }
    pNVar1 = param_1 + 0x60;
    plVar4 = (long *)(*(long *)pNVar1 + (long)iVar5 * 8);
    while ((param_1 = (Node *)*plVar4, *(short *)(param_1 + 0x90) == 2 ||
           ((double)*(float *)(param_1 + (long)param_4 * 4) + *(double *)(param_1 + 0x70) < param_3)
           )) {
      plVar4 = plVar4 + 1;
      if (plVar4 == (long *)(*(long *)pNVar1 + 8 +
                            ((long)iVar5 + (ulong)(uint)((iVar6 + -1) - iVar5)) * 8)) {
        return;
      }
    }
    if (param_3 < *(double *)(param_1 + 0x70)) {
      return;
    }
  } while( true );
}

