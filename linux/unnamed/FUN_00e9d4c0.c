// FUN_00e9d4c0  Linux 0xe9d4c0

void FUN_00e9d4c0(undefined4 *param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  long lVar2;
  int iVar3;
  Agent_group_class *pAVar4;
  undefined8 *puVar5;
  long in_FS_OFFSET;
  byte bVar6;
  Agent_group_class aAStack_10e8 [24];
  undefined4 local_10d0;
  undefined8 local_10c8;
  undefined4 local_10c0;
  undefined8 local_10b8;
  undefined4 local_10b0;
  undefined8 local_10a8;
  undefined4 local_10a0;
  undefined8 local_1098;
  long local_20;
  
  bVar6 = 0;
  iVar3 = 9;
  *param_1 = param_2;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  puVar1 = *(undefined8 **)(param_1 + 2);
  *(undefined8 **)(param_1 + 4) = puVar1;
  do {
    local_10d0 = 2;
    local_10c0 = 2;
    local_10b0 = 2;
    local_10a0 = 2;
    local_10c8 = DAT_040ff1b0;
    local_10b8 = DAT_040ff1b0;
    local_10a8 = DAT_040ff1b0;
    local_1098 = DAT_040ff1b0;
    if (puVar1 == *(undefined8 **)(param_1 + 6)) {
      std::vector<Agent_group_class,std::allocator<Agent_group_class>>::
      _M_emplace_back_aux<Agent_group_class>
                ((vector<Agent_group_class,std::allocator<Agent_group_class>> *)(param_1 + 2),
                 aAStack_10e8);
      puVar1 = *(undefined8 **)(param_1 + 4);
    }
    else {
      if (puVar1 != (undefined8 *)0x0) {
        pAVar4 = aAStack_10e8;
        puVar5 = puVar1;
        for (lVar2 = 0x218; lVar2 != 0; lVar2 = lVar2 + -1) {
          *puVar5 = *(undefined8 *)pAVar4;
          pAVar4 = (Agent_group_class *)((long)pAVar4 + ((ulong)bVar6 * -2 + 1) * 8);
          puVar5 = puVar5 + (ulong)bVar6 * -2 + 1;
        }
      }
      puVar1 = puVar1 + 0x218;
      *(undefined8 **)(param_1 + 4) = puVar1;
    }
    *(undefined4 *)(puVar1 + -0x20c) = 0x41a00000;
    *(undefined4 *)((long)puVar1 + -0x105c) = 0x41a00000;
    iVar3 = iVar3 + -1;
    *(undefined4 *)(puVar1 + -0x20b) = 0x41a00000;
    *(undefined4 *)((long)puVar1 + -0x10bc) = 0;
    *(undefined4 *)(puVar1 + -0x217) = 0;
    *(undefined4 *)((long)puVar1 + -0x10b4) = 3;
    *(undefined4 *)(puVar1 + -0x216) = 1;
    *(undefined4 *)(puVar1 + -0x20d) = 0;
    *(undefined4 *)(puVar1 + -0x218) = 0xffffffff;
    *(undefined4 *)((long)puVar1 + -0x1064) = 0xffffffff;
    *(undefined4 *)(puVar1 + -0x207) = 0;
    *(undefined4 *)((long)puVar1 + -0x1034) = 0x3a83126f;
    *(undefined4 *)(puVar1 + -0x206) = 0;
    *(undefined4 *)((long)puVar1 + -0x1024) = 4;
    *(undefined4 *)(puVar1 + -0x204) = 2;
    *(undefined8 *)((long)puVar1 + -0x101c) = puVar1[-0x20c];
    *(undefined8 *)((long)puVar1 + -0x1014) = puVar1[-0x20b];
    puVar1[-0x208] = 0;
    *(undefined4 *)(puVar1 + -0x20a) = 0;
    *(undefined4 *)((long)puVar1 + -0x104c) = 0;
    *(undefined4 *)(puVar1 + -0x209) = 0;
    *(undefined4 *)((long)puVar1 + -0x100c) = 0xffffffff;
    *(undefined4 *)(puVar1 + -0x205) = 0;
    *(undefined4 *)(puVar1 + -0x201) = 0;
  } while (iVar3 != 0);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

