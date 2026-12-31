// rglPhysicsManager::create_new_world()  Linux 0xe5de50

/* WARNING: Removing unreachable block (ram,0x00e5df76) */
/* WARNING: Removing unreachable block (ram,0x00e5df8c) */
/* WARNING: Removing unreachable block (ram,0x00e5e137) */
/* WARNING: Removing unreachable block (ram,0x00e5dfc3) */
/* WARNING: Removing unreachable block (ram,0x00e5e00c) */
/* WARNING: Removing unreachable block (ram,0x00e5e01f) */
/* WARNING: Removing unreachable block (ram,0x00e5e12d) */
/* WARNING: Removing unreachable block (ram,0x00e5e056) */
/* rglPhysicsManager::create_new_world() */

ulong __thiscall rglPhysicsManager::create_new_world(rglPhysicsManager *this)

{
  int iVar1;
  undefined4 *puVar2;
  ulong uVar3;
  long lVar4;
  int *piVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long in_FS_OFFSET;
  undefined4 local_78;
  undefined4 local_74;
  undefined8 local_70;
  void *local_68;
  undefined8 local_60;
  undefined8 local_58;
  void *local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined4 local_38;
  long local_30;
  
  puVar2 = *(undefined4 **)(this + 8);
  lVar8 = *(long *)this;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  uVar7 = ((long)puVar2 - lVar8 >> 3) * -0x71c71c71c71c71c7;
  if (uVar7 == 0) {
    uVar6 = 0;
  }
  else {
    if (*(int *)(lVar8 + 4) == 0) {
      lVar4 = 0;
      uVar6 = 0;
LAB_00e5e0b0:
      *(undefined4 *)(lVar8 + 4 + lVar4) = 1;
      goto LAB_00e5e0b9;
    }
    piVar5 = (int *)(lVar8 + 0x4c);
    uVar3 = 1;
    while (uVar6 = uVar3 & 0xffffffff, uVar7 != uVar3) {
      iVar1 = *piVar5;
      piVar5 = piVar5 + 0x12;
      if (iVar1 == 0) {
        lVar4 = uVar3 * 0x48;
        goto LAB_00e5e0b0;
      }
      uVar3 = uVar3 + 1;
    }
  }
  local_68 = (void *)0x0;
  local_60 = 0;
  local_58 = 0;
  local_50 = (void *)0x0;
  local_48 = 0;
  local_40 = 0;
  local_70 = 0;
  local_74 = 1;
  if (*(undefined4 **)(this + 0x10) == puVar2) {
                    /* try { // try from 00e5e0f7 to 00e5e0fb has its CatchHandler @ 00e5e132 */
    std::vector<RagDollWorldData,std::allocator<RagDollWorldData>>::
    _M_emplace_back_aux<RagDollWorldData_const&>
              ((vector<RagDollWorldData,std::allocator<RagDollWorldData>> *)this,
               (RagDollWorldData *)&local_78);
  }
  else {
    if (puVar2 == (undefined4 *)0x0) {
      lVar8 = 0;
    }
    else {
      *(undefined8 *)(puVar2 + 2) = 0;
      *puVar2 = local_78;
      puVar2[1] = 1;
      *(undefined8 *)(puVar2 + 4) = 0;
      *(undefined8 *)(puVar2 + 6) = 0;
      *(undefined8 *)(puVar2 + 8) = 0;
      *(undefined8 *)(puVar2 + 4) = 0;
      *(undefined8 *)(puVar2 + 6) = 0;
      *(undefined8 *)(puVar2 + 8) = 0;
      *(undefined8 *)(puVar2 + 0xe) = 0;
      *(undefined8 *)(puVar2 + 6) = 0;
      *(undefined8 *)(puVar2 + 0xc) = 0;
      *(undefined8 *)(puVar2 + 10) = 0;
      *(undefined8 *)(puVar2 + 10) = 0;
      *(undefined8 *)(puVar2 + 0xc) = 0;
      *(undefined8 *)(puVar2 + 0xe) = 0;
      *(undefined8 *)(puVar2 + 0xc) = 0;
      puVar2[0x10] = local_38;
      lVar8 = *(long *)(this + 8);
    }
    local_40 = 0;
    local_48 = 0;
    local_50 = (void *)0x0;
    local_58 = 0;
    local_60 = 0;
    local_68 = (void *)0x0;
    local_70 = 0;
    local_74 = 1;
    *(long *)(this + 8) = lVar8 + 0x48;
  }
  if (local_50 != (void *)0x0) {
    ::operator_delete(local_50);
  }
  if (local_68 != (void *)0x0) {
    ::operator_delete(local_68);
  }
LAB_00e5e0b9:
  *(int *)(this + 0x18) = *(int *)(this + 0x18) + 1;
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar6;
}

