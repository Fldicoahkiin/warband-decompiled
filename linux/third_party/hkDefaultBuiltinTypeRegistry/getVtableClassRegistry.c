// hkDefaultBuiltinTypeRegistry::getVtableClassRegistry()  Linux 0x134ac50

/* hkDefaultBuiltinTypeRegistry::getVtableClassRegistry() */

undefined8 hkDefaultBuiltinTypeRegistry::getVtableClassRegistry(void)

{
  return hkSingleton<hkVtableClassRegistry>::s_instance;
}

