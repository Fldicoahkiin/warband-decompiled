// hkpPoweredChainData::addConstraintInfoInBodySpace(hkVector4f const&, hkVector4f const&, hkQuaternionf const&, hkpConstraintMotor*, hkpConstraintMotor*, hkpConstraintMotor*)  Linux 0x1294c90

/* hkpPoweredChainData::addConstraintInfoInBodySpace(hkVector4f const&, hkVector4f const&,
   hkQuaternionf const&, hkpConstraintMotor*, hkpConstraintMotor*, hkpConstraintMotor*) */

void __thiscall
hkpPoweredChainData::addConstraintInfoInBodySpace
          (hkpPoweredChainData *this,hkVector4f *param_1,hkVector4f *param_2,hkQuaternionf *param_3,
          hkpConstraintMotor *param_4,hkpConstraintMotor *param_5,hkpConstraintMotor *param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  uint uVar3;
  undefined8 *puVar4;
  bool bVar5;
  
  uVar3 = *(uint *)(this + 0x48);
  if (uVar3 == (*(uint *)(this + 0x4c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x40,0x60);
    uVar3 = *(uint *)(this + 0x48);
  }
  *(uint *)(this + 0x48) = uVar3 + 1;
  uVar1 = *(undefined8 *)(param_1 + 8);
  puVar4 = (undefined8 *)((long)(int)uVar3 * 0x60 + *(long *)(this + 0x40));
  *puVar4 = *(undefined8 *)param_1;
  puVar4[1] = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 8);
  puVar4[2] = *(undefined8 *)param_2;
  puVar4[3] = uVar1;
  uVar1 = *(undefined8 *)param_3;
  uVar2 = *(undefined8 *)(param_3 + 8);
  puVar4[8] = param_4;
  puVar4[4] = uVar1;
  puVar4[5] = uVar2;
  if (*(short *)(param_4 + 10) != 0) {
    do {
      uVar3 = *(uint *)(param_4 + 8);
      LOCK();
      bVar5 = uVar3 == *(uint *)(param_4 + 8);
      if (bVar5) {
        *(uint *)(param_4 + 8) = uVar3 + 1 & 0xffff | uVar3 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar5);
  }
  puVar4[9] = param_5;
  if (*(short *)(param_5 + 10) != 0) {
    do {
      uVar3 = *(uint *)(param_5 + 8);
      LOCK();
      bVar5 = uVar3 == *(uint *)(param_5 + 8);
      if (bVar5) {
        *(uint *)(param_5 + 8) = uVar3 + 1 & 0xffff | uVar3 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar5);
  }
  puVar4[10] = param_6;
  if (*(short *)(param_6 + 10) != 0) {
    do {
      uVar3 = *(uint *)(param_6 + 8);
      LOCK();
      bVar5 = uVar3 == *(uint *)(param_6 + 8);
      if (bVar5) {
        *(uint *)(param_6 + 8) = uVar3 + 1 & 0xffff | uVar3 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar5);
  }
  *(undefined1 *)(puVar4 + 0xb) = 0;
  puVar4[6] = 0;
  puVar4[7] = 0x3f80000000000000;
  return;
}

