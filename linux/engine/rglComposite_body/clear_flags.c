// rglComposite_body::clear_flags(int const&, bool const&)  Linux 0xe59d30

/* rglComposite_body::clear_flags(int const&, bool const&) */

void __thiscall rglComposite_body::clear_flags(rglComposite_body *this,int *param_1,bool *param_2)

{
  undefined8 *puVar1;
  hkpEntity *phVar2;
  int iVar3;
  long lVar4;
  long in_FS_OFFSET;
  undefined1 local_31;
  long local_30;
  
  lVar4 = 0;
  iVar3 = 0;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  *(uint *)(this + 0xc) = *(uint *)(this + 0xc) & ~*param_1;
  if (0 < *(int *)(this + 0x58)) {
    do {
      iVar3 = iVar3 + 1;
      puVar1 = (undefined8 *)(*(long *)(this + 0x50) + lVar4);
      lVar4 = lVar4 + 8;
      local_31 = 0;
      (**(code **)(*(long *)*puVar1 + 0x90))((long *)*puVar1,param_1,&local_31);
    } while (iVar3 < *(int *)(this + 0x58));
  }
  if ((((*param_2 != false) && (rgl_physics_manager._48_8_ != 0)) && ((*param_1 & 0x1b78112U) != 0))
     && (phVar2 = (hkpEntity *)
                  rglPhysicsManager::find_entity_with_data
                            ((rglPhysicsManager *)rgl_physics_manager,(rglBody_part *)this),
        phVar2 != (hkpEntity *)0x0)) {
    rglPhysicsManager::set_entity_filter_with_body_flags
              ((rglPhysicsManager *)rgl_physics_manager,phVar2,*(int *)(this + 0xc));
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

