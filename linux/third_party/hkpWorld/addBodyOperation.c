// hkpWorld::addBodyOperation(hkpRigidBody*, hkpBodyOperation*, int, int)  Linux 0x126eb60

/* hkpWorld::addBodyOperation(hkpRigidBody*, hkpBodyOperation*, int, int) */

void hkpWorld::addBodyOperation
               (hkpRigidBody *param_1,hkpBodyOperation *param_2,int param_3,int param_4)

{
  hkpWorldOperationQueue::queueBodyOperation(*(hkpWorldOperationQueue **)(param_1 + 0xd8));
  return;
}

