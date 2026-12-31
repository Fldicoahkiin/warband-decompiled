// hkpWorld::removeAction(hkpAction*)  Linux 0x126dc40

/* hkpWorld::removeAction(hkpAction*) */

void __thiscall hkpWorld::removeAction(hkpWorld *this,hkpAction *param_1)

{
  BaseOperation local_18 [8];
  hkpAction *local_10;
  
  if (*(int *)(this + 0xe8) == 0) {
    removeActionImmediately(this,param_1);
    return;
  }
  local_18[0] = (BaseOperation)0xc;
  local_10 = param_1;
  queueOperation(this,local_18);
  return;
}

