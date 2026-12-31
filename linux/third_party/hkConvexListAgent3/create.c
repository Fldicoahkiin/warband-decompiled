// hkConvexListAgent3::create(hkpAgent3Input const&, hkpAgentEntry*, void*)  Linux 0x1202c30

/* hkConvexListAgent3::create(hkpAgent3Input const&, hkpAgentEntry*, void*) */

void hkConvexListAgent3::create(hkpAgent3Input *param_1,hkpAgentEntry *param_2,void *param_3)

{
  hkPredGskAgent3::create(param_1,param_2,param_3);
  *(byte *)((long)param_3 + 0xb) = *(byte *)((long)param_3 + 0xb) & 0xbf | 0x20;
  return;
}

