// hkpWorld::findWorldExtension(int) const  Linux 0x1267d90

/* hkpWorld::findWorldExtension(int) const */

long __thiscall hkpWorld::findWorldExtension(hkpWorld *this,int param_1)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  
  if (*(int *)(this + 0x270) < 1) {
LAB_01267dd1:
    lVar2 = 0;
  }
  else {
    lVar2 = **(long **)(this + 0x268);
    if (*(int *)(lVar2 + 0x18) != param_1) {
      plVar3 = *(long **)(this + 0x268) + 1;
      plVar1 = plVar3 + (*(int *)(this + 0x270) - 1);
      do {
        if (plVar3 == plVar1) goto LAB_01267dd1;
        lVar2 = *plVar3;
        plVar3 = plVar3 + 1;
      } while (*(int *)(lVar2 + 0x18) != param_1);
    }
  }
  return lVar2;
}

