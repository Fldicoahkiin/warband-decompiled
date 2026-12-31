// _hkAgent1nMachine_UpdateShapeCollectionFilter  Linux 0x12244f0

void hkAgent1nMachine_UpdateShapeCollectionFilter(undefined8 param_1,undefined8 param_2)

{
  hkAgent1nMachine_VisitAllAgents
            (param_1,param_2,hkAgent1nMachine_UpdateShapeCollectionFilterVisitor);
  return;
}

