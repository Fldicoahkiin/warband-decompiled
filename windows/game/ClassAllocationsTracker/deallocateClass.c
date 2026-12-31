// hkBindingClassNameRegistry::ClassAllocationsTracker::deallocateClass(hkClass*, hkPointerMap<hkInternalClassEnum*, unsigned int, hkContainerHeapAllocator>&)  Windows 0x6619b0

void FUN_006619b0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 local_10 [16];
  
  FUN_00656360(param_1,&DAT_02dad0b8);
  FUN_00656150(local_10,"declaredEnums");
  puVar2 = (undefined4 *)FUN_006562f0(0);
  FUN_00661380(*puVar2,puVar2[1]);
  FUN_00656150(local_10,"declaredMembers");
  puVar2 = (undefined4 *)FUN_006562f0(0);
  FUN_00661910(*puVar2,puVar2[1],param_2);
  FUN_00656150(local_10,"defaults");
  puVar2 = (undefined4 *)FUN_006561c0(0);
  uVar1 = *puVar2;
  TlsGetValue(DAT_02dad240);
  FUN_00645d20(uVar1);
  FUN_00656150(local_10,&DAT_00818420);
  puVar2 = (undefined4 *)FUN_006561d0(0);
  uVar1 = *puVar2;
  TlsGetValue(DAT_02dad240);
  FUN_00645d20(uVar1);
  TlsGetValue(DAT_02dad240);
  FUN_00645d20(param_1);
  return;
}

