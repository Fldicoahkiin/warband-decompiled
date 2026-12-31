// rglScene::pre_process_for_textures(rglVec3 const&)  Linux 0xe00f60

/* rglScene::pre_process_for_textures(rglVec3 const&) */

int __thiscall rglScene::pre_process_for_textures(rglScene *this,rglVec3 *param_1)

{
  rglEntity *prVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  
  iVar4 = 0;
  cVar2 = rglConfig::use_ondemand_textures((rglConfig *)rgl_config);
  if (cVar2 != '\0') {
    puVar5 = *(undefined8 **)(this + 0xe0);
    if (puVar5 < *(undefined8 **)(this + 0xe8)) {
      do {
        prVar1 = (rglEntity *)*puVar5;
        puVar5 = puVar5 + 1;
        iVar3 = rglEntity::pre_process_entity_for_textures(prVar1,param_1);
        iVar4 = iVar4 + iVar3;
      } while (puVar5 < *(undefined8 **)(this + 0xe8));
    }
    else {
      iVar4 = 0;
    }
    puVar5 = *(undefined8 **)(this + 0xf8);
    if (puVar5 < *(undefined8 **)(this + 0x100)) {
      do {
        prVar1 = (rglEntity *)*puVar5;
        puVar5 = puVar5 + 1;
        iVar3 = rglEntity::pre_process_entity_for_textures(prVar1,param_1);
        iVar4 = iVar4 + iVar3;
      } while (puVar5 < *(undefined8 **)(this + 0x100));
    }
  }
  return iVar4;
}

