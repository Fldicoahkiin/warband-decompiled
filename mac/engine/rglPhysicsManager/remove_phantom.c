// rglPhysicsManager::remove_phantom(hkpPhantom*)  macOS 0x100a6af7e

void FUN_100a6af7e(long param_1)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  
  plVar1 = DAT_1014b3888;
  do {
    plVar2 = plVar1;
    if (DAT_1014b3890 <= plVar2) goto LAB_100a6afd0;
    plVar1 = plVar2 + 1;
  } while (*plVar2 != param_1);
  lVar3 = (long)DAT_1014b3890 - (long)plVar1 >> 3;
  if (lVar3 != 0) {
    _memmove(plVar2,plVar1,(long)DAT_1014b3890 - (long)plVar1);
  }
  DAT_1014b3890 = plVar2 + lVar3;
LAB_100a6afd0:
  FUN_1007bf5e0(DAT_1014b3828,param_1);
  return;
}

