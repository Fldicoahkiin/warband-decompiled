// rglResource_manager::update_material_shaders()  Linux 0xe38150

/* rglResource_manager::update_material_shaders() */

void __thiscall rglResource_manager::update_material_shaders(rglResource_manager *this)

{
  long lVar1;
  undefined8 uVar2;
  long *plVar3;
  
  plVar3 = *(long **)(this + 0x4d8);
  if (plVar3 != *(long **)(this + 0x4e0)) {
    do {
      lVar1 = *plVar3;
      plVar3 = plVar3 + 1;
      uVar2 = get_working_shader((rglResource_manager *)rgl_rm,(rglString *)(lVar1 + 0xb8));
      *(undefined8 *)(lVar1 + 0x168) = uVar2;
    } while (*(long **)(this + 0x4e0) != plVar3);
  }
  plVar3 = *(long **)(this + 0x4c0);
  if (plVar3 != *(long **)(this + 0x4c8)) {
    do {
      lVar1 = *plVar3;
      plVar3 = plVar3 + 1;
      uVar2 = get_working_shader((rglResource_manager *)rgl_rm,(rglString *)(lVar1 + 0xb8));
      *(undefined8 *)(lVar1 + 0x168) = uVar2;
    } while (*(long **)(this + 0x4c8) != plVar3);
  }
  return;
}

