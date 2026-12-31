// hkAgent3Bridge::create(hkpAgent3Input const&, hkpAgentEntry*, void*)  Linux 0x12278d0

/* hkAgent3Bridge::create(hkpAgent3Input const&, hkpAgentEntry*, void*) */

long hkAgent3Bridge::create(hkpAgent3Input *param_1,hkpAgentEntry *param_2,void *param_3)

{
  long lVar1;
  byte bVar2;
  long *plVar3;
  undefined8 uVar4;
  ulong uVar5;
  
  *param_2 = (hkpAgentEntry)((byte)*param_2 & 8 | 6);
  plVar3 = *(long **)(param_1 + 0x18);
  uVar5 = (ulong)*(byte *)(**(long **)(param_1 + 8) + 0xc);
  lVar1 = *plVar3 + (ulong)*(byte *)(**(long **)param_1 + 0xc) * 0x23;
  if ((int)plVar3[5] == 0) {
    bVar2 = *(byte *)(uVar5 + 0x2b0 + lVar1);
  }
  else {
    bVar2 = *(byte *)(uVar5 + 0x779 + lVar1);
  }
  uVar4 = (**(code **)(*plVar3 + 0xc48 + (ulong)bVar2 * 0x28))
                    (*(long **)param_1,*(long **)(param_1 + 8),plVar3,
                     *(undefined8 *)(param_1 + 0x20));
  *(undefined8 *)param_3 = uVar4;
  param_2[2] = (hkpAgentEntry)0xff;
  return (long)param_3 + 0x10;
}

