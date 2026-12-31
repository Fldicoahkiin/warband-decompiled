// Agent::fade_out_entity()  Linux 0x10b78b0

/* Agent::fade_out_entity() */

void __thiscall Agent::fade_out_entity(Agent *this)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  void *__dest;
  undefined8 *puVar9;
  size_t __n;
  ulong uVar10;
  int iVar11;
  undefined8 *puVar12;
  long *plVar13;
  void *__src;
  ulong uVar14;
  long in_FS_OFFSET;
  int local_44;
  long local_40;
  
  lVar4 = cur_mission;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(long *)(this + 0xa38) == 0) goto LAB_010b79e9;
  lVar6 = *(long *)(cur_mission + 0xd960);
  if (lVar6 - *(long *)(cur_mission + 0xd958) >> 2 == 0) {
    puVar7 = operator_new__(0x388);
    uVar5 = DAT_040ff1b0;
    puVar12 = puVar7 + 1;
    *puVar7 = 0x10;
    puVar9 = puVar12;
    do {
      *puVar9 = &PTR__Fading_out_entity_014346e0;
      *(undefined4 *)(puVar9 + 4) = 2;
      puVar8 = puVar9 + 7;
      puVar9[5] = uVar5;
      *(undefined1 *)((long)puVar9 + 0x34) = 1;
      *(undefined1 *)((long)puVar9 + 0x35) = 1;
      *(undefined4 *)(puVar9 + 6) = 0x40400000;
      puVar9 = puVar8;
    } while (puVar8 != puVar7 + 0x71);
    puVar9 = *(undefined8 **)(lVar4 + 0xd978);
    if (puVar9 == *(undefined8 **)(lVar4 + 0xd980)) {
      uVar10 = (long)puVar9 - *(long *)(lVar4 + 0xd970) >> 3;
      if (uVar10 == 0) {
        uVar14 = 8;
LAB_010b7b43:
        __dest = ::operator_new(uVar14);
        puVar9 = *(undefined8 **)(lVar4 + 0xd978);
      }
      else {
        uVar3 = uVar10 * 2;
        if ((uVar3 < uVar10) || (0x1fffffffffffffff < uVar3)) {
          uVar14 = 0xfffffffffffffff8;
          goto LAB_010b7b43;
        }
        uVar14 = 0;
        __dest = (void *)0x0;
        if (uVar3 != 0) {
          uVar14 = uVar10 << 4;
          goto LAB_010b7b43;
        }
      }
      __src = *(void **)(lVar4 + 0xd970);
      __n = (long)puVar9 - (long)__src;
      if ((undefined8 *)((long)__dest + __n) != (undefined8 *)0x0) {
        *(undefined8 *)((long)__dest + __n) = puVar12;
        __src = *(void **)(lVar4 + 0xd970);
        __n = *(long *)(lVar4 + 0xd978) - (long)__src;
      }
      if ((long)__n >> 3 != 0) {
        __dest = memmove(__dest,__src,__n);
        __src = *(void **)(lVar4 + 0xd970);
      }
      if (__src != (void *)0x0) {
        ::operator_delete(__src);
      }
      *(void **)(lVar4 + 0xd970) = __dest;
      *(size_t *)(lVar4 + 0xd978) = (long)__dest + __n + 8;
      *(ulong *)(lVar4 + 0xd980) = (long)__dest + uVar14;
    }
    else {
      if (puVar9 != (undefined8 *)0x0) {
        *puVar9 = puVar12;
      }
      *(long *)(lVar4 + 0xd978) = *(long *)(lVar4 + 0xd978) + 8;
    }
    iVar11 = 0;
    puVar12 = puVar7 + 2;
    do {
      *(undefined4 *)puVar12 = 0;
      local_44 = *(int *)(lVar4 + 0xd954) + iVar11;
      iVar11 = iVar11 + 1;
      *(int *)((long)puVar12 + 4) = local_44;
      std::vector<int,std::allocator<int>>::emplace_back<int>
                ((vector<int,std::allocator<int>> *)(lVar4 + 0xd958),&local_44);
      puVar12 = puVar12 + 7;
    } while (iVar11 != 0x10);
    *(int *)(lVar4 + 0xd954) = *(int *)(lVar4 + 0xd954) + 0x10;
    lVar6 = *(long *)(lVar4 + 0xd960);
  }
  uVar1 = *(uint *)(lVar6 + -4);
  *(long *)(lVar4 + 0xd960) = lVar6 + -4;
  lVar6 = (ulong)(uVar1 & 0xf) * 0x38;
  plVar13 = (long *)(lVar6 + *(long *)(*(long *)(lVar4 + 0xd970) + (ulong)(uVar1 >> 4) * 8));
  iVar2 = *(int *)(lVar4 + 0xd98c);
  *(int *)(plVar13 + 2) = iVar2;
  iVar11 = *(int *)(lVar4 + 0xd950);
  *(undefined4 *)(plVar13 + 1) = 1;
  *(int *)(lVar4 + 0xd98c) = iVar2 + 1;
  if (iVar11 <= (int)uVar1) {
    *(uint *)(lVar4 + 0xd950) = uVar1 + 1;
  }
  if (*(code **)(*plVar13 + 0x10) == Fading_out_entity::_rgl_construct_obj) {
    *(undefined1 *)((long)plVar13 + 0x34) = 1;
    *(undefined1 *)((long)plVar13 + 0x35) = 1;
    plVar13[5] = (&rgl_cur_msec)[(int)plVar13[4]];
  }
  else {
    (**(code **)(*plVar13 + 0x10))();
  }
  Fading_out_entity::set_entity
            ((Fading_out_entity *)
             (lVar6 + *(long *)(*(long *)(cur_mission + 0xd970) + (ulong)(uVar1 >> 4) * 8)),
             *(rglStrategic_entity **)(this + 0xa38),true);
  clear_entity_and_meta_mesh_refs_after_removal(this);
  *(undefined4 *)(this + 0x9384) = 4;
  *(undefined8 *)(this + 0x92f8) = (&rgl_cur_msec)[*(int *)(this + 0x92f0)];
LAB_010b79e9:
  if (basic_game._32304_4_ - 2 < 2) {
    FUN_0107d580(this);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

