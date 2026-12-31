// rglScene::add_existing_entity(rglEntity*)  Linux 0xe027e0

/* rglScene::add_existing_entity(rglEntity*) */

void __thiscall rglScene::add_existing_entity(rglScene *this,rglEntity *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  long lVar3;
  rglEntity *local_10;
  
  if (param_1 != (rglEntity *)0x0) {
    iVar1 = *(int *)(this + 0x128);
    *(int *)(param_1 + 0x10) = iVar1;
    *(int *)(this + 0x128) = iVar1 + 1;
    puVar2 = *(undefined8 **)(this + 0x100);
    if (puVar2 == *(undefined8 **)(this + 0x108)) {
      local_10 = param_1;
      std::vector<rglEntity*,std::allocator<rglEntity*>>::_M_emplace_back_aux<rglEntity*const&>
                ((vector<rglEntity*,std::allocator<rglEntity*>> *)(this + 0xf8),&local_10);
      param_1 = local_10;
    }
    else {
      lVar3 = 0;
      if (puVar2 != (undefined8 *)0x0) {
        *puVar2 = param_1;
        lVar3 = *(long *)(this + 0x100);
      }
      *(long *)(this + 0x100) = lVar3 + 8;
    }
    *(rglScene **)(param_1 + 8) = this;
  }
  return;
}

