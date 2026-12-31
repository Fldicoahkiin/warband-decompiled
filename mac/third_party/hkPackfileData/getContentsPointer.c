// hkPackfileData::getContentsPointer(char const*, hkTypeInfoRegistry const*) const  macOS 0x10085e160

undefined8 FUN_10085e160(long param_1,long param_2,long *param_3)

{
  long *plVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 *puVar9;
  long *plVar10;
  ulong uVar11;
  undefined8 *puVar12;
  int iVar13;
  ulong uVar14;
  
  uVar6 = 0;
  if (*(ulonglong *)(param_1 + 0x10) != 0) {
    plVar1 = (long *)(param_1 + 0x20);
    uVar6 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
            getWithDefault((ulonglong)plVar1,*(ulonglong *)(param_1 + 0x10));
    if (param_2 != 0) {
      plVar10 = *(long **)(param_1 + 0x48);
      uVar6 = (**(code **)(*plVar10 + 0x30))(plVar10,uVar6);
      uVar7 = (**(code **)(*plVar10 + 0x30))(plVar10,param_2);
      cVar5 = FUN_10080e290(uVar7,uVar6);
      if (cVar5 == '\0') {
        return 0;
      }
    }
    if ((param_3 != (long *)0x0) && (*(int *)(param_1 + 0x38) == 0)) {
      iVar13 = *(int *)(param_1 + 0x2c);
      uVar14 = 0;
      if (-1 < iVar13) {
        plVar10 = (long *)*plVar1;
        uVar11 = 0;
        do {
          uVar14 = uVar11;
          if (*plVar10 != -1) break;
          uVar14 = uVar11 + 1;
          iVar2 = (int)uVar11;
          plVar10 = plVar10 + 2;
          uVar11 = uVar14;
        } while (iVar2 < iVar13);
      }
      if ((int)uVar14 <= iVar13) {
        bVar4 = false;
        do {
          iVar13 = (int)uVar14;
          uVar11 = *(ulong *)(*plVar1 + 8 + (long)iVar13 * 0x10);
          lVar8 = (**(code **)(*param_3 + 0x30))
                            (param_3,*(undefined8 *)(*plVar1 + (long)iVar13 * 0x10),uVar11);
          bVar3 = true;
          if (lVar8 != 0) {
            hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                      (param_1 + 0x30,uVar11);
            bVar3 = bVar4;
          }
          lVar8 = (long)iVar13 * 0x10;
          uVar11 = uVar14 & 0xffffffff;
          uVar14 = (long)iVar13;
          do {
            uVar14 = uVar14 + 1;
            lVar8 = lVar8 + 0x10;
            if (*(int *)(param_1 + 0x2c) <= (int)uVar11) break;
            uVar11 = (ulong)((int)uVar11 + 1);
          } while (*(long *)(*plVar1 + lVar8) == -1);
          bVar4 = bVar3;
        } while ((int)uVar14 <= *(int *)(param_1 + 0x2c));
        if (bVar3) {
          return 0;
        }
      }
      if (0 < *(int *)(param_1 + 0xa0)) {
        puVar12 = *(undefined8 **)(param_1 + 0x98);
        do {
          uVar6 = *puVar12;
          puVar9 = (undefined8 *)FUN_10080ec70(puVar12[1],"hk.PostFinish");
          (**(code **)*puVar9)(uVar6);
          puVar12 = puVar12 + 2;
        } while (puVar12 < (undefined8 *)
                           ((long)*(int *)(param_1 + 0xa0) * 0x10 + *(long *)(param_1 + 0x98)));
      }
    }
    uVar6 = *(undefined8 *)(param_1 + 0x10);
  }
  return uVar6;
}

