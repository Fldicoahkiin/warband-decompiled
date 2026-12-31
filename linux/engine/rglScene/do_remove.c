// rglScene::do_remove(unsigned int)  Linux 0xe03d60

/* rglScene::do_remove(unsigned int) */

void __thiscall rglScene::do_remove(rglScene *this,uint param_1)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  rglEntity *prVar7;
  long lVar8;
  
LAB_00e03d90:
  plVar5 = *(long **)(this + 0xe0);
LAB_00e03da0:
  plVar4 = plVar5;
  if (plVar4 < *(long **)(this + 0xe8)) goto LAB_00e03de0;
  plVar5 = *(long **)(this + 0xf8);
  do {
    plVar4 = plVar5;
    if (*(long **)(this + 0x100) <= plVar4) {
      rgl_error("unable to remove entity %d \n",(ulong)param_1);
      return;
    }
    prVar7 = (rglEntity *)*plVar4;
    plVar5 = plVar4 + 1;
  } while (param_1 != *(uint *)(prVar7 + 0x10));
  if ((*(long *)(prVar7 + 0x140) - (long)*(long **)(prVar7 + 0x138) >> 3 != 0) &&
     ((*(byte *)(**(long **)(prVar7 + 0x138) + 0xe) & 4) != 0)) {
    reset_move_on_entity_pointer(this,prVar7);
    prVar7 = (rglEntity *)*plVar4;
  }
  lVar3 = *(long *)(prVar7 + 400);
  if (lVar3 != 0) {
    *(undefined8 *)(prVar7 + 400) = 0;
    prVar7 = (rglEntity *)*plVar4;
  }
  if ((*(hkpEntity **)(prVar7 + 0x150) == (hkpEntity *)0x0) || (rgl_physics_manager._48_8_ == 0)) {
LAB_00e03fb9:
    (**(code **)(*(long *)prVar7 + 8))();
  }
  else {
    rglPhysicsManager::remove_entity
              ((rglPhysicsManager *)rgl_physics_manager,*(hkpEntity **)(prVar7 + 0x150));
    *(undefined8 *)(*plVar4 + 0x150) = 0;
    prVar7 = (rglEntity *)*plVar4;
    if (prVar7 != (rglEntity *)0x0) goto LAB_00e03fb9;
  }
  std::vector<rglEntity*,std::allocator<rglEntity*>>::_M_erase
            ((vector<rglEntity*,std::allocator<rglEntity*>> *)(this + 0xf8),plVar4);
  goto joined_r0x00e04022;
LAB_00e03de0:
  plVar5 = plVar4 + 1;
  if (*(uint *)(*plVar4 + 0x10) == param_1) goto code_r0x00e03dec;
  goto LAB_00e03da0;
code_r0x00e03dec:
  if (*plVar4 == *(long *)(this + 0xc0)) {
    *(undefined8 *)(this + 0xc0) = 0;
  }
  plVar5 = *(long **)(this + 0x110);
  if ((long)*(long **)(this + 0x118) - (long)plVar5 >> 3 == 0) {
LAB_00e03e38:
    prVar7 = (rglEntity *)*plVar4;
    if (*(rglEntity **)(this + 0xd0) != prVar7) goto LAB_00e03e48;
  }
  else {
    do {
      if (*(long **)(this + 0x118) <= plVar5) goto LAB_00e03e38;
      lVar3 = *plVar5;
      plVar5 = plVar5 + 1;
    } while (param_1 != *(uint *)(lVar3 + 0x10));
    std::vector<rglEntity*,std::allocator<rglEntity*>>::_M_erase
              ((vector<rglEntity*,std::allocator<rglEntity*>> *)(this + 0x110));
    prVar7 = (rglEntity *)*plVar4;
    if (*(rglEntity **)(this + 0xd0) != prVar7) goto LAB_00e03e48;
  }
  *(undefined8 *)(this + 0xd0) = 0;
  prVar7 = (rglEntity *)*plVar4;
LAB_00e03e48:
  if ((*(long *)(prVar7 + 0x140) - (long)*(long **)(prVar7 + 0x138) >> 3 != 0) &&
     ((*(byte *)(**(long **)(prVar7 + 0x138) + 0xe) & 4) != 0)) {
    reset_move_on_entity_pointer(this,prVar7);
    prVar7 = (rglEntity *)*plVar4;
  }
  lVar3 = *(long *)(prVar7 + 400);
  if (lVar3 != 0) {
    *(long *)(prVar7 + 400) = 0;
    prVar7 = (rglEntity *)*plVar4;
  }
  if (*(hkpEntity **)(prVar7 + 0x150) != (hkpEntity *)0x0) {
    rglPhysicsManager::remove_entity
              ((rglPhysicsManager *)rgl_physics_manager,*(hkpEntity **)(prVar7 + 0x150));
    *(undefined8 *)(*plVar4 + 0x150) = 0;
    prVar7 = (rglEntity *)*plVar4;
  }
  plVar5 = *(long **)(prVar7 + 0x20);
  if (plVar5 != (long *)0x0) {
    plVar6 = plVar5;
    do {
      plVar1 = (long *)plVar6[1];
      plVar2 = (long *)plVar1[1];
      lVar8 = *plVar1;
      if (plVar2 == (long *)0x0) {
        *(long *)((long)*(int *)((long)plVar6 + 0x14) * 0x50 +
                  *(long *)(*(long *)(this + 0x28) + (long)(int)plVar6[2] * 8) + 0x48) = lVar8;
      }
      else {
        *plVar2 = lVar8;
        lVar8 = *plVar1;
      }
      if (lVar8 != 0) {
        *(long **)(lVar8 + 8) = plVar2;
      }
      *plVar1 = *(long *)(this + 0x50);
      *(long **)(this + 0x50) = plVar1;
      plVar6 = (long *)*plVar6;
    } while (plVar6 != (long *)0x0);
    *(long *)(prVar7 + 0x20) = 0;
    plVar6 = plVar5;
    while ((long *)*plVar6 != (long *)0x0) {
      plVar6 = (long *)*plVar6;
    }
    *plVar6 = *(long *)(this + 0x78);
    *(long **)(this + 0x78) = plVar5;
    prVar7 = (rglEntity *)*plVar4;
  }
  if (prVar7 != (rglEntity *)0x0) {
    (**(code **)(*(long *)prVar7 + 8))();
  }
  std::vector<rglEntity*,std::allocator<rglEntity*>>::_M_erase
            ((vector<rglEntity*,std::allocator<rglEntity*>> *)(this + 0xe0),plVar4);
joined_r0x00e04022:
  if (lVar3 == 0) {
    return;
  }
  param_1 = *(uint *)(lVar3 + 0x10);
  goto LAB_00e03d90;
}

