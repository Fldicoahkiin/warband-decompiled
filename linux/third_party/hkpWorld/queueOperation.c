// hkpWorld::queueOperation(hkWorldOperation::BaseOperation const&)  Linux 0x126a360

/* hkpWorld::queueOperation(hkWorldOperation::BaseOperation const&) */

void __thiscall hkpWorld::queueOperation(hkpWorld *this,BaseOperation *param_1)

{
  hkpWorldOperationQueue::queueOperation(*(hkpWorldOperationQueue **)(this + 0xd8),param_1);
  return;
}

