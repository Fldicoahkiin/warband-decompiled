// rglResource_manager::get_technique(rglString const&)  Linux 0xe36100

/* rglResource_manager::get_technique(rglString const&) */

long __thiscall rglResource_manager::get_technique(rglResource_manager *this,rglString *param_1)

{
  long lVar1;
  char cVar2;
  long *plVar3;
  
  plVar3 = *(long **)(this + 0x538);
  do {
    while( true ) {
      if (*(long **)(this + 0x540) == plVar3) {
        return 0;
      }
      cVar2 = rglString::same_as((rglString *)(*plVar3 + 8),param_1);
      if (cVar2 != '\0') break;
      plVar3 = plVar3 + 1;
    }
    lVar1 = *plVar3;
    plVar3 = plVar3 + 1;
  } while (lVar1 == 0);
  return lVar1;
}

