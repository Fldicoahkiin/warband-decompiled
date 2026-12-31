// hkcdSimdTreeUtils::Build::Task::run()  Linux 0x116cca0

/* hkcdSimdTreeUtils::Build::Task::run() */

void __thiscall hkcdSimdTreeUtils::Build::Task::run(Task *this)

{
  ulong *puVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  Node *pNVar5;
  Node *local_40;
  undefined8 local_38;
  int local_30;
  
  piVar3 = *(int **)(this + 0x38);
  LOCK();
  iVar2 = *piVar3;
  *piVar3 = *piVar3 + 1;
  UNLOCK();
  puVar1 = (ulong *)(*(long *)(this + 0x28) + (long)iVar2 * 0xc);
  local_38 = *puVar1;
  local_30 = (int)puVar1[1];
  pNVar5 = (Node *)((long)(*(int *)(this + 0x30) * iVar2) * 0x70 + *(long *)(this + 0x20));
  local_40 = pNVar5;
  buildHierarchy(*(BuildContext **)(this + 0x10),(Range *)&local_38,*(Node **)(this + 0x18),
                 &local_40);
  uVar4 = *(undefined8 *)(*(long *)(this + 0x10) + 0x20);
  (**(code **)(**(long **)(this + 8) + 0x10))
            (*(long **)(this + 8),uVar4,*(undefined4 *)(*(long *)(this + 0x10) + 0x14),
             *(long *)(this + 0x18),(int)((long)pNVar5 - *(long *)(this + 0x18) >> 4) * -0x49249249,
             (int)((long)local_40 - (long)pNVar5 >> 4) * -0x49249249);
  (**(code **)(**(long **)(this + 8) + 0x18))
            (*(long **)(this + 8),uVar4,*(undefined4 *)(*(long *)(this + 0x10) + 0x14),
             *(long *)(this + 0x18),*(long *)(this + 0x18) + (long)local_30 * 0x70);
  (**(code **)(**(long **)(*(long *)(this + 0x10) + 8) + 0x18))
            (*(long **)(*(long *)(this + 0x10) + 8),iVar2,local_30,local_38 & 0xffffffff,
             local_38._4_4_);
  return;
}

