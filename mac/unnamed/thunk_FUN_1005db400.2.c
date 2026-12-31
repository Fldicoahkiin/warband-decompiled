// thunk_FUN_1005db400  macOS 0x1005db3c0

void thunk_FUN_1005db400(undefined8 param_1,undefined8 param_2,long *param_3)

{
  ulonglong uVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  void *pvVar8;
  long *plVar9;
  int iVar10;
  long lVar11;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  
  FUN_1007f31a0(auStack_40,param_1,"annotationTracks");
  FUN_1007f31a0(auStack_50,param_2,"annotationTracks");
  plVar5 = (long *)FUN_1007f3340(auStack_40,0);
  uVar4 = *(uint *)(plVar5 + 1);
  puVar6 = (undefined8 *)FUN_1007f3240(auStack_50);
  *(uint *)(puVar6 + 1) = uVar4;
  *(uint *)((long)puVar6 + 0xc) = uVar4 | 0x80000000;
  if (0 < (int)uVar4) {
    uVar7 = FUN_1007f3370(auStack_50);
    iVar3 = FUN_1007fcd80(uVar7);
    pvVar8 = _pthread_getspecific(DAT_103b88b88);
    uVar7 = (**(code **)(**(long **)((long)pvVar8 + 0x58) + 0x10))
                      (*(long **)((long)pvVar8 + 0x58),iVar3 * uVar4);
    *puVar6 = uVar7;
    (**(code **)(*param_3 + 0x30))(param_3,uVar7,iVar3 * uVar4,7);
  }
  iVar10 = 0;
  plVar9 = (long *)FUN_1007f3340(auStack_50,0);
  uVar7 = FUN_1007f3370(auStack_50);
  uVar7 = FUN_1007fcca0(uVar7);
  iVar3 = FUN_10080e760(uVar7);
  if (0 < (int)plVar5[1]) {
    lVar11 = 0;
    do {
      lVar2 = DAT_103ae79c0;
      uVar1 = *(ulonglong *)(*plVar5 + lVar11 * 8);
      uVar4 = *(uint *)(DAT_103ae79c0 + 0x38);
      if (uVar4 == (*(uint *)(DAT_103ae79c0 + 0x3c) & 0x3fffffff)) {
        FUN_1007fb310(&DAT_103b87f60,DAT_103ae79c0 + 0x30,8);
        uVar4 = *(uint *)(lVar2 + 0x38);
      }
      *(ulonglong *)(*(long *)(lVar2 + 0x30) + (long)(int)uVar4 * 8) = uVar1;
      *(int *)(lVar2 + 0x38) = *(int *)(lVar2 + 0x38) + 1;
      uVar7 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
              getWithDefault(DAT_103ae79c0 + 0x20,uVar1);
      FUN_10080efd0(*plVar9 + (long)iVar10,uVar7,iVar3);
      lVar11 = lVar11 + 1;
      iVar10 = iVar10 + iVar3;
    } while ((int)lVar11 < (int)plVar5[1]);
  }
  return;
}

