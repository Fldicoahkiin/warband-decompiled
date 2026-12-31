// Agent::clear_entity_and_meta_mesh_refs_after_removal()  macOS 0x100aa87e0

void FUN_100aa87e0(long param_1)

{
  *(undefined8 *)(param_1 + 0xa38) = 0;
  if ((*(int *)(param_1 + 0xc) == *(int *)(DAT_1018450c8 + 0xd0)) && (DAT_101464ca8 != 0)) {
    FUN_100aa8834(param_1);
  }
  ___bzero(param_1 + 0x870,0xe0);
  return;
}

