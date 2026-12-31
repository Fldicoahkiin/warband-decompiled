// rglResource_manager::get_skeleton_model(rglString const&)  macOS 0x100a5e672

long FUN_100a5e672(long param_1)

{
  long *plVar1;
  char cVar2;
  long *plVar3;
  long lVar4;
  
  plVar1 = DAT_10384bf30;
  plVar3 = DAT_10384bf28;
  while( true ) {
    if (plVar3 == plVar1) {
      lVar4 = param_1 + 8;
      if (*(long *)(param_1 + 8) != 0) {
        lVar4 = *(long *)(param_1 + 8);
      }
      FUN_100a66fbe("get_object failed for skeleton model: %s",lVar4);
      return *DAT_10384bf28;
    }
    lVar4 = *plVar3;
    cVar2 = FUN_100ab18fe(lVar4 + 8,param_1);
    if (cVar2 != '\0') break;
    plVar3 = plVar3 + 1;
  }
  return lVar4;
}

