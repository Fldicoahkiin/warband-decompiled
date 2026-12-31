// hkpWorld::queueCallback(hkWorldOperation::UserCallback*, unsigned long)  Linux 0x126eb70

/* hkpWorld::queueCallback(hkWorldOperation::UserCallback*, unsigned long) */

UserCallback * __thiscall
hkpWorld::queueCallback(hkpWorld *this,UserCallback *param_1,ulong param_2)

{
  BaseOperation local_28 [8];
  UserCallback *local_20;
  ulong local_18;
  
  if (*(int *)(this + 0xe8) == 0) {
    (**(code **)(*(long *)param_1 + 0x28))(param_1,param_2);
    return param_1;
  }
  local_28[0] = (BaseOperation)0x26;
  local_20 = param_1;
  local_18 = param_2;
  queueOperation(this,local_28);
  return param_1;
}

