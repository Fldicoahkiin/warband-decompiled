// hkBindingClassNameRegistry::ClassAllocationsTracker::deallocateClass(hkClass*, hkPointerMap<hkInternalClassEnum*, unsigned int, hkContainerHeapAllocator>&)  macOS 0x100595d90

void FUN_100595d90(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  void *pvVar3;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 local_40 [16];
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_1007f33e0(local_40,param_2,&DAT_103b89b00);
  FUN_1007f31a0(&local_30,local_40,"declaredEnums");
  local_50 = local_30;
  uStack_4c = uStack_2c;
  uStack_48 = uStack_28;
  uStack_44 = uStack_24;
  FUN_1007f3340(&local_50,0);
  FUN_100596af0();
  FUN_1007f31a0(&local_30,local_40,"declaredMembers");
  local_60 = local_30;
  uStack_5c = uStack_2c;
  uStack_58 = uStack_28;
  uStack_54 = uStack_24;
  FUN_1007f3340(&local_60,0);
  FUN_100596c00();
  FUN_1007f31a0(&local_30,local_40,"defaults");
  local_70 = local_30;
  uStack_6c = uStack_2c;
  uStack_68 = uStack_28;
  uStack_64 = uStack_24;
  puVar2 = (undefined8 *)FUN_1007f3250(&local_70,0);
  uVar1 = *puVar2;
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  FUN_1008060e0(*(undefined8 *)((long)pvVar3 + 0x58),uVar1);
  FUN_1007f31a0(&local_30,local_40,"name");
  local_80 = local_30;
  uStack_7c = uStack_2c;
  uStack_78 = uStack_28;
  uStack_74 = uStack_24;
  puVar2 = (undefined8 *)FUN_1007f3260(&local_80,0);
  uVar1 = *puVar2;
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  FUN_1008060e0(*(undefined8 *)((long)pvVar3 + 0x58),uVar1);
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  FUN_1008060e0(*(undefined8 *)((long)pvVar3 + 0x58),param_2);
  return;
}

