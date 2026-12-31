// Mission::add_corpse_to_fade(Agent*, bool, bool)  Linux 0xfef880

/* Mission::add_corpse_to_fade(Agent*, bool, bool) */

void __thiscall Mission::add_corpse_to_fade(Mission *this,Agent *param_1,bool param_2,bool param_3)

{
  int iVar1;
  undefined8 uVar2;
  uint uVar3;
  Agent *pAVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long *plVar10;
  rglVec3 *prVar11;
  void *__dest;
  size_t __n;
  ulong uVar12;
  long lVar13;
  void *__src;
  Fading_out_entity *this_00;
  undefined8 *puVar14;
  int iVar15;
  long in_FS_OFFSET;
  float local_50;
  int local_4c;
  rglQuad *local_48;
  long local_40;
  
  plVar10 = *(long **)(param_1 + 0xa38);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_48 = (rglQuad *)0x0;
  *(undefined4 *)(plVar10 + 3) = 0;
  if (*(code **)(*plVar10 + 0x78) == rglEntity::position) {
    prVar11 = (rglVec3 *)(plVar10 + 0x13);
  }
  else {
    prVar11 = (rglVec3 *)(**(code **)(*plVar10 + 0x78))();
  }
  Agent::get_ground_height_at(param_1,prVar11,&local_50,&local_48);
  plVar10 = *(long **)(param_1 + 0xa38);
  if ((long *)plVar10[0x15] != (long *)0x0) {
    (**(code **)(*(long *)plVar10[0x15] + 8))();
    plVar10 = *(long **)(param_1 + 0xa38);
    plVar10[0x15] = 0;
  }
  if (*(code **)(*plVar10 + 0x78) == rglEntity::position) {
    plVar10 = plVar10 + 0x13;
  }
  else {
    plVar10 = (long *)(**(code **)(*plVar10 + 0x78))(plVar10);
  }
  if ((1.5 < ABS(*(float *)(plVar10 + 1) - local_50)) || (param_3)) {
    uVar3 = rglStable_vector<Fading_out_entity>::add_new
                      ((rglStable_vector<Fading_out_entity> *)(this + 0xd950));
    Fading_out_entity::set_entity
              ((Fading_out_entity *)
               ((ulong)(uVar3 & 0xf) * 0x38 +
               *(long *)(*(long *)(this + 0xd970) + (ulong)(uVar3 >> 4) * 8)),
               *(rglStrategic_entity **)(param_1 + 0xa38),true);
    *(undefined8 *)(*(long *)(param_1 + 0xa38) + 0x1a8) = 0;
    goto LAB_00fef9b3;
  }
  if ((local_48 != (rglQuad *)0x0) && (iVar15 = *(int *)(local_48 + 0x10), -1 < iVar15)) {
    lVar6 = *(long *)this;
    for (plVar10 = *(long **)(lVar6 + 0xe0); plVar10 < *(long **)(lVar6 + 0xe8);
        plVar10 = plVar10 + 1) {
      lVar5 = *plVar10;
      if (iVar15 == *(int *)(lVar5 + 0x10)) goto LAB_00fefd50;
    }
    plVar10 = *(long **)(lVar6 + 0xf8);
    lVar5 = 0;
    if (plVar10 < *(long **)(lVar6 + 0x100)) {
      do {
        if (iVar15 == *(int *)(*plVar10 + 0x10)) {
          lVar5 = *plVar10;
        }
        plVar10 = plVar10 + 1;
      } while (plVar10 < *(long **)(lVar6 + 0x100));
      if (lVar5 != 0) {
LAB_00fefd50:
        if ((*(long *)(lVar5 + 0x140) - (long)*(long **)(lVar5 + 0x138) >> 3 != 0) &&
           (uVar3 = *(uint *)(**(long **)(lVar5 + 0x138) + 0xc), (uVar3 & 0x60000) != 0)) {
          if (param_2) {
            *(float *)(*(long *)(param_1 + 0xa38) + 0xa0) = local_50 + 0.2;
            if (*(long *)(lVar5 + 0x140) - (long)*(long **)(lVar5 + 0x138) >> 3 == 0)
            goto LAB_00fefaa0;
            uVar3 = *(uint *)(**(long **)(lVar5 + 0x138) + 0xc);
          }
          if ((uVar3 & 0x40000) != 0) {
            *(long *)(*(long *)(param_1 + 0xa38) + 0x1a8) = lVar5;
          }
        }
      }
    }
  }
LAB_00fefaa0:
  puVar14 = *(undefined8 **)(this + 0xd940);
  if (puVar14 == *(undefined8 **)(this + 0xd948)) {
    std::vector<rglStrategic_entity*,std::allocator<rglStrategic_entity*>>::
    _M_emplace_back_aux<rglStrategic_entity*const&>
              ((vector<rglStrategic_entity*,std::allocator<rglStrategic_entity*>> *)(this + 0xd938),
               (rglStrategic_entity **)(param_1 + 0xa38));
    lVar6 = *(long *)(this + 0xd940);
  }
  else {
    lVar6 = 0;
    if (puVar14 != (undefined8 *)0x0) {
      *puVar14 = *(undefined8 *)(param_1 + 0xa38);
      lVar6 = *(long *)(this + 0xd940);
    }
    lVar6 = lVar6 + 8;
    *(long *)(this + 0xd940) = lVar6;
  }
  if ((ulong)(long)(int)rgl_config._64_4_ < (ulong)(lVar6 - *(long *)(this + 0xd938) >> 3)) {
    do {
      lVar6 = *(long *)(this + 0xd960);
      if (lVar6 - *(long *)(this + 0xd958) >> 2 == 0) {
        puVar7 = operator_new__(0x388);
        uVar2 = DAT_040ff1b0;
        puVar14 = puVar7 + 1;
        *puVar7 = 0x10;
        puVar8 = puVar14;
        do {
          *puVar8 = &PTR__Fading_out_entity_014346e0;
          *(undefined4 *)(puVar8 + 4) = 2;
          puVar9 = puVar8 + 7;
          puVar8[5] = uVar2;
          *(undefined1 *)((long)puVar8 + 0x34) = 1;
          *(undefined1 *)((long)puVar8 + 0x35) = 1;
          *(undefined4 *)(puVar8 + 6) = 0x40400000;
          puVar8 = puVar9;
        } while (puVar9 != puVar7 + 0x71);
        puVar8 = *(undefined8 **)(this + 0xd978);
        if (puVar8 == *(undefined8 **)(this + 0xd980)) {
          lVar6 = FUN_00fdd560(*(undefined8 *)(this + 0xd970),puVar8,1,"vector::_M_emplace_back_aux"
                              );
          __dest = (void *)FUN_00fdd5b0(lVar6);
          __src = *(void **)(this + 0xd970);
          __n = *(long *)(this + 0xd978) - (long)__src;
          if ((undefined8 *)((long)__dest + __n) != (undefined8 *)0x0) {
            *(undefined8 *)((long)__dest + __n) = puVar14;
            __src = *(void **)(this + 0xd970);
            __n = *(long *)(this + 0xd978) - (long)__src;
          }
          if ((long)__n >> 3 != 0) {
            memmove(__dest,__src,__n);
            __src = *(void **)(this + 0xd970);
          }
          if (__src != (void *)0x0) {
            ::operator_delete(__src);
          }
          *(void **)(this + 0xd970) = __dest;
          *(size_t *)(this + 0xd978) = (long)__dest + __n + 8;
          *(void **)(this + 0xd980) = (void *)((long)__dest + lVar6 * 8);
        }
        else {
          lVar6 = 0;
          if (puVar8 != (undefined8 *)0x0) {
            *puVar8 = puVar14;
            lVar6 = *(long *)(this + 0xd978);
          }
          *(long *)(this + 0xd978) = lVar6 + 8;
        }
        iVar15 = 0;
        puVar14 = puVar7 + 2;
        do {
          local_4c = *(int *)(this + 0xd954);
          *(undefined4 *)puVar14 = 0;
          local_4c = local_4c + iVar15;
          iVar15 = iVar15 + 1;
          *(int *)((long)puVar14 + 4) = local_4c;
          std::vector<int,std::allocator<int>>::emplace_back<int>
                    ((vector<int,std::allocator<int>> *)(this + 0xd958),&local_4c);
          puVar14 = puVar14 + 7;
        } while (iVar15 != 0x10);
        *(int *)(this + 0xd954) = *(int *)(this + 0xd954) + 0x10;
        lVar6 = *(long *)(this + 0xd960);
      }
      uVar3 = *(uint *)(lVar6 + -4);
      *(long *)(this + 0xd960) = lVar6 + -4;
      lVar6 = (ulong)(uVar3 & 0xf) * 0x38;
      this_00 = (Fading_out_entity *)
                (lVar6 + *(long *)(*(long *)(this + 0xd970) + (ulong)(uVar3 >> 4) * 8));
      iVar1 = *(int *)(this + 0xd98c);
      *(int *)(this_00 + 0x10) = iVar1;
      iVar15 = *(int *)(this + 0xd950);
      *(undefined4 *)(this_00 + 8) = 1;
      *(int *)(this + 0xd98c) = iVar1 + 1;
      if (iVar15 <= (int)uVar3) {
        *(uint *)(this + 0xd950) = uVar3 + 1;
      }
      if (*(code **)(*(long *)this_00 + 0x10) == Fading_out_entity::_rgl_construct_obj) {
        this_00[0x34] = (Fading_out_entity)0x1;
        this_00[0x35] = (Fading_out_entity)0x1;
        *(undefined8 *)(this_00 + 0x28) = (&rgl_cur_msec)[*(int *)(this_00 + 0x20)];
      }
      else {
        (**(code **)(*(long *)this_00 + 0x10))();
        this_00 = (Fading_out_entity *)
                  (lVar6 + *(long *)(*(long *)(this + 0xd970) + (ulong)(uVar3 >> 4) * 8));
      }
      Fading_out_entity::set_entity
                (this_00,(rglStrategic_entity *)**(undefined8 **)(this + 0xd938),true);
      lVar6 = *(long *)(this + 0xd940);
      lVar5 = *(long *)(this + 0xd938);
      if (0xf < (ulong)(lVar6 - lVar5)) {
        lVar13 = 0;
        uVar12 = 1;
        do {
          lVar6 = uVar12 * 8;
          uVar12 = uVar12 + 1;
          *(undefined8 *)(lVar5 + lVar13) = *(undefined8 *)(lVar5 + lVar6);
          lVar6 = *(long *)(this + 0xd940);
          lVar13 = lVar13 + 8;
          lVar5 = *(long *)(this + 0xd938);
        } while (uVar12 < (ulong)(lVar6 - lVar5 >> 3));
      }
      uVar12 = (ulong)(int)rgl_config._64_4_;
      *(long *)(this + 0xd940) = lVar6 + -8;
    } while (uVar12 < (ulong)((lVar6 + -8) - lVar5 >> 3));
  }
LAB_00fef9b3:
  pAVar4 = param_1 + 0x8b8;
  do {
    if (*(long *)pAVar4 != 0) {
      *(undefined4 *)(*(long *)pAVar4 + 0x108) = 0;
    }
    if (*(long *)(pAVar4 + 0x20) != 0) {
      *(undefined4 *)(*(long *)(pAVar4 + 0x20) + 0x108) = 0;
    }
    if (*(long *)(pAVar4 + 0x40) != 0) {
      *(undefined4 *)(*(long *)(pAVar4 + 0x40) + 0x108) = 0;
    }
    pAVar4 = pAVar4 + 8;
  } while (param_1 + 0x8d8 != pAVar4);
  Agent::clear_entity_and_meta_mesh_refs_after_removal(param_1);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

