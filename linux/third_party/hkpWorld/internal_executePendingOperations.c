// hkpWorld::internal_executePendingOperations()  Linux 0x1269890

/* hkpWorld::internal_executePendingOperations() */

void __thiscall hkpWorld::internal_executePendingOperations(hkpWorld *this)

{
  *(undefined4 *)(this + 0xe0) = 0;
  hkpWorldOperationQueue::executeAllPending(*(hkpWorldOperationQueue **)(this + 0xd8));
  return;
}

