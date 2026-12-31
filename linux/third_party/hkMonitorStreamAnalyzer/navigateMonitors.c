// hkMonitorStreamAnalyzer::navigateMonitors(hkMonitorStreamAnalyzer::CursorKeys const&, hkMonitorStreamAnalyzer::Node*)  Linux 0x1115720

/* hkMonitorStreamAnalyzer::navigateMonitors(hkMonitorStreamAnalyzer::CursorKeys const&,
   hkMonitorStreamAnalyzer::Node*) */

void hkMonitorStreamAnalyzer::navigateMonitors(CursorKeys *param_1,Node *param_2)

{
  CursorKeys CVar1;
  long *plVar2;
  Node *pNVar3;
  int iVar4;
  uint uVar5;
  long *plVar6;
  long lVar7;
  Node *pNVar8;
  
  if (param_2 == (Node *)0x0) {
    return;
  }
  if (*param_1 != (CursorKeys)0x0) {
    pNVar8 = *(Node **)(param_2 + 0x78);
    plVar2 = *(long **)(pNVar8 + 0x60);
    pNVar3 = (Node *)*plVar2;
    if (param_2 == pNVar3) {
      if (*(long *)(pNVar8 + 0x78) != 0) {
        param_2 = pNVar8;
      }
    }
    else {
      lVar7 = 0;
      plVar6 = plVar2;
      if (0 < *(int *)(pNVar8 + 0x68)) {
        while( true ) {
          plVar6 = plVar6 + 1;
          iVar4 = (int)lVar7 + 1;
          if (iVar4 == *(int *)(pNVar8 + 0x68)) break;
          if (param_2 == (Node *)*plVar6) {
            pNVar3 = (Node *)plVar2[lVar7];
            break;
          }
          lVar7 = (long)iVar4;
        }
      }
      iVar4 = *(int *)(pNVar3 + 0x68);
      while ((param_2 = pNVar3, 0 < iVar4 && (((byte)pNVar3[0x88] & 1) != 0))) {
        pNVar3 = *(Node **)(*(long *)(pNVar3 + 0x60) + (long)(iVar4 + -1) * 8);
        iVar4 = *(int *)(pNVar3 + 0x68);
      }
    }
  }
  if (param_1[1] == (CursorKeys)0x0) {
LAB_01115801:
    CVar1 = param_1[2];
  }
  else {
    if ((*(int *)(param_2 + 0x68) < 1) || (((byte)param_2[0x88] & 1) == 0)) {
      pNVar8 = param_2;
      pNVar3 = *(Node **)(param_2 + 0x78);
      while( true ) {
        iVar4 = *(int *)(pNVar3 + 0x68);
        if (0 < iVar4) {
          lVar7 = 0;
          do {
            if ((*(Node **)(*(long *)(pNVar3 + 0x60) + lVar7 * 8) == pNVar8) &&
               ((int)lVar7 < iVar4 + -1)) {
              param_2 = *(Node **)(*(long *)(pNVar3 + 0x60) + (long)((int)lVar7 + 1) * 8);
              goto LAB_01115801;
            }
            lVar7 = lVar7 + 1;
          } while ((int)lVar7 < iVar4);
        }
        if (*(Node **)(pNVar3 + 0x78) == (Node *)0x0) break;
        pNVar8 = pNVar3;
        pNVar3 = *(Node **)(pNVar3 + 0x78);
      }
      goto LAB_01115801;
    }
    CVar1 = param_1[2];
    param_2 = (Node *)**(long **)(param_2 + 0x60);
  }
  if (CVar1 != (CursorKeys)0x0) {
    if ((*(uint *)(param_2 + 0x88) & 1) == 0) {
      pNVar8 = *(Node **)(param_2 + 0x78);
      if (*(long *)(pNVar8 + 0x78) != 0) {
        *(uint *)(pNVar8 + 0x88) = *(uint *)(pNVar8 + 0x88) & 0xfffffffe;
        CVar1 = param_1[3];
        param_2 = pNVar8;
        goto joined_r0x01115879;
      }
    }
    else {
      *(uint *)(param_2 + 0x88) = *(uint *)(param_2 + 0x88) & 0xfffffffe;
    }
  }
  CVar1 = param_1[3];
joined_r0x01115879:
  if (CVar1 == (CursorKeys)0x0) {
    return;
  }
  uVar5 = *(uint *)(param_2 + 0x88);
  if ((uVar5 & 1) == 0) {
    uVar5 = uVar5 | 1;
  }
  *(uint *)(param_2 + 0x88) = uVar5 | 1;
  return;
}

