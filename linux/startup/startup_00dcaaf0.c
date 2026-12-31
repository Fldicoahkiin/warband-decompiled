// _INIT_577  Linux 0xdcaaf0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_577(void)

{
  hkStaticClassNameRegistry::hkStaticClassNameRegistry
            ((hkStaticClassNameRegistry *)hkHavokCurrentClasses::hkHavokDefaultClassRegistry,
             (hkClass **)&hkBuiltinTypeRegistry::StaticLinkedClasses,-1,"hk_2014.2.0-r1");
  __cxa_atexit(hkStaticClassNameRegistry::~hkStaticClassNameRegistry,
               hkHavokCurrentClasses::hkHavokDefaultClassRegistry,&DAT_019dba08);
  _DAT_0488e940 = "hkBuiltinTypeRegistry";
  _DAT_0488e948 = FUN_0134aae0;
  _DAT_0488e958 = &hkSingleton<hkBuiltinTypeRegistry>::s_instance;
  _DAT_0488e950 = hkSingletonInitNode::m_head;
  hkSingletonInitNode::m_head = &DAT_0488e940;
  return;
}

