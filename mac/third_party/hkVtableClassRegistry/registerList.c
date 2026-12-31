// hkVtableClassRegistry::registerList(hkTypeInfo const* const*, hkClass const* const*)  macOS 0x100816810

void FUN_100816810(long *param_1,long *param_2,long *param_3)

{
  long lVar1;
  
  lVar1 = *param_2;
  for (; (lVar1 != 0 && (param_2 = param_2 + 1, *param_3 != 0)); param_3 = param_3 + 1) {
    if (*(long *)(lVar1 + 0x20) != 0) {
      (**(code **)(*param_1 + 0x28))(param_1);
    }
    lVar1 = *param_2;
  }
  return;
}

