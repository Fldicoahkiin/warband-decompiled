// hkpBoxBoxAgent::createBoxBoxAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*)  Linux 0x11e83b0

/* hkpBoxBoxAgent::createBoxBoxAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&,
   hkpContactMgr*) */

undefined8 *
hkpBoxBoxAgent::createBoxBoxAgent
          (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,hkpContactMgr *param_4)

{
  float fVar1;
  undefined1 auVar2 [16];
  float fVar3;
  float fVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *in_FS_OFFSET;
  undefined1 auVar7 [16];
  
  fVar1 = *(float *)(param_3 + 0x10);
  fVar3 = *(float *)(*(long *)param_1 + 0x2c);
  fVar4 = *(float *)(*(long *)param_2 + 0x2c);
  auVar7._4_4_ = -(uint)(fVar3 * 1.999 <= fVar1);
  auVar7._0_4_ = -(uint)(fVar3 * 1.999 <= fVar1);
  auVar7._8_4_ = -(uint)(fVar3 * 1.999 <= fVar1);
  auVar7._12_4_ = -(uint)(fVar3 * 1.999 <= fVar1);
  auVar2._4_4_ = -(uint)(fVar4 * 1.999 <= fVar1);
  auVar2._0_4_ = -(uint)(fVar4 * 1.999 <= fVar1);
  auVar2._8_4_ = -(uint)(fVar4 * 1.999 <= fVar1);
  auVar2._12_4_ = -(uint)(fVar4 * 1.999 <= fVar1);
  iVar5 = movmskps((int)*(long *)param_2,auVar7 | auVar2);
  if (iVar5 == 0) {
    puVar6 = (undefined8 *)
             (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                       (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x60);
    puVar6[2] = param_4;
    *(undefined4 *)(puVar6 + 1) = 0xffff0001;
    *puVar6 = &PTR__hkpBoxBoxAgent_019bd850;
    hkpBoxBoxManifold::hkpBoxBoxManifold((hkpBoxBoxManifold *)(puVar6 + 4));
    return puVar6;
  }
  puVar6 = (undefined8 *)hkpGskfAgent::createGskfAgent(param_1,param_2,param_3,param_4);
  return puVar6;
}

