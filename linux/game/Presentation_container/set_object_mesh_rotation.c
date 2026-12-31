// Presentation_container::set_object_mesh_rotation(int, rglMat3 const&)  Linux 0x1057ce0

/* Presentation_container::set_object_mesh_rotation(int, rglMat3 const&) */

void __thiscall
Presentation_container::set_object_mesh_rotation
          (Presentation_container *this,int param_1,rglMat3 *param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  long in_FS_OFFSET;
  undefined8 local_50;
  undefined8 local_40;
  undefined8 local_30;
  uint uStack_1c;
  
  lVar5 = *(long *)(in_FS_OFFSET + 0x28);
  uVar19 = *(undefined8 *)param_2;
  uVar16 = *(undefined8 *)param_2;
  uVar13 = *(undefined8 *)param_2;
  uVar10 = *(undefined8 *)param_2;
  uVar2 = *(undefined4 *)(param_2 + 8);
  local_50 = *(undefined8 *)(param_2 + 8);
  puVar1 = (undefined8 *)(param_2 + 0x10);
  uVar20 = *puVar1;
  uVar17 = *puVar1;
  uVar14 = *puVar1;
  uVar11 = *puVar1;
  uVar8 = *puVar1;
  uVar3 = *(undefined4 *)(param_2 + 0x18);
  puVar1 = (undefined8 *)(param_2 + 0x20);
  local_40 = *(undefined8 *)(param_2 + 0x18);
  uVar21 = *puVar1;
  uVar18 = *puVar1;
  uVar15 = *puVar1;
  uVar12 = *puVar1;
  uVar9 = *puVar1;
  uVar4 = *(undefined4 *)(param_2 + 0x28);
  local_30 = *(undefined8 *)(param_2 + 0x28);
  lVar6 = *(long *)(*(long *)this + (long)param_1 * 8);
  lVar7 = *(long *)(lVar6 + 0x1c8);
  if (lVar7 != 0) {
    local_50._4_4_ = (undefined4)((ulong)local_50 >> 0x20);
    local_50 = CONCAT44(local_50._4_4_,uVar2);
    *(undefined8 *)(lVar7 + 0x278) = *(undefined8 *)param_2;
    local_40._4_4_ = (undefined4)((ulong)local_40 >> 0x20);
    local_40 = CONCAT44(local_40._4_4_,uVar3);
    *(undefined8 *)(lVar7 + 0x280) = local_50;
    local_30._4_4_ = (undefined4)((ulong)local_30 >> 0x20);
    local_30 = CONCAT44(local_30._4_4_,uVar4);
    *(undefined8 *)(lVar7 + 0x288) = uVar8;
    *(undefined8 *)(lVar7 + 0x290) = local_40;
    *(undefined8 *)(lVar7 + 0x298) = uVar9;
    *(undefined8 *)(lVar7 + 0x2a0) = local_30;
    *(undefined8 *)(lVar7 + 0x2a8) = 0;
    *(ulong *)(lVar7 + 0x2b0) = (ulong)uStack_1c << 0x20;
  }
  lVar7 = *(long *)(lVar6 + 0x1e8);
  if (lVar7 != 0) {
    local_50 = CONCAT44(local_50._4_4_,uVar2);
    *(undefined8 *)(lVar7 + 0x278) = uVar10;
    local_40 = CONCAT44(local_40._4_4_,uVar3);
    *(undefined8 *)(lVar7 + 0x280) = local_50;
    local_30 = CONCAT44(local_30._4_4_,uVar4);
    *(undefined8 *)(lVar7 + 0x288) = uVar11;
    *(undefined8 *)(lVar7 + 0x290) = local_40;
    *(undefined8 *)(lVar7 + 0x298) = uVar12;
    *(undefined8 *)(lVar7 + 0x2a0) = local_30;
    *(undefined8 *)(lVar7 + 0x2a8) = 0;
    *(ulong *)(lVar7 + 0x2b0) = (ulong)uStack_1c << 0x20;
  }
  lVar7 = *(long *)(lVar6 + 0x1e0);
  if (lVar7 != 0) {
    local_50 = CONCAT44(local_50._4_4_,uVar2);
    *(undefined8 *)(lVar7 + 0x278) = uVar13;
    local_40 = CONCAT44(local_40._4_4_,uVar3);
    *(undefined8 *)(lVar7 + 0x280) = local_50;
    local_30 = CONCAT44(local_30._4_4_,uVar4);
    *(undefined8 *)(lVar7 + 0x288) = uVar14;
    *(undefined8 *)(lVar7 + 0x290) = local_40;
    *(undefined8 *)(lVar7 + 0x298) = uVar15;
    *(undefined8 *)(lVar7 + 0x2a0) = local_30;
    *(undefined8 *)(lVar7 + 0x2a8) = 0;
    *(ulong *)(lVar7 + 0x2b0) = (ulong)uStack_1c << 0x20;
  }
  lVar7 = *(long *)(lVar6 + 0x1f0);
  if (lVar7 != 0) {
    local_50 = CONCAT44(local_50._4_4_,uVar2);
    *(undefined8 *)(lVar7 + 0x278) = uVar16;
    local_40 = CONCAT44(local_40._4_4_,uVar3);
    *(undefined8 *)(lVar7 + 0x280) = local_50;
    local_30 = CONCAT44(local_30._4_4_,uVar4);
    *(undefined8 *)(lVar7 + 0x288) = uVar17;
    *(undefined8 *)(lVar7 + 0x290) = local_40;
    *(undefined8 *)(lVar7 + 0x298) = uVar18;
    *(undefined8 *)(lVar7 + 0x2a0) = local_30;
    *(undefined8 *)(lVar7 + 0x2a8) = 0;
    *(ulong *)(lVar7 + 0x2b0) = (ulong)uStack_1c << 0x20;
  }
  lVar6 = *(long *)(lVar6 + 0x1f8);
  if (lVar6 != 0) {
    local_50 = CONCAT44(local_50._4_4_,uVar2);
    *(undefined8 *)(lVar6 + 0x278) = uVar19;
    local_40 = CONCAT44(local_40._4_4_,uVar3);
    *(undefined8 *)(lVar6 + 0x280) = local_50;
    local_30 = CONCAT44(local_30._4_4_,uVar4);
    *(undefined8 *)(lVar6 + 0x288) = uVar20;
    *(undefined8 *)(lVar6 + 0x290) = local_40;
    *(undefined8 *)(lVar6 + 0x298) = uVar21;
    *(undefined8 *)(lVar6 + 0x2a0) = local_30;
    *(undefined8 *)(lVar6 + 0x2a8) = 0;
    *(ulong *)(lVar6 + 0x2b0) = (ulong)uStack_1c << 0x20;
  }
  if (lVar5 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

