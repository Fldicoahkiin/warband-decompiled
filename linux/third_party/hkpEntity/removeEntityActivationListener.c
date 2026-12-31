// hkpEntity::removeEntityActivationListener(hkpEntityActivationListener*)  Linux 0x12532c0

/* hkpEntity::removeEntityActivationListener(hkpEntityActivationListener*) */

void __thiscall
hkpEntity::removeEntityActivationListener(hkpEntity *this,hkpEntityActivationListener *param_1)

{
  ushort uVar1;
  long *plVar2;
  int iVar3;
  long *plVar4;
  
  uVar1 = *(ushort *)(*(undefined8 **)(this + 0x2b8) + 1);
  plVar2 = (long *)**(undefined8 **)(this + 0x2b8);
  if (uVar1 == 0) {
LAB_012532f4:
    plVar4 = plVar2 + -1;
  }
  else {
    plVar4 = plVar2;
    if ((hkpEntityActivationListener *)*plVar2 != param_1) {
      iVar3 = 0;
      do {
        plVar4 = plVar4 + 1;
        iVar3 = iVar3 + 1;
        if ((int)(uint)uVar1 <= iVar3) goto LAB_012532f4;
      } while ((hkpEntityActivationListener *)*plVar4 != param_1);
    }
  }
  *plVar4 = 0;
  return;
}

