// hkPredGskAgent3::create(hkpAgent3Input const&, hkpAgentEntry*, void*)  Linux 0x1210940

/* hkPredGskAgent3::create(hkpAgent3Input const&, hkpAgentEntry*, void*) */

long hkPredGskAgent3::create(hkpAgent3Input *param_1,hkpAgentEntry *param_2,void *param_3)

{
  hkTransformf *phVar1;
  
  phVar1 = (hkTransformf *)**(undefined8 **)(param_1 + 8);
  if (phVar1[0xc] == (hkTransformf)0x2) {
    hkpGskCache::initTriangle(param_3,(hkpTriangleShape *)**(undefined8 **)param_1,phVar1);
  }
  else {
    hkpGskCache::init(param_3,(hkpConvexShape *)**(undefined8 **)param_1,(hkpConvexShape *)phVar1,
                      (hkTransformf *)(param_1 + 0x30));
  }
  param_2[2] = (hkpAgentEntry)0x0;
  *(byte *)((long)param_3 + 0xb) = *(byte *)((long)param_3 + 0xb) & 0xef;
  *(undefined4 *)((long)param_3 + 0xc) = 0;
  return (long)param_3 + 0x10;
}

