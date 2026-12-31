// hkpBinaryAction::entityRemovedCallback(hkpEntity*)  Linux 0x1414380

/* hkpBinaryAction::entityRemovedCallback(hkpEntity*) */

void hkpBinaryAction::entityRemovedCallback(hkpEntity *param_1)

{
  if (*(hkpWorld **)(param_1 + 0x10) == (hkpWorld *)0x0) {
    return;
  }
  hkpWorld::removeActionImmediately(*(hkpWorld **)(param_1 + 0x10),(hkpAction *)param_1);
  return;
}

