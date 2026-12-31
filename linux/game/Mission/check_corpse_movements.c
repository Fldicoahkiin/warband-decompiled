// Mission::check_corpse_movements()  Linux 0xfefed0

/* Mission::check_corpse_movements() */

void __thiscall Mission::check_corpse_movements(Mission *this)

{
  uint uVar1;
  int iVar2;
  rglStrategic_entity *prVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  void *__dest;
  size_t __n;
  undefined8 *puVar9;
  Fading_out_entity *this_00;
  void *__src;
  int iVar10;
  undefined8 *__dest_00;
  long in_FS_OFFSET;
  int local_44;
  long local_40;
  
  puVar9 = *(undefined8 **)(this + 0xd940);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  for (__dest_00 = *(undefined8 **)(this + 0xd938); __dest_00 < puVar9; __dest_00 = __dest_00 + 1) {
    while( true ) {
      prVar3 = (rglStrategic_entity *)*__dest_00;
      lVar8 = *(long *)(prVar3 + 0x1a8);
      if ((((lVar8 == 0) || (*(char *)(lVar8 + 0x171) == '\0')) ||
          (*(char *)(lVar8 + 0x172) != '\0')) &&
         ((ulong)((long)puVar9 - *(long *)(this + 0xd938) >> 3) <=
          (ulong)(long)(int)rgl_config._64_4_)) break;
      lVar8 = *(long *)(this + 0xd960);
      if (lVar8 - *(long *)(this + 0xd958) >> 2 == 0) {
        puVar6 = operator_new__(0x388);
        uVar4 = DAT_040ff1b0;
        puVar9 = puVar6 + 1;
        *puVar6 = 0x10;
        puVar5 = puVar9;
        do {
          *puVar5 = &PTR__Fading_out_entity_014346e0;
          *(undefined4 *)(puVar5 + 4) = 2;
          puVar7 = puVar5 + 7;
          puVar5[5] = uVar4;
          *(undefined1 *)((long)puVar5 + 0x34) = 1;
          *(undefined1 *)((long)puVar5 + 0x35) = 1;
          *(undefined4 *)(puVar5 + 6) = 0x40400000;
          puVar5 = puVar7;
        } while (puVar6 + 0x71 != puVar7);
        puVar5 = *(undefined8 **)(this + 0xd978);
        if (puVar5 == *(undefined8 **)(this + 0xd980)) {
          lVar8 = FUN_00fdd560(*(undefined8 *)(this + 0xd970),puVar5,1,"vector::_M_emplace_back_aux"
                              );
          __dest = (void *)FUN_00fdd5b0(lVar8);
          __src = *(void **)(this + 0xd970);
          __n = *(long *)(this + 0xd978) - (long)__src;
          if ((undefined8 *)((long)__dest + __n) != (undefined8 *)0x0) {
            *(undefined8 *)((long)__dest + __n) = puVar9;
            __src = *(void **)(this + 0xd970);
            __n = *(long *)(this + 0xd978) - (long)__src;
          }
          if ((long)__n >> 3 != 0) {
            __dest = memmove(__dest,__src,__n);
            __src = *(void **)(this + 0xd970);
          }
          if (__src != (void *)0x0) {
            ::operator_delete(__src);
          }
          *(size_t *)(this + 0xd978) = (long)__dest + __n + 8;
          *(void **)(this + 0xd970) = __dest;
          *(void **)(this + 0xd980) = (void *)((long)__dest + lVar8 * 8);
        }
        else {
          lVar8 = 0;
          if (puVar5 != (undefined8 *)0x0) {
            *puVar5 = puVar9;
            lVar8 = *(long *)(this + 0xd978);
          }
          *(long *)(this + 0xd978) = lVar8 + 8;
        }
        iVar10 = 0;
        puVar9 = puVar6 + 2;
        do {
          local_44 = *(int *)(this + 0xd954);
          *(undefined4 *)puVar9 = 0;
          local_44 = local_44 + iVar10;
          iVar10 = iVar10 + 1;
          *(int *)((long)puVar9 + 4) = local_44;
          std::vector<int,std::allocator<int>>::emplace_back<int>
                    ((vector<int,std::allocator<int>> *)(this + 0xd958),&local_44);
          puVar9 = puVar9 + 7;
        } while (iVar10 != 0x10);
        *(int *)(this + 0xd954) = *(int *)(this + 0xd954) + 0x10;
        lVar8 = *(long *)(this + 0xd960);
      }
      uVar1 = *(uint *)(lVar8 + -4);
      iVar2 = *(int *)(this + 0xd98c);
      *(long *)(this + 0xd960) = lVar8 + -4;
      lVar8 = (ulong)(uVar1 & 0xf) * 0x38;
      this_00 = (Fading_out_entity *)
                (lVar8 + *(long *)(*(long *)(this + 0xd970) + (ulong)(uVar1 >> 4) * 8));
      *(int *)(this_00 + 0x10) = iVar2;
      iVar10 = *(int *)(this + 0xd950);
      *(undefined4 *)(this_00 + 8) = 1;
      *(int *)(this + 0xd98c) = iVar2 + 1;
      if (iVar10 <= (int)uVar1) {
        *(uint *)(this + 0xd950) = uVar1 + 1;
      }
      if (*(code **)(*(long *)this_00 + 0x10) == Fading_out_entity::_rgl_construct_obj) {
        this_00[0x34] = (Fading_out_entity)0x1;
        this_00[0x35] = (Fading_out_entity)0x1;
        *(undefined8 *)(this_00 + 0x28) = (&rgl_cur_msec)[*(int *)(this_00 + 0x20)];
      }
      else {
        (**(code **)(*(long *)this_00 + 0x10))();
        this_00 = (Fading_out_entity *)
                  (lVar8 + *(long *)(*(long *)(this + 0xd970) + (ulong)(uVar1 >> 4) * 8));
      }
      Fading_out_entity::set_entity(this_00,prVar3,true);
      puVar5 = *(undefined8 **)(this + 0xd940);
      puVar9 = __dest_00 + 1;
      if ((puVar5 != puVar9) && ((long)puVar5 - (long)puVar9 >> 3 != 0)) {
        memmove(__dest_00,puVar9,(long)puVar5 - (long)puVar9);
        puVar5 = *(undefined8 **)(this + 0xd940);
      }
      *(undefined8 **)(this + 0xd940) = puVar5 + -1;
      *(undefined8 *)(prVar3 + 0x1a8) = 0;
      __dest_00 = *(undefined8 **)(this + 0xd938);
      puVar9 = *(undefined8 **)(this + 0xd940);
      if (puVar9 <= __dest_00) goto LAB_00ff0052;
    }
  }
LAB_00ff0052:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

