// FUN_100862220  macOS 0x100862220

void FUN_100862220(undefined8 *param_1,undefined8 param_2,int param_3,long *param_4,long param_5,
                  ulonglong param_6,ulonglong param_7)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  long *plVar7;
  ulonglong *puVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  ulonglong local_40;
  int local_38;
  
  uVar6 = FUN_10085ff10(*(undefined8 *)(param_5 + 0x10));
  plVar7 = (long *)(**(code **)(*param_4 + 0x58))(param_4,param_2);
  if (plVar7 != (long *)0x0) {
    iVar4 = (**(code **)(*plVar7 + 0x20))(plVar7);
    iVar5 = -1;
    if (iVar4 == param_3) goto LAB_10086228d;
  }
  iVar5 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
          getWithDefault(param_6,uVar6);
LAB_10086228d:
  iVar4 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
          getWithDefault(param_7,uVar6);
  if ((iVar5 == -1) || (iVar4 == 1)) {
    iVar5 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
            getWithDefault(param_5 + 0x28,uVar6);
  }
  local_40 = uVar6;
  local_38 = iVar5;
  if (iVar4 != 2) {
    if (0 < *(int *)(param_1 + 1)) {
      puVar8 = (ulonglong *)*param_1;
      iVar4 = 0;
      do {
        if (uVar6 == *puVar8) goto LAB_10086230e;
        iVar4 = iVar4 + 1;
        puVar8 = puVar8 + 2;
      } while (iVar4 < *(int *)(param_1 + 1));
    }
    FUN_100862f50(param_1,&local_40);
  }
LAB_10086230e:
  if (-1 < iVar5) {
    lVar1 = *(long *)(*(long *)(param_5 + 0x18) + (long)iVar5 * 8);
    uVar10 = (ulong)*(int *)(lVar1 + 0x20);
    if (0 < (long)uVar10) {
      lVar11 = uVar10 * 0x10 + -8;
      do {
        lVar2 = *(long *)(lVar1 + 0x18);
        if (*(int *)(lVar2 + -8 + lVar11) == 7) {
          puVar3 = *(undefined8 **)(lVar2 + lVar11);
          FUN_100862220(param_1,*puVar3,*(undefined4 *)(puVar3 + 1),param_4,param_5,param_6,param_7)
          ;
        }
        lVar11 = lVar11 + -0x10;
        uVar9 = (int)uVar10 - 1;
        uVar10 = (ulong)uVar9;
      } while (0 < (int)uVar9);
    }
  }
  return;
}

