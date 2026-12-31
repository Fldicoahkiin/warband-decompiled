// rglBody_part::set_flags(int const&, bool const&)  Linux 0xdf2260

/* rglBody_part::set_flags(int const&, bool const&) */

void __thiscall rglBody_part::set_flags(rglBody_part *this,int *param_1,bool *param_2)

{
  bool bVar1;
  hkpEntity *phVar2;
  
  bVar1 = *param_2;
  *(int *)(this + 0xc) = *param_1;
  if (((bVar1 == false) || (rgl_physics_manager._48_8_ == 0)) || ((*param_1 & 0x1b78112U) == 0)) {
    return;
  }
  phVar2 = (hkpEntity *)
           rglPhysicsManager::find_entity_with_data((rglPhysicsManager *)rgl_physics_manager,this);
  if (phVar2 == (hkpEntity *)0x0) {
    return;
  }
  rglPhysicsManager::set_entity_filter_with_body_flags
            ((rglPhysicsManager *)rgl_physics_manager,phVar2,*(int *)(this + 0xc));
  return;
}

