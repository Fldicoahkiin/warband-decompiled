// _hkAgentNmMachine_UpdateShapeCollectionFilter  Linux 0x1224500

void hkAgentNmMachine_UpdateShapeCollectionFilter(undefined8 param_1,undefined8 param_2)

{
  hkAgent1nMachine_VisitAllAgents
            (param_1,param_2,hkAgentNmMachine_UpdateShapeCollectionFilterVisitor);
  return;
}

