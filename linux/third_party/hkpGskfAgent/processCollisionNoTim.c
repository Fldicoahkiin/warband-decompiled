// hkpGskfAgent::processCollisionNoTim(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, int, hkpProcessCollisionOutput&)  Linux 0x1205e90

/* hkpGskfAgent::processCollisionNoTim(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput
   const&, int, hkpProcessCollisionOutput&) */

void __thiscall
hkpGskfAgent::processCollisionNoTim
          (hkpGskfAgent *this,hkpCdBody *param_1,hkpCdBody *param_2,
          hkpProcessCollisionInput *param_3,int param_4,hkpProcessCollisionOutput *param_5)

{
  hkpAgentEntry local_c8 [16];
  undefined1 local_b8 [16];
  hkpCdBody *local_a8;
  hkpCdBody *local_a0;
  undefined8 local_98;
  hkpProcessCollisionInput *local_90;
  undefined8 local_88;
  hkTransformf local_78 [96];
  
  local_88 = *(undefined8 *)(this + 0x10);
  local_98 = 0;
  local_a8 = param_1;
  local_a0 = param_2;
  local_90 = param_3;
  hkTransformf::setMulInverseMul
            (local_78,*(hkTransformf **)(param_1 + 0x10),*(hkTransformf **)(param_2 + 0x10));
  hkGskAgentUtil_processCollisionNoTim
            ((hkpAgent3Input *)&local_a8,local_c8,local_b8,(hkpGskCache *)(this + 0x18),
             (hkpGskManifold *)(this + 0x40),(hkVector4f *)(this + 0x30),param_4,param_5);
  return;
}

