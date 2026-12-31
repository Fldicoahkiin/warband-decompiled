// hkAgentNnMachine_DestroyTrack(hkpAgentNnTrack&, hkpCollisionDispatcher*, hkpConstraintOwner&)  Linux 0x1228760

/* hkAgentNnMachine_DestroyTrack(hkpAgentNnTrack&, hkpCollisionDispatcher*, hkpConstraintOwner&) */

void hkAgentNnMachine_DestroyTrack
               (hkpAgentNnTrack *param_1,hkpCollisionDispatcher *param_2,hkpConstraintOwner *param_3
               )

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  while (iVar1 != 0) {
    hkAgentNnMachine_DestroyAgent
              (param_1,(ulong)((uint)*(ushort *)param_1 + (uint)(byte)param_1[2] * -0x50) +
                       *(long *)(*(long *)(param_1 + 8) + -8 + (long)iVar1 * 8),param_2,param_3);
    iVar1 = *(int *)(param_1 + 0x10);
  }
  return;
}

