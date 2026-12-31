// hkDataWorldNative::newObject(hkDataClass const&, bool) const  Linux 0x1358d00

/* hkDataWorldNative::newObject(hkDataClass const&, bool) const */

void hkDataWorldNative::newObject(hkDataClass *param_1,bool param_2)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  hkClass *this;
  long *plVar4;
  hkTypeInfo *this_00;
  undefined7 in_register_00000031;
  undefined8 *in_FS_OFFSET;
  void *local_38;
  hkClass *local_30;
  
  plVar4 = *(long **)(param_1 + 0x10);
  pcVar1 = *(code **)(*plVar4 + 0x30);
  uVar3 = (**(code **)(**(long **)CONCAT71(in_register_00000031,param_2) + 0x18))();
  this = (hkClass *)(*pcVar1)(plVar4,uVar3);
  hkClass::getObjectSize(this);
  local_38 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))();
  local_30 = this;
  if (local_38 != (void *)0x0) {
    iVar2 = hkClass::getObjectSize(this);
    hkString::memSet(local_38,0,iVar2);
    plVar4 = (long *)(**(code **)(*hkSingleton<hkBuiltinTypeRegistry>::s_instance + 0x28))();
    pcVar1 = *(code **)(*plVar4 + 0x48);
    uVar3 = (**(code **)(**(long **)CONCAT71(in_register_00000031,param_2) + 0x18))();
    this_00 = (hkTypeInfo *)(*pcVar1)(plVar4,uVar3);
    if (this_00 != (hkTypeInfo *)0x0) {
      hkTypeInfo::finishLoadedObject(this_00,local_38,0);
    }
  }
  FUN_01358b40(&local_38,param_1,0);
  return;
}

