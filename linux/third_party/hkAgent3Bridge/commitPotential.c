// hkAgent3Bridge::commitPotential(hkpAgentEntry*, void*, unsigned short)  Linux 0x12279f0

/* hkAgent3Bridge::commitPotential(hkpAgentEntry*, void*, unsigned short) */

void hkAgent3Bridge::commitPotential(hkpAgentEntry *param_1,void *param_2,ushort param_3)

{
                    /* WARNING: Could not recover jumptable at 0x012279fd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)param_2 + 0x70))(*(long **)param_2,param_3);
  return;
}

