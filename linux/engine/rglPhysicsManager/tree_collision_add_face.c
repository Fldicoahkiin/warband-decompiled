// rglPhysicsManager::tree_collision_add_face(int, float const*)  Linux 0xe5fe30

/* rglPhysicsManager::tree_collision_add_face(int, float const*) */

void __thiscall
rglPhysicsManager::tree_collision_add_face(rglPhysicsManager *this,int param_1,float *param_2)

{
  vector<rglVec3,std::allocator<rglVec3>> *this_00;
  long in_FS_OFFSET;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_1 == 3) {
    local_38 = *param_2;
    local_2c = 0x3f800000;
    local_34 = param_2[1];
    local_30 = param_2[2];
    std::vector<rglVec3,std::allocator<rglVec3>>::emplace_back<rglVec3>
              ((vector<rglVec3,std::allocator<rglVec3>> *)(this + 0x60),(rglVec3 *)&local_38);
    local_38 = param_2[3];
    local_2c = 0x3f800000;
    local_34 = param_2[4];
    local_30 = param_2[5];
    std::vector<rglVec3,std::allocator<rglVec3>>::emplace_back<rglVec3>
              ((vector<rglVec3,std::allocator<rglVec3>> *)(this + 0x60),(rglVec3 *)&local_38);
    local_38 = param_2[6];
    local_34 = param_2[7];
    local_30 = param_2[8];
  }
  else {
    if (param_1 != 4) goto LAB_00e5fe57;
    local_38 = *param_2;
    this_00 = (vector<rglVec3,std::allocator<rglVec3>> *)(this + 0x60);
    local_2c = 0x3f800000;
    local_34 = param_2[1];
    local_30 = param_2[2];
    std::vector<rglVec3,std::allocator<rglVec3>>::emplace_back<rglVec3>
              (this_00,(rglVec3 *)&local_38);
    local_38 = param_2[3];
    local_2c = 0x3f800000;
    local_34 = param_2[4];
    local_30 = param_2[5];
    std::vector<rglVec3,std::allocator<rglVec3>>::emplace_back<rglVec3>
              (this_00,(rglVec3 *)&local_38);
    local_38 = param_2[6];
    local_2c = 0x3f800000;
    local_34 = param_2[7];
    local_30 = param_2[8];
    std::vector<rglVec3,std::allocator<rglVec3>>::emplace_back<rglVec3>
              (this_00,(rglVec3 *)&local_38);
    local_38 = *param_2;
    local_2c = 0x3f800000;
    local_34 = param_2[1];
    local_30 = param_2[2];
    std::vector<rglVec3,std::allocator<rglVec3>>::emplace_back<rglVec3>
              (this_00,(rglVec3 *)&local_38);
    local_38 = param_2[6];
    local_2c = 0x3f800000;
    local_34 = param_2[7];
    local_30 = param_2[8];
    std::vector<rglVec3,std::allocator<rglVec3>>::emplace_back<rglVec3>
              (this_00,(rglVec3 *)&local_38);
    local_38 = param_2[9];
    local_34 = param_2[10];
    local_30 = param_2[0xb];
  }
  local_2c = 0x3f800000;
  std::vector<rglVec3,std::allocator<rglVec3>>::emplace_back<rglVec3>
            ((vector<rglVec3,std::allocator<rglVec3>> *)(this + 0x60),(rglVec3 *)&local_38);
LAB_00e5fe57:
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

