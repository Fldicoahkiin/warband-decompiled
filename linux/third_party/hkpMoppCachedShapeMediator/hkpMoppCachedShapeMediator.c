// hkpMoppCachedShapeMediator::hkpMoppCachedShapeMediator(hkpShapeContainer const*)  Linux 0x12c7a70

/* hkpMoppCachedShapeMediator::hkpMoppCachedShapeMediator(hkpShapeContainer const*) */

void __thiscall
hkpMoppCachedShapeMediator::hkpMoppCachedShapeMediator
          (hkpMoppCachedShapeMediator *this,hkpShapeContainer *param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0x80000000;
  *(undefined ***)this = &PTR__hkpMoppCachedShapeMediator_019ce250;
  *(hkpShapeContainer **)(this + 0x20) = param_1;
  uVar1 = (**(code **)(*(long *)param_1 + 0x10))(param_1);
  *(undefined4 *)(this + 0x28) = uVar1;
  return;
}

