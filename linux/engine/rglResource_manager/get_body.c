// rglResource_manager::get_body(rglString const&)  Linux 0xe36450

/* rglResource_manager::get_body(rglString const&) */

long __thiscall rglResource_manager::get_body(rglResource_manager *this,rglString *param_1)

{
  long *plVar1;
  char cVar2;
  undefined8 uVar3;
  long *plVar4;
  
  plVar1 = *(long **)(this + 0x4f0);
  do {
    plVar4 = plVar1;
    if (*(long **)(this + 0x4f8) == plVar4) {
      uVar3 = rglString::char_p(param_1);
      rgl_post_warning_line("get_object failed for body: %s",uVar3);
      return **(long **)(this + 0x4f0);
    }
    cVar2 = rglString::same_as((rglString *)(*plVar4 + 8),param_1);
    plVar1 = plVar4 + 1;
  } while (cVar2 == '\0');
  return *plVar4;
}

