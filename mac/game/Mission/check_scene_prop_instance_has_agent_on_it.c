// Mission::check_scene_prop_instance_has_agent_on_it(int const&, int const&)  macOS 0x10090cc2a

long FUN_10090cc2a(long param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  
  if (*(long **)(param_1 + 0xe0) < *(long **)(param_1 + 0xe8)) {
    lVar3 = 0;
    plVar6 = *(long **)(param_1 + 0xe0);
    bVar2 = false;
    do {
      plVar5 = plVar6 + 1;
      lVar4 = *plVar6;
      bVar1 = true;
      if (*(int *)(lVar4 + 0x10) != param_2) {
        lVar4 = lVar3;
        bVar1 = bVar2;
      }
      if (bVar1) break;
      lVar3 = lVar4;
      plVar6 = plVar5;
      bVar2 = bVar1;
    } while (plVar5 < *(long **)(param_1 + 0xe8));
    if (bVar1) {
      return lVar4;
    }
  }
  else {
    lVar4 = 0;
  }
  for (plVar6 = *(long **)(param_1 + 0xf8); plVar6 < *(long **)(param_1 + 0x100);
      plVar6 = plVar6 + 1) {
    if (*(int *)(*plVar6 + 0x10) == param_2) {
      lVar4 = *plVar6;
    }
  }
  return lVar4;
}

