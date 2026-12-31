// FUN_01115bb0  Linux 0x1115bb0

void FUN_01115bb0(float param_1,float param_2,Node *param_3,int param_4,long *param_5,int param_6)

{
  uint uVar1;
  long *plVar2;
  long *plVar3;
  Node *pNVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  bool bVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  
  plVar3 = *(long **)(param_3 + 0x60);
  lVar8 = *plVar3;
  if (lVar8 == 0) {
    iVar6 = *(int *)(param_3 + 0x68);
  }
  else {
    iVar6 = *(int *)(param_3 + 0x68);
    if (*(short *)(lVar8 + 0x90) == 2) {
      iVar5 = 0;
      plVar2 = plVar3;
      while( true ) {
        plVar2 = plVar2 + 1;
        iVar5 = iVar5 + 1;
        if (iVar6 <= iVar5) break;
        lVar8 = *plVar2;
        if ((lVar8 == 0) || (*(short *)(lVar8 + 0x90) != 2)) goto LAB_01115bfe;
      }
      lVar8 = 0;
    }
  }
LAB_01115bfe:
  iVar5 = iVar6 + -1;
  lVar7 = plVar3[(long)iVar6 + -1];
  if (lVar7 != 0) {
    if (*(short *)(lVar7 + 0x90) == 2) {
      plVar3 = plVar3 + (long)iVar5 + -1;
      do {
        iVar5 = iVar5 + -1;
        if (iVar5 < 0) {
          return;
        }
        lVar7 = *plVar3;
        if (lVar7 == 0) {
          return;
        }
        plVar3 = plVar3 + -1;
      } while (*(short *)(lVar7 + 0x90) == 2);
    }
    if (lVar8 != 0) {
      dVar13 = *(double *)(lVar8 + 0x70);
      bVar9 = param_4 != 0;
      dVar10 = (double)param_1;
      dVar12 = 0.0;
      if ((bVar9) && (0.0 < dVar13 - dVar10)) {
        uVar1 = *(uint *)(param_5 + 1);
        do {
          dVar12 = dVar12 + (double)param_2;
          if ((*(uint *)((long)param_5 + 0xc) & 0x3fffffff) == uVar1) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_5,8);
            uVar1 = *(uint *)(param_5 + 1);
          }
          *(undefined8 *)(*param_5 + (long)(int)uVar1 * 8) = 0;
          uVar1 = (int)param_5[1] + 1;
          param_4 = param_4 + -1;
          bVar9 = param_4 != 0;
          *(uint *)(param_5 + 1) = uVar1;
        } while ((dVar12 < dVar13 - dVar10) && (bVar9));
        dVar13 = *(double *)(lVar8 + 0x70);
      }
      dVar11 = (double)*(float *)(lVar7 + (long)param_6 * 4) + (*(double *)(lVar7 + 0x70) - dVar10);
      *(double *)(param_3 + 0x70) = dVar13;
      *(float *)(param_3 + (long)param_6 * 4) = (float)((dVar10 + 1.0 + dVar11) - dVar13);
      if ((dVar12 < dVar11) && (bVar9)) {
        pNVar4 = (Node *)0x0;
        do {
          pNVar4 = (Node *)getNodeAtSample(param_3,pNVar4,dVar10 + dVar12,param_6);
          if (pNVar4 != (Node *)0x0) {
            uVar1 = *(uint *)(param_5 + 1);
            if (uVar1 == (*(uint *)((long)param_5 + 0xc) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_5,8);
              uVar1 = *(uint *)(param_5 + 1);
            }
            *(Node **)(*param_5 + (long)(int)uVar1 * 8) = pNVar4;
            *(int *)(param_5 + 1) = (int)param_5[1] + 1;
          }
          dVar12 = dVar12 + (double)param_2;
          param_4 = param_4 + -1;
        } while ((dVar12 < dVar11) && (param_4 != 0));
      }
    }
  }
  return;
}

