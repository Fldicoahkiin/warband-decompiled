// rglStable_vector<Fading_out_entity>::add_new()  Linux 0x100ce20

/* rglStable_vector<Fading_out_entity>::add_new() */

uint __thiscall
rglStable_vector<Fading_out_entity>::add_new(rglStable_vector<Fading_out_entity> *this)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  void *__dest;
  undefined8 *puVar8;
  int iVar9;
  long *plVar10;
  void *__src;
  size_t __n;
  long in_FS_OFFSET;
  int local_44;
  long local_40;
  
  lVar7 = *(long *)(this + 0x10);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (lVar7 - *(long *)(this + 8) >> 2 == 0) {
    puVar4 = operator_new__(0x388);
    uVar3 = DAT_040ff1b0;
    puVar8 = puVar4 + 1;
    *puVar4 = 0x10;
    puVar5 = puVar8;
    do {
      *puVar5 = &PTR__Fading_out_entity_014346e0;
      *(undefined4 *)(puVar5 + 4) = 2;
      puVar6 = puVar5 + 7;
      puVar5[5] = uVar3;
      *(undefined1 *)((long)puVar5 + 0x34) = 1;
      *(undefined1 *)((long)puVar5 + 0x35) = 1;
      *(undefined4 *)(puVar5 + 6) = 0x40400000;
      puVar5 = puVar6;
    } while (puVar6 != puVar4 + 0x71);
    puVar5 = *(undefined8 **)(this + 0x28);
    if (puVar5 == *(undefined8 **)(this + 0x30)) {
      lVar7 = FUN_00fdd560(*(undefined8 *)(this + 0x20),puVar5,1,"vector::_M_emplace_back_aux");
      __dest = (void *)FUN_00fdd5b0(lVar7);
      __src = *(void **)(this + 0x20);
      __n = *(long *)(this + 0x28) - (long)__src;
      if ((undefined8 *)((long)__dest + __n) != (undefined8 *)0x0) {
        *(undefined8 *)((long)__dest + __n) = puVar8;
        __src = *(void **)(this + 0x20);
        __n = *(long *)(this + 0x28) - (long)__src;
      }
      if ((long)__n >> 3 != 0) {
        memmove(__dest,__src,__n);
        __src = *(void **)(this + 0x20);
      }
      if (__src != (void *)0x0) {
        ::operator_delete(__src);
      }
      *(void **)(this + 0x20) = __dest;
      *(size_t *)(this + 0x28) = (long)__dest + __n + 8;
      *(void **)(this + 0x30) = (void *)((long)__dest + lVar7 * 8);
    }
    else {
      lVar7 = 0;
      if (puVar5 != (undefined8 *)0x0) {
        *puVar5 = puVar8;
        lVar7 = *(long *)(this + 0x28);
      }
      *(long *)(this + 0x28) = lVar7 + 8;
    }
    iVar9 = 0;
    puVar8 = puVar4 + 2;
    do {
      local_44 = *(int *)(this + 4);
      *(undefined4 *)puVar8 = 0;
      local_44 = local_44 + iVar9;
      iVar9 = iVar9 + 1;
      *(int *)((long)puVar8 + 4) = local_44;
      std::vector<int,std::allocator<int>>::emplace_back<int>
                ((vector<int,std::allocator<int>> *)(this + 8),&local_44);
      puVar8 = puVar8 + 7;
    } while (iVar9 != 0x10);
    *(int *)(this + 4) = *(int *)(this + 4) + 0x10;
    lVar7 = *(long *)(this + 0x10);
  }
  uVar1 = *(uint *)(lVar7 + -4);
  *(long *)(this + 0x10) = lVar7 + -4;
  plVar10 = (long *)((ulong)(uVar1 & 0xf) * 0x38 +
                    *(long *)(*(long *)(this + 0x20) + (ulong)(uVar1 >> 4) * 8));
  iVar2 = *(int *)(this + 0x3c);
  *(int *)(plVar10 + 2) = iVar2;
  iVar9 = *(int *)this;
  *(undefined4 *)(plVar10 + 1) = 1;
  *(int *)(this + 0x3c) = iVar2 + 1;
  if (iVar9 <= (int)uVar1) {
    *(uint *)this = uVar1 + 1;
  }
  if (*(code **)(*plVar10 + 0x10) == Fading_out_entity::_rgl_construct_obj) {
    *(undefined1 *)((long)plVar10 + 0x34) = 1;
    *(undefined1 *)((long)plVar10 + 0x35) = 1;
    plVar10[5] = (&rgl_cur_msec)[(int)plVar10[4]];
  }
  else {
    (**(code **)(*plVar10 + 0x10))();
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar1;
}

