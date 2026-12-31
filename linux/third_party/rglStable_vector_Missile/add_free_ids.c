// rglStable_vector<Missile>::add_free_ids()  Linux 0x100cc40

/* rglStable_vector<Missile>::add_free_ids() */

void __thiscall rglStable_vector<Missile>::add_free_ids(rglStable_vector<Missile> *this)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  void *__dest;
  undefined8 *puVar6;
  int iVar7;
  void *__src;
  size_t __n;
  long in_FS_OFFSET;
  int local_44;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  puVar2 = operator_new__(0x21108);
  uVar1 = DAT_040ff1b0;
  puVar6 = puVar2 + 1;
  *puVar2 = 0x10;
  puVar3 = puVar6;
  do {
    *puVar3 = &PTR__Missile_014346b0;
    *(undefined4 *)(puVar3 + 0x407) = 2;
    puVar4 = puVar3 + 0x422;
    puVar3[0x408] = uVar1;
    *(undefined4 *)(puVar3 + 0x40e) = 0xffffffff;
    *(undefined1 *)((long)puVar3 + 0x1c) = 0;
    puVar3[0x404] = 0;
    *(undefined4 *)((long)puVar3 + 0x205c) = 0;
    *(undefined4 *)(puVar3 + 0x40a) = 0xffffffff;
    *(undefined4 *)(puVar3 + 0x409) = 0xffffffff;
    *(undefined4 *)((long)puVar3 + 0x206c) = 0;
    puVar3 = puVar4;
  } while (puVar4 != puVar2 + 0x4221);
  puVar3 = *(undefined8 **)(this + 0x28);
  if (puVar3 == *(undefined8 **)(this + 0x30)) {
    lVar5 = FUN_00fdd560(*(undefined8 *)(this + 0x20),puVar3,1,"vector::_M_emplace_back_aux");
    __dest = (void *)FUN_00fdd5b0(lVar5);
    __src = *(void **)(this + 0x20);
    __n = *(long *)(this + 0x28) - (long)__src;
    if ((undefined8 *)((long)__dest + __n) != (undefined8 *)0x0) {
      *(undefined8 *)((long)__dest + __n) = puVar6;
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
    *(void **)(this + 0x30) = (void *)((long)__dest + lVar5 * 8);
  }
  else {
    lVar5 = 0;
    if (puVar3 != (undefined8 *)0x0) {
      *puVar3 = puVar6;
      lVar5 = *(long *)(this + 0x28);
    }
    *(long *)(this + 0x28) = lVar5 + 8;
  }
  iVar7 = 0;
  puVar6 = puVar2 + 2;
  do {
    local_44 = *(int *)(this + 4);
    *(undefined4 *)puVar6 = 0;
    local_44 = local_44 + iVar7;
    iVar7 = iVar7 + 1;
    *(int *)((long)puVar6 + 4) = local_44;
    std::vector<int,std::allocator<int>>::emplace_back<int>
              ((vector<int,std::allocator<int>> *)(this + 8),&local_44);
    puVar6 = puVar6 + 0x422;
  } while (iVar7 != 0x10);
  *(int *)(this + 4) = *(int *)(this + 4) + 0x10;
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

