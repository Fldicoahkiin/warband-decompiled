// hkpSaveContactPointsUtil::saveContactPoints(hkpSaveContactPointsUtil::SavePointsInput const&, hkpAgentNnEntry const**, int, hkpPhysicsSystemWithContacts*)  Linux 0x132c050

/* hkpSaveContactPointsUtil::saveContactPoints(hkpSaveContactPointsUtil::SavePointsInput const&,
   hkpAgentNnEntry const**, int, hkpPhysicsSystemWithContacts*) */

ulong hkpSaveContactPointsUtil::saveContactPoints
                (SavePointsInput *param_1,hkpAgentNnEntry **param_2,int param_3,
                hkpPhysicsSystemWithContacts *param_4)

{
  hkpAgentNnEntry **pphVar1;
  uint uVar2;
  uint uVar3;
  hkpSerializedAgentNnEntry *phVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *in_FS_OFFSET;
  bool bVar7;
  
  lVar6 = 0;
  uVar5 = *(ulong *)(*param_2 + 0x18);
  if (*(char *)(uVar5 + 0x28) == '\x01') {
    lVar6 = (long)*(char *)(uVar5 + 0x20) + uVar5;
  }
  lVar6 = *(long *)(lVar6 + 0x10);
  if (0 < param_3) {
    pphVar1 = param_2 + (ulong)(param_3 - 1) + 1;
    do {
      phVar4 = (hkpSerializedAgentNnEntry *)
               (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                         (*(long **)(*(long *)*in_FS_OFFSET + 0x58),400);
      *(undefined4 *)(phVar4 + 8) = 0xffff0001;
      *(undefined ***)phVar4 = &PTR__hkpSerializedAgentNnEntry_019d1ad0;
      *(undefined8 *)(phVar4 + 0x10) = 0;
      *(undefined8 *)(phVar4 + 0x18) = 0;
      *(undefined8 *)(phVar4 + 0x20) = 0xffffffffffffffff;
      *(undefined8 *)(phVar4 + 0x28) = 0xffffffffffffffff;
      phVar4[0x30] = (hkpSerializedAgentNnEntry)0x0;
      *(undefined2 *)(phVar4 + 0x40) = 0x1e;
      *(undefined2 *)(phVar4 + 0x50) = 0;
      *(undefined2 *)(phVar4 + 0x52) = 3;
      *(undefined4 *)(phVar4 + 0x5c) = 0;
      *(undefined2 *)(phVar4 + 0x56) = 0;
      *(undefined2 *)(phVar4 + 0x58) = 0;
      *(undefined2 *)(phVar4 + 0x5a) = 0;
      *(undefined2 *)(phVar4 + 0x54) = 0;
      *(undefined4 *)(phVar4 + 0x60) = 0;
      *(undefined4 *)(phVar4 + 100) = 0;
      *(undefined4 *)(phVar4 + 0x68) = 0;
      *(undefined4 *)(phVar4 + 0x6c) = 0;
      *(undefined8 *)(phVar4 + 0x70) = 0;
      *(undefined4 *)(phVar4 + 0x78) = 0;
      *(undefined4 *)(phVar4 + 0x7c) = 0x80000000;
      *(undefined8 *)(phVar4 + 0x80) = 0;
      *(undefined4 *)(phVar4 + 0x88) = 0;
      *(undefined4 *)(phVar4 + 0x8c) = 0x80000000;
      *(undefined8 *)(phVar4 + 0x90) = 0;
      *(undefined4 *)(phVar4 + 0x98) = 0;
      *(undefined4 *)(phVar4 + 0x9c) = 0x80000000;
      *(undefined8 *)(phVar4 + 0x160) = 0;
      *(undefined4 *)(phVar4 + 0x168) = 0;
      *(undefined4 *)(phVar4 + 0x16c) = 0x80000000;
      *(undefined8 *)(phVar4 + 0x170) = 0;
      *(undefined4 *)(phVar4 + 0x178) = 0;
      *(undefined4 *)(phVar4 + 0x17c) = 0x80000000;
      *(undefined4 *)(phVar4 + 0x180) = 0x103;
      *(undefined4 *)(phVar4 + 0x184) = 1;
      uVar5 = serializeCollisionEntry
                        (param_1,*param_2,*(hkpProcessCollisionInput **)(lVar6 + 0xb8),phVar4);
      if ((int)uVar5 == 0) {
        uVar5 = hkpPhysicsSystemWithContacts::addContact(param_4,phVar4);
      }
      if (*(short *)(phVar4 + 10) != 0) {
        do {
          uVar3 = *(uint *)(phVar4 + 8);
          LOCK();
          uVar2 = *(uint *)(phVar4 + 8);
          bVar7 = uVar3 == uVar2;
          if (bVar7) {
            *(uint *)(phVar4 + 8) = uVar3 - 1 & 0xffff | uVar3 & 0xffff0000;
            uVar2 = uVar3;
          }
          uVar5 = (ulong)uVar2;
          UNLOCK();
        } while (!bVar7);
        if ((short)(uVar3 - 1) == 0) {
          uVar5 = (**(code **)(*(long *)phVar4 + 0x20))(phVar4);
        }
      }
      param_2 = param_2 + 1;
    } while (param_2 != pphVar1);
  }
  return uVar5;
}

