// rglManifold_body::set_flags(int const&, bool const&)  Linux 0xe450c0

/* rglManifold_body::set_flags(int const&, bool const&) */

void __thiscall rglManifold_body::set_flags(rglManifold_body *this,int *param_1,bool *param_2)

{
  long lVar1;
  int *piVar2;
  int *piVar3;
  hkpEntity *phVar4;
  int iVar5;
  
  lVar1 = *(long *)(this + 0x80);
  *(int *)(this + 0xc) = *param_1;
  iVar5 = (int)(*(long *)(this + 0x88) - lVar1 >> 5);
  if (0 < iVar5) {
    piVar2 = (int *)(lVar1 + 4);
    do {
      piVar3 = piVar2 + 8;
      *piVar2 = *param_1;
      piVar2 = piVar3;
    } while (piVar3 != (int *)(lVar1 + 0x24 + (ulong)(iVar5 - 1) * 0x20));
  }
  if (*param_2 == false) {
    return;
  }
  if ((rgl_physics_manager._48_8_ == 0) || ((*param_1 & 0x1b78112U) == 0)) {
    return;
  }
  phVar4 = (hkpEntity *)
           rglPhysicsManager::find_entity_with_data
                     ((rglPhysicsManager *)rgl_physics_manager,(rglBody_part *)this);
  if (phVar4 == (hkpEntity *)0x0) {
    return;
  }
  rglPhysicsManager::set_entity_filter_with_body_flags
            ((rglPhysicsManager *)rgl_physics_manager,phVar4,*(int *)(this + 0xc));
  return;
}

