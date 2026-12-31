// hkDefaultBuiltinTypeRegistry::getClassNameRegistry()  Linux 0x134ac40

/* hkDefaultBuiltinTypeRegistry::getClassNameRegistry() */

undefined8 hkDefaultBuiltinTypeRegistry::getClassNameRegistry(void)

{
  return hkSingleton<hkDefaultClassNameRegistry>::s_instance;
}

