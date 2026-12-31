// hkpPhysicsData::findRigidBodyByName(char const*) const  Linux 0x1328f20

/* hkpPhysicsData::findRigidBodyByName(char const*) const */

long __thiscall hkpPhysicsData::findRigidBodyByName(hkpPhysicsData *this,char *param_1)

{
  long lVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  char *pcVar5;
  long lVar6;
  int local_3c;
  
  lVar6 = 0;
  iVar3 = *(int *)(this + 0x20);
  local_3c = 0;
  if (0 < iVar3) {
    do {
      lVar1 = *(long *)(*(long *)(this + 0x18) + lVar6);
      if (0 < *(int *)(lVar1 + 0x18)) {
        lVar4 = 0;
        do {
          lVar2 = *(long *)(*(long *)(lVar1 + 0x10) + lVar4 * 8);
          pcVar5 = (char *)(*(ulong *)(lVar2 + 0xb0) & 0xfffffffffffffffe);
          if ((pcVar5 != (char *)0x0) && (iVar3 = hkString::strCasecmp(pcVar5,param_1), iVar3 == 0))
          {
            return lVar2;
          }
          iVar3 = (int)lVar4;
          lVar4 = lVar4 + 1;
        } while (iVar3 + 1 < *(int *)(lVar1 + 0x18));
        iVar3 = *(int *)(this + 0x20);
      }
      local_3c = local_3c + 1;
      lVar6 = lVar6 + 8;
    } while (local_3c < iVar3);
  }
  return 0;
}

