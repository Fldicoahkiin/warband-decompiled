// hkpSimulationIsland::addCallbackRequest(hkpConstraintInstance*, int)  Linux 0x1299220

/* hkpSimulationIsland::addCallbackRequest(hkpConstraintInstance*, int) */

void __thiscall
hkpSimulationIsland::addCallbackRequest
          (hkpSimulationIsland *this,hkpConstraintInstance *param_1,int param_2)

{
  *(byte *)(*(long *)(param_1 + 0x60) + 0x22) =
       *(byte *)(*(long *)(param_1 + 0x60) + 0x22) | (byte)param_2;
  return;
}

