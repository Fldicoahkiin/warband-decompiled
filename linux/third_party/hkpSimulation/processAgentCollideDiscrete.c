// hkpSimulation::processAgentCollideDiscrete(hkpAgentNnEntry*, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  Linux 0x1263510

/* hkpSimulation::processAgentCollideDiscrete(hkpAgentNnEntry*, hkpProcessCollisionInput const&,
   hkpProcessCollisionOutput&) */

void __thiscall
hkpSimulation::processAgentCollideDiscrete
          (hkpSimulation *this,hkpAgentNnEntry *param_1,hkpProcessCollisionInput *param_2,
          hkpProcessCollisionOutput *param_3)

{
  *(hkpProcessCollisionOutput **)param_3 = param_3 + 0x10;
  *(undefined4 *)(param_3 + 0x3030) = 0x7f7fffee;
  *(undefined8 *)(param_3 + 0x3090) = 0;
  *(long *)(param_2 + 0x70) = *(long *)param_2 + 0x2760;
  *(undefined4 *)(param_2 + 0x28) =
       *(undefined4 *)(*(long *)param_2 + 0x2730 + (long)(char)param_1[0x10] * 0x40);
  hkAgentNnMachine_ProcessAgent(param_1,param_2,param_3,*(undefined8 *)(param_1 + 8));
  if ((hkOutOfMemoryState == 1) || (*(hkpProcessCollisionOutput **)param_3 == param_3 + 0x10)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x012635e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 8) + 0x40))
            (*(long **)(param_1 + 8),*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x20)
             ,param_2,param_3);
  return;
}

