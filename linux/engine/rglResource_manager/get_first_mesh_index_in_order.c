// rglResource_manager::get_first_mesh_index_in_order(char const&)  Linux 0xe36420

/* rglResource_manager::get_first_mesh_index_in_order(char const&) */

undefined4 __thiscall
rglResource_manager::get_first_mesh_index_in_order(rglResource_manager *this,char *param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = *param_1;
  if (module_ini_options._576_4_ != 0) {
    iVar2 = tolower((int)cVar1);
    cVar1 = (char)iVar2;
  }
  return *(undefined4 *)(this + (long)cVar1 * 4 + 0x70);
}

