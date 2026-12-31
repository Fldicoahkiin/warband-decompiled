// Terrain_generator::add_flora_bodies(Placed_flora_set&, bool const&)  Linux 0xef2560

/* Terrain_generator::add_flora_bodies(Placed_flora_set&, bool const&) */

void __thiscall
Terrain_generator::add_flora_bodies(Terrain_generator *this,Placed_flora_set *param_1,bool *param_2)

{
  rglBody *this_00;
  rglBody_part *prVar1;
  void *pvVar2;
  int iVar3;
  int *piVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  long in_FS_OFFSET;
  bool bVar8;
  undefined1 local_45;
  undefined4 local_44;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (0 < *(int *)param_1) {
    lVar6 = 0;
    iVar7 = 0;
    do {
      pvVar2 = *(void **)(param_1 + 8);
      if (pvVar2 == (void *)0x0) {
        if (0xb2000000000000 < (ulong)(long)*(int *)(param_1 + 0x10)) {
                    /* WARNING: Subroutine does not return */
          __cxa_throw_bad_array_new_length();
        }
        pvVar2 = operator_new__((long)*(int *)(param_1 + 0x10) * 0xb8);
        *(void **)(param_1 + 8) = pvVar2;
      }
      piVar4 = (int *)((long)pvVar2 + lVar6);
      lVar5 = (long)*piVar4 * 0xb8 + flora_kinds;
      iVar3 = piVar4[0x19] % *(int *)(lVar5 + 0xa0);
      piVar4[0x19] = iVar3;
      this_00 = *(rglBody **)((long)iVar3 * 0xd0 + *(long *)(lVar5 + 0xb0) + 0xa0);
      if ((*param_2 != false) && (this_00 != (rglBody *)0x0)) {
        prVar1 = (rglBody_part *)rglBody::create_entity_body_instance(this_00);
        (**(code **)(*(long *)prVar1 + 0x40))(prVar1,piVar4 + 0x15);
        (**(code **)(*(long *)prVar1 + 0x48))(prVar1,(rglMatrix_frame *)(piVar4 + 5));
        if ((*(byte *)(lVar5 + 0x9a) & 0x20) == 0) {
          local_45 = 0;
          local_44 = 0x200;
          (**(code **)(*(long *)prVar1 + 0x88))(prVar1,&local_44,&local_45);
        }
        bVar8 = true;
        if ((rgl_config._196_4_ == 0) && (rgl_disable_moveable_flag_optimization == 0)) {
          bVar8 = (*(uint *)(prVar1 + 0xc) & 0x840000) != 0;
        }
        rglScene::add_body(*(rglScene **)(this + 0xf921a8),prVar1,(rglMatrix_frame *)(piVar4 + 5),
                           bVar8);
      }
      iVar7 = iVar7 + 1;
      lVar6 = lVar6 + 0xb8;
    } while (iVar7 < *(int *)param_1);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

