// FUN_1008e0664  macOS 0x1008e0664

long * FUN_1008e0664(long param_1,byte *param_2)

{
  long *plVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  void *pvVar8;
  ulong uVar9;
  long *plVar10;
  long *plVar11;
  byte *pbVar12;
  
  plVar6 = *(long **)(param_1 + 8);
  plVar11 = (long *)(param_1 + 8);
  if (plVar6 != (long *)0x0) {
    bVar2 = *param_2 & 1;
    pbVar12 = param_2 + 1;
    if (bVar2 != 0) {
      pbVar12 = *(byte **)(param_2 + 0x10);
    }
    uVar9 = (ulong)(*param_2 >> 1);
    if (bVar2 != 0) {
      uVar9 = *(ulong *)(param_2 + 8);
    }
    plVar10 = plVar11;
    do {
      bVar2 = *(byte *)(plVar6 + 4);
      uVar7 = (ulong)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) {
        uVar7 = plVar6[5];
      }
      uVar5 = uVar9;
      if (uVar7 <= uVar9) {
        uVar5 = uVar7;
      }
      if (uVar5 == 0) {
LAB_1008e06e7:
        uVar3 = 0xffffffff;
        if (uVar9 <= uVar7) {
          uVar3 = (uint)(uVar9 < uVar7);
        }
      }
      else {
        pvVar8 = (void *)((long)plVar6 + 0x21);
        if ((bVar2 & 1) != 0) {
          pvVar8 = (void *)plVar6[6];
        }
        uVar3 = _memcmp(pvVar8,pbVar12,uVar5);
        if (uVar3 == 0) goto LAB_1008e06e7;
      }
      plVar1 = plVar6 + 1;
      if (-1 < (int)uVar3) {
        plVar10 = plVar6;
        plVar1 = plVar6;
      }
      plVar6 = (long *)*plVar1;
    } while (plVar6 != (long *)0x0);
    if (plVar10 != plVar11) {
      bVar2 = *(byte *)(plVar10 + 4);
      uVar7 = (ulong)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) {
        uVar7 = plVar10[5];
      }
      uVar5 = uVar9;
      if (uVar7 < uVar9) {
        uVar5 = uVar7;
      }
      if (uVar5 != 0) {
        pvVar8 = (void *)((long)plVar10 + 0x21);
        if ((bVar2 & 1) != 0) {
          pvVar8 = (void *)plVar10[6];
        }
        iVar4 = _memcmp(pbVar12,pvVar8,uVar5);
        if (iVar4 != 0) {
          if (iVar4 < 0) {
            return plVar11;
          }
          return plVar10;
        }
      }
      if (uVar7 <= uVar9) {
        return plVar10;
      }
    }
  }
  return plVar11;
}

