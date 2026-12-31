// rglComposite_body::display(rglRender_context*)  Linux 0xe59a90

/* rglComposite_body::display(rglRender_context*) */

void __thiscall rglComposite_body::display(rglComposite_body *this,rglRender_context *param_1)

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
      (**(code **)(*(long *)*puVar1 + 0x38))((long *)*puVar1,param_1);
    } while (iVar2 < *(int *)(this + 0x58));
  }
  return;
}

