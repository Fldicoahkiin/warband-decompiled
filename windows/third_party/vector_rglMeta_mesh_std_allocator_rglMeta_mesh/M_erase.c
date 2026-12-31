// std::vector<rglMeta_mesh*, std::allocator<rglMeta_mesh*>>::_M_erase(__gnu_cxx::__normal_iterator<rglMeta_mesh**, std::vector<rglMeta_mesh*, std::allocator<rglMeta_mesh*>>>, __gnu_cxx::__normal_iterator<rglMeta_mesh**, std::vector<rglMeta_mesh*, std::allocator<rglMeta_mesh*>>>)  Windows 0x456ec0

float10 FUN_00456ec0(undefined4 param_1)

{
  int iVar1;
  char *_String;
  double dVar2;
  float local_4;
  
  local_4 = 0.0;
  iVar1 = FUN_00456e80(param_1);
  if (-1 < iVar1) {
    _String = (char *)FUN_00452f30();
    dVar2 = _atof(_String);
    local_4 = (float)dVar2;
  }
  return (float10)local_4;
}

