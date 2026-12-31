// rglManifold_body::clear_flags(int const&, bool const&)  Linux 0xe45200

/* rglManifold_body::clear_flags(int const&, bool const&) */

void __thiscall rglManifold_body::clear_flags(rglManifold_body *this,int *param_1,bool *param_2)

{
  long lVar1;
  uint *puVar2;
  hkpEntity *phVar3;
  int iVar4;
  
  lVar1 = *(long *)(this + 0x80);
  *(uint *)(this + 0xc) = *(uint *)(this + 0xc) & ~*param_1;
  iVar4 = (int)(*(long *)(this + 0x88) - lVar1 >> 5);
  if (0 < iVar4) {
    puVar2 = (uint *)(lVar1 + 4);
    do {
      *puVar2 = *puVar2 & ~*param_1;
      puVar2 = puVar2 + 8;
    } while (puVar2 != (uint *)(lVar1 + 0x24 + (ulong)(iVar4 - 1) * 0x20));
  }
  if (*param_2 == false) {
    return;
  }
  if ((rgl_physics_manager._48_8_ == 0) || ((*param_1 & 0x1b78112U) == 0)) {
    return;
  }
  phVar3 = (hkpEntity *)
           rglPhysicsManager::find_entity_with_data
                     ((rglPhysicsManager *)rgl_physics_manager,(rglBody_part *)this);
  if (phVar3 == (hkpEntity *)0x0) {
    return;
  }
  rglPhysicsManager::set_entity_filter_with_body_flags
            ((rglPhysicsManager *)rgl_physics_manager,phVar3,*(int *)(this + 0xc));
  return;
}

