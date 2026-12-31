// Achievement::operator=(Achievement&&)  Linux 0xfdd020

/* Achievement::TEMPNAMEPLACEHOLDERVALUE(Achievement&&) */

Achievement * __thiscall Achievement::operator=(Achievement *this,Achievement *param_1)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined8 uVar3;
  
  *(undefined4 *)this = *(undefined4 *)param_1;
  rglString::operator=((rglString *)(this + 8),(rglString *)(param_1 + 8));
  pvVar2 = *(void **)(this + 0xa8);
  this[0xa0] = param_1[0xa0];
  this[0xa1] = param_1[0xa1];
  uVar1 = *(undefined4 *)(param_1 + 0xa4);
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xa4) = uVar1;
  *(undefined8 *)(this + 0xa8) = *(undefined8 *)(param_1 + 0xa8);
  *(undefined8 *)(param_1 + 0xa8) = 0;
  uVar3 = *(undefined8 *)(this + 0xb0);
  *(undefined8 *)(this + 0xb0) = *(undefined8 *)(param_1 + 0xb0);
  *(undefined8 *)(param_1 + 0xb0) = uVar3;
  uVar3 = *(undefined8 *)(this + 0xb8);
  *(undefined8 *)(this + 0xb8) = *(undefined8 *)(param_1 + 0xb8);
  *(undefined8 *)(param_1 + 0xb8) = uVar3;
  if (pvVar2 != (void *)0x0) {
    ::operator_delete(pvVar2);
  }
  return this;
}

