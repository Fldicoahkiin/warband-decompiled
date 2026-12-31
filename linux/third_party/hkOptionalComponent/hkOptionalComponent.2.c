// hkOptionalComponent::hkOptionalComponent(char const*, void**, void*)  Linux 0x10fc1f0

/* hkOptionalComponent::hkOptionalComponent(char const*, void**, void*) */

void __thiscall
hkOptionalComponent::hkOptionalComponent
          (hkOptionalComponent *this,char *param_1,void **param_2,void *param_3)

{
  *(char **)(this + 8) = param_1;
  *(undefined8 *)(this + 0x10) = 0;
  *(void ***)(this + 0x18) = param_2;
  *(void **)(this + 0x20) = param_3;
  *(hkOptionalComponent **)this = DAT_044ea750;
  this[0x28] = (hkOptionalComponent)0x0;
  this[0x29] = (hkOptionalComponent)0x0;
  DAT_044ea750 = this;
  return;
}

