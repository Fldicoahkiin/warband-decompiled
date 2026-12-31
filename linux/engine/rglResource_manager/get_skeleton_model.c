// rglResource_manager::get_skeleton_model(rglString const&)  Linux 0xe36570

/* rglResource_manager::get_skeleton_model(rglString const&) */

long __thiscall
rglResource_manager::get_skeleton_model(rglResource_manager *this,rglString *param_1)

{
  long *plVar1;
  char cVar2;
  undefined8 uVar3;
  long *plVar4;
  
  plVar1 = *(long **)(this + 0x508);
  do {
    plVar4 = plVar1;
    if (*(long **)(this + 0x510) == plVar4) {
      uVar3 = rglString::char_p(param_1);
      rgl_warning("get_object failed for skeleton model: %s",uVar3);
      return **(long **)(this + 0x508);
    }
    cVar2 = rglString::same_as((rglString *)(*plVar4 + 8),param_1);
    plVar1 = plVar4 + 1;
  } while (cVar2 == '\0');
  return *plVar4;
}

