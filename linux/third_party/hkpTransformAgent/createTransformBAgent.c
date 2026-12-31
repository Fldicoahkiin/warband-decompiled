// hkpTransformAgent::createTransformBAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*)  Linux 0x12201b0

/* hkpTransformAgent::createTransformBAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput
   const&, hkpContactMgr*) */

undefined8 *
hkpTransformAgent::createTransformBAgent
          (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,hkpContactMgr *param_4)

{
  hkTransformf *phVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  hkTransformf *phVar6;
  hkTransformf *phVar7;
  undefined8 *in_FS_OFFSET;
  byte bVar8;
  long local_108;
  undefined4 local_100;
  hkTransformf *local_f8;
  hkpCdBody *local_f0;
  hkTransformf local_e8 [184];
  
  bVar8 = 0;
  puVar3 = (undefined8 *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x20);
  *(undefined4 *)(puVar3 + 1) = 0xffff0001;
  puVar3[2] = param_4;
  *puVar3 = &PTR__hkpTransformAgent_019c2f90;
  local_f8 = local_e8;
  phVar1 = *(hkTransformf **)(param_2 + 0x10);
  lVar2 = *(long *)param_2;
  local_108 = *(long *)(lVar2 + 0x20);
  phVar6 = phVar1;
  phVar7 = local_e8;
  for (lVar5 = 0x16; lVar5 != 0; lVar5 = lVar5 + -1) {
    *(undefined8 *)phVar7 = *(undefined8 *)phVar6;
    phVar6 = phVar6 + (ulong)bVar8 * -0x10 + 8;
    phVar7 = phVar7 + ((ulong)bVar8 * -2 + 1) * 8;
  }
  hkTransformf::setMul(local_f8,phVar1,(hkTransformf *)(lVar2 + 0x40));
  local_100 = 0;
  lVar2 = *(long *)param_3 + (ulong)*(byte *)(local_108 + 0xc) * 0x23;
  if (*(int *)(param_3 + 0x28) == 0) {
    bVar8 = *(byte *)((ulong)*(byte *)(*(long *)param_1 + 0xc) + 0x2b0 + lVar2);
  }
  else {
    bVar8 = *(byte *)((ulong)*(byte *)(*(long *)param_1 + 0xc) + 0x779 + lVar2);
  }
  local_f0 = param_2;
  uVar4 = (**(code **)(*(long *)param_3 + 0xc48 + (ulong)bVar8 * 0x28))
                    (&local_108,param_1,param_3,param_4);
  puVar3[3] = uVar4;
  *puVar3 = &PTR__hkpSymmetricAgent_019c3030;
  return puVar3;
}

