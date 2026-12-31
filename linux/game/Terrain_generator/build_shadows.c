// Terrain_generator::build_shadows(std::vector<rglStrategic_entity*, std::allocator<rglStrategic_entity*>>&)  Linux 0xf38170

/* Terrain_generator::build_shadows(std::vector<rglStrategic_entity*,
   std::allocator<rglStrategic_entity*> >&) */

void Terrain_generator::build_shadows(vector *param_1)

{
  undefined8 uVar1;
  int iVar2;
  void *pvVar3;
  vector *pvVar4;
  vector *pvVar5;
  int iVar6;
  
  if (rgl_HLSL_mode == 0) {
    if ((rgl_config._48_4_ != 0) &&
       (FUN_00ec81a0(), uVar1 = rgl_shadow_map, 0 < *(int *)(param_1 + 0xfb72b4))) {
      iVar6 = 0;
      pvVar5 = param_1;
      do {
        iVar2 = 0;
        pvVar4 = pvVar5;
        if (0 < *(int *)(param_1 + 0xfb72b8)) {
          do {
            if (*(long *)(pvVar4 + 0xfb7390) != 0) {
              *(undefined8 *)(*(long *)(pvVar4 + 0xfb7390) + 0x150) = uVar1;
            }
            iVar2 = iVar2 + 1;
            pvVar4 = pvVar4 + 8;
          } while (iVar2 < *(int *)(param_1 + 0xfb72b8));
        }
        iVar6 = iVar6 + 1;
        pvVar5 = pvVar5 + 0x28;
      } while (iVar6 < *(int *)(param_1 + 0xfb72b4));
      return;
    }
  }
  else {
    FUN_00ec81a0();
    if ((rgl_config._140_4_ == 1) && (rgl_HLSL_mode != 0)) {
      iVar6 = 0;
      if (0 < *(int *)(param_1 + 0xf921b8)) {
        do {
          if (*(long *)(param_1 + 0xf921c0) == 0) {
            if (0xb2000000000000 < (ulong)(long)*(int *)(param_1 + 0xf921c8)) goto LAB_00f38321;
            pvVar3 = operator_new__((long)*(int *)(param_1 + 0xf921c8) * 0xb8);
            *(void **)(param_1 + 0xf921c0) = pvVar3;
          }
          iVar2 = iVar6 + 1;
          shade_placed_flora((Terrain_generator *)param_1,(Placed_flora_set *)(param_1 + 0xf921b8),
                             iVar6,false);
          iVar6 = iVar2;
        } while (iVar2 < *(int *)(param_1 + 0xf921b8));
      }
      iVar6 = 0;
      if (0 < *(int *)(param_1 + 0xf925d0)) {
        do {
          if (*(long *)(param_1 + 0xf925d8) == 0) {
            if (0xb2000000000000 < (ulong)(long)*(int *)(param_1 + 0xf925e0)) {
LAB_00f38321:
                    /* WARNING: Subroutine does not return */
              __cxa_throw_bad_array_new_length();
            }
            pvVar3 = operator_new__((long)*(int *)(param_1 + 0xf925e0) * 0xb8);
            *(void **)(param_1 + 0xf925d8) = pvVar3;
          }
          iVar2 = iVar6 + 1;
          shade_placed_flora((Terrain_generator *)param_1,(Placed_flora_set *)(param_1 + 0xf925d0),
                             iVar6,false);
          iVar6 = iVar2;
        } while (iVar2 < *(int *)(param_1 + 0xf925d0));
      }
    }
  }
  return;
}

