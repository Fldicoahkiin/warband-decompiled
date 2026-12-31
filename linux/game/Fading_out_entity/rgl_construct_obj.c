// Fading_out_entity::_rgl_construct_obj()  Linux 0x1002cd0

/* Fading_out_entity::_rgl_construct_obj() */

void __thiscall Fading_out_entity::_rgl_construct_obj(Fading_out_entity *this)

{
  this[0x34] = (Fading_out_entity)0x1;
  this[0x35] = (Fading_out_entity)0x1;
  *(undefined8 *)(this + 0x28) = (&rgl_cur_msec)[*(int *)(this + 0x20)];
  return;
}

