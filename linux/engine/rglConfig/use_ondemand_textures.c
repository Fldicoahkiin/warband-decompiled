// rglConfig::use_ondemand_textures() const  Linux 0xe06700

/* rglConfig::use_ondemand_textures() const */

undefined4 __thiscall rglConfig::use_ondemand_textures(rglConfig *this)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if (*(int *)(this + 0xac) == 0) {
    uVar1 = CONCAT31(module_ini_options._637_3_,module_ini_options._636_4_ != 0);
  }
  return uVar1;
}

