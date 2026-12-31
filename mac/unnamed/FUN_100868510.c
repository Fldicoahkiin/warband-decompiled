// FUN_100868510  macOS 0x100868510

void FUN_100868510(long param_1,ulonglong param_2,int param_3,long *param_4)

{
  int iVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  int iVar5;
  uint uVar6;
  long *plVar7;
  uint uVar8;
  long lVar9;
  undefined8 *puVar10;
  
  plVar2 = (long *)hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                   ::getWithDefault(param_1 + 0xa8,param_2);
  if ((plVar2 != (long *)0x0) && (uVar8 = *(uint *)(plVar2 + 1) & 0x7fffffff, uVar8 != 0)) {
    iVar1 = (int)param_4[1];
    lVar9 = (long)iVar1;
    iVar5 = iVar1 + uVar8;
    uVar6 = *(uint *)((long)param_4 + 0xc) & 0x3fffffff;
    if ((int)uVar6 < iVar5) {
      iVar1 = uVar6 * 2;
      if (iVar1 < iVar5) {
        iVar1 = iVar5;
      }
      FUN_1007fb270(&DAT_103b87f50,param_4,iVar1,8);
      iVar1 = (int)param_4[1];
    }
    *(uint *)(param_4 + 1) = iVar1 + uVar8;
    puVar10 = (undefined8 *)(lVar9 * 8 + *param_4);
    iVar1 = *(int *)((long)plVar2 + 0xc);
    uVar4 = 0;
    if (-1 < iVar1) {
      plVar7 = (long *)*plVar2;
      uVar3 = 0;
      do {
        uVar4 = uVar3;
        if (*plVar7 != -1) break;
        uVar4 = uVar3 + 1;
        iVar5 = (int)uVar3;
        plVar7 = plVar7 + 2;
        uVar3 = uVar4;
      } while (iVar5 < iVar1);
    }
    if ((int)uVar4 <= iVar1) {
      do {
        lVar9 = (long)(int)uVar4 * 0x10;
        *puVar10 = *(undefined8 *)(*plVar2 + lVar9);
        puVar10 = puVar10 + 1;
        uVar3 = uVar4 & 0xffffffff;
        uVar4 = (long)(int)uVar4;
        do {
          uVar4 = uVar4 + 1;
          lVar9 = lVar9 + 0x10;
          if (*(int *)((long)plVar2 + 0xc) <= (int)uVar3) break;
          uVar3 = (ulong)((int)uVar3 + 1);
        } while (*(long *)(*plVar2 + lVar9) == -1);
      } while ((int)uVar4 <= *(int *)((long)plVar2 + 0xc));
    }
  }
  if ((param_3 != 0) &&
     (iVar1 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
              getWithDefault(param_1 + 0x30,param_2), iVar1 != -1)) {
    lVar9 = *(long *)(param_1 + 0x20);
    do {
      FUN_100868510(param_1,*(undefined8 *)(lVar9 + (long)iVar1 * 0x10),param_3,param_4);
      lVar9 = *(long *)(param_1 + 0x20);
      iVar1 = *(int *)(lVar9 + 8 + (long)iVar1 * 0x10);
    } while (iVar1 != -1);
  }
  return;
}

