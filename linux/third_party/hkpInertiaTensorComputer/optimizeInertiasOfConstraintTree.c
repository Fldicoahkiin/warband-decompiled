// hkpInertiaTensorComputer::optimizeInertiasOfConstraintTree(hkpConstraintInstance* const*, int, hkpRigidBody*, float)  Linux 0x1322090

/* hkpInertiaTensorComputer::optimizeInertiasOfConstraintTree(hkpConstraintInstance* const*, int,
   hkpRigidBody*, float) */

void hkpInertiaTensorComputer::optimizeInertiasOfConstraintTree
               (hkpConstraintInstance **param_1,int param_2,hkpRigidBody *param_3,float param_4)

{
  hkpConstraintInstance **pphVar1;
  hkLifoAllocator *phVar2;
  int iVar3;
  void *extraout_RAX;
  long lVar4;
  uint uVar5;
  undefined8 *in_FS_OFFSET;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  void *local_38;
  int local_30;
  uint local_2c;
  void *local_28;
  int local_20;
  
  local_38 = (void *)0x0;
  local_30 = 0;
  local_2c = 0x80000000;
  local_20 = param_2;
  if (param_2 == 0) {
    local_2c = 0x80000000;
    local_28 = (void *)0x0;
  }
  else {
    uVar5 = param_2 * 8 + 0x7fU & 0xffffff80;
    phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
    local_28 = *(void **)(phVar2 + 0x18);
    if ((*(int *)(phVar2 + 0x10) < (int)uVar5) ||
       (*(ulong *)(phVar2 + 0x20) < (ulong)((long)(int)uVar5 + (long)local_28))) {
      hkLifoAllocator::allocateFromNewSlab(phVar2,uVar5);
      local_28 = extraout_RAX;
    }
    else {
      *(long *)(phVar2 + 0x18) = (long)(int)uVar5 + (long)local_28;
    }
    local_2c = param_2 | 0x80000000;
    if (0 < param_2) {
      lVar4 = 0;
      do {
        pphVar1 = param_1 + lVar4;
        lVar4 = lVar4 + 1;
        *(hkpConstraintInstance **)((long)local_28 + (long)local_30 * 8) = *pphVar1;
        local_30 = local_30 + 1;
      } while ((int)lVar4 < param_2);
    }
  }
  local_48 = param_4;
  fStack_44 = param_4;
  fStack_40 = param_4;
  fStack_3c = param_4;
  local_38 = local_28;
  FUN_01320e50((long *)&local_38,(hkMatrix3f *)param_3,&local_48);
  iVar3 = 0;
  if (local_38 != local_28) {
    iVar3 = local_30;
  }
  uVar5 = local_20 * 8 + 0x7fU & 0xffffff80;
  phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar2 + 0x10) < (int)uVar5) ||
      (*(long *)(phVar2 + 0x18) != (long)(int)uVar5 + (long)local_28)) ||
     (local_28 == *(void **)(phVar2 + 0x28))) {
    local_30 = iVar3;
    hkLifoAllocator::slowBlockFree(phVar2,local_28,uVar5);
  }
  else {
    *(void **)(phVar2 + 0x18) = local_28;
  }
  local_30 = 0;
  if (-1 < (int)local_2c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_38,local_2c << 3);
  }
  return;
}

