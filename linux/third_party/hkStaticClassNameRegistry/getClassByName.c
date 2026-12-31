// hkStaticClassNameRegistry::getClassByName(char const*) const  Linux 0x1368c50

/* hkStaticClassNameRegistry::getClassByName(char const*) const */

undefined8 __thiscall
hkStaticClassNameRegistry::getClassByName(hkStaticClassNameRegistry *this,char *param_1)

{
  long lVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  hkClass *this_00;
  long lVar5;
  
  checkIfReady(this);
  this_00 = (hkClass *)**(long **)(this + 0x18);
  lVar1 = 8;
  lVar5 = 0;
  if (this_00 != (hkClass *)0x0) {
    while( true ) {
      lVar4 = lVar1;
      pcVar3 = (char *)hkClass::getName(this_00);
      iVar2 = hkString::strCmp(param_1,pcVar3);
      if (iVar2 == 0) {
        return *(undefined8 *)(*(long *)(this + 0x18) + lVar5);
      }
      this_00 = *(hkClass **)(*(long *)(this + 0x18) + lVar4);
      if (this_00 == (hkClass *)0x0) break;
      lVar1 = lVar4 + 8;
      lVar5 = lVar4;
    }
  }
  return 0;
}

