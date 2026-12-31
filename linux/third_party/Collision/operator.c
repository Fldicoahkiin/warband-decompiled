// hkpEndOfStepCallbackUtil::Collision::operator==(hkpEndOfStepCallbackUtil::Collision const&) const  Linux 0x128ee10

/* hkpEndOfStepCallbackUtil::Collision::TEMPNAMEPLACEHOLDERVALUE(hkpEndOfStepCallbackUtil::Collision
   const&) const */

undefined4 __thiscall
hkpEndOfStepCallbackUtil::Collision::operator==(Collision *this,Collision *param_1)

{
  if ((*(long *)param_1 == *(long *)this) && (*(long *)(param_1 + 8) == *(long *)(this + 8))) {
    return CONCAT31((int3)((uint)*(int *)(this + 0x10) >> 8),
                    *(int *)(param_1 + 0x10) == *(int *)(this + 0x10));
  }
  return 0;
}

