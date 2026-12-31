// hkpPhysicsData::findPhysicsSystemByName(char const*) const  Linux 0x1328ea0

/* hkpPhysicsData::findPhysicsSystemByName(char const*) const */

undefined8 __thiscall hkpPhysicsData::findPhysicsSystemByName(hkpPhysicsData *this,char *param_1)

{
  int iVar1;
  long lVar2;
  char *pcVar3;
  
  lVar2 = 0;
  if (0 < *(int *)(this + 0x20)) {
    do {
      pcVar3 = (char *)(*(ulong *)(*(long *)(*(long *)(this + 0x18) + lVar2 * 8) + 0x50) &
                       0xfffffffffffffffe);
      if (pcVar3 != (char *)0x0) {
        iVar1 = hkString::strCasecmp(pcVar3,param_1);
        if (iVar1 == 0) {
          return *(undefined8 *)(*(long *)(this + 0x18) + lVar2 * 8);
        }
      }
      iVar1 = (int)lVar2;
      lVar2 = lVar2 + 1;
    } while (iVar1 + 1 < *(int *)(this + 0x20));
  }
  return 0;
}

