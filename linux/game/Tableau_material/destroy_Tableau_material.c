// Tableau_material::~Tableau_material()  Linux 0xee2330

/* Tableau_material::~Tableau_material() */

void __thiscall Tableau_material::~Tableau_material(Tableau_material *this)

{
  rglMaterial *prVar1;
  ulong uVar2;
  void *pvVar3;
  
  pvVar3 = *(void **)(this + 0x168);
  if (*(long *)(this + 0x170) - (long)pvVar3 >> 3 != 0) {
    uVar2 = 0;
    do {
      prVar1 = *(rglMaterial **)((long)pvVar3 + uVar2 * 8);
      uVar2 = uVar2 + 1;
      *(undefined4 *)(prVar1 + 0x1a0) = 0;
      rglResource_manager::return_render_target_material((rglResource_manager *)rgl_rm,prVar1);
      pvVar3 = *(void **)(this + 0x168);
    } while (uVar2 < (ulong)(*(long *)(this + 0x170) - (long)pvVar3 >> 3));
  }
  *(void **)(this + 0x170) = pvVar3;
  *(undefined8 *)(this + 0x180) = 0;
  if (pvVar3 != (void *)0x0) {
    ::operator_delete(pvVar3);
  }
  if (*(void **)(this + 0xc0) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0xc0));
  }
  rglString::~rglString((rglString *)(this + 0xd0));
  rglString::~rglString((rglString *)this);
  return;
}

