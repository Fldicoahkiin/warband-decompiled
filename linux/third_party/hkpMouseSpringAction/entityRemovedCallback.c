// hkpMouseSpringAction::entityRemovedCallback(hkpEntity*)  Linux 0x1327f70

/* hkpMouseSpringAction::entityRemovedCallback(hkpEntity*) */

void hkpMouseSpringAction::entityRemovedCallback(hkpEntity *param_1)

{
  hkpUnaryAction::entityRemovedCallback(param_1);
  *(undefined8 *)(param_1 + 0x30) = 0;
  return;
}

