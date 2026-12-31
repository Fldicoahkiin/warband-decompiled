// hkDataObjectToNative::allocateObject(hkDataObject const&, hkDataObjectToNative::CopyInfoOut&)  macOS 0x100852130

undefined1  [16] FUN_100852130(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  undefined8 uVar8;
  void *pvVar9;
  long lVar10;
  undefined1 auVar11 [16];
  
  lVar5 = (**(code **)(*(long *)*param_2 + 0x18))();
  uVar8 = 0;
  lVar10 = 0;
  if (lVar5 != 0) {
    plVar6 = (long *)(**(code **)(*(long *)*param_2 + 0x18))();
    lVar5 = (**(code **)(*plVar6 + 0x18))(plVar6);
    uVar8 = 0;
    lVar10 = 0;
    if (lVar5 != 0) {
      plVar6 = (long *)*param_1;
      pcVar1 = *(code **)(*plVar6 + 0x30);
      plVar7 = (long *)(**(code **)(*(long *)*param_2 + 0x18))();
      uVar8 = (**(code **)(*plVar7 + 0x18))(plVar7);
      lVar5 = (*pcVar1)(plVar6,uVar8);
      uVar8 = 0;
      lVar10 = 0;
      if (lVar5 != 0) {
        FUN_10080ea80(lVar5);
        plVar6 = (long *)(**(code **)(*(long *)*param_2 + 0x18))();
        (**(code **)(*plVar6 + 0x20))(plVar6);
        iVar2 = FUN_10080e760(lVar5);
        iVar3 = FUN_100847300(lVar5,param_2);
        iVar3 = iVar3 + iVar2;
        pvVar9 = _pthread_getspecific(DAT_103b88b88);
        uVar8 = (**(code **)(**(long **)((long)pvVar9 + 0x58) + 0x10))
                          (*(long **)((long)pvVar9 + 0x58),iVar3);
        uVar4 = *(uint *)(param_3 + 0x18);
        if (uVar4 == (*(uint *)(param_3 + 0x1c) & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f50,param_3 + 0x10,0x10);
          uVar4 = *(uint *)(param_3 + 0x18);
        }
        *(uint *)(param_3 + 0x18) = uVar4 + 1;
        lVar10 = *(long *)(param_3 + 0x10);
        *(undefined8 *)(lVar10 + (long)(int)uVar4 * 0x10) = uVar8;
        *(int *)(lVar10 + 8 + (long)(int)uVar4 * 0x10) = iVar3;
        FUN_10080c4d0(uVar8,0,iVar3);
        lVar10 = lVar5;
      }
    }
  }
  auVar11._8_8_ = lVar10;
  auVar11._0_8_ = uVar8;
  return auVar11;
}

