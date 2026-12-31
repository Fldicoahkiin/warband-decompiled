// rglEntity::start()  Linux 0xdf3c80

/* rglEntity::start() */

void __thiscall rglEntity::start(rglEntity *this)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long *plVar7;
  undefined8 *puVar8;
  long in_FS_OFFSET;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_58;
  float fStack_54;
  float local_50;
  undefined4 uStack_4c;
  float local_48;
  float fStack_44;
  float local_40;
  undefined4 uStack_3c;
  float local_38;
  float fStack_34;
  float local_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  undefined8 local_20;
  long local_10;
  
  uVar1 = *(undefined8 *)(this + 0x68);
  uVar2 = *(undefined8 *)(this + 0x70);
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  uVar3 = *(undefined8 *)(this + 0x78);
  uVar4 = *(undefined8 *)(this + 0x80);
  uVar5 = *(undefined8 *)(this + 0x88);
  uVar6 = *(undefined8 *)(this + 0x90);
  *(undefined8 *)(this + 0x28) = uVar1;
  *(undefined8 *)(this + 0x30) = uVar2;
  *(undefined8 *)(this + 0x38) = uVar3;
  *(undefined8 *)(this + 0x40) = uVar4;
  *(undefined8 *)(this + 0x48) = uVar5;
  *(undefined8 *)(this + 0x50) = uVar6;
  *(undefined8 *)(this + 0x58) = *(undefined8 *)(this + 0x98);
  *(undefined8 *)(this + 0x60) = *(undefined8 *)(this + 0xa0);
  plVar7 = *(long **)(this + 0xa8);
  if (plVar7 == (long *)0x0) {
    *(undefined8 *)(this + 0xb0) = *(undefined8 *)(this + 0x98);
    *(undefined8 *)(this + 0xb8) = *(undefined8 *)(this + 0xa0);
    *(undefined8 *)(this + 0xc0) = *(undefined8 *)(this + 0x98);
    *(undefined8 *)(this + 200) = *(undefined8 *)(this + 0xa0);
    goto LAB_00df3e3f;
  }
  if (*(float *)(this + 0x17c) == 1.0) {
    fVar10 = *(float *)(this + 0x184);
    if ((*(float *)(this + 0x180) != 1.0) || (fVar10 != 1.0)) goto LAB_00df3d31;
    (**(code **)(*plVar7 + 0x48))(plVar7,this + 0x68);
  }
  else {
    fVar10 = *(float *)(this + 0x184);
LAB_00df3d31:
    fVar9 = 1.0 / *(float *)(this + 0x17c);
    local_58 = (float)uVar1;
    fVar11 = 1.0 / *(float *)(this + 0x180);
    fVar10 = 1.0 / fVar10;
    fStack_54 = (float)((ulong)uVar1 >> 0x20);
    local_50 = (float)uVar2;
    local_40 = (float)uVar4;
    _local_58 = CONCAT44(fStack_54 * fVar9,local_58 * fVar9);
    local_30 = (float)uVar6;
    _local_50 = CONCAT44((int)((ulong)uVar2 >> 0x20),fVar9 * local_50);
    local_48 = (float)uVar3;
    _local_40 = CONCAT44((int)((ulong)uVar4 >> 0x20),fVar11 * local_40);
    _local_30 = CONCAT44((int)((ulong)uVar6 >> 0x20),fVar10 * local_30);
    fStack_44 = (float)((ulong)uVar3 >> 0x20);
    _local_48 = CONCAT44(fStack_44 * fVar11,local_48 * fVar11);
    local_38 = (float)uVar5;
    fStack_34 = (float)((ulong)uVar5 >> 0x20);
    _local_38 = CONCAT44(fStack_34 * fVar10,local_38 * fVar10);
    local_28 = *(undefined8 *)(this + 0x98);
    local_20 = *(undefined8 *)(this + 0xa0);
    (**(code **)(*plVar7 + 0x48))(plVar7,&local_58);
  }
  puVar8 = (undefined8 *)(**(code **)(**(long **)(this + 0xa8) + 0x58))();
  uVar1 = *puVar8;
  *(undefined8 *)(this + 0xb8) = puVar8[1];
  *(undefined8 *)(this + 0xb0) = uVar1;
  puVar8 = (undefined8 *)(**(code **)(**(long **)(this + 0xa8) + 0x60))();
  uVar1 = *puVar8;
  *(undefined8 *)(this + 200) = puVar8[1];
  *(undefined8 *)(this + 0xc0) = uVar1;
LAB_00df3e3f:
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

