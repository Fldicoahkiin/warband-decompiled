// FUN_100592d20  macOS 0x100592d20

void FUN_100592d20(long param_1)

{
  undefined8 uVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  long lVar5;
  long lVar6;
  ulonglong *puVar7;
  ulong uVar8;
  long *plVar9;
  int iVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined1 local_60 [16];
  undefined8 local_50;
  long local_48;
  long local_40;
  uint local_38;
  uint uStack_34;
  
  local_40 = 0;
  local_38 = 0;
  uStack_34 = 0x80000000;
  plVar9 = *(long **)(param_1 + 0x10);
  if (0 < (int)plVar9[1]) {
    iVar10 = 0;
    do {
      lVar12 = (long)iVar10 * 0x10;
      lVar5 = *(long *)(*plVar9 + 8 + lVar12);
      if (lVar5 != 0) {
        puVar11 = (undefined8 *)(*plVar9 + lVar12);
        do {
          pcVar4 = (char *)FUN_10080e230(lVar5);
          iVar2 = _strcmp("hkbVariableBindingSet",pcVar4);
          if (iVar2 == 0) {
            if (local_38 == (uStack_34 & 0x3fffffff)) {
              FUN_1007fb310(&DAT_103b87f60,&local_40,0x10);
            }
            uVar1 = *puVar11;
            *(undefined8 *)(local_40 + 8 + (long)(int)local_38 * 0x10) = puVar11[1];
            *(undefined8 *)(local_40 + (long)(int)local_38 * 0x10) = uVar1;
            local_38 = local_38 + 1;
            plVar9 = *(long **)(param_1 + 0x10);
            iVar2 = (int)plVar9[1] + -1;
            *(int *)(plVar9 + 1) = iVar2;
            if (iVar2 != iVar10) {
              lVar5 = *plVar9;
              *(undefined8 *)(lVar5 + lVar12) = *(undefined8 *)(lVar5 + (long)iVar2 * 0x10);
              *(undefined8 *)(lVar5 + 8 + lVar12) = *(undefined8 *)(lVar5 + 8 + (long)iVar2 * 0x10);
            }
            iVar10 = iVar10 + -1;
            break;
          }
          lVar5 = FUN_10080e270(lVar5);
        } while (lVar5 != 0);
      }
      iVar10 = iVar10 + 1;
      plVar9 = *(long **)(param_1 + 0x10);
    } while (iVar10 < (int)plVar9[1]);
    if (0 < (int)plVar9[1]) {
      lVar5 = 0;
      do {
        lVar12 = *plVar9;
        for (lVar6 = *(long *)(lVar12 + 8 + lVar5 * 0x10); lVar6 != 0; lVar6 = FUN_10080e270(lVar6))
        {
          pcVar4 = (char *)FUN_10080e230(lVar6);
          iVar10 = _strcmp("hkbNode",pcVar4);
          if (iVar10 == 0) {
            local_50 = *(undefined8 *)(lVar12 + lVar5 * 0x10);
            local_48 = lVar6;
            FUN_1007f31a0(local_60,&local_50,"variableBindingSet");
            puVar7 = (ulonglong *)FUN_1007f3240(local_60);
            if (*puVar7 != 0) {
              hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
              insert((hkMemoryAllocator *)(param_1 + 0x20),0x103b87f60,*puVar7);
            }
            break;
          }
        }
        lVar5 = lVar5 + 1;
        plVar9 = *(long **)(param_1 + 0x10);
      } while ((int)lVar5 < (int)plVar9[1]);
    }
  }
  uVar8 = CONCAT44(uStack_34,local_38);
  iVar10 = 0;
  if (0 < (int)local_38) {
    lVar5 = 0;
    while( true ) {
      lVar12 = local_40;
      uVar3 = *(uint *)(plVar9 + 1);
      if (uVar3 == (*(uint *)((long)plVar9 + 0xc) & 0x3fffffff)) {
        FUN_1007fb310(&DAT_103b87f60,plVar9,0x10);
        uVar3 = *(uint *)(plVar9 + 1);
      }
      lVar6 = *plVar9;
      uVar1 = *(undefined8 *)(lVar12 + lVar5);
      *(undefined8 *)(lVar6 + 8 + (long)(int)uVar3 * 0x10) = *(undefined8 *)(lVar12 + 8 + lVar5);
      *(undefined8 *)(lVar6 + (long)(int)uVar3 * 0x10) = uVar1;
      *(int *)(plVar9 + 1) = (int)plVar9[1] + 1;
      uVar8 = CONCAT44(uStack_34,local_38);
      iVar10 = iVar10 + 1;
      if ((int)local_38 <= iVar10) break;
      lVar5 = lVar5 + 0x10;
      plVar9 = *(long **)(param_1 + 0x10);
    }
  }
  local_38 = 0;
  if (-1 < (long)uVar8) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_40,(uVar8 >> 0x20) << 4);
  }
  return;
}

