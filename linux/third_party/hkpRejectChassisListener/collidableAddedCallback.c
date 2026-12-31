// hkpRejectChassisListener::collidableAddedCallback(hkpCollidableAddedEvent const&)  Linux 0x1335710

/* hkpRejectChassisListener::collidableAddedCallback(hkpCollidableAddedEvent const&) */

void __thiscall
hkpRejectChassisListener::collidableAddedCallback
          (hkpRejectChassisListener *this,hkpCollidableAddedEvent *param_1)

{
  if ((*(long *)(param_1 + 8) == *(long *)(this + 0x18)) ||
     (*(char *)(*(long *)(param_1 + 8) + 0x28) != '\x01')) {
    *(undefined4 *)(param_1 + 0x10) = 1;
  }
  return;
}

