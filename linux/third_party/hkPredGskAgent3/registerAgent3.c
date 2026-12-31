// hkPredGskAgent3::registerAgent3(hkpCollisionDispatcher*, hkcdShapeType::ShapeTypeEnum, hkcdShapeType::ShapeTypeEnum)  Linux 0x1210df0

/* hkPredGskAgent3::registerAgent3(hkpCollisionDispatcher*, hkcdShapeType::ShapeTypeEnum,
   hkcdShapeType::ShapeTypeEnum) */

void hkPredGskAgent3::registerAgent3
               (hkpCollisionDispatcher *param_1,undefined4 param_2,undefined4 param_3)

{
  Agent3Funcs aAStack_78 [48];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  
  local_20 = 0;
  local_1f = 0;
  local_1e = 0;
  local_48 = 0;
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  initAgentFunc(aAStack_78);
  hkpCollisionDispatcher::registerAgent3(param_1,aAStack_78,param_2,param_3);
  return;
}

