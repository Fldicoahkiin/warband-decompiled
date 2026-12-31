// hkDefaultBuiltinTypeRegistry::getTypeInfoRegistry()  Linux 0x134ac30

/* hkDefaultBuiltinTypeRegistry::getTypeInfoRegistry() */

undefined8 hkDefaultBuiltinTypeRegistry::getTypeInfoRegistry(void)

{
  return hkSingleton<hkTypeInfoRegistry>::s_instance;
}

