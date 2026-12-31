// hkpWorldAgentUtil::removeAgent(hkpAgentNnEntry*)  macOS 0x1007a9750

void FUN_1007a9750(ulong param_1)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  bool bVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  
  lVar9 = *(long *)(param_1 + 0x18);
  lVar1 = *(long *)(param_1 + 0x20);
  lVar10 = (long)*(char *)(lVar1 + 0x20);
  lVar4 = *(long *)((long)*(char *)(lVar9 + 0x20) + 0x128 + lVar9);
  lVar11 = *(long *)(lVar10 + 0x128 + lVar1);
  if (lVar4 == lVar11) {
    *(ushort *)(lVar4 + 0x31) = *(ushort *)(lVar4 + 0x31) & 0xfffc | 1;
  }
  else {
    if (*(char *)((long)*(char *)(lVar9 + 0x20) + 0x15c + lVar9) != '\x05') {
      if (*(char *)(lVar10 + 0x15c + lVar1) == '\x05') goto LAB_1007a985b;
      if (*(char *)(param_1 + 0x12) == '\x02') {
        lVar9 = lVar4 + 0x98;
        lVar5 = lVar11 + 0x98;
      }
      else {
        lVar9 = lVar4 + 0x78;
        lVar5 = lVar11 + 0x78;
      }
      lVar6 = lVar5;
      if (*(int *)(lVar9 + 0x10) <= *(int *)(lVar5 + 0x10)) {
        lVar6 = lVar9;
      }
      if (0 < *(int *)(lVar6 + 0x10)) {
        lVar7 = 0;
        do {
          uVar2 = *(ulong *)(*(long *)(lVar6 + 8) + lVar7 * 8);
          if (uVar2 <= param_1) {
            bVar8 = true;
            if (param_1 < uVar2 + 0x3c0) goto LAB_1007a9821;
          }
          lVar7 = lVar7 + 1;
        } while ((int)lVar7 < *(int *)(lVar6 + 0x10));
      }
      bVar8 = false;
LAB_1007a9821:
      if (*(int *)(lVar9 + 0x10) <= *(int *)(lVar5 + 0x10) == bVar8) {
        lVar11 = lVar4;
      }
      *(ushort *)(lVar4 + 0x31) = *(ushort *)(lVar4 + 0x31) & 0xfffc | 1;
      lVar9 = *(long *)(lVar1 + 0x128 + lVar10);
      *(ushort *)(lVar9 + 0x31) = *(ushort *)(lVar9 + 0x31) & 0xfffc | 1;
    }
    lVar4 = lVar11;
  }
LAB_1007a985b:
  if (*(char *)(param_1 + 0x12) == '\x02') {
    lVar9 = lVar4 + 0x98;
  }
  else {
    lVar9 = lVar4 + 0x78;
  }
  plVar3 = *(long **)(param_1 + 8);
  FUN_1008bc360(lVar9,param_1,*(undefined8 *)(*(long *)(lVar4 + 0x20) + 200));
                    /* WARNING: Could not recover jumptable at 0x0001007a9892. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar3 + 0x58))(plVar3);
  return;
}

