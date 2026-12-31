// Agent::copy_params_from_horse()  Linux 0x1090380

/* Agent::copy_params_from_horse() */

void __thiscall Agent::copy_params_from_horse(Agent *this)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  hkpShapePhantom *this_00;
  long lVar4;
  long in_FS_OFFSET;
  hkVector4f ahStack_38 [8];
  float local_30;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  lVar4 = (ulong)(*(uint *)(this + 0x120) & 0xf) * 0x94c0 +
          *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(*(uint *)(this + 0x120) >> 4) * 8);
  uVar2 = *(undefined8 *)(lVar4 + 0x4c);
  *(undefined8 *)(this + 0x44) = *(undefined8 *)(lVar4 + 0x44);
  uVar1 = *(undefined4 *)(lVar4 + 0x68);
  *(undefined8 *)(this + 0x4c) = uVar2;
  uVar2 = *(undefined8 *)(lVar4 + 0x5c);
  *(undefined4 *)(this + 0x68) = uVar1;
  *(undefined4 *)(this + 0x6c) = *(undefined4 *)(lVar4 + 0x6c);
  *(undefined4 *)(this + 0x70) = *(undefined4 *)(lVar4 + 0x70);
  uVar3 = *(undefined8 *)(lVar4 + 0x54);
  *(undefined8 *)(this + 0x5c) = uVar2;
  uVar1 = *(undefined4 *)(lVar4 + 100);
  *(undefined8 *)(this + 0x54) = uVar3;
  uVar2 = *(undefined8 *)(lVar4 + 0x14);
  *(undefined4 *)(this + 100) = uVar1;
  uVar3 = *(undefined8 *)(lVar4 + 0x1c);
  *(undefined8 *)(this + 0x14) = uVar2;
  *(undefined8 *)(this + 0x1c) = uVar3;
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(lVar4 + 0x24);
  *(undefined4 *)(this + 0x74) = *(undefined4 *)(lVar4 + 0x74);
  uVar2 = *(undefined8 *)(lVar4 + 0x9220);
  uVar3 = *(undefined8 *)(lVar4 + 0x9228);
  *(undefined4 *)(this + 0x2a0) = *(undefined4 *)(lVar4 + 0x2a0);
  *(undefined8 *)(this + 0x9220) = uVar2;
  uVar2 = *(undefined8 *)(lVar4 + 0x9210);
  *(undefined8 *)(this + 0x9228) = uVar3;
  uVar3 = *(undefined8 *)(lVar4 + 0x9218);
  *(undefined8 *)(this + 0x9210) = uVar2;
  uVar2 = *(undefined8 *)(lVar4 + 0x370);
  *(undefined8 *)(this + 0x9218) = uVar3;
  uVar3 = *(undefined8 *)(lVar4 + 0x2ec);
  *(undefined8 *)(this + 0x370) = uVar2;
  *(undefined8 *)(this + 0x2f4) = *(undefined8 *)(lVar4 + 0x2f4);
  *(undefined4 *)(this + 0x134) = *(undefined4 *)(lVar4 + 0x134);
  uVar2 = *(undefined8 *)(lVar4 + 0x2e4);
  *(undefined8 *)(this + 0x2ec) = uVar3;
  *(undefined8 *)(this + 0x2e4) = uVar2;
  if (*(long *)(this + 0x7f0) != 0) {
    get_hk_vec(ahStack_38,(rglVec3 *)(lVar4 + 0x44));
    local_30 = local_30 + 2.6;
    lVar4 = hkpCharacterProxy::getShapePhantom(*(hkpCharacterProxy **)(lVar4 + 0x7f0));
    this_00 = (hkpShapePhantom *)
              hkpCharacterProxy::getShapePhantom(*(hkpCharacterProxy **)(this + 0x7f0));
    hkpShapePhantom::setTransform(this_00,(hkTransformf *)(lVar4 + 0xf0));
    hkpCharacterProxy::setPosition(*(hkpCharacterProxy **)(this + 0x7f0),ahStack_38);
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

