// hkBuiltinTypeRegistry::addType(hkTypeInfo const*, hkClass const*)  Linux 0x134aa20

/* hkBuiltinTypeRegistry::addType(hkTypeInfo const*, hkClass const*) */

void __thiscall
hkBuiltinTypeRegistry::addType(hkBuiltinTypeRegistry *this,hkTypeInfo *param_1,hkClass *param_2)

{
  code *pcVar1;
  long *plVar2;
  int iVar3;
  undefined8 uVar4;
  
  plVar2 = hkSingleton<hkDefaultClassNameRegistry>::s_instance;
  pcVar1 = *(code **)(*hkSingleton<hkDefaultClassNameRegistry>::s_instance + 0x48);
  uVar4 = hkClass::getName(param_2);
  (*pcVar1)(plVar2,param_2,uVar4);
  (**(code **)(*hkSingleton<hkTypeInfoRegistry>::s_instance + 0x28))
            (hkSingleton<hkTypeInfoRegistry>::s_instance,param_1);
  iVar3 = hkClass::getNumInterfaces(param_2);
  if (iVar3 < 1) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0134aab4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*hkSingleton<hkVtableClassRegistry>::s_instance + 0x28))
            (hkSingleton<hkVtableClassRegistry>::s_instance,*(undefined8 *)(param_1 + 0x20),param_2)
  ;
  return;
}

