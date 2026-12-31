// rglStrategic_entity::pre_tick(float const&)  Linux 0xdf5080

/* rglStrategic_entity::pre_tick(float const&) */

void __thiscall rglStrategic_entity::pre_tick(rglStrategic_entity *this,float *param_1)

{
  long *plVar1;
  long lVar2;
  char cVar3;
  ulong uVar4;
  long in_FS_OFFSET;
  float fVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 local_28;
  ulong local_20;
  long local_10;
  
  plVar1 = *(long **)(this + 0x1a8);
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if (plVar1 == (long *)0x0) goto LAB_00df50d8;
  if (*(code **)(*plVar1 + 0x90) == rglEntity::frame_changed) {
    if ((*(char *)((long)plVar1 + 0x171) == '\0') && (*(char *)((long)plVar1 + 0x172) == '\0')) {
      cVar3 = (char)plVar1[0x2b];
      goto joined_r0x00df5104;
    }
  }
  else {
    cVar3 = (**(code **)(*plVar1 + 0x90))();
joined_r0x00df5104:
    if (cVar3 == '\0') goto LAB_00df50d8;
  }
  if (*param_1 <= 0.0) goto LAB_00df50d8;
  lVar2 = *(long *)(this + 0x1a8);
  if (*(float *)(lVar2 + 0x17c) == 1.0) {
    fVar13 = *(float *)(lVar2 + 0x184);
    if ((*(float *)(lVar2 + 0x180) != 1.0) || (fVar13 != 1.0)) goto LAB_00df5160;
    fVar12 = *(float *)(this + 0x98) - *(float *)(lVar2 + 0x58);
    uVar9 = 0;
    fVar8 = *(float *)(this + 0x9c) - *(float *)(lVar2 + 0x5c);
    fVar13 = *(float *)(this + 0xa0) - *(float *)(lVar2 + 0x60);
    fVar7 = fVar8 * *(float *)(lVar2 + 0x2c) + fVar12 * *(float *)(lVar2 + 0x28);
    local_28 = CONCAT44(*(float *)(lVar2 + 0x38) * fVar12 + *(float *)(lVar2 + 0x3c) * fVar8 +
                        *(float *)(lVar2 + 0x40) * fVar13,fVar13 * *(float *)(lVar2 + 0x30) + fVar7)
    ;
    local_20 = (ulong)(uint)(*(float *)(lVar2 + 0x50) * fVar13 +
                            *(float *)(lVar2 + 0x48) * fVar12 + *(float *)(lVar2 + 0x4c) * fVar8);
    uVar6 = rglMatrix_frame::transform_to_parent
                      ((rglMatrix_frame *)(lVar2 + 0x68),(rglVec3 *)&local_28);
    uVar4 = CONCAT44(uVar9,fVar7);
    fVar8 = *(float *)(this + 0x98);
    fVar12 = *(float *)(this + 0x9c);
    fVar16 = *(float *)(this + 0xa0);
  }
  else {
    fVar13 = *(float *)(lVar2 + 0x184);
LAB_00df5160:
    fVar8 = *(float *)(this + 0x98);
    fVar10 = 1.0 / *(float *)(lVar2 + 0x17c);
    fVar12 = *(float *)(this + 0x9c);
    fVar17 = fVar8 - *(float *)(lVar2 + 0x58);
    fVar16 = *(float *)(this + 0xa0);
    fVar13 = 1.0 / fVar13;
    fVar11 = fVar16 - *(float *)(lVar2 + 0x60);
    fVar14 = 1.0 / *(float *)(lVar2 + 0x180);
    fVar7 = fVar12 - *(float *)(lVar2 + 0x5c);
    fVar5 = *(float *)(lVar2 + 0x50) * fVar13 * fVar11 +
            *(float *)(lVar2 + 0x48) * fVar13 * fVar17 + *(float *)(lVar2 + 0x4c) * fVar13 * fVar7;
    fVar15 = *(float *)(lVar2 + 0x40) * fVar14 * fVar11 +
             *(float *)(lVar2 + 0x38) * fVar14 * fVar17 + *(float *)(lVar2 + 0x3c) * fVar14 * fVar7;
    fVar11 = *(float *)(lVar2 + 0x30) * fVar10 * fVar11 +
             fVar7 * *(float *)(lVar2 + 0x2c) * fVar10 + fVar17 * *(float *)(lVar2 + 0x28) * fVar10;
    fVar7 = *(float *)(lVar2 + 0x80) * fVar14 * fVar15 + *(float *)(lVar2 + 0x70) * fVar10 * fVar11
            + *(float *)(lVar2 + 0x90) * fVar13 * fVar5 + *(float *)(lVar2 + 0xa0);
    uVar6 = CONCAT44(*(float *)(lVar2 + 0x7c) * fVar14 * fVar15 +
                     *(float *)(lVar2 + 0x6c) * fVar10 * fVar11 +
                     *(float *)(lVar2 + 0x8c) * fVar13 * fVar5 + *(float *)(lVar2 + 0x9c),
                     fVar5 * fVar13 * *(float *)(lVar2 + 0x88) +
                     fVar10 * *(float *)(lVar2 + 0x68) * fVar11 +
                     fVar14 * *(float *)(lVar2 + 0x78) * fVar15 + *(float *)(lVar2 + 0x98));
    uVar4 = 0;
  }
  if ((!((float)((ulong)uVar6 >> 0x20) - fVar12 == 0.0 && (float)uVar6 - fVar8 == 0.0)) ||
     (fVar7 - fVar16 != 0.0)) {
    this[0x171] = (rglStrategic_entity)0x1;
    *(undefined8 *)(this + 0x98) = uVar6;
    *(ulong *)(this + 0xa0) = uVar4 & 0xffffffff00000000 | (ulong)(uint)fVar7;
  }
LAB_00df50d8:
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

