// Fading_out_entity::remove_from_scene()  Linux 0x1076840

/* Fading_out_entity::remove_from_scene() */

void __thiscall Fading_out_entity::remove_from_scene(Fading_out_entity *this)

{
  rglScene::do_remove((rglScene *)*cur_mission,*(uint *)(*(long *)(this + 0x18) + 0x10));
  *(undefined8 *)(this + 0x18) = 0;
  return;
}

