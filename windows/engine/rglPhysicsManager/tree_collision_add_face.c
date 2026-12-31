// rglPhysicsManager::tree_collision_add_face(int, float const*)  Windows 0x428060

void FUN_00428060(int param_1,undefined4 *param_2)

{
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (param_1 == 3) {
    uStack_10 = *param_2;
    uStack_c = param_2[1];
    uStack_8 = param_2[2];
    uStack_4 = 0x3f800000;
    FUN_0042ab90(&uStack_10);
    uStack_10 = param_2[3];
    uStack_c = param_2[4];
    uStack_8 = param_2[5];
    uStack_4 = 0x3f800000;
    FUN_0042ab90(&uStack_10);
    uStack_10 = param_2[6];
    uStack_c = param_2[7];
    uStack_8 = param_2[8];
  }
  else {
    if (param_1 != 4) {
      return;
    }
    uStack_10 = *param_2;
    uStack_c = param_2[1];
    uStack_8 = param_2[2];
    uStack_4 = 0x3f800000;
    FUN_0042ab90(&uStack_10);
    uStack_10 = param_2[3];
    uStack_c = param_2[4];
    uStack_8 = param_2[5];
    uStack_4 = 0x3f800000;
    FUN_0042ab90(&uStack_10);
    uStack_10 = param_2[6];
    uStack_c = param_2[7];
    uStack_8 = param_2[8];
    uStack_4 = 0x3f800000;
    FUN_0042ab90(&uStack_10);
    uStack_10 = *param_2;
    uStack_c = param_2[1];
    uStack_8 = param_2[2];
    uStack_4 = 0x3f800000;
    FUN_0042ab90(&uStack_10);
    uStack_10 = param_2[6];
    uStack_c = param_2[7];
    uStack_8 = param_2[8];
    uStack_4 = 0x3f800000;
    FUN_0042ab90(&uStack_10);
    uStack_10 = param_2[9];
    uStack_c = param_2[10];
    uStack_8 = param_2[0xb];
  }
  uStack_4 = 0x3f800000;
  FUN_0042ab90(&uStack_10);
  return;
}

