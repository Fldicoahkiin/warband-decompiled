// hkpSimulation::processAgentResetCollisionInformation(hkpAgentNnEntry*, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  Linux 0x1263480

/* hkpSimulation::processAgentResetCollisionInformation(hkpAgentNnEntry*, hkpProcessCollisionInput
   const&, hkpProcessCollisionOutput&) */

void hkpSimulation::processAgentResetCollisionInformation
               (hkpAgentNnEntry *param_1,hkpProcessCollisionInput *param_2,
               hkpProcessCollisionOutput *param_3)

{
  hkAgentNnMachine_InvalidateTimInAgent(param_2,param_3);
  return;
}

