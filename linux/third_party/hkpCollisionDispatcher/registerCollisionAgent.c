// hkpCollisionDispatcher::registerCollisionAgent(hkpCollisionDispatcher::AgentFuncs&, hkcdShapeType::ShapeTypeEnum, hkcdShapeType::ShapeTypeEnum)  Linux 0x11fe9f0

/* hkpCollisionDispatcher::registerCollisionAgent(hkpCollisionDispatcher::AgentFuncs&,
   hkcdShapeType::ShapeTypeEnum, hkcdShapeType::ShapeTypeEnum) */

void __thiscall
hkpCollisionDispatcher::registerCollisionAgent
          (hkpCollisionDispatcher *this,undefined8 *param_1,undefined4 param_3,undefined4 param_4)

{
  long lVar1;
  
  lVar1 = (long)*(int *)(this + 0x2ac) * 0x28;
  *(undefined8 *)(this + lVar1 + 0xc48) = *param_1;
  *(undefined8 *)(this + lVar1 + 0xc50) = param_1[1];
  *(undefined8 *)(this + lVar1 + 0xc58) = param_1[2];
  *(undefined8 *)(this + lVar1 + 0xc60) = param_1[3];
  *(undefined2 *)(this + lVar1 + 0xc68) = *(undefined2 *)(param_1 + 4);
  internalRegisterCollisionAgent
            (this,this + 0x1650,1,param_3,param_4,param_3,param_4,*(undefined8 *)(this + 0x2948),0);
  internalRegisterCollisionAgent
            (this,this + 0x2b0,*(undefined4 *)(this + 0x2ac),param_3,param_4,param_3,param_4,
             *(undefined8 *)(this + 0x2938),0);
  if (*(char *)((long)param_1 + 0x21) != '\0') {
    internalRegisterCollisionAgent
              (this,this + 0x1b20,1,param_3,param_4,param_3,param_4,*(undefined8 *)(this + 0x2950),0
              );
    internalRegisterCollisionAgent
              (this,this + 0x779,*(undefined4 *)(this + 0x2ac),param_3,param_4,param_3,param_4,
               *(undefined8 *)(this + 0x2940),0);
  }
  *(int *)(this + 0x2ac) = *(int *)(this + 0x2ac) + 1;
  return;
}

