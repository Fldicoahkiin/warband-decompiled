// hkpCallbackConstraintMotor::hkpCallbackConstraintMotor(hkpCallbackConstraintMotor::CallbackType, void (*)(hkpCallbackConstraintMotor const&, hkpConstraintMotorInput const*, hkpConstraintMotorOutput*))  Linux 0x1241a40

/* hkpCallbackConstraintMotor::hkpCallbackConstraintMotor(hkpCallbackConstraintMotor::CallbackType,
   void (*)(hkpCallbackConstraintMotor const&, hkpConstraintMotorInput const*,
   hkpConstraintMotorOutput*)) */

void __thiscall
hkpCallbackConstraintMotor::hkpCallbackConstraintMotor
          (hkpCallbackConstraintMotor *this,undefined4 param_2,undefined8 param_3)

{
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined4 *)(this + 0x10) = 0xc9742400;
  *(undefined4 *)(this + 0x14) = 0x49742400;
  *(undefined4 *)(this + 0x20) = param_2;
  this[0xc] = (hkpCallbackConstraintMotor)0x4;
  *(undefined ***)this = &PTR__hkpCallbackConstraintMotor_019c6ab0;
  *(undefined8 *)(this + 0x18) = param_3;
  return;
}

