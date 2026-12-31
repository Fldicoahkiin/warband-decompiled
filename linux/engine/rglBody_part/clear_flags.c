// rglBody_part::clear_flags(int const&, bool const&)  Linux 0xdf1f70

/* rglBody_part::clear_flags(int const&, bool const&) */

void __thiscall rglBody_part::clear_flags(rglBody_part *this,int *param_1,bool *param_2)

{
  hkpEntity *phVar1;
  
  *(uint *)(this + 0xc) = *(uint *)(this + 0xc) & ~*param_1;
  if (((*param_2 == false) || (rgl_physics_manager._48_8_ == 0)) || ((*param_1 & 0x1b78112U) == 0))
  {
    return;
  }
  phVar1 = (hkpEntity *)
           rglPhysicsManager::find_entity_with_data((rglPhysicsManager *)rgl_physics_manager,this);
  if (phVar1 == (hkpEntity *)0x0) {
    return;
  }
  rglPhysicsManager::set_entity_filter_with_body_flags
            ((rglPhysicsManager *)rgl_physics_manager,phVar1,*(int *)(this + 0xc));
  return;
}

