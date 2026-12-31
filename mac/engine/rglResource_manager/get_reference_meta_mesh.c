// rglResource_manager::get_reference_meta_mesh(rglString const&)  macOS 0x100a5da48

long FUN_100a5da48(undefined8 param_1)

{
  long *plVar1;
  char cVar2;
  long lVar3;
  long *plVar4;
  long local_30;
  
  plVar1 = DAT_10384ba50;
  local_30 = 0;
  plVar4 = DAT_10384ba48;
  while( true ) {
    if (plVar4 == plVar1) {
      lVar3 = FUN_100a5dafc(param_1,1);
      local_30 = lVar3;
      FUN_100ab1816(lVar3 + 0x110,param_1);
      if (DAT_10384ba50 == DAT_10384ba58) {
        FUN_10093247a(&DAT_10384ba48,&local_30);
      }
      else {
        *DAT_10384ba50 = lVar3;
        DAT_10384ba50 = DAT_10384ba50 + 1;
      }
      return local_30;
    }
    lVar3 = *plVar4;
    cVar2 = FUN_100ab18fe(lVar3 + 0x110,param_1);
    if (cVar2 != '\0') break;
    plVar4 = plVar4 + 1;
  }
  return lVar3;
}

