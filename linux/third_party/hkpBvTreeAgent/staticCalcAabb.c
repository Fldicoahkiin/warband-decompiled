// hkpBvTreeAgent::staticCalcAabb(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkAabb&)  Linux 0x11f05a0

/* hkpBvTreeAgent::staticCalcAabb(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&,
   hkAabb&) */

void hkpBvTreeAgent::staticCalcAabb
               (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,hkAabb *param_4)

{
  hkTransformf ahStack_58 [64];
  
  hkTransformf::setMulInverseMul
            (ahStack_58,*(hkTransformf **)(param_2 + 0x10),*(hkTransformf **)(param_1 + 0x10));
  (**(code **)(**(long **)param_1 + 0x30))
            (*(undefined4 *)(param_3 + 0x10),*(long **)param_1,ahStack_58,param_4);
  return;
}

