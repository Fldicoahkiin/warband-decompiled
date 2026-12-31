// hkCapsuleTriangleAgent3::create(hkpAgent3Input const&, hkpAgentEntry*, void*)  Linux 0x11f81d0

/* hkCapsuleTriangleAgent3::create(hkpAgent3Input const&, hkpAgentEntry*, void*) */

long hkCapsuleTriangleAgent3::create(hkpAgent3Input *param_1,hkpAgentEntry *param_2,void *param_3)

{
  long lVar1;
  
  lVar1 = **(long **)(param_1 + 8);
  param_2[2] = (hkpAgentEntry)0x0;
  *(undefined2 *)param_3 = 0xffff;
  *(undefined2 *)((long)param_3 + 2) = 0xffff;
  *(undefined2 *)((long)param_3 + 4) = 0xffff;
  hkpCollideTriangleUtil::setupPointTriangleDistanceCache
            ((hkVector4f *)(lVar1 + 0x20),(PointTriangleDistanceCache *)((long)param_3 + 8));
  return (long)param_3 + 0x20;
}

