// hkDataObjectToNative::allocateObject(hkDataObject const&, hkDataObjectToNative::CopyInfoOut&)  Linux 0x1378050

/* hkDataObjectToNative::allocateObject(hkDataObject const&, hkDataObjectToNative::CopyInfoOut&) */

undefined1  [16] __thiscall
hkDataObjectToNative::allocateObject
          (hkDataObjectToNative *this,hkDataObject *param_1,CopyInfoOut *param_2)

{
  code *pcVar1;
  undefined1 auVar2 [16];
  int iVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  uint uVar9;
  undefined8 *in_FS_OFFSET;
  void *local_38;
  hkClass *local_30;
  
  lVar5 = (**(code **)(**(long **)param_1 + 0x18))();
  if (lVar5 != 0) {
    plVar6 = (long *)(**(code **)(**(long **)param_1 + 0x18))();
    lVar5 = (**(code **)(*plVar6 + 0x18))(plVar6);
    if (lVar5 != 0) {
      pcVar1 = *(code **)(**(long **)this + 0x30);
      plVar6 = (long *)(**(code **)(**(long **)param_1 + 0x18))();
      uVar7 = (**(code **)(*plVar6 + 0x18))(plVar6);
      local_30 = (hkClass *)(*pcVar1)(*(undefined8 *)this,uVar7);
      if (local_30 != (hkClass *)0x0) {
        hkClass::getDescribedVersion(local_30);
        plVar6 = (long *)(**(code **)(**(long **)param_1 + 0x18))();
        (**(code **)(*plVar6 + 0x20))(plVar6);
        iVar3 = hkClass::getObjectSize(local_30);
        iVar4 = hkDataObjectUtil::getExtraStorageSize(local_30,param_1);
        local_38 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))();
        uVar9 = *(uint *)(param_2 + 0x18);
        if (uVar9 == (*(uint *)(param_2 + 0x1c) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,param_2 + 0x10,0x10);
          uVar9 = *(uint *)(param_2 + 0x18);
        }
        *(uint *)(param_2 + 0x18) = uVar9 + 1;
        puVar8 = (undefined8 *)((long)(int)uVar9 * 0x10 + *(long *)(param_2 + 0x10));
        *puVar8 = local_38;
        *(int *)(puVar8 + 1) = iVar3 + iVar4;
        hkString::memSet(local_38,0,iVar3 + iVar4);
        goto LAB_01378182;
      }
    }
  }
  local_38 = (void *)0x0;
  local_30 = (hkClass *)0x0;
LAB_01378182:
  auVar2._8_8_ = local_30;
  auVar2._0_8_ = local_38;
  return auVar2;
}

