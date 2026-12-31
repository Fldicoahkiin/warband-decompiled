// hkpContinuousSimulation::processAgentCollideContinuous(hkpAgentNnEntry*, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  Linux 0x1251dc0

/* hkpContinuousSimulation::processAgentCollideContinuous(hkpAgentNnEntry*, hkpProcessCollisionInput
   const&, hkpProcessCollisionOutput&) */

void __thiscall
hkpContinuousSimulation::processAgentCollideContinuous
          (hkpContinuousSimulation *this,hkpAgentNnEntry *param_1,hkpProcessCollisionInput *param_2,
          hkpProcessCollisionOutput *param_3)

{
  long lVar1;
  
  *(hkpProcessCollisionOutput **)param_3 = param_3 + 0x10;
  *(undefined4 *)(param_3 + 0x3030) = 0x7f7fffee;
  *(undefined8 *)(param_3 + 0x3090) = 0;
  lVar1 = *(long *)param_2 + 0x2720 + (long)(char)param_1[0x10] * 0x40;
  *(long *)(param_2 + 0x70) = lVar1;
  *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(lVar1 + 0x10);
  hkAgentNnMachine_ProcessAgent(param_1,param_2,param_3,*(undefined8 *)(param_1 + 8));
  if (hkOutOfMemoryState != 1) {
    if (*(hkpProcessCollisionOutput **)param_3 != param_3 + 0x10) {
      (**(code **)(**(long **)(param_1 + 8) + 0x40))
                (*(long **)(param_1 + 8),*(undefined8 *)(param_1 + 0x18),
                 *(undefined8 *)(param_1 + 0x20),param_2,param_3);
    }
    if (*(float *)(param_3 + 0x3030) != 3.40282e+38) {
      addToiEvent(this,param_3,param_1);
      return;
    }
  }
  return;
}

