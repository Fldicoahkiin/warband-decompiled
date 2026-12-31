// rglStable_vector<Mission_object>::add_free_ids()  Linux 0x100c8e0

/* rglStable_vector<Mission_object>::add_free_ids() */

void __thiscall
rglStable_vector<Mission_object>::add_free_ids(rglStable_vector<Mission_object> *this)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  void *__dest;
  int iVar3;
  undefined8 *puVar4;
  size_t __n;
  undefined8 *puVar5;
  void *__src;
  long lVar6;
  long in_FS_OFFSET;
  int local_44;
  long local_40;
  
  lVar6 = 0xf;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  puVar1 = operator_new__(0x2b88);
  puVar5 = puVar1 + 1;
  *puVar1 = 0x10;
  uVar2 = DAT_040ff1b0;
  puVar4 = puVar5;
  do {
    *puVar4 = &PTR__Mission_object_0141f360;
    *(undefined4 *)(puVar4 + 0x2f) = 2;
    puVar4[0x30] = uVar2;
    *(undefined4 *)(puVar4 + 0x34) = 2;
    puVar4[0x35] = uVar2;
                    /* try { // try from 0100c960 to 0100c964 has its CatchHandler @ 0100cbea */
    rglString::rglString((rglString *)(puVar4 + 0x38));
    uVar2 = DAT_040ff1b0;
    lVar6 = lVar6 + -1;
    *(undefined4 *)(puVar4 + 0x51) = 2;
    puVar4[0x53] = 0;
    puVar4[0x54] = 0;
    puVar4[0x55] = 0;
    *(undefined4 *)((long)puVar4 + 0x14) = 0;
    puVar4[0x52] = uVar2;
    *(undefined4 *)(puVar4 + 3) = 0xffffffff;
    *(undefined4 *)((long)puVar4 + 0x1b4) = 0;
    *(undefined4 *)(puVar4 + 0x37) = 0;
    *(undefined4 *)(puVar4 + 0x4b) = 0;
    *(undefined4 *)((long)puVar4 + 0x25c) = 0;
    puVar4[0x4d] = 0;
    *(undefined4 *)(puVar4 + 0x4f) = 0xffffffff;
    *(undefined4 *)((long)puVar4 + 0x16c) = 0xffffffff;
    *(undefined4 *)((long)puVar4 + 0xdc) = 0x3f800000;
    *(undefined4 *)(puVar4 + 0x1c) = 0;
    *(undefined4 *)((long)puVar4 + 0xe4) = 0;
    *(undefined4 *)((long)puVar4 + 0xec) = 0;
    *(undefined4 *)(puVar4 + 0x1e) = 0x3f800000;
    *(undefined4 *)((long)puVar4 + 0xf4) = 0;
    *(undefined4 *)((long)puVar4 + 0xfc) = 0;
    *(undefined4 *)(puVar4 + 0x20) = 0;
    *(undefined4 *)((long)puVar4 + 0x104) = 0x3f800000;
    *(undefined4 *)((long)puVar4 + 0x10c) = 0;
    *(undefined4 *)(puVar4 + 0x22) = 0;
    *(undefined4 *)((long)puVar4 + 0x114) = 0;
    *(undefined4 *)(puVar4 + 0x2e) = 0x3f800000;
    *(undefined4 *)((long)puVar4 + 0x15c) = 0x3f800000;
    *(undefined4 *)(puVar4 + 0x2c) = 0x3f800000;
    *(undefined4 *)((long)puVar4 + 0x164) = 0x3f800000;
    *(undefined1 *)(puVar4 + 0x50) = 0;
    *(undefined1 *)((long)puVar4 + 0x194) = 0;
    *(undefined4 *)((long)puVar4 + 0x19c) = 0;
    *(undefined4 *)(puVar4 + 0x33) = 0;
    *(undefined4 *)(puVar4 + 0x32) = 0;
    *(undefined4 *)(puVar4 + 0x56) = 0xffffffff;
    puVar4 = puVar4 + 0x57;
  } while (lVar6 != -1);
  puVar4 = *(undefined8 **)(this + 0x28);
  if (puVar4 == *(undefined8 **)(this + 0x30)) {
    lVar6 = FUN_00fdd560(*(undefined8 *)(this + 0x20),puVar4,1,"vector::_M_emplace_back_aux");
    __dest = (void *)FUN_00fdd5b0(lVar6);
    __src = *(void **)(this + 0x20);
    __n = *(long *)(this + 0x28) - (long)__src;
    if ((undefined8 *)((long)__dest + __n) != (undefined8 *)0x0) {
      *(undefined8 *)((long)__dest + __n) = puVar5;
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
    *(void **)(this + 0x30) = (void *)((long)__dest + lVar6 * 8);
  }
  else {
    lVar6 = 0;
    if (puVar4 != (undefined8 *)0x0) {
      *puVar4 = puVar5;
      lVar6 = *(long *)(this + 0x28);
    }
    *(long *)(this + 0x28) = lVar6 + 8;
  }
  iVar3 = 0;
  puVar5 = puVar1 + 2;
  do {
    local_44 = *(int *)(this + 4);
    *(undefined4 *)puVar5 = 0;
    local_44 = local_44 + iVar3;
    iVar3 = iVar3 + 1;
    *(int *)((long)puVar5 + 4) = local_44;
    std::vector<int,std::allocator<int>>::emplace_back<int>
              ((vector<int,std::allocator<int>> *)(this + 8),&local_44);
    puVar5 = puVar5 + 0x57;
  } while (iVar3 != 0x10);
  *(int *)(this + 4) = *(int *)(this + 4) + 0x10;
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

