// rglResource_manager::get_material(rglString const&)  macOS 0x100a5d506

long FUN_100a5d506(long param_1,long param_2)

{
  long *plVar1;
  char cVar2;
  long lVar3;
  long *plVar4;
  
  plVar1 = *(long **)(param_1 + 0x4e0);
  for (plVar4 = *(long **)(param_1 + 0x4d8); plVar4 != plVar1; plVar4 = plVar4 + 1) {
    lVar3 = *plVar4;
    cVar2 = FUN_100ab18fe(lVar3 + 8,param_2);
    if ((lVar3 != 0) && (cVar2 != '\0')) {
      return lVar3;
    }
  }
  lVar3 = param_2 + 8;
  if (*(long *)(param_2 + 8) != 0) {
    lVar3 = *(long *)(param_2 + 8);
  }
  FUN_100a670f3("WARNING: Unable to find material %s",lVar3);
  cVar2 = FUN_100ab18ca(param_2,"default");
  if (cVar2 == '\0') {
    FUN_100a66fbe("default material could not be found!");
    return **(long **)(param_1 + 0x4d8);
  }
  lVar3 = FUN_1009d22ba(param_1);
  return lVar3;
}

