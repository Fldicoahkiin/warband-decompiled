// hkpDeferredConstraintOwner::addCallbackRequest(hkpConstraintInstance*, int)  Linux 0x1288bd0

/* hkpDeferredConstraintOwner::addCallbackRequest(hkpConstraintInstance*, int) */

void __thiscall
hkpDeferredConstraintOwner::addCallbackRequest
          (hkpDeferredConstraintOwner *this,hkpConstraintInstance *param_1,int param_2)

{
  byte *pbVar1;
  
  if (*(long *)(param_1 + 0x60) == 0) {
    *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | param_2;
    return;
  }
  pbVar1 = (byte *)(*(long *)(param_1 + 0x60) + 0x22);
  *pbVar1 = *pbVar1 | (byte)param_2;
  return;
}

