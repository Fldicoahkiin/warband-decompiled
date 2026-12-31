// Tableau_material::reset_material_instances()  Linux 0xee23e0

/* Tableau_material::reset_material_instances() */

void __thiscall Tableau_material::reset_material_instances(Tableau_material *this)

{
  rglMaterial *prVar1;
  long lVar2;
  ulong uVar3;
  
  lVar2 = *(long *)(this + 0x168);
  if (*(long *)(this + 0x170) - lVar2 >> 3 != 0) {
    uVar3 = 0;
    do {
      prVar1 = *(rglMaterial **)(lVar2 + uVar3 * 8);
      uVar3 = uVar3 + 1;
      *(undefined4 *)(prVar1 + 0x1a0) = 0;
      rglResource_manager::return_render_target_material((rglResource_manager *)rgl_rm,prVar1);
      lVar2 = *(long *)(this + 0x168);
    } while (uVar3 < (ulong)(*(long *)(this + 0x170) - lVar2 >> 3));
  }
  *(long *)(this + 0x170) = lVar2;
  *(undefined8 *)(this + 0x180) = 0;
  return;
}

