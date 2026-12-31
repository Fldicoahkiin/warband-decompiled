// std::vector<rglMesh*, std::allocator<rglMesh*>>::push_back(rglMesh* const&)  macOS 0x1009018aa

void FUN_1009018aa(long *param_1,undefined8 param_2)

{
  undefined8 local_18;
  
  local_18 = param_2;
  if ((undefined8 *)param_1[0x25] == (undefined8 *)param_1[0x26]) {
    FUN_1008d7c88(param_1 + 0x24,&local_18);
  }
  else {
    *(undefined8 *)param_1[0x25] = param_2;
    param_1[0x25] = param_1[0x25] + 8;
  }
  (**(code **)(*param_1 + 0x28))(param_1);
  return;
}

