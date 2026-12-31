// hkpWorldOperationQueue::hkpWorldOperationQueue(hkpWorld*)  Linux 0x1276eb0

/* hkpWorldOperationQueue::hkpWorldOperationQueue(hkpWorld*) */

void __thiscall
hkpWorldOperationQueue::hkpWorldOperationQueue(hkpWorldOperationQueue *this,hkpWorld *param_1)

{
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0x80000000;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0x80000000;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0x80000000;
  *(hkpWorld **)(this + 0x10) = param_1;
  return;
}

