// Mission_object::prune_after_secs(float const&)  Linux 0x10dd780

/* Mission_object::prune_after_secs(float const&) */

void __thiscall Mission_object::prune_after_secs(Mission_object *this,float *param_1)

{
  float fVar1;
  
  fVar1 = *param_1;
  this[0x280] = (Mission_object)0x1;
  *(long *)(this + 0x290) = (&rgl_cur_msec)[*(int *)(this + 0x288)] - (long)(int)(-fVar1 * 100000.0)
  ;
  return;
}

