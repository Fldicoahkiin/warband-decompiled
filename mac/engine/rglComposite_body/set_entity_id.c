// rglComposite_body::set_entity_id(int const&)  macOS 0x100aab438

void FUN_100aab438(long param_1,undefined8 param_2)

{
  long *plVar1;
  long lVar2;
  
  if (0 < *(int *)(param_1 + 0x58)) {
    lVar2 = 0;
    do {
      plVar1 = *(long **)(*(long *)(param_1 + 0x50) + lVar2 * 8);
      (**(code **)(*plVar1 + 0x50))(plVar1,param_2);
      lVar2 = lVar2 + 1;
    } while (lVar2 < *(int *)(param_1 + 0x58));
  }
  return;
}

