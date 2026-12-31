// hkListAgent3::create(hkpAgent3Input const&, hkpAgentEntry*, void*)  Linux 0x120a0e0

/* hkListAgent3::create(hkpAgent3Input const&, hkpAgentEntry*, void*) */

long hkListAgent3::create(hkpAgent3Input *param_1,hkpAgentEntry *param_2,void *param_3)

{
  *(undefined8 *)((long)param_3 + 8) = 0;
  *(undefined4 *)((long)param_3 + 0x10) = 0;
  *(undefined4 *)((long)param_3 + 0x14) = 0x80000000;
  hkAgent1nMachine_Create((long)param_3 + 8);
  return (long)param_3 + 0x20;
}

