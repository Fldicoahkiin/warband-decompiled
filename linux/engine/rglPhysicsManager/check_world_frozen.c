// rglPhysicsManager::check_world_frozen(int)  Linux 0xe5cb90

/* rglPhysicsManager::check_world_frozen(int) */

undefined8 __thiscall rglPhysicsManager::check_world_frozen(rglPhysicsManager *this,int param_1)

{
  long lVar1;
  char cVar2;
  undefined8 uVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  
  lVar6 = (long)param_1 * 0x48;
  lVar1 = *(long *)(lVar6 + *(long *)this + 8);
  *(undefined4 *)(lVar6 + *(long *)this + 4) = 2;
  if (*(int *)(lVar1 + 0x18) < 1) {
    uVar3 = 1;
  }
  else {
    lVar4 = 0;
    iVar5 = 0;
    while( true ) {
      cVar2 = hkpEntity::isActive(*(hkpEntity **)(*(long *)(lVar1 + 0x10) + lVar4));
      if (cVar2 != '\0') break;
      iVar5 = iVar5 + 1;
      lVar4 = lVar4 + 8;
      if (*(int *)(lVar1 + 0x18) <= iVar5) {
        return CONCAT71((int7)((ulong)*(long *)this >> 8),*(int *)(*(long *)this + 4 + lVar6) == 2);
      }
    }
    *(undefined4 *)(*(long *)this + 4 + lVar6) = 1;
    uVar3 = 0;
  }
  return uVar3;
}

