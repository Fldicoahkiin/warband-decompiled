// hkpVehicleDefaultEngine::calcEngineInfo(float, hkpVehicleInstance const*, hkpVehicleDriverInput::FilteredDriverInputOutput const&, hkpVehicleTransmission::TransmissionOutput const&, hkpVehicleEngine::EngineOutput&)  Linux 0x1336c20

/* hkpVehicleDefaultEngine::calcEngineInfo(float, hkpVehicleInstance const*,
   hkpVehicleDriverInput::FilteredDriverInputOutput const&,
   hkpVehicleTransmission::TransmissionOutput const&, hkpVehicleEngine::EngineOutput&) */

void __thiscall
hkpVehicleDefaultEngine::calcEngineInfo
          (hkpVehicleDefaultEngine *this,float param_1,hkpVehicleInstance *param_2,
          FilteredDriverInputOutput *param_3,TransmissionOutput *param_4,EngineOutput *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar2 = *(float *)param_4;
  *(float *)(param_5 + 4) = fVar2;
  fVar3 = *(float *)(this + 0xc);
  fVar1 = *(float *)param_3;
  if (fVar2 < fVar3) {
    fVar4 = fVar3 * 0.5;
    if (fVar4 <= fVar2) {
      fVar2 = ((fVar2 - fVar4) * *(float *)(this + 0x30) * fVar1) / (fVar3 - fVar4) + fVar3;
      *(float *)(param_5 + 4) = fVar2;
    }
    else {
      fVar2 = *(float *)(this + 0x30) * fVar1 + fVar3;
      *(float *)(param_5 + 4) = fVar2;
    }
  }
  fVar3 = *(float *)(this + 0x10);
  fVar4 = fVar2 - fVar3;
  if (0.0 <= fVar4) {
    fVar5 = *(float *)(this + 0x14);
    if (fVar5 <= fVar2) {
      *(float *)(param_5 + 4) = fVar5;
      *(float *)param_5 = 0.0 - *(float *)(this + 0x18) * *(float *)(this + 0x2c);
      return;
    }
    fVar2 = 1.0 / (fVar5 - fVar3);
    *(float *)param_5 =
         *(float *)(this + 0x18) * fVar1 *
         ((*(float *)(this + 0x20) * fVar2 * fVar2 - fVar2 * fVar2) * fVar4 * fVar4 + 1.0) -
         ((*(float *)(this + 0x2c) - *(float *)(this + 0x28)) * fVar2 * fVar4 +
         *(float *)(this + 0x28)) * *(float *)(this + 0x18);
    return;
  }
  fVar2 = *(float *)(this + 0xc);
  fVar5 = 1.0 / (fVar2 - fVar3);
  fVar3 = ((*(float *)(this + 0x24) - *(float *)(this + 0x28)) * fVar5 * fVar4 +
          *(float *)(this + 0x28)) * *(float *)(this + 0x18);
  if (*(float *)param_4 < fVar2) {
    fVar3 = fVar3 * (*(float *)param_4 / fVar2);
  }
  *(float *)param_5 =
       ((*(float *)(this + 0x1c) * fVar5 * fVar5 - fVar5 * fVar5) * fVar4 * fVar4 + 1.0) *
       *(float *)(this + 0x18) * fVar1 - fVar3;
  return;
}

