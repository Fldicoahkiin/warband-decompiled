// hkDataObjectUtil::toObjectWithRegistry(hkDataObject const&, hkClassNameRegistry const*, hkTypeInfoRegistry const*, unsigned int)  macOS 0x1008473f0

undefined8 FUN_1008473f0(long param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  char cVar4;
  void *pvVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  uint uVar10;
  undefined1 local_40 [16];
  
  pvVar5 = _pthread_getspecific(DAT_103b88b88);
  plVar6 = (long *)(**(code **)(**(long **)((long)pvVar5 + 0x58) + 0x10))
                             (*(long **)((long)pvVar5 + 0x58),0xa8);
  thunk_FUN_10085d8a0(plVar6,0);
  plVar2 = *(long **)(param_1 + 0x70);
  if (((plVar2 != (long *)0x0) && (plVar2 != plVar6)) && (0xffff < *(uint *)(plVar2 + 1))) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      uVar10 = uVar1 + 0xffff & 0xffff;
      cVar4 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar10,plVar2 + 1);
    } while (cVar4 == '\0');
    if (uVar10 == 0) {
      (**(code **)(*plVar2 + 0x20))(plVar2);
    }
  }
  *(long **)(param_1 + 0x70) = plVar6;
  local_40 = FUN_1008479b0(param_1,param_2);
  if (local_40._0_8_ == 0) {
    *(undefined4 *)(*(long *)(param_1 + 0x70) + 0x50) = 0;
    plVar2 = *(long **)(param_1 + 0x70);
    uVar8 = 0;
    if ((plVar2 != (long *)0x0) && (uVar8 = 0, 0xffff < *(uint *)(plVar2 + 1))) {
      local_40._0_8_ = 0;
      do {
        uVar1 = *(uint *)(plVar2 + 1);
        uVar10 = uVar1 + 0xffff & 0xffff;
        cVar4 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar10,plVar2 + 1);
      } while (cVar4 == '\0');
      uVar8 = 0;
      if (uVar10 == 0) {
        (**(code **)(*plVar2 + 0x20))(plVar2);
        uVar8 = 0;
      }
    }
  }
  else {
    FUN_100848ff0(param_1,param_3);
    if (0 < *(int *)(param_1 + 0x60)) {
      puVar9 = *(undefined8 **)(param_1 + 0x58);
      do {
        uVar8 = *puVar9;
        puVar7 = (undefined8 *)FUN_10080ec70(puVar9[1],"hk.PostFinish");
        (**(code **)*puVar7)(uVar8);
        puVar9 = puVar9 + 2;
      } while (puVar9 < (undefined8 *)
                        ((long)*(int *)(param_1 + 0x60) * 0x10 + *(long *)(param_1 + 0x58)));
    }
    pvVar5 = _pthread_getspecific(DAT_103b88b88);
    uVar8 = (**(code **)(**(long **)((long)pvVar5 + 0x58) + 0x10))
                      (*(long **)((long)pvVar5 + 0x58),0x30);
    FUN_10085f7d0(uVar8,local_40);
    FUN_10085fa90(uVar8,*(undefined8 *)(param_1 + 0x68));
    FUN_10085fb40(uVar8,param_3);
    lVar3 = *(long *)(param_1 + 0x70);
    *(undefined4 *)(lVar3 + 0x50) = 0;
    *(undefined4 *)(lVar3 + 0x60) = 0;
    *(undefined4 *)(lVar3 + 0x70) = 0;
    plVar2 = *(long **)(param_1 + 0x70);
    if ((plVar2 != (long *)0x0) && (0xffff < *(uint *)(plVar2 + 1))) {
      do {
        uVar1 = *(uint *)(plVar2 + 1);
        uVar10 = uVar1 + 0xffff & 0xffff;
        cVar4 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar10,plVar2 + 1);
      } while (cVar4 == '\0');
      if (uVar10 == 0) {
        (**(code **)(*plVar2 + 0x20))(plVar2);
      }
    }
  }
  *(undefined8 *)(param_1 + 0x70) = 0;
  return uVar8;
}

