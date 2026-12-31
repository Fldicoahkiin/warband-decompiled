// rglResource_manager::get_body(rglString const&)  macOS 0x100a5e5fe

long FUN_100a5e5fe(long param_1)

{
  long *plVar1;
  char cVar2;
  long *plVar3;
  long lVar4;
  
  plVar1 = DAT_10384bf18;
  plVar3 = DAT_10384bf10;
  while( true ) {
    if (plVar3 == plVar1) {
      lVar4 = param_1 + 8;
      if (*(long *)(param_1 + 8) != 0) {
        lVar4 = *(long *)(param_1 + 8);
      }
      FUN_100a670f3("get_object failed for body: %s",lVar4);
      return *DAT_10384bf10;
    }
    lVar4 = *plVar3;
    cVar2 = FUN_100ab18fe(lVar4 + 8,param_1);
    if (cVar2 != '\0') break;
    plVar3 = plVar3 + 1;
  }
  return lVar4;
}

