// FUN_10080d800  macOS 0x10080d800

int FUN_10080d800(ulong *param_1)

{
  ulong *puVar1;
  int iVar2;
  ulong uVar3;
  ulong ***pppuVar4;
  ulong *puVar5;
  ulong ***pppuVar6;
  long lVar7;
  ulong *puVar8;
  ulong ***pppuVar9;
  ulong ***pppuVar10;
  ulong ***pppuVar11;
  ulong ***pppuVar12;
  ulong ***local_20;
  ulong ***local_18;
  
  iVar2 = 0;
  if (param_1[3] != 0) {
    uVar3 = FUN_10080cf90();
    param_1[3] = uVar3;
    puVar8 = (ulong *)*param_1;
    puVar1 = (ulong *)param_1[8];
    puVar5 = puVar8;
    if ((ulong *)param_1[8] < param_1[9]) {
      do {
        puVar8 = puVar1;
        *puVar8 = (ulong)puVar5;
        puVar1 = (ulong *)((long)puVar8 + param_1[1]);
        puVar5 = puVar8;
      } while ((ulong *)((long)puVar8 + param_1[1]) < (ulong *)param_1[9]);
    }
    *param_1 = (ulong)puVar8;
    param_1[9] = 0;
    param_1[8] = 0;
    pppuVar4 = (ulong ***)FUN_100804a40();
    *param_1 = (ulong)pppuVar4;
    pppuVar9 = (ulong ***)param_1[3];
    local_18 = pppuVar9;
    local_20 = pppuVar4;
    iVar2 = 0;
    if (pppuVar9 != (ulong ***)0x0) {
      iVar2 = 0;
      pppuVar11 = (ulong ***)&local_20;
      pppuVar10 = (ulong ***)&local_18;
LAB_10080d88e:
      pppuVar12 = pppuVar9;
      do {
        pppuVar6 = (ulong ***)pppuVar12[2];
        lVar7 = (long)pppuVar12[3] * param_1[1];
        pppuVar9 = (ulong ***)((long)pppuVar6 + lVar7);
        if ((pppuVar6 == pppuVar4) && (0 < lVar7)) {
          do {
            pppuVar6 = (ulong ***)((long)pppuVar6 + param_1[1]);
            pppuVar4 = (ulong ***)*pppuVar4;
            if (pppuVar6 != pppuVar4) break;
          } while (pppuVar6 < pppuVar9);
        }
        if (pppuVar6 != pppuVar9) goto LAB_10080d903;
        iVar2 = iVar2 + 1;
        *pppuVar10 = *pppuVar12;
        *pppuVar12 = (ulong **)param_1[4];
        param_1[4] = (ulong)pppuVar12;
        pppuVar12 = (ulong ***)*pppuVar10;
        *pppuVar11 = (ulong **)pppuVar4;
        if (pppuVar12 == (ulong ***)0x0) break;
      } while( true );
    }
LAB_10080d92d:
    *param_1 = (ulong)local_20;
    param_1[3] = (ulong)local_18;
    param_1[2] = 0;
  }
  return iVar2;
LAB_10080d903:
  for (; (pppuVar10 = pppuVar11, pppuVar4 != (ulong ***)0x0 && (pppuVar4 < pppuVar9));
      pppuVar4 = (ulong ***)*pppuVar4) {
  }
  do {
    pppuVar11 = pppuVar10;
    pppuVar10 = (ulong ***)*pppuVar11;
  } while ((ulong ***)*pppuVar11 != pppuVar4);
  pppuVar9 = (ulong ***)*pppuVar12;
  pppuVar10 = pppuVar12;
  if (pppuVar9 == (ulong ***)0x0) goto LAB_10080d92d;
  goto LAB_10080d88e;
}

