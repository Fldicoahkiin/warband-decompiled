// hkpConstraintInstance::hkpConstraintInstance(hkpConstraintInstance::ConstraintPriority)  Linux 0x124b950

/* hkpConstraintInstance::hkpConstraintInstance(hkpConstraintInstance::ConstraintPriority) */

void __thiscall
hkpConstraintInstance::hkpConstraintInstance
          (hkpConstraintInstance *this,hkpConstraintInstance param_2)

{
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  this[0x38] = param_2;
  *(undefined ***)this = &PTR__hkpConstraintInstance_019c8b30;
  this[0x39] = (hkpConstraintInstance)0x1;
  this[0x3a] = (hkpConstraintInstance)0x0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined2 *)(this + 0x48) = 0;
  *(undefined2 *)(this + 0x4a) = 0x8000;
  hkStringPtr::hkStringPtr((hkStringPtr *)(this + 0x50));
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x68) = 0xfffffff0;
  return;
}

