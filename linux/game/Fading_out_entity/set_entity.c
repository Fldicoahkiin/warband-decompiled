// Fading_out_entity::set_entity(rglStrategic_entity*, bool)  Linux 0x1076870

/* Fading_out_entity::set_entity(rglStrategic_entity*, bool) */

void __thiscall
Fading_out_entity::set_entity(Fading_out_entity *this,rglStrategic_entity *param_1,bool param_2)

{
  *(rglStrategic_entity **)(this + 0x18) = param_1;
  if (param_2) {
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  if (*(code **)(*(long *)param_1 + 0xa8) == rglEntity::set_shadow) {
    *(uint *)(param_1 + 0x178) = *(uint *)(param_1 + 0x178) & 0xfffffffc;
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x010768a5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)param_1 + 0xa8))(param_1,0);
  return;
}

