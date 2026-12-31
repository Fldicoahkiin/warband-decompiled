// hkPredGskCylinderAgent3::create(hkpAgent3Input const&, hkpAgentEntry*, void*)  Linux 0x1210e70

/* hkPredGskCylinderAgent3::create(hkpAgent3Input const&, hkpAgentEntry*, void*) */

void hkPredGskCylinderAgent3::create(hkpAgent3Input *param_1,hkpAgentEntry *param_2,void *param_3)

{
  byte bVar1;
  
  hkPredGskAgent3::create(param_1,param_2,param_3);
  bVar1 = *(byte *)((long)param_3 + 0xb) & 0xf0;
  *(byte *)((long)param_3 + 0xb) = bVar1;
  if (*(char *)(**(long **)param_1 + 0xc) == '\x01') {
    *(byte *)((long)param_3 + 0xb) = bVar1 | 5;
  }
  if (*(char *)(**(long **)(param_1 + 8) + 0xc) == '\x01') {
    *(byte *)((long)param_3 + 0xb) = *(byte *)((long)param_3 + 0xb) | 10;
  }
  return;
}

