// Mission::agent_update_weapon_meshes(rglStrategic_entity*, Item const*, rglMeta_mesh**)  Linux 0xfea580

/* Mission::agent_update_weapon_meshes(rglStrategic_entity*, Item const*, rglMeta_mesh**) */

void Mission::agent_update_weapon_meshes
               (rglStrategic_entity *param_1,Item *param_2,rglMeta_mesh **param_3)

{
  rglMeta_mesh *prVar1;
  rglSkeleton *prVar2;
  long lVar3;
  char *pcVar4;
  Item_kind *this;
  Item *pIVar5;
  rglMeta_mesh **pprVar6;
  long in_FS_OFFSET;
  int local_b0;
  int local_ac;
  rglMeta_mesh *local_a8;
  rglMeta_mesh *local_a0;
  char local_98 [11];
  char local_8d [5];
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  pcVar4 = local_98;
  do {
    *pcVar4 = '\0';
    pcVar4 = pcVar4 + 1;
  } while (pcVar4 != local_8d);
  pprVar6 = param_3 + 0x14;
  pIVar5 = param_2 + 0x1c;
  do {
    if ((-1 < *(int *)(pIVar5 + -4)) &&
       (this = (Item_kind *)((long)*(int *)(pIVar5 + -4) * 0xd28 + item_kinds),
       (*(ulong *)(this + 0xcb8) & 0x7f0000000) != 0)) {
      Item_kind::get_holster_frame(this,(rglMatrix_frame *)&local_88,&local_b0,&local_ac);
      if ((local_98[local_ac] == '\0') &&
         ((this[0xcb0] != (Item_kind)0x7 || (*(short *)pIVar5 != 0)))) {
        local_98[local_ac] = '\x01';
        if (*pprVar6 == (rglMeta_mesh *)0x0) {
          prVar1 = pprVar6[-8];
          if (prVar1 != (rglMeta_mesh *)0x0) {
            prVar2 = *(rglSkeleton **)(param_1 + 0x338);
            *(undefined4 *)(prVar1 + 0x108) = 0xffff;
            rglSkeleton::remove_meta_mesh_without_delete(prVar2,prVar1);
            lVar3 = *(long *)(prVar2 + 8);
            *(undefined8 *)(prVar1 + 200) = local_88;
            *(undefined8 *)(prVar1 + 0xd0) = local_80;
            *(undefined8 *)(prVar1 + 0xd8) = local_78;
            *(undefined8 *)(prVar1 + 0xe0) = local_70;
            *(undefined8 *)(prVar1 + 0xe8) = local_68;
            *(undefined8 *)(prVar1 + 0xf0) = local_60;
            *(undefined8 *)(prVar1 + 0xf8) = local_58;
            *(undefined8 *)(prVar1 + 0x100) = local_50;
            local_a8 = prVar1;
            std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::push_back
                      ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)
                       (lVar3 + 0x208 + (long)local_b0 * 0x248),&local_a8);
          }
          prVar1 = pprVar6[-4];
          if (prVar1 != (rglMeta_mesh *)0x0) {
            prVar2 = *(rglSkeleton **)(param_1 + 0x338);
            *(undefined4 *)(prVar1 + 0x108) = 0xffff;
            rglSkeleton::remove_meta_mesh_without_delete(prVar2,prVar1);
            lVar3 = *(long *)(prVar2 + 8);
            *(undefined8 *)(prVar1 + 200) = local_88;
            *(undefined8 *)(prVar1 + 0xd0) = local_80;
            *(undefined8 *)(prVar1 + 0xd8) = local_78;
            *(undefined8 *)(prVar1 + 0xe0) = local_70;
            *(undefined8 *)(prVar1 + 0xe8) = local_68;
            *(undefined8 *)(prVar1 + 0xf0) = local_60;
            *(undefined8 *)(prVar1 + 0xf8) = local_58;
            *(undefined8 *)(prVar1 + 0x100) = local_50;
            local_a0 = prVar1;
            std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::push_back
                      ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)
                       (lVar3 + 0x208 + (long)local_b0 * 0x248),&local_a0);
          }
        }
        else {
          *(undefined4 *)(*pprVar6 + 0x108) = 0xffff;
        }
      }
      else if (*pprVar6 != (rglMeta_mesh *)0x0) {
        *(undefined4 *)(*pprVar6 + 0x108) = 0;
      }
    }
    pprVar6 = pprVar6 + -1;
    pIVar5 = pIVar5 + -8;
  } while (pprVar6 != param_3 + 0x10);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

