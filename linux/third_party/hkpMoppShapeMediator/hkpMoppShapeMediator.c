// hkpMoppShapeMediator::hkpMoppShapeMediator(hkpShapeContainer const*)  Linux 0x12d9ac0

/* hkpMoppShapeMediator::hkpMoppShapeMediator(hkpShapeContainer const*) */

void __thiscall
hkpMoppShapeMediator::hkpMoppShapeMediator(hkpMoppShapeMediator *this,hkpShapeContainer *param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(hkpShapeContainer **)(this + 0x10) = param_1;
  *(undefined ***)this = &PTR__hkpMoppShapeMediator_019ce6d0;
  uVar1 = (**(code **)(*(long *)param_1 + 0x10))(param_1);
  *(undefined4 *)(this + 0x18) = uVar1;
  return;
}

