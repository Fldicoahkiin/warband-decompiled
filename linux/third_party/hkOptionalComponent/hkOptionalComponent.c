// hkOptionalComponent::hkOptionalComponent(char const*, void (*)())  Linux 0x10fc1b0

/* hkOptionalComponent::hkOptionalComponent(char const*, void (*)()) */

void __thiscall
hkOptionalComponent::hkOptionalComponent
          (hkOptionalComponent *this,char *param_1,_func_void *param_2)

{
  *(char **)(this + 8) = param_1;
  *(_func_void **)(this + 0x10) = param_2;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(hkOptionalComponent **)this = DAT_044ea750;
  this[0x28] = (hkOptionalComponent)0x0;
  this[0x29] = (hkOptionalComponent)0x0;
  DAT_044ea750 = this;
  return;
}

