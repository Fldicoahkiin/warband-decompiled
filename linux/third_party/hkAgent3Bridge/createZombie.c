// hkAgent3Bridge::createZombie(hkpAgentEntry*, void*, unsigned short)  Linux 0x1227a00

/* hkAgent3Bridge::createZombie(hkpAgentEntry*, void*, unsigned short) */

void hkAgent3Bridge::createZombie(hkpAgentEntry *param_1,void *param_2,ushort param_3)

{
                    /* WARNING: Could not recover jumptable at 0x01227a0d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)param_2 + 0x78))(*(long **)param_2,param_3);
  return;
}

