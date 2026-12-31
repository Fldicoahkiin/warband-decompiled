// hkpWorld::reintegrateAndRecollideEntities(hkpEntity**, int, hkpWorld::ReintegrationRecollideMode)  Linux 0x126a7a0

/* hkpWorld::reintegrateAndRecollideEntities(hkpEntity**, int, hkpWorld::ReintegrationRecollideMode)
    */

void __thiscall
hkpWorld::reintegrateAndRecollideEntities
          (hkpWorld *this,undefined8 param_1,undefined2 param_3,undefined4 param_4)

{
  BaseOperation local_28 [8];
  undefined8 local_20;
  undefined2 local_18;
  undefined1 local_16;
  
  if (*(int *)(this + 0xe8) == 0) {
    (**(code **)(**(long **)(this + 0x10) + 0x90))
              (*(long **)(this + 0x10),param_1,param_3,this,param_4);
    return;
  }
  local_28[0] = (BaseOperation)0x18;
  local_16 = (undefined1)param_4;
  local_20 = param_1;
  local_18 = param_3;
  queueOperation(this,local_28);
  return;
}

