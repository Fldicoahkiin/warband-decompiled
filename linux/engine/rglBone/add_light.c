// rglBone::add_light(rglLight*)  Linux 0xdf21c0

/* rglBone::add_light(rglLight*) */

void __thiscall rglBone::add_light(rglBone *this,rglLight *param_1)

{
  long lVar1;
  rglLight *this_00;
  long *plVar2;
  
  plVar2 = *(long **)(this + 0x1f0);
  if ((*(long *)(this + 0x1f8) - (long)plVar2 >> 3 == 0) &&
     ((*(long *)(this + 0x210) - (long)*(long **)(this + 0x208) >> 3 == 0 ||
      (lVar1 = **(long **)(this + 0x208), plVar2 = *(long **)(lVar1 + 0x48),
      *(long *)(lVar1 + 0x50) - (long)plVar2 >> 3 == 0)))) {
    if (param_1 != (rglLight *)0x0) {
      rglLight::~rglLight(param_1);
      ::operator_delete(param_1);
      return;
    }
  }
  else {
    lVar1 = *plVar2;
    this_00 = *(rglLight **)(lVar1 + 0x250);
    if (this_00 != (rglLight *)0x0) {
      rglLight::~rglLight(this_00);
      ::operator_delete(this_00);
    }
    *(rglLight **)(lVar1 + 0x250) = param_1;
  }
  return;
}

