// rglComposite_body::set_entity_id(int const&)  Linux 0xdf1400

/* rglComposite_body::set_entity_id(int const&) */

void __thiscall rglComposite_body::set_entity_id(rglComposite_body *this,int *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  
  if (0 < *(int *)(this + 0x58)) {
    lVar3 = 0;
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
      puVar1 = (undefined8 *)(*(long *)(this + 0x50) + lVar3);
      lVar3 = lVar3 + 8;
      (**(code **)(*(long *)*puVar1 + 0x50))((long *)*puVar1,param_1);
    } while (iVar2 < *(int *)(this + 0x58));
  }
  return;
}

