// FUN_1008f429e  macOS 0x1008f429e

long * FUN_1008f429e(long param_1,undefined8 *param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  long *plVar3;
  byte *pbVar4;
  ulong uVar5;
  long *plVar6;
  void *pvVar7;
  ulong uVar8;
  ulong uVar9;
  long *local_48;
  
  plVar6 = *(long **)(param_1 + 8);
  local_48 = (long *)(param_1 + 8);
  if (plVar6 == (long *)0x0) {
    *param_2 = local_48;
    return local_48;
  }
  bVar1 = *param_3 & 1;
  pbVar4 = param_3 + 1;
  if (bVar1 != 0) {
    pbVar4 = *(byte **)(param_3 + 0x10);
  }
  uVar8 = (ulong)(*param_3 >> 1);
  if (bVar1 != 0) {
    uVar8 = *(ulong *)(param_3 + 8);
  }
  do {
    bVar1 = *(byte *)(plVar6 + 4);
    uVar9 = (ulong)(bVar1 >> 1);
    if ((bVar1 & 1) != 0) {
      uVar9 = plVar6[5];
    }
    uVar5 = uVar9;
    if (uVar8 <= uVar9) {
      uVar5 = uVar8;
    }
    if (uVar5 == 0) {
LAB_1008f438b:
      if (uVar9 <= uVar8) goto LAB_1008f4353;
LAB_1008f4390:
      plVar3 = (long *)*plVar6;
      local_48 = plVar6;
      if (plVar3 == (long *)0x0) {
        *param_2 = plVar6;
        return plVar6;
      }
    }
    else {
      pvVar7 = (void *)((long)plVar6 + 0x21);
      if ((bVar1 & 1) != 0) {
        pvVar7 = (void *)plVar6[6];
      }
      iVar2 = _memcmp(pbVar4,pvVar7,uVar5);
      if (iVar2 == 0) goto LAB_1008f438b;
      if (iVar2 < 0) goto LAB_1008f4390;
LAB_1008f4353:
      uVar5 = uVar8;
      if (uVar9 <= uVar8) {
        uVar5 = uVar9;
      }
      if (uVar5 == 0) {
LAB_1008f42ed:
        if (uVar8 <= uVar9) {
LAB_1008f43b9:
          *param_2 = plVar6;
          return local_48;
        }
      }
      else {
        pvVar7 = (void *)((long)plVar6 + 0x21);
        if ((bVar1 & 1) != 0) {
          pvVar7 = (void *)plVar6[6];
        }
        iVar2 = _memcmp(pvVar7,pbVar4,uVar5);
        if (iVar2 == 0) goto LAB_1008f42ed;
        if (-1 < iVar2) goto LAB_1008f43b9;
      }
      plVar3 = (long *)plVar6[1];
      local_48 = plVar6 + 1;
      if (plVar3 == (long *)0x0) {
        *param_2 = plVar6;
        return plVar6 + 1;
      }
    }
    plVar6 = plVar3;
  } while( true );
}

