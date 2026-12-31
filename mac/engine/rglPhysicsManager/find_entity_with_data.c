// rglPhysicsManager::find_entity_with_data(rglBody_part const*)  macOS 0x100900b9c

void FUN_100900b9c(long param_1,uint *param_2)

{
  long lVar1;
  long *plVar2;
  
  if ((DAT_1014b3828 != 0) && ((*param_2 & 0x1b78112) != 0)) {
    for (plVar2 = DAT_1014b3870; plVar2 < DAT_1014b3878; plVar2 = plVar2 + 1) {
      lVar1 = *plVar2;
      if ((*(long *)(lVar1 + 0x18) == param_1) && (lVar1 != 0)) {
        FUN_100a6afea(lVar1,*(undefined4 *)(param_1 + 0xc));
        return;
      }
    }
  }
  return;
}

