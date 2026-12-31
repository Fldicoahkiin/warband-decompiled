// FUN_0134aae0  Linux 0x134aae0

undefined8 * FUN_0134aae0(void)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined **ppuVar3;
  undefined8 *in_FS_OFFSET;
  
  if (((hkSingleton<hkVtableClassRegistry>::s_instance == (hkVtableClassRegistry *)0x0) ||
      (hkSingleton<hkDefaultClassNameRegistry>::s_instance == (long *)0x0)) ||
     (hkSingleton<hkTypeInfoRegistry>::s_instance == (long *)0x0)) {
    return (undefined8 *)0x0;
  }
  puVar2 = (undefined8 *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x10);
  *(undefined4 *)(puVar2 + 1) = 0xffff0001;
  *puVar2 = &PTR__hkDefaultBuiltinTypeRegistry_019d5bb0;
  (**(code **)(*hkSingleton<hkDefaultClassNameRegistry>::s_instance + 0x60))
            (hkSingleton<hkDefaultClassNameRegistry>::s_instance,
             hkHavokCurrentClasses::hkHavokDefaultClassRegistry);
  plVar1 = hkSingleton<hkTypeInfoRegistry>::s_instance;
  ppuVar3 = &hkBuiltinTypeRegistry::StaticLinkedTypeInfos;
  do {
    ppuVar3 = ppuVar3 + 1;
    (**(code **)(*plVar1 + 0x28))(plVar1);
  } while (*ppuVar3 != (undefined *)0x0);
  hkVtableClassRegistry::registerList
            (hkSingleton<hkVtableClassRegistry>::s_instance,
             (hkTypeInfo **)&hkBuiltinTypeRegistry::StaticLinkedTypeInfos,
             (hkClass **)&hkBuiltinTypeRegistry::StaticLinkedClasses);
  return puVar2;
}

