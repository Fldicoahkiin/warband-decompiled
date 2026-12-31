// rglPhysicsManager::ragdoll_initialize_end(int)  Linux 0xe5cf80

/* rglPhysicsManager::ragdoll_initialize_end(int) */

void __thiscall rglPhysicsManager::ragdoll_initialize_end(rglPhysicsManager *this,int param_1)

{
  hkpPhysicsSystem *phVar1;
  
  phVar1 = *(hkpPhysicsSystem **)(*(long *)this + (long)param_1 * 0x48 + 8);
  hkpGroupFilterUtil::disableCollisionsBetweenConstraintBodies
            (*(hkpConstraintInstance ***)(phVar1 + 0x20),*(int *)(phVar1 + 0x28),9);
  hkpInertiaTensorComputer::optimizeInertiasOfConstraintTree
            (*(hkpConstraintInstance ***)(phVar1 + 0x20),*(int *)(phVar1 + 0x28),
             (hkpRigidBody *)**(undefined8 **)(phVar1 + 0x10),1.5);
  hkpWorld::addPhysicsSystem(*(hkpWorld **)(this + 0x30),phVar1);
  return;
}

