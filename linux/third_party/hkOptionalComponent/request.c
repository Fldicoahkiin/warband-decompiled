// hkOptionalComponent::request()  Linux 0x10fc230

/* hkOptionalComponent::request() */

void __thiscall hkOptionalComponent::request(hkOptionalComponent *this)

{
  this[0x29] = (hkOptionalComponent)0x1;
  if (*(code **)(this + 0x10) != (code *)0x0) {
    (**(code **)(this + 0x10))();
  }
  if (*(undefined8 **)(this + 0x18) != (undefined8 *)0x0) {
    **(undefined8 **)(this + 0x18) = *(undefined8 *)(this + 0x20);
  }
  return;
}

