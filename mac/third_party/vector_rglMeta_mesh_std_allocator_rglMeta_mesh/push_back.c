// std::vector<rglMeta_mesh*, std::allocator<rglMeta_mesh*>>::push_back(rglMeta_mesh* const&)  macOS 0x100978644

void FUN_100978644(long *param_1,undefined8 param_2)

{
  undefined8 local_18;
  
  local_18 = param_2;
  if ((undefined8 *)param_1[0x22] == (undefined8 *)param_1[0x23]) {
    FUN_10093247a(param_1 + 0x21,&local_18);
  }
  else {
    *(undefined8 *)param_1[0x22] = param_2;
    param_1[0x22] = param_1[0x22] + 8;
  }
  (**(code **)(*param_1 + 0x28))(param_1);
  return;
}

