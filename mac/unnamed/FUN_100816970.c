// FUN_100816970  macOS 0x100816970

void FUN_100816970(long param_1,long *param_2)

{
  undefined8 uVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  
  iVar6 = *(int *)(param_1 + 0x1c);
  uVar8 = 0;
  if (-1 < iVar6) {
    plVar4 = *(long **)(param_1 + 0x10);
    uVar7 = 0;
    do {
      uVar8 = uVar7;
      if (*plVar4 != -1) break;
      uVar8 = uVar7 + 1;
      iVar2 = (int)uVar7;
      plVar4 = plVar4 + 2;
      uVar7 = uVar8;
    } while (iVar2 < iVar6);
  }
  if ((int)uVar8 <= iVar6) {
    uVar3 = *(uint *)(param_2 + 1);
    do {
      iVar6 = (int)uVar8;
      uVar1 = *(undefined8 *)(*(long *)(param_1 + 0x10) + 8 + (long)iVar6 * 0x10);
      if (uVar3 == (*(uint *)((long)param_2 + 0xc) & 0x3fffffff)) {
        FUN_1007fb310(&DAT_103b87f60,param_2,8);
        uVar3 = *(uint *)(param_2 + 1);
      }
      *(undefined8 *)(*param_2 + (long)(int)uVar3 * 8) = uVar1;
      uVar3 = (int)param_2[1] + 1;
      *(uint *)(param_2 + 1) = uVar3;
      lVar5 = (long)iVar6 * 0x10;
      uVar7 = uVar8 & 0xffffffff;
      uVar8 = (long)iVar6;
      do {
        uVar8 = uVar8 + 1;
        lVar5 = lVar5 + 0x10;
        if (*(int *)(param_1 + 0x1c) <= (int)uVar7) break;
        uVar7 = (ulong)((int)uVar7 + 1);
      } while (*(long *)(*(long *)(param_1 + 0x10) + lVar5) == -1);
    } while ((int)uVar8 <= *(int *)(param_1 + 0x1c));
  }
  return;
}

